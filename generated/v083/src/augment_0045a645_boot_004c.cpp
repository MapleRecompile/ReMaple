#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c0690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0690u, 5u, 0xa84443b8ull, 0x0ull);
    c->r[0] = 0xa84443u;  /* 004c0690 MOV EAX,0xa84443 */
    s3_instruction(c, 0x004c0695u, 5u, 0x5a04fee8ull, 0x0ull);
    {   /* 004c0695 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c069au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c069au);
    s3_instruction(c, 0x004c069au, 3u, 0x1cec83ull, 0x0ull);
    {   /* 004c069a SUB ESP,0x1c */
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
    s3_instruction(c, 0x004c069du, 1u, 0x53ull, 0x0ull);
    {   /* 004c069d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c069eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c069e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c069fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c069f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c06a0 MOV ESI,ECX */
    s3_instruction(c, 0x004c06a2u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c06a2 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c06a5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c06a5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c06a8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c06a8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c06aau, 1u, 0x50ull, 0x0ull);
    {   /* 004c06aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06abu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004c06ab MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004c06aeu, 5u, 0xfbe8ull, 0x0ull);
    {   /* 004c06ae CALL 0x4c07ae */
        c->r[4] -= 4; wr32(c->r[4], 0x4c06b3u);
        CALL_FN(004c07ae);
    }
    s3_verify_return(c, 0x004c06b3u);
    s3_instruction(c, 0x004c06b3u, 2u, 0x1839ull, 0x0ull);
    {   /* 004c06b3 CMP dword ptr [EAX],EBX */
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
    s3_instruction(c, 0x004c06b5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c06b5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c06b8u, 2u, 0x16aull, 0x0ull);
    {   /* 004c06b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06bau, 1u, 0x5full, 0x0ull);
    {   /* 004c06ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c06bbu, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 004c06bb SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x004c06bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c06bf CMP EAX,EBX */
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
    s3_instruction(c, 0x004c06c1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c06c1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c06c4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c06c4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c06c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c06cf; }  /* 004c06c7 JE 0x4c06cf */
    s3_instruction(c, 0x004c06c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c06c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c06cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c06cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06ccu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c06cc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c06cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c06cfu);
L_004c06cf: ;
    s3_instruction(c, 0x004c06cfu, 3u, 0xf35d38ull, 0x0ull);
    {   /* 004c06cf CMP byte ptr [EBP + -0xd],BL */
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
    s3_instruction(c, 0x004c06d2u, 2u, 0x36aull, 0x0ull);
    {   /* 004c06d2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06d4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c06d4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06d7u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0732; }  /* 004c06d7 JE 0x4c0732 */
    s3_instruction(c, 0x004c06d9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004c06d9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c06dcu, 5u, 0xfff428cae8ull, 0x0ull);
    {   /* 004c06dc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c06e1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c06e1u);
    s3_instruction(c, 0x004c06e1u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c06e1 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c06e4u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c06e4 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c06e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c06e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c06e8u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004c06e8 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c06efu, 5u, 0xfff65f10e8ull, 0x0ull);
    {   /* 004c06ef CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c06f4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004c06f4u);
    s3_instruction(c, 0x004c06f4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c06f4 MOV ESI,EAX */
    s3_instruction(c, 0x004c06f6u, 2u, 0x1e39ull, 0x0ull);
    {   /* 004c06f6 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x004c06f8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c06f8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c06fcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0708; }  /* 004c06fc JNE 0x4c0708 */
    s3_instruction(c, 0x004c06feu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c06fe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0703u, 5u, 0x59f6dce8ull, 0x0ull);
    {   /* 004c0703 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0708u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0708u);
L_004c0708: ;
    s3_instruction(c, 0x004c0708u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c0708 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c070au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c070a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c070du, 1u, 0x50ull, 0x0ull);
    {   /* 004c070d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c070eu, 3u, 0x875ffull, 0x0ull);
    {   /* 004c070e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0711u, 5u, 0xfff65618e8ull, 0x0ull);
    {   /* 004c0711 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0716u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004c0716u);
    s3_instruction(c, 0x004c0716u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c0716 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c0719u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c0719 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c071cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c071c CMP EAX,EBX */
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
    s3_instruction(c, 0x004c071eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c071e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c0722u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c072a; }  /* 004c0722 JE 0x4c072a */
    s3_instruction(c, 0x004c0724u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0724 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0726u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0727u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0727 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c072au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c072au);
L_004c072a: ;
    s3_instruction(c, 0x004c072au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c072a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c072du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c072d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0730u, 2u, 0x57ebull, 0x0ull);
    goto L_004c0789;  /* 004c0730 JMP 0x4c0789 */
L_004c0732: ;
    s3_instruction(c, 0x004c0732u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004c0732 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0735u, 5u, 0xfff42871e8ull, 0x0ull);
    {   /* 004c0735 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c073au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c073au);
    s3_instruction(c, 0x004c073au, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c073a MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c073du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c073d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c0740u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0741u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004c0741 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c0748u, 5u, 0x61e8ull, 0x0ull);
    {   /* 004c0748 CALL 0x4c07ae */
        c->r[4] -= 4; wr32(c->r[4], 0x4c074du);
        CALL_FN(004c07ae);
    }
    s3_verify_return(c, 0x004c074du);
    s3_instruction(c, 0x004c074du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c074d MOV ESI,EAX */
    s3_instruction(c, 0x004c074fu, 2u, 0x1e39ull, 0x0ull);
    {   /* 004c074f CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x004c0751u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c0751 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c0755u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0761; }  /* 004c0755 JNE 0x4c0761 */
    s3_instruction(c, 0x004c0757u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0757 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c075cu, 5u, 0x59f683e8ull, 0x0ull);
    {   /* 004c075c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0761u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0761u);
L_004c0761: ;
    s3_instruction(c, 0x004c0761u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c0761 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c0763u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c0763 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0766u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0767u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c0767 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c076au, 5u, 0xfff655bfe8ull, 0x0ull);
    {   /* 004c076a CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c076fu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004c076fu);
    s3_instruction(c, 0x004c076fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c076f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c0772u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0772 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0774u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c0774 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c0777u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c0777 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c077bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0783; }  /* 004c077b JE 0x4c0783 */
    s3_instruction(c, 0x004c077du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c077d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c077fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0780u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0780 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0783u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0783u);
L_004c0783: ;
    s3_instruction(c, 0x004c0783u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c0783 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c0786u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c0786 LEA EAX,dword ptr [EBP + -0x28] */
L_004c0789: ;
    s3_instruction(c, 0x004c0789u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c078au, 5u, 0xfff4218ee8ull, 0x0ull);
    {   /* 004c078a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c078fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c078fu);
    s3_instruction(c, 0x004c078fu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c078f CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0791u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0792u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c079a; }  /* 004c0792 JGE 0x4c079a */
    s3_instruction(c, 0x004c0794u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0795u, 5u, 0x59f64ae8ull, 0x0ull);
    {   /* 004c0795 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c079au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c079au);
L_004c079a: ;
    s3_instruction(c, 0x004c079au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c079a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c079du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c079d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c07a0u, 1u, 0x5full, 0x0ull);
    {   /* 004c07a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c07a1u, 1u, 0x5eull, 0x0ull);
    {   /* 004c07a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c07a2u, 1u, 0x5bull, 0x0ull);
    {   /* 004c07a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c07a3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c07a3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c07aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c07aa LEAVE */
    s3_instruction(c, 0x004c07abu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c07ab RET 0x8 */
}
void fn_004c07ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c07aeu, 1u, 0x55ull, 0x0ull);
    {   /* 004c07ae PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c07afu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c07af MOV EBP,ESP */
    s3_instruction(c, 0x004c07b1u, 1u, 0x51ull, 0x0ull);
    {   /* 004c07b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c07b2u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 004c07b2 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x004c07b5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c07b5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c07b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c07b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c07bbu, 1u, 0x56ull, 0x0ull);
    {   /* 004c07bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c07bcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c07bc MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c07bfu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004c07bf MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004c07c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c07c9; }  /* 004c07c1 JE 0x4c07c9 */
    s3_instruction(c, 0x004c07c3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c07c3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c07c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c07c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c07c6u, 3u, 0x451ffull, 0x0ull);
    {   /* 004c07c6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c07c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c07c9u);
L_004c07c9: ;
    s3_instruction(c, 0x004c07c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c07c9 MOV EAX,ESI */
    s3_instruction(c, 0x004c07cbu, 1u, 0x5eull, 0x0ull);
    {   /* 004c07cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c07ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c07cc LEAVE */
    s3_instruction(c, 0x004c07cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c07cd RET 0x4 */
}
void fn_004c0933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0933u, 5u, 0xa84494b8ull, 0x0ull);
    c->r[0] = 0xa84494u;  /* 004c0933 MOV EAX,0xa84494 */
    s3_instruction(c, 0x004c0938u, 5u, 0x5a025be8ull, 0x0ull);
    {   /* 004c0938 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c093du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c093du);
    s3_instruction(c, 0x004c093du, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 004c093d TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0941u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0941 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0942u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0942 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0943u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c0943 MOV ESI,ECX */
    s3_instruction(c, 0x004c0945u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0968; }  /* 004c0945 JNE 0x4c0968 */
    s3_instruction(c, 0x004c0947u, 4u, 0x20087d83ull, 0x0ull);
    {   /* 004c0947 CMP dword ptr [EBP + 0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c094bu, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c09c2; }  /* 004c094b JNE 0x4c09c2 */
    s3_instruction(c, 0x004c094du, 2u, 0xff33ull, 0x0ull);
    {   /* 004c094d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c094fu, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c094f CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c0952u, 2u, 0x7f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c09d3; }  /* 004c0952 JNE 0x4c09d3 */
    s3_instruction(c, 0x004c0954u, 2u, 0x16aull, 0x0ull);
    {   /* 004c0954 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0956u, 1u, 0x58ull, 0x0ull);
    {   /* 004c0956 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c0957u, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 004c0957 MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x004c095au, 1u, 0x50ull, 0x0ull);
    {   /* 004c095a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c095bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c095b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c095eu, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004c095e MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004c0961u, 5u, 0x287e8ull, 0x0ull);
    {   /* 004c0961 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0966u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c0966u);
    s3_instruction(c, 0x004c0966u, 2u, 0x6bebull, 0x0ull);
    goto L_004c09d3;  /* 004c0966 JMP 0x4c09d3 */
L_004c0968: ;
    s3_instruction(c, 0x004c0968u, 4u, 0x20087d83ull, 0x0ull);
    {   /* 004c0968 CMP dword ptr [EBP + 0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c096cu, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c09c2; }  /* 004c096c JNE 0x4c09c2 */
    s3_instruction(c, 0x004c096eu, 2u, 0xff33ull, 0x0ull);
    {   /* 004c096e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0970u, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c0970 CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c0973u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c09d3; }  /* 004c0973 JE 0x4c09d3 */
    s3_instruction(c, 0x004c0975u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004c0975 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0978u, 5u, 0x5a368ull, 0x0ull);
    {   /* 004c0978 PUSH 0x5a3 */
        uint32_t v_ = 0x5a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c097du, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 004c097d MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x004c0980u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0981u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 004c0981 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x004c0984u, 5u, 0x2dde7ce8ull, 0x0ull);
    {   /* 004c0984 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0989u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c0989u);
    s3_instruction(c, 0x004c0989u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0989 MOV ECX,EAX */
    s3_instruction(c, 0x004c098bu, 5u, 0xfff458e6e8ull, 0x0ull);
    {   /* 004c098b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0990u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c0990u);
    s3_instruction(c, 0x004c0990u, 2u, 0x30ffull, 0x0ull);
    {   /* 004c0990 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0992u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c0992 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c0995u, 5u, 0x4c8beee8ull, 0x0ull);
    {   /* 004c0995 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c099au);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004c099au);
    s3_instruction(c, 0x004c099au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c099a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c099eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c099e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c099fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004c099f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c09a2u, 5u, 0xfff41cb7e8ull, 0x0ull);
    {   /* 004c09a2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c09a7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c09a7u);
    s3_instruction(c, 0x004c09a7u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004c09a7 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004c09aau, 1u, 0x57ull, 0x0ull);
    {   /* 004c09aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c09ab MOV ECX,ESI */
    s3_instruction(c, 0x004c09adu, 5u, 0x23be8ull, 0x0ull);
    {   /* 004c09ad CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c09b2u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c09b2u);
    s3_instruction(c, 0x004c09b2u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c09b2 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c09b5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c09b5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c09b7u, 1u, 0x57ull, 0x0ull);
    {   /* 004c09b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09b8u, 2u, 0x646aull, 0x0ull);
    {   /* 004c09b8 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09bau, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c09ba PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09bdu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c09bd CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c09c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c09c0u);
    s3_instruction(c, 0x004c09c0u, 2u, 0x11ebull, 0x0ull);
    goto L_004c09d3;  /* 004c09c0 JMP 0x4c09d3 */
L_004c09c2: ;
    s3_instruction(c, 0x004c09c2u, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 004c09c2 MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c09c5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c09c5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09c8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c09c8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c09cbu, 3u, 0x875ffull, 0x0ull);
    {   /* 004c09cb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09ceu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c09ce LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c09d1u, 2u, 0x10ffull, 0x0ull);
    {   /* 004c09d1 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4c09d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c09d3u);
L_004c09d3: ;
    s3_instruction(c, 0x004c09d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c09d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c09d6u, 1u, 0x5full, 0x0ull);
    {   /* 004c09d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c09d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004c09d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c09d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c09d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c09dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c09df LEAVE */
    s3_instruction(c, 0x004c09e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c09e0 RET 0x8 */
}
void fn_004c0a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0a72u, 3u, 0x48418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 004c0a72 MOV EAX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004c0a75u, 4u, 0x424443bull, 0x0ull);
    {   /* 004c0a75 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004c0a79u, 2u, 0x2d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c0aa8; }  /* 004c0a79 JG 0x4c0aa8 */
    s3_instruction(c, 0x004c0a7bu, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 004c0a7b MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x004c0a7eu, 2u, 0xd02bull, 0x0ull);
    {   /* 004c0a7e SUB EDX,EAX */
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
    s3_instruction(c, 0x004c0a80u, 4u, 0x4245439ull, 0x0ull);
    {   /* 004c0a80 CMP dword ptr [ESP + 0x4],EDX */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a84u, 2u, 0x227dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0aa8; }  /* 004c0a84 JGE 0x4c0aa8 */
    s3_instruction(c, 0x004c0a86u, 4u, 0x824443bull, 0x0ull);
    {   /* 004c0a86 CMP EAX,dword ptr [ESP + 0x8] */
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
    s3_instruction(c, 0x004c0a8au, 2u, 0x1c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c0aa8; }  /* 004c0a8a JG 0x4c0aa8 */
    s3_instruction(c, 0x004c0a8cu, 3u, 0x1c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 004c0a8c MOV EDX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x004c0a8fu, 2u, 0xd02bull, 0x0ull);
    {   /* 004c0a8f SUB EDX,EAX */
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
    s3_instruction(c, 0x004c0a91u, 4u, 0x8245439ull, 0x0ull);
    {   /* 004c0a91 CMP dword ptr [ESP + 0x8],EDX */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a95u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0aa8; }  /* 004c0a95 JGE 0x4c0aa8 */
    s3_instruction(c, 0x004c0a97u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0a97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a99u, 3u, 0x444139ull, 0x0ull);
    {   /* 004c0a99 CMP dword ptr [ECX + 0x44],EAX */
        uint32_t ad_ = (c->r[1] + 0x44u);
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
    s3_instruction(c, 0x004c0a9cu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0abc; }  /* 004c0a9c JNE 0x4c0abc */
    s3_instruction(c, 0x004c0a9eu, 2u, 0x16aull, 0x0ull);
    {   /* 004c0a9e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0aa0u, 1u, 0x5aull, 0x0ull);
    {   /* 004c0aa0 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x004c0aa1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0aa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0aa2u, 3u, 0x445189ull, 0x0ull);
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[2]));  /* 004c0aa2 MOV dword ptr [ECX + 0x44],EDX */
    s3_instruction(c, 0x004c0aa5u, 1u, 0x52ull, 0x0ull);
    {   /* 004c0aa5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0aa6u, 2u, 0xcebull, 0x0ull);
    goto L_004c0ab4;  /* 004c0aa6 JMP 0x4c0ab4 */
L_004c0aa8: ;
    s3_instruction(c, 0x004c0aa8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0aa8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0aaau, 3u, 0x444139ull, 0x0ull);
    {   /* 004c0aaa CMP dword ptr [ECX + 0x44],EAX */
        uint32_t ad_ = (c->r[1] + 0x44u);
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
    s3_instruction(c, 0x004c0aadu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0abc; }  /* 004c0aad JE 0x4c0abc */
    s3_instruction(c, 0x004c0aafu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ab0u, 3u, 0x444189ull, 0x0ull);
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[0]));  /* 004c0ab0 MOV dword ptr [ECX + 0x44],EAX */
    s3_instruction(c, 0x004c0ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c0ab4: ;
    s3_instruction(c, 0x004c0ab4u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c0ab4 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004c0ab7u, 5u, 0x1de8ull, 0x0ull);
    {   /* 004c0ab7 CALL 0x4c0ad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0abcu);
        CALL_FN(004c0ad9);
    }
    s3_verify_return(c, 0x004c0abcu);
L_004c0abc: ;
    s3_instruction(c, 0x004c0abcu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0abc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0abeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c0abe RET 0x8 */
}
void fn_004c0ad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0ad9u, 5u, 0xa844a8b8ull, 0x0ull);
    c->r[0] = 0xa844a8u;  /* 004c0ad9 MOV EAX,0xa844a8 */
    s3_instruction(c, 0x004c0adeu, 5u, 0x5a00b5e8ull, 0x0ull);
    {   /* 004c0ade CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ae3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c0ae3u);
    s3_instruction(c, 0x004c0ae3u, 1u, 0x53ull, 0x0ull);
    {   /* 004c0ae3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ae4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0ae4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ae5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c0ae5 MOV ESI,ECX */
    s3_instruction(c, 0x004c0ae7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c0ae7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c0aeau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c0aea LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c0aedu, 1u, 0x57ull, 0x0ull);
    {   /* 004c0aed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0aeeu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c0aee CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0af1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0af1u);
    s3_instruction(c, 0x004c0af1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0af1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0af3u, 6u, 0xe3840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c0bdc; }  /* 004c0af3 JE 0x4c0bdc */
    s3_instruction(c, 0x004c0af9u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c0af9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0afbu, 3u, 0x587e39ull, 0x0ull);
    {   /* 004c0afb CMP dword ptr [ESI + 0x58],EDI */
        uint32_t ad_ = (c->r[6] + 0x58u);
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
    s3_instruction(c, 0x004c0afeu, 6u, 0xd8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0bdc; }  /* 004c0afe JNE 0x4c0bdc */
    s3_instruction(c, 0x004c0b04u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c0b04 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0b07u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004c0b07 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c0b0au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c0b0a NEG EAX */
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
    s3_instruction(c, 0x004c0b0cu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c0b0c SBB EAX,EAX */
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
    s3_instruction(c, 0x004c0b0eu, 2u, 0xc623ull, 0x0ull);
    {   /* 004c0b0e AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0b10u, 3u, 0x87d39ull, 0x0ull);
    {   /* 004c0b10 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x004c0b13u, 5u, 0xbed5d8a3ull, 0x0ull);
    wr32(0xbed5d8u, (uint32_t)(c->r[0]));  /* 004c0b13 MOV dword ptr [0xbed5d8],EAX */
    s3_instruction(c, 0x004c0b18u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0b5d; }  /* 004c0b18 JE 0x4c0b5d */
    s3_instruction(c, 0x004c0b1au, 2u, 0xdf3bull, 0x0ull);
    {   /* 004c0b1a CMP EBX,EDI */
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
    s3_instruction(c, 0x004c0b1cu, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0b5d; }  /* 004c0b1c JNE 0x4c0b5d */
    s3_instruction(c, 0x004c0b1eu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004c0b1e MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c0b21u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0b21 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0b23u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0b3b; }  /* 004c0b23 JE 0x4c0b3b */
    s3_instruction(c, 0x004c0b25u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c0b25 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c0b28u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c0b28 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c0b2au, 5u, 0xbf10fc68ull, 0x0ull);
    {   /* 004c0b2a PUSH 0xbf10fc */
        uint32_t v_ = 0xbf10fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b2fu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004c0b2f CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0b32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0b32u);
    s3_instruction(c, 0x004c0b32u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0b32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0b34u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0b3b; }  /* 004c0b34 JE 0x4c0b3b */
    s3_instruction(c, 0x004c0b36u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004c0b36 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c0b39u, 2u, 0x2ebull, 0x0ull);
    goto L_004c0b3d;  /* 004c0b39 JMP 0x4c0b3d */
L_004c0b3b: ;
    s3_instruction(c, 0x004c0b3bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0b3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c0b3d: ;
    s3_instruction(c, 0x004c0b3du, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0b3d CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0b3fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0b4e; }  /* 004c0b3f JE 0x4c0b4e */
    s3_instruction(c, 0x004c0b41u, 7u, 0x3e8147e81ull, 0x0ull);
    {   /* 004c0b41 CMP dword ptr [ESI + 0x14],0x3e8 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0b48u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0b4e; }  /* 004c0b48 JNE 0x4c0b4e */
    s3_instruction(c, 0x004c0b4au, 2u, 0x66aull, 0x0ull);
    {   /* 004c0b4a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b4cu, 2u, 0x2ebull, 0x0ull);
    goto L_004c0b50;  /* 004c0b4c JMP 0x4c0b50 */
L_004c0b4e: ;
    s3_instruction(c, 0x004c0b4eu, 2u, 0x46aull, 0x0ull);
    {   /* 004c0b4e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c0b50: ;
    s3_instruction(c, 0x004c0b50u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004c0b50 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004c0b56u, 1u, 0x58ull, 0x0ull);
    {   /* 004c0b56 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c0b57u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b58u, 5u, 0xd9b7ce8ull, 0x0ull);
    {   /* 004c0b58 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0b5du);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x004c0b5du);
L_004c0b5d: ;
    s3_instruction(c, 0x004c0b5du, 3u, 0x547e39ull, 0x0ull);
    {   /* 004c0b5d CMP dword ptr [ESI + 0x54],EDI */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x004c0b60u, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0bdc; }  /* 004c0b60 JNE 0x4c0bdc */
    s3_instruction(c, 0x004c0b62u, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c0b62 CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c0b65u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0b7b; }  /* 004c0b65 JE 0x4c0b7b */
    s3_instruction(c, 0x004c0b67u, 3u, 0x87d39ull, 0x0ull);
    {   /* 004c0b67 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x004c0b6au, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0bc2; }  /* 004c0b6a JE 0x4c0bc2 */
    s3_instruction(c, 0x004c0b6cu, 2u, 0x16aull, 0x0ull);
    {   /* 004c0b6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b6eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0b6e MOV ECX,ESI */
    s3_instruction(c, 0x004c0b70u, 5u, 0x78e8ull, 0x0ull);
    {   /* 004c0b70 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0b75u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c0b75u);
    s3_instruction(c, 0x004c0b75u, 2u, 0xdf3bull, 0x0ull);
    {   /* 004c0b75 CMP EBX,EDI */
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
    s3_instruction(c, 0x004c0b77u, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0bdc; }  /* 004c0b77 JNE 0x4c0bdc */
    s3_instruction(c, 0x004c0b79u, 2u, 0x3eebull, 0x0ull);
    goto L_004c0bb9;  /* 004c0b79 JMP 0x4c0bb9 */
L_004c0b7b: ;
    s3_instruction(c, 0x004c0b7bu, 3u, 0x87d39ull, 0x0ull);
    {   /* 004c0b7b CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x004c0b7eu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0bc2; }  /* 004c0b7e JE 0x4c0bc2 */
    s3_instruction(c, 0x004c0b80u, 2u, 0x36aull, 0x0ull);
    {   /* 004c0b80 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0b82 MOV ECX,ESI */
    s3_instruction(c, 0x004c0b84u, 5u, 0x64e8ull, 0x0ull);
    {   /* 004c0b84 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0b89u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c0b89u);
    s3_instruction(c, 0x004c0b89u, 2u, 0xdf3bull, 0x0ull);
    {   /* 004c0b89 CMP EBX,EDI */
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
    s3_instruction(c, 0x004c0b8bu, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0bdc; }  /* 004c0b8b JNE 0x4c0bdc */
    s3_instruction(c, 0x004c0b8du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004c0b8d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0b90u, 5u, 0x5a468ull, 0x0ull);
    {   /* 004c0b90 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b95u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0b96u, 5u, 0x2ddc6ae8ull, 0x0ull);
    {   /* 004c0b96 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0b9bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c0b9bu);
    s3_instruction(c, 0x004c0b9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0b9b MOV ECX,EAX */
    s3_instruction(c, 0x004c0b9du, 5u, 0xfff456d4e8ull, 0x0ull);
    {   /* 004c0b9d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ba2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c0ba2u);
    s3_instruction(c, 0x004c0ba2u, 2u, 0x30ffull, 0x0ull);
    {   /* 004c0ba2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ba4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c0ba4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c0ba7u, 5u, 0x4c89dce8ull, 0x0ull);
    {   /* 004c0ba7 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0bacu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004c0bacu);
    s3_instruction(c, 0x004c0bacu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c0bac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0bb0u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0bb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0bb1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004c0bb1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0bb4u, 5u, 0xfff41aa5e8ull, 0x0ull);
    {   /* 004c0bb4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0bb9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c0bb9u);
L_004c0bb9: ;
    s3_instruction(c, 0x004c0bb9u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c0bb9 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c0bbcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c0bbc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c0bbeu, 2u, 0x16aull, 0x0ull);
    {   /* 004c0bbe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0bc0u, 2u, 0x12ebull, 0x0ull);
    goto L_004c0bd4;  /* 004c0bc0 JMP 0x4c0bd4 */
L_004c0bc2: ;
    s3_instruction(c, 0x004c0bc2u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0bc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0bc3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0bc3 MOV ECX,ESI */
    s3_instruction(c, 0x004c0bc5u, 5u, 0x23e8ull, 0x0ull);
    {   /* 004c0bc5 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0bcau);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c0bcau);
    s3_instruction(c, 0x004c0bcau, 2u, 0xdf3bull, 0x0ull);
    {   /* 004c0bca CMP EBX,EDI */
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
    s3_instruction(c, 0x004c0bccu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0bdc; }  /* 004c0bcc JNE 0x4c0bdc */
    s3_instruction(c, 0x004c0bceu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c0bce MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c0bd1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c0bd1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c0bd3u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0bd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c0bd4: ;
    s3_instruction(c, 0x004c0bd4u, 2u, 0x656aull, 0x0ull);
    {   /* 004c0bd4 PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0bd6u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c0bd6 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0bd9u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c0bd9 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0bdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0bdcu);
L_004c0bdc: ;
    s3_instruction(c, 0x004c0bdcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c0bdc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c0bdfu, 1u, 0x5full, 0x0ull);
    {   /* 004c0bdf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c0be0u, 1u, 0x5eull, 0x0ull);
    {   /* 004c0be0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0be1u, 1u, 0x5bull, 0x0ull);
    {   /* 004c0be1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c0be2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c0be2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c0be9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c0be9 LEAVE */
    s3_instruction(c, 0x004c0beau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c0bea RET 0x8 */
}
void fn_004c0e3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0e3fu, 5u, 0xa84534b8ull, 0x0ull);
    c->r[0] = 0xa84534u;  /* 004c0e3f MOV EAX,0xa84534 */
    s3_instruction(c, 0x004c0e44u, 5u, 0x59fd4fe8ull, 0x0ull);
    {   /* 004c0e44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c0e49u);
    s3_instruction(c, 0x004c0e49u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 004c0e49 SUB ESP,0x30 */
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
    s3_instruction(c, 0x004c0e4cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c0e4c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0e4fu, 1u, 0x53ull, 0x0ull);
    {   /* 004c0e4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e50u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c0e50 MOV EBX,ECX */
    s3_instruction(c, 0x004c0e52u, 3u, 0x584339ull, 0x0ull);
    {   /* 004c0e52 CMP dword ptr [EBX + 0x58],EAX */
        uint32_t ad_ = (c->r[3] + 0x58u);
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
    s3_instruction(c, 0x004c0e55u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0e55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e56u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0e56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e57u, 6u, 0x1eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c1048; }  /* 004c0e57 JE 0x4c1048 */
    s3_instruction(c, 0x004c0e5du, 2u, 0xff33ull, 0x0ull);
    {   /* 004c0e5d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0e5fu, 3u, 0x647b39ull, 0x0ull);
    {   /* 004c0e5f CMP dword ptr [EBX + 0x64],EDI */
        uint32_t ad_ = (c->r[3] + 0x64u);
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
    s3_instruction(c, 0x004c0e62u, 6u, 0x1e0840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c1048; }  /* 004c0e62 JE 0x4c1048 */
    s3_instruction(c, 0x004c0e68u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0e68 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0e6au, 3u, 0x584389ull, 0x0ull);
    wr32((c->r[3] + 0x58u), (uint32_t)(c->r[0]));  /* 004c0e6a MOV dword ptr [EBX + 0x58],EAX */
    s3_instruction(c, 0x004c0e6du, 1u, 0x57ull, 0x0ull);
    {   /* 004c0e6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e6eu, 6u, 0x1a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c101b; }  /* 004c0e6e JE 0x4c101b */
    s3_instruction(c, 0x004c0e74u, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 004c0e74 MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x004c0e77u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c0e77 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e7cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c0e7c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c0e7fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0e7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e80u, 5u, 0xfff6577fe8ull, 0x0ull);
    {   /* 004c0e80 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e85u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004c0e85u);
    s3_instruction(c, 0x004c0e85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0e85 MOV ECX,EAX */
    s3_instruction(c, 0x004c0e87u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c0e87 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c0e8au, 5u, 0xfff6736ce8ull, 0x0ull);
    {   /* 004c0e8a CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e8fu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004c0e8fu);
    s3_instruction(c, 0x004c0e8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0e8f MOV ECX,EAX */
    s3_instruction(c, 0x004c0e91u, 5u, 0xfff824e7e8ull, 0x0ull);
    {   /* 004c0e91 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e96u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x004c0e96u);
    s3_instruction(c, 0x004c0e96u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e97u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0e97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e98u, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 004c0e98 MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x004c0e9bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c0e9b MOV EAX,ESP */
    s3_instruction(c, 0x004c0e9du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 004c0e9d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x004c0ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ea1u, 5u, 0xfff6575ee8ull, 0x0ull);
    {   /* 004c0ea1 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ea6u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004c0ea6u);
    s3_instruction(c, 0x004c0ea6u, 3u, 0x18738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x18u);  /* 004c0ea6 LEA ESI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x004c0ea9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0ea9 MOV ECX,ESI */
    s3_instruction(c, 0x004c0eabu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c0eab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c0eafu, 5u, 0xfff71d46e8ull, 0x0ull);
    {   /* 004c0eaf CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0eb4u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004c0eb4u);
    s3_instruction(c, 0x004c0eb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0eb4 MOV ECX,EAX */
    s3_instruction(c, 0x004c0eb6u, 5u, 0xfff64c5be8ull, 0x0ull);
    {   /* 004c0eb6 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ebbu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004c0ebbu);
    s3_instruction(c, 0x004c0ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ebcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0ebc MOV ECX,ESI */
    s3_instruction(c, 0x004c0ebeu, 5u, 0xfff71d37e8ull, 0x0ull);
    {   /* 004c0ebe CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ec3u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004c0ec3u);
    s3_instruction(c, 0x004c0ec3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0ec3 MOV ECX,EAX */
    s3_instruction(c, 0x004c0ec5u, 5u, 0xfff64c25e8ull, 0x0ull);
    {   /* 004c0ec5 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ecau);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004c0ecau);
    s3_instruction(c, 0x004c0ecau, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 004c0eca MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x004c0ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0eceu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c0ece LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ed2u, 5u, 0xfff6572de8ull, 0x0ull);
    {   /* 004c0ed2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ed7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004c0ed7u);
    s3_instruction(c, 0x004c0ed7u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0ed7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ed8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c0ed8 MOV ECX,ESP */
    s3_instruction(c, 0x004c0edau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004c0eda MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004c0eddu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0edd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0edeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c0ede MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c0ee2u, 5u, 0xfff67fdde8ull, 0x0ull);
    {   /* 004c0ee2 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ee7u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x004c0ee7u);
    s3_instruction(c, 0x004c0ee7u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0ee7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ee8u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0ee8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ee9u, 3u, 0x64438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x64u);  /* 004c0ee9 LEA EAX,dword ptr [EBX + 0x64] */
    s3_instruction(c, 0x004c0eecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c0eec MOV ECX,ESP */
    s3_instruction(c, 0x004c0eeeu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004c0eee MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004c0ef1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ef2u, 5u, 0xfff672cbe8ull, 0x0ull);
    {   /* 004c0ef2 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ef7u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x004c0ef7u);
    s3_instruction(c, 0x004c0ef7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004c0ef7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0efau, 1u, 0x50ull, 0x0ull);
    {   /* 004c0efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0efbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c0efb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0effu, 5u, 0xfff7db3ae8ull, 0x0ull);
    {   /* 004c0eff CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f04u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x004c0f04u);
    s3_instruction(c, 0x004c0f04u, 3u, 0x28c483ull, 0x0ull);
    {   /* 004c0f04 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x004c0f07u, 2u, 0x30ffull, 0x0ull);
    {   /* 004c0f07 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f09u, 3u, 0x68738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x68u);  /* 004c0f09 LEA ESI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x004c0f0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0f0c MOV ECX,ESI */
    s3_instruction(c, 0x004c0f0eu, 5u, 0xfff677ffe8ull, 0x0ull);
    {   /* 004c0f0e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f13u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c0f13u);
    s3_instruction(c, 0x004c0f13u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c0f13 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0f16u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0f16 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0f18u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0f20; }  /* 004c0f18 JE 0x4c0f20 */
    s3_instruction(c, 0x004c0f1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0f1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f1du, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0f1d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0f20u);
L_004c0f20: ;
    s3_instruction(c, 0x004c0f20u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c0f20 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0f23u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c0f23 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0f27u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0f27 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0f29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0f31; }  /* 004c0f29 JE 0x4c0f31 */
    s3_instruction(c, 0x004c0f2bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0f2b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0f2du, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f2eu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0f2e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0f31u);
L_004c0f31: ;
    s3_instruction(c, 0x004c0f31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c0f31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c0f34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c0f34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0f38u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0f38 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0f3au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0f42; }  /* 004c0f3a JE 0x4c0f42 */
    s3_instruction(c, 0x004c0f3cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0f3c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f3fu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0f3f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0f42u);
L_004c0f42: ;
    s3_instruction(c, 0x004c0f42u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004c0f42 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c0f48u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c0f48 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c0f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f4cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c0f4c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f4eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0f4eu);
    s3_instruction(c, 0x004c0f4eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c0f4e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c0f51u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c0f51 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f56u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f57u, 5u, 0xfff41c30e8ull, 0x0ull);
    {   /* 004c0f57 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f5cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c0f5cu);
    s3_instruction(c, 0x004c0f5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0f5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0f5eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c0f5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0f5fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c0f5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0f60u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0f68; }  /* 004c0f60 JGE 0x4c0f68 */
    s3_instruction(c, 0x004c0f62u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f63u, 5u, 0x59ee7ce8ull, 0x0ull);
    {   /* 004c0f63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0f68u);
L_004c0f68: ;
    s3_instruction(c, 0x004c0f68u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c0f68 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c0f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f6cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004c0f6c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c0f73u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c0f73 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0f75u);
    s3_instruction(c, 0x004c0f75u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c0f75 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c0f78u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c0f78 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f7du, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f7eu, 5u, 0xfff41c09e8ull, 0x0ull);
    {   /* 004c0f7e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f83u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c0f83u);
    s3_instruction(c, 0x004c0f83u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0f83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0f85u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0f86u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0f86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0f87u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0f8f; }  /* 004c0f87 JGE 0x4c0f8f */
    s3_instruction(c, 0x004c0f89u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0f89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f8au, 5u, 0x59ee55e8ull, 0x0ull);
    {   /* 004c0f8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0f8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0f8fu);
L_004c0f8f: ;
    s3_instruction(c, 0x004c0f8fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c0f8f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c0f92u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c0f92 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c0f96u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0fa2; }  /* 004c0f96 JNE 0x4c0fa2 */
    s3_instruction(c, 0x004c0f98u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0f98 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0f9du, 5u, 0x59ee42e8ull, 0x0ull);
    {   /* 004c0f9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0fa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0fa2u);
L_004c0fa2: ;
    s3_instruction(c, 0x004c0fa2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c0fa2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c0fa4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c0fa4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c0fa7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c0fa7 MOV EDI,ESP */
    s3_instruction(c, 0x004c0fa9u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 004c0fa9 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c0facu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fac MOVSD */
    s3_instruction(c, 0x004c0fadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fad MOVSD */
    s3_instruction(c, 0x004c0faeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0fae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0fb0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fb0 MOVSD */
    s3_instruction(c, 0x004c0fb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fb1 MOVSD */
    s3_instruction(c, 0x004c0fb2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c0fb2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c0fb5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c0fb5 MOV EDI,ESP */
    s3_instruction(c, 0x004c0fb7u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004c0fb7 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c0fbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fba MOVSD */
    s3_instruction(c, 0x004c0fbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fbb MOVSD */
    s3_instruction(c, 0x004c0fbcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fbc MOVSD */
    s3_instruction(c, 0x004c0fbdu, 2u, 0x6aull, 0x0ull);
    {   /* 004c0fbd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fc0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004c0fc0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004c0fc3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0fc3 MOVSD */
    s3_instruction(c, 0x004c0fc4u, 6u, 0x11091ffull, 0x0ull);
    {   /* 004c0fc4 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0fcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0fcau);
    s3_instruction(c, 0x004c0fcau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0fca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0fccu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0fdc; }  /* 004c0fcc JGE 0x4c0fdc */
    s3_instruction(c, 0x004c0fceu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004c0fce PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fd3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c0fd3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fd6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0fd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fd7u, 5u, 0x59ee16e8ull, 0x0ull);
    {   /* 004c0fd7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0fdcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c0fdcu);
L_004c0fdc: ;
    s3_instruction(c, 0x004c0fdcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c0fdc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c0fdfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fe0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c0fe0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c0fe4u, 5u, 0xfff41934e8ull, 0x0ull);
    {   /* 004c0fe4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0fe9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0fe9u);
    s3_instruction(c, 0x004c0fe9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0fe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0febu, 1u, 0x59ull, 0x0ull);
    {   /* 004c0feb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0fecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0ff4; }  /* 004c0fec JGE 0x4c0ff4 */
    s3_instruction(c, 0x004c0feeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0fee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0fefu, 5u, 0x59edf0e8ull, 0x0ull);
    {   /* 004c0fef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ff4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0ff4u);
L_004c0ff4: ;
    s3_instruction(c, 0x004c0ff4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c0ff4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0ff8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c0ff8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c0ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0ffcu, 5u, 0xfff4191ce8ull, 0x0ull);
    {   /* 004c0ffc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1001u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1001u);
    s3_instruction(c, 0x004c1001u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1001 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1003u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1003 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1004u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c100c; }  /* 004c1004 JGE 0x4c100c */
    s3_instruction(c, 0x004c1006u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1007u, 5u, 0x59edd8e8ull, 0x0ull);
    {   /* 004c1007 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c100cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c100cu);
L_004c100c: ;
    s3_instruction(c, 0x004c100cu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 004c100c MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c100fu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004c100f LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c1012u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1012 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1015u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1015u);
    s3_instruction(c, 0x004c1015u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1015 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1017u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1048; }  /* 004c1017 JE 0x4c1048 */
    s3_instruction(c, 0x004c1019u, 2u, 0x1debull, 0x0ull);
    goto L_004c1038;  /* 004c1019 JMP 0x4c1038 */
L_004c101b: ;
    s3_instruction(c, 0x004c101bu, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 004c101b LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x004c101eu, 5u, 0xfff676efe8ull, 0x0ull);
    {   /* 004c101e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1023u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c1023u);
    s3_instruction(c, 0x004c1023u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 004c1023 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c1026u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004c1026 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c1029u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1029 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c102cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c102cu);
    s3_instruction(c, 0x004c102cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c102c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c102eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c103f; }  /* 004c102e JE 0x4c103f */
    s3_instruction(c, 0x004c1030u, 6u, 0xbed5d81d3bull, 0x0ull);
    {   /* 004c1030 CMP EBX,dword ptr [0xbed5d8] */
        uint32_t a_ = c->r[3], b_ = rd32(0xbed5d8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1036u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c103c; }  /* 004c1036 JNE 0x4c103c */
L_004c1038: ;
    s3_instruction(c, 0x004c1038u, 2u, 0x36aull, 0x0ull);
    {   /* 004c1038 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c103au, 2u, 0x5ebull, 0x0ull);
    goto L_004c1041;  /* 004c103a JMP 0x4c1041 */
L_004c103c: ;
    s3_instruction(c, 0x004c103cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c103c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c103du, 2u, 0x2ebull, 0x0ull);
    goto L_004c1041;  /* 004c103d JMP 0x4c1041 */
L_004c103f: ;
    s3_instruction(c, 0x004c103fu, 2u, 0x26aull, 0x0ull);
    {   /* 004c103f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c1041: ;
    s3_instruction(c, 0x004c1041u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c1041 MOV ECX,EBX */
    s3_instruction(c, 0x004c1043u, 5u, 0xfffffba5e8ull, 0x0ull);
    {   /* 004c1043 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1048u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c1048u);
L_004c1048: ;
    s3_instruction(c, 0x004c1048u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c1048 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c104bu, 1u, 0x5full, 0x0ull);
    {   /* 004c104b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c104cu, 1u, 0x5eull, 0x0ull);
    {   /* 004c104c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c104du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c104d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c1054u, 1u, 0x5bull, 0x0ull);
    {   /* 004c1054 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c1055u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c1055 LEAVE */
    s3_instruction(c, 0x004c1056u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c1056 RET 0x4 */
}
void fn_004c1059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1059u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c105au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c105a MOV ESI,ECX */
    s3_instruction(c, 0x004c105cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c105c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c105fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c105f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c1062u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1062 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1065u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1065u);
    s3_instruction(c, 0x004c1065u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1065 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1067u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c107b; }  /* 004c1067 JE 0x4c107b */
    s3_instruction(c, 0x004c1069u, 4u, 0x546683ull, 0x0ull);
    {   /* 004c1069 AND dword ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c106du, 2u, 0x16aull, 0x0ull);
    {   /* 004c106d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c106fu, 1u, 0x58ull, 0x0ull);
    {   /* 004c106f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c1070u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1071u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c1071 MOV ECX,ESI */
    s3_instruction(c, 0x004c1073u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004c1073 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004c1076u, 5u, 0xfffffb72e8ull, 0x0ull);
    {   /* 004c1076 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c107bu);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c107bu);
L_004c107b: ;
    s3_instruction(c, 0x004c107bu, 1u, 0x5eull, 0x0ull);
    {   /* 004c107b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c107cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c107c RET */
}
void fn_004c142a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c142au, 1u, 0x55ull, 0x0ull);
    {   /* 004c142a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c142bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c142b MOV EBP,ESP */
    s3_instruction(c, 0x004c142du, 3u, 0x1c75ffull, 0x0ull);
    {   /* 004c142d PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1430u, 7u, 0x5a4a183ull, 0x0ull);
    {   /* 004c1430 AND dword ptr [ECX + 0x5a4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5a4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1437u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004c1437 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c143au, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c143a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c143du, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c143d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1440u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c1440 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1443u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c1443 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1446u, 5u, 0xffffebb0e8ull, 0x0ull);
    {   /* 004c1446 CALL 0x4bfffb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c144bu);
        CALL_FN(004bfffb);
    }
    s3_verify_return(c, 0x004c144bu);
    s3_instruction(c, 0x004c144bu, 1u, 0x5dull, 0x0ull);
    {   /* 004c144b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c144cu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c144c RET 0x18 */
}
void fn_004c144f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c144fu, 1u, 0x55ull, 0x0ull);
    {   /* 004c144f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1450u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c1450 MOV EBP,ESP */
    s3_instruction(c, 0x004c1452u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1452 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1453u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1453 MOV ESI,ECX */
    s3_instruction(c, 0x004c1455u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004c1455 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c1458u, 3u, 0x10453bull, 0x0ull);
    {   /* 004c1458 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c145bu, 6u, 0x848f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c14e5; }  /* 004c145b JG 0x4c14e5 */
    s3_instruction(c, 0x004c1461u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004c1461 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c1464u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c1464 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c1466u, 3u, 0x104d39ull, 0x0ull);
    {   /* 004c1466 CMP dword ptr [EBP + 0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x004c1469u, 2u, 0x7a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c14e5; }  /* 004c1469 JGE 0x4c14e5 */
    s3_instruction(c, 0x004c146bu, 3u, 0x14453bull, 0x0ull);
    {   /* 004c146b CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c146eu, 2u, 0x757full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c14e5; }  /* 004c146e JG 0x4c14e5 */
    s3_instruction(c, 0x004c1470u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c1470 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c1473u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c1473 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c1475u, 3u, 0x144d39ull, 0x0ull);
    {   /* 004c1475 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004c1478u, 2u, 0x6b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c14e5; }  /* 004c1478 JGE 0x4c14e5 */
    s3_instruction(c, 0x004c147au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c147a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c147du, 5u, 0x2012dull, 0x0ull);
    {   /* 004c147d SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004c1482u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c14dd; }  /* 004c1482 JE 0x4c14dd */
    s3_instruction(c, 0x004c1484u, 1u, 0x48ull, 0x0ull);
    {   /* 004c1484 DEC EAX */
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
    s3_instruction(c, 0x004c1485u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1494; }  /* 004c1485 JE 0x4c1494 */
    s3_instruction(c, 0x004c1487u, 1u, 0x48ull, 0x0ull);
    {   /* 004c1487 DEC EAX */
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
    s3_instruction(c, 0x004c1488u, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c14e5; }  /* 004c1488 JNE 0x4c14e5 */
    s3_instruction(c, 0x004c148au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c148a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c148du, 5u, 0x58e8ull, 0x0ull);
    {   /* 004c148d CALL 0x4c14ea */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1492u);
        CALL_FN(004c14ea);
    }
    s3_verify_return(c, 0x004c1492u);
    s3_instruction(c, 0x004c1492u, 2u, 0x51ebull, 0x0ull);
    goto L_004c14e5;  /* 004c1492 JMP 0x4c14e5 */
L_004c1494: ;
    s3_instruction(c, 0x004c1494u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c1494 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c1497u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1497 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1499u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c14b1; }  /* 004c1499 JE 0x4c14b1 */
    s3_instruction(c, 0x004c149bu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c149b LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c149eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c149e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c14a0u, 5u, 0xbf10fc68ull, 0x0ull);
    {   /* 004c14a0 PUSH 0xbf10fc */
        uint32_t v_ = 0xbf10fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c14a5u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004c14a5 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c14a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c14a8u);
    s3_instruction(c, 0x004c14a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c14a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c14aau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c14b1; }  /* 004c14aa JE 0x4c14b1 */
    s3_instruction(c, 0x004c14acu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c14ac MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c14afu, 2u, 0x2ebull, 0x0ull);
    goto L_004c14b3;  /* 004c14af JMP 0x4c14b3 */
L_004c14b1: ;
    s3_instruction(c, 0x004c14b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c14b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c14b3: ;
    s3_instruction(c, 0x004c14b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c14b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c14b5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c14c4; }  /* 004c14b5 JE 0x4c14c4 */
    s3_instruction(c, 0x004c14b7u, 7u, 0x3e8107e81ull, 0x0ull);
    {   /* 004c14b7 CMP dword ptr [ESI + 0x10],0x3e8 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c14beu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c14c4; }  /* 004c14be JNE 0x4c14c4 */
    s3_instruction(c, 0x004c14c0u, 2u, 0x66aull, 0x0ull);
    {   /* 004c14c0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c14c2u, 2u, 0x2ebull, 0x0ull);
    goto L_004c14c6;  /* 004c14c2 JMP 0x4c14c6 */
L_004c14c4: ;
    s3_instruction(c, 0x004c14c4u, 2u, 0x46aull, 0x0ull);
    {   /* 004c14c4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c14c6: ;
    s3_instruction(c, 0x004c14c6u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004c14c6 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004c14ccu, 1u, 0x58ull, 0x0ull);
    {   /* 004c14cc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c14cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c14cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c14ceu, 5u, 0xd9206e8ull, 0x0ull);
    {   /* 004c14ce CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c14d3u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x004c14d3u);
    s3_instruction(c, 0x004c14d3u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c14d3 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c14d6u, 5u, 0x40e8ull, 0x0ull);
    {   /* 004c14d6 CALL 0x4c151b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c14dbu);
        CALL_FN(004c151b);
    }
    s3_verify_return(c, 0x004c14dbu);
    s3_instruction(c, 0x004c14dbu, 2u, 0x8ebull, 0x0ull);
    goto L_004c14e5;  /* 004c14db JMP 0x4c14e5 */
L_004c14dd: ;
    s3_instruction(c, 0x004c14ddu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c14dd LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c14e0u, 5u, 0xfffffb74e8ull, 0x0ull);
    {   /* 004c14e0 CALL 0x4c1059 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c14e5u);
        CALL_FN(004c1059);
    }
    s3_verify_return(c, 0x004c14e5u);
L_004c14e5: ;
    s3_instruction(c, 0x004c14e5u, 1u, 0x5eull, 0x0ull);
    {   /* 004c14e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c14e6u, 1u, 0x5dull, 0x0ull);
    {   /* 004c14e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c14e7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c14e7 RET 0x10 */
}
void fn_004c14ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c14eau, 1u, 0x56ull, 0x0ull);
    {   /* 004c14ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c14ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c14eb MOV ESI,ECX */
    s3_instruction(c, 0x004c14edu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c14ed MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c14f0u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c14f0 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c14f3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c14f3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c14f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c14f6u);
    s3_instruction(c, 0x004c14f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c14f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c14f8u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1519; }  /* 004c14f8 JE 0x4c1519 */
    s3_instruction(c, 0x004c14fau, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c14fa MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c14fdu, 4u, 0x546683ull, 0x0ull);
    {   /* 004c14fd AND dword ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1501u, 2u, 0x16aull, 0x0ull);
    {   /* 004c1501 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1503u, 1u, 0x58ull, 0x0ull);
    {   /* 004c1503 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c1504u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1504 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1506u, 2u, 0x666aull, 0x0ull);
    {   /* 004c1506 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1508u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c1508 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c150bu, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004c150b MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004c150eu, 6u, 0x5a48689ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[0]));  /* 004c150e MOV dword ptr [ESI + 0x5a4],EAX */
    s3_instruction(c, 0x004c1514u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c1514 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c1516u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c1516 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1519u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1519u);
L_004c1519: ;
    s3_instruction(c, 0x004c1519u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1519 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c151au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c151a RET */
}
void fn_004c151b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c151bu, 5u, 0xa845c4b8ull, 0x0ull);
    c->r[0] = 0xa845c4u;  /* 004c151b MOV EAX,0xa845c4 */
    s3_instruction(c, 0x004c1520u, 5u, 0x59f673e8ull, 0x0ull);
    {   /* 004c1520 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1525u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c1525u);
    s3_instruction(c, 0x004c1525u, 1u, 0x51ull, 0x0ull);
    {   /* 004c1525 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1526u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1527u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1527 MOV ESI,ECX */
    s3_instruction(c, 0x004c1529u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c1529 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c152cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c152c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c152fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c152f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1530u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1530 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1533u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1533u);
    s3_instruction(c, 0x004c1533u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1533 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1535u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c159a; }  /* 004c1535 JE 0x4c159a */
    s3_instruction(c, 0x004c1537u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c1537 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1539u, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c1539 CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c153cu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c159a; }  /* 004c153c JE 0x4c159a */
    s3_instruction(c, 0x004c153eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c153e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1541u, 5u, 0x5a368ull, 0x0ull);
    {   /* 004c1541 PUSH 0x5a3 */
        uint32_t v_ = 0x5a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1546u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1547u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 004c1547 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x004c154au, 3u, 0x547e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 004c154a MOV dword ptr [ESI + 0x54],EDI */
    s3_instruction(c, 0x004c154du, 5u, 0x2dd2b3e8ull, 0x0ull);
    {   /* 004c154d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1552u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c1552u);
    s3_instruction(c, 0x004c1552u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1552 MOV ECX,EAX */
    s3_instruction(c, 0x004c1554u, 5u, 0xfff44d1de8ull, 0x0ull);
    {   /* 004c1554 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1559u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c1559u);
    s3_instruction(c, 0x004c1559u, 2u, 0x30ffull, 0x0ull);
    {   /* 004c1559 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c155bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c155b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c155eu, 5u, 0x4c8025e8ull, 0x0ull);
    {   /* 004c155e CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1563u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004c1563u);
    s3_instruction(c, 0x004c1563u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1563 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1567u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1568u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c1568 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c156bu, 5u, 0xfff410eee8ull, 0x0ull);
    {   /* 004c156b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1570u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c1570u);
    s3_instruction(c, 0x004c1570u, 2u, 0x36aull, 0x0ull);
    {   /* 004c1570 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1572u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c1572 MOV ECX,ESI */
    s3_instruction(c, 0x004c1574u, 5u, 0xfffff674e8ull, 0x0ull);
    {   /* 004c1574 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1579u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c1579u);
    s3_instruction(c, 0x004c1579u, 7u, 0x1000005a4be83ull, 0x0ull);
    {   /* 004c1579 CMP dword ptr [ESI + 0x5a4],0x1 */
        uint32_t ad_ = (c->r[6] + 0x5a4u);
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
    s3_instruction(c, 0x004c1580u, 6u, 0x5a4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a4u);  /* 004c1580 LEA EAX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x004c1586u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c158c; }  /* 004c1586 JNE 0x4c158c */
    s3_instruction(c, 0x004c1588u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 004c1588 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x004c158au, 2u, 0xeebull, 0x0ull);
    goto L_004c159a;  /* 004c158a JMP 0x4c159a */
L_004c158c: ;
    s3_instruction(c, 0x004c158cu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c158c MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c158fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c158f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c1591u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1591 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1592u, 2u, 0x646aull, 0x0ull);
    {   /* 004c1592 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1594u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c1594 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1597u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c1597 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c159au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c159au);
L_004c159a: ;
    s3_instruction(c, 0x004c159au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c159a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c159du, 1u, 0x5full, 0x0ull);
    {   /* 004c159d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c159eu, 1u, 0x5eull, 0x0ull);
    {   /* 004c159e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c159fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c159f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c15a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c15a6 LEAVE */
    s3_instruction(c, 0x004c15a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c15a7 RET */
}
void fn_004c750a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c750au, 1u, 0x55ull, 0x0ull);
    {   /* 004c750a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c750bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c750b MOV EBP,ESP */
    s3_instruction(c, 0x004c750du, 1u, 0x51ull, 0x0ull);
    {   /* 004c750d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c750eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c750e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7512u, 7u, 0x2000000a4b983ull, 0x0ull);
    {   /* 004c7512 CMP dword ptr [ECX + 0xa4],0x2 */
        uint32_t ad_ = (c->r[1] + 0xa4u);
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
    s3_instruction(c, 0x004c7519u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c752b; }  /* 004c7519 JNE 0x4c752b */
    s3_instruction(c, 0x004c751bu, 3u, 0x875ffull, 0x0ull);
    {   /* 004c751b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c751eu, 3u, 0x54498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x54u));  /* 004c751e MOV ECX,dword ptr [ECX + 0x54] */
    s3_instruction(c, 0x004c7521u, 5u, 0xfffa9e2de8ull, 0x0ull);
    {   /* 004c7521 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7526u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x004c7526u);
    s3_instruction(c, 0x004c7526u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c7526 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c7529u, 2u, 0x1debull, 0x0ull);
    goto L_004c7548;  /* 004c7529 JMP 0x4c7548 */
L_004c752b: ;
    s3_instruction(c, 0x004c752bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c752b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c752cu, 3u, 0x6871ffull, 0x0ull);
    {   /* 004c752c PUSH dword ptr [ECX + 0x68] */
        uint32_t v_ = rd32((c->r[1] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c752fu, 3u, 0x34c183ull, 0x0ull);
    {   /* 004c752f ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x004c7532u, 5u, 0x3a8e8ull, 0x0ull);
    {   /* 004c7532 CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7537u);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c7537u);
    s3_instruction(c, 0x004c7537u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c7537 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c753au, 3u, 0x2683ull, 0x0ull);
    {   /* 004c753a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c753du, 1u, 0x50ull, 0x0ull);
    {   /* 004c753d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c753eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c753e MOV ECX,ESI */
    s3_instruction(c, 0x004c7540u, 5u, 0xfff50c84e8ull, 0x0ull);
    {   /* 004c7540 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7545u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c7545u);
    s3_instruction(c, 0x004c7545u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c7545 MOV EAX,ESI */
    s3_instruction(c, 0x004c7547u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7547 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004c7548: ;
    s3_instruction(c, 0x004c7548u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c7548 LEAVE */
    s3_instruction(c, 0x004c7549u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c7549 RET 0x4 */
}
void fn_004c78a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c78a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004c78a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c78a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c78a6 MOV ESI,ECX */
    s3_instruction(c, 0x004c78a8u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004c78a8 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004c78abu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c78ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78adu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c78d1; }  /* 004c78ad JE 0x4c78d1 */
    s3_instruction(c, 0x004c78afu, 1u, 0x57ull, 0x0ull);
    {   /* 004c78af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c78b0: ;
    s3_instruction(c, 0x004c78b0u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004c78b0 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004c78b3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c78b3 NEG EAX */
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
    s3_instruction(c, 0x004c78b5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c78b5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c78b7u, 2u, 0xc123ull, 0x0ull);
    {   /* 004c78b7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78b9u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004c78b9 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c78bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c78bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c78bdu, 5u, 0xfff3b46ce8ull, 0x0ull);
    {   /* 004c78bd CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c78c2u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004c78c2u);
    s3_instruction(c, 0x004c78c2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c78c2 MOV EAX,EDI */
    s3_instruction(c, 0x004c78c4u, 3u, 0x10c783ull, 0x0ull);
    {   /* 004c78c4 ADD EDI,0x10 */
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
    s3_instruction(c, 0x004c78c7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c78c7 NEG EAX */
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
    s3_instruction(c, 0x004c78c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c78c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c78cbu, 2u, 0xc723ull, 0x0ull);
    {   /* 004c78cb AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78cdu, 1u, 0x59ull, 0x0ull);
    {   /* 004c78cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c78ceu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c78b0; }  /* 004c78ce JNE 0x4c78b0 */
    s3_instruction(c, 0x004c78d0u, 1u, 0x5full, 0x0ull);
    {   /* 004c78d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004c78d1: ;
    s3_instruction(c, 0x004c78d1u, 4u, 0x106683ull, 0x0ull);
    {   /* 004c78d1 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78d5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004c78d5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78d9u, 4u, 0x86683ull, 0x0ull);
    {   /* 004c78d9 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c78ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004c78dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c78deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c78de RET */
}
void fn_004c7932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7932u, 5u, 0xa8502bb8ull, 0x0ull);
    c->r[0] = 0xa8502bu;  /* 004c7932 MOV EAX,0xa8502b */
    s3_instruction(c, 0x004c7937u, 5u, 0x59925ce8ull, 0x0ull);
    {   /* 004c7937 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c793cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c793cu);
    s3_instruction(c, 0x004c793cu, 1u, 0x51ull, 0x0ull);
    {   /* 004c793c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c793du, 1u, 0x51ull, 0x0ull);
    {   /* 004c793d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c793eu, 4u, 0xec6583ull, 0x0ull);
    {   /* 004c793e AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7942u, 4u, 0xf06583ull, 0x0ull);
    {   /* 004c7942 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7946u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7946 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7947u, 1u, 0x57ull, 0x0ull);
    {   /* 004c7947 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7948u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c7948 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c794au, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c794a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c794du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c794d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c7950u, 5u, 0xfff4ccc2e8ull, 0x0ull);
    {   /* 004c7950 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7955u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004c7955u);
    s3_instruction(c, 0x004c7955u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004c7955 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c7958u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c7958 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c795au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c795a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c795cu, 2u, 0x16aull, 0x0ull);
    {   /* 004c795c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c795eu, 1u, 0x5full, 0x0ull);
    {   /* 004c795e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c795fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c795f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c7962u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7969; }  /* 004c7962 JE 0x4c7969 */
    s3_instruction(c, 0x004c7964u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004c7964 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004c7967u, 2u, 0x2ebull, 0x0ull);
    goto L_004c796b;  /* 004c7967 JMP 0x4c796b */
L_004c7969: ;
    s3_instruction(c, 0x004c7969u, 2u, 0xc933ull, 0x0ull);
    {   /* 004c7969 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c796b: ;
    s3_instruction(c, 0x004c796bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c796b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c796cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c796c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c796du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c796d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c7970u, 5u, 0xfff613bbe8ull, 0x0ull);
    {   /* 004c7970 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7975u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004c7975u);
    s3_instruction(c, 0x004c7975u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c7975 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c7978u, 3u, 0x2683ull, 0x0ull);
    {   /* 004c7978 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c797bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c797b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c797cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c797c MOV ECX,ESI */
    s3_instruction(c, 0x004c797eu, 5u, 0xfff50846e8ull, 0x0ull);
    {   /* 004c797e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7983u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c7983u);
    s3_instruction(c, 0x004c7983u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c7983 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c7986u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c7986 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c798au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c798a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c798du, 5u, 0xfff3e94de8ull, 0x0ull);
    {   /* 004c798d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7992u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c7992u);
    s3_instruction(c, 0x004c7992u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c7992 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c7995u, 1u, 0x5full, 0x0ull);
    {   /* 004c7995 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c7996u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c7996 MOV EAX,ESI */
    s3_instruction(c, 0x004c7998u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7998 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7999u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c7999 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c79a0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c79a0 LEAVE */
    s3_instruction(c, 0x004c79a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c79a1 RET */
}
void fn_004c9398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9398u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9398 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9399u, 1u, 0x57ull, 0x0ull);
    {   /* 004c9399 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c939au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004c939a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004c939eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c939e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c93a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c93a0 MOV ESI,ECX */
    s3_instruction(c, 0x004c93a2u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 004c93a2 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x004c93a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c93a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c93a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c93a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c93a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c93a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93aau, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004c93aa LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c93adu, 1u, 0x50ull, 0x0ull);
    {   /* 004c93ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93aeu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004c93ae LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004c93b1u, 5u, 0x334de8ull, 0x0ull);
    {   /* 004c93b1 CALL 0x4cc703 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c93b6u);
        CALL_FN(004cc703);
    }
    s3_verify_return(c, 0x004c93b6u);
    s3_instruction(c, 0x004c93b6u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004c93b6 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004c93b9u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 004c93b9 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x004c93bfu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 004c93bf MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x004c93c2u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004c93c2 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004c93c8u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004c93c8 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x004c93cbu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 004c93cb MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x004c93d1u, 3u, 0x2477ffull, 0x0ull);
    {   /* 004c93d1 PUSH dword ptr [EDI + 0x24] */
        uint32_t v_ = rd32((c->r[7] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93d4u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 004c93d4 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004c93dau, 5u, 0xfff5f4f8e8ull, 0x0ull);
    {   /* 004c93da CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c93dfu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004c93dfu);
    s3_instruction(c, 0x004c93dfu, 3u, 0x2877ffull, 0x0ull);
    {   /* 004c93df PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93e2u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004c93e2 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004c93e8u, 5u, 0xfff5f4eae8ull, 0x0ull);
    {   /* 004c93e8 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c93edu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004c93edu);
    s3_instruction(c, 0x004c93edu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c93ed MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c93f3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c93f3 MOV EAX,ESI */
    s3_instruction(c, 0x004c93f5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004c93f5 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x004c93f8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c93f8 NEG EAX */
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
    s3_instruction(c, 0x004c93fau, 2u, 0xc01bull, 0x0ull);
    {   /* 004c93fa SBB EAX,EAX */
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
    s3_instruction(c, 0x004c93fcu, 2u, 0xc623ull, 0x0ull);
    {   /* 004c93fc AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c93feu, 1u, 0x50ull, 0x0ull);
    {   /* 004c93fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c93ffu, 5u, 0x519ff8e8ull, 0x0ull);
    {   /* 004c93ff CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9404u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x004c9404u);
    s3_instruction(c, 0x004c9404u, 1u, 0x5full, 0x0ull);
    {   /* 004c9404 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9405u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9405 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9406u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9406 RET 0x4 */
}
void fn_004c9409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9409u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004c9409 MOV EAX,ECX */
    s3_instruction(c, 0x004c940bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 004c940b ADD ECX,0x4 */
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
    s3_instruction(c, 0x004c940eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c940e NEG EAX */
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
    s3_instruction(c, 0x004c9410u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c9410 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c9412u, 2u, 0xc123ull, 0x0ull);
    {   /* 004c9412 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9414u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c9414 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c941au, 1u, 0x50ull, 0x0ull);
    {   /* 004c941a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c941bu, 5u, 0x51a012e8ull, 0x0ull);
    {   /* 004c941b CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9420u);
        CALL_FN(009e3432);
    }
    s3_verify_return(c, 0x004c9420u);
    s3_instruction(c, 0x004c9420u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c9420 RET */
}
void fn_004c9421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9421u, 1u, 0x55ull, 0x0ull);
    {   /* 004c9421 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9422u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c9422 MOV EBP,ESP */
    s3_instruction(c, 0x004c9424u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c9424 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c9427u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9427 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9428u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9428 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9429u, 1u, 0x57ull, 0x0ull);
    {   /* 004c9429 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c942au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c942a MOV EDI,ECX */
    s3_instruction(c, 0x004c942cu, 7u, 0x8cbf83ull, 0x0ull);
    {   /* 004c942c CMP dword ptr [EDI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8cu);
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
    s3_instruction(c, 0x004c9433u, 6u, 0x8cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x8cu);  /* 004c9433 LEA ESI,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x004c9439u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9445; }  /* 004c9439 JNE 0x4c9445 */
    s3_instruction(c, 0x004c943bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c943b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9440u, 5u, 0x59699fe8ull, 0x0ull);
    {   /* 004c9440 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9445u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9445u);
L_004c9445: ;
    s3_instruction(c, 0x004c9445u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c9445 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c9447u, 5u, 0xfffbc5f9e8ull, 0x0ull);
    {   /* 004c9447 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c944cu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x004c944cu);
    s3_instruction(c, 0x004c944cu, 4u, 0x687f83ull, 0x0ull);
    {   /* 004c944c CMP dword ptr [EDI + 0x68],0x0 */
        uint32_t ad_ = (c->r[7] + 0x68u);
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
    s3_instruction(c, 0x004c9450u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004c9450 MOV EBX,EAX */
    s3_instruction(c, 0x004c9452u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9468; }  /* 004c9452 JE 0x4c9468 */
    s3_instruction(c, 0x004c9454u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004c9454 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c9457u, 3u, 0xfec083ull, 0x0ull);
    {   /* 004c9457 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004c945au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c945a CDQ */
    s3_instruction(c, 0x004c945bu, 1u, 0x43ull, 0x0ull);
    {   /* 004c945b INC EBX */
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
    s3_instruction(c, 0x004c945cu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4c945cu);  /* 004c945c IDIV EBX */
    s3_instruction(c, 0x004c945eu, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 004c945e MOV ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x004c9464u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c9464 MOV ESI,EAX */
    s3_instruction(c, 0x004c9466u, 2u, 0x48ebull, 0x0ull);
    goto L_004c94b0;  /* 004c9466 JMP 0x4c94b0 */
L_004c9468: ;
    s3_instruction(c, 0x004c9468u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004c9468 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c946bu, 3u, 0xfdc083ull, 0x0ull);
    {   /* 004c946b ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x004c946eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c946e CDQ */
    s3_instruction(c, 0x004c946fu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004c946f LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c9472u, 3u, 0x9348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[1]);  /* 004c9472 LEA ESI,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x004c9475u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x4c9475u);  /* 004c9475 IDIV ESI */
    s3_instruction(c, 0x004c9477u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c9477 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c947au, 7u, 0x3f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3u));  /* 004c947a MOV dword ptr [EBP + -0xc],0x3 */
    s3_instruction(c, 0x004c9481u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c9481 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9484u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004c9484 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004c9487u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c9487 MOV ESI,EAX */
    s3_instruction(c, 0x004c9489u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004c9489 MOV EAX,ECX */
    s3_instruction(c, 0x004c948bu, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 004c948b IMUL EAX,ESI */
    s3_instruction(c, 0x004c948eu, 4u, 0x300448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x3u);  /* 004c948e LEA EAX,dword ptr [EAX + EAX*0x1 + 0x3] */
    s3_instruction(c, 0x004c9492u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c9492 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c9495u, 4u, 0x61b448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] + 0x6u);  /* 004c9495 LEA EAX,dword ptr [EBX + EBX*0x1 + 0x6] */
    s3_instruction(c, 0x004c9499u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004c9499 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x004c949cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c949c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c949fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c949f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94a0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004c94a0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c94a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c94a6u);
    s3_instruction(c, 0x004c94a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c94a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c94a8u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c94eb; }  /* 004c94a8 JE 0x4c94eb */
    s3_instruction(c, 0x004c94aau, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 004c94aa MOV ECX,dword ptr [EDI + 0x80] */
L_004c94b0: ;
    s3_instruction(c, 0x004c94b0u, 2u, 0xf103ull, 0x0ull);
    {   /* 004c94b0 ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x004c94b2u, 2u, 0xf685ull, 0x0ull);
    {   /* 004c94b2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c94b4u, 2u, 0x357cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004c94eb; }  /* 004c94b4 JL 0x4c94eb */
    s3_instruction(c, 0x004c94b6u, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 004c94b6 MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x004c94b9u, 2u, 0xc103ull, 0x0ull);
    {   /* 004c94b9 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004c94bbu, 2u, 0xf03bull, 0x0ull);
    {   /* 004c94bb CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c94bdu, 2u, 0x2c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c94eb; }  /* 004c94bd JAE 0x4c94eb */
    s3_instruction(c, 0x004c94bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c94bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c94c2u, 5u, 0x2012dull, 0x0ull);
    {   /* 004c94c2 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004c94c7u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c94db; }  /* 004c94c7 JE 0x4c94db */
    s3_instruction(c, 0x004c94c9u, 1u, 0x48ull, 0x0ull);
    {   /* 004c94c9 DEC EAX */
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
    s3_instruction(c, 0x004c94cau, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c94eb; }  /* 004c94ca JNE 0x4c94eb */
    s3_instruction(c, 0x004c94ccu, 6u, 0x88b739ull, 0x0ull);
    {   /* 004c94cc CMP dword ptr [EDI + 0x88],ESI */
        uint32_t ad_ = (c->r[7] + 0x88u);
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
    s3_instruction(c, 0x004c94d2u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c94eb; }  /* 004c94d2 JNE 0x4c94eb */
    s3_instruction(c, 0x004c94d4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c94d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94d5u, 2u, 0x6aull, 0x0ull);
    {   /* 004c94d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94d7u, 2u, 0x116aull, 0x0ull);
    {   /* 004c94d7 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94d9u, 2u, 0x5ebull, 0x0ull);
    goto L_004c94e0;  /* 004c94d9 JMP 0x4c94e0 */
L_004c94db: ;
    s3_instruction(c, 0x004c94dbu, 1u, 0x56ull, 0x0ull);
    {   /* 004c94db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94dcu, 2u, 0x6aull, 0x0ull);
    {   /* 004c94dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c94deu, 2u, 0x126aull, 0x0ull);
    {   /* 004c94de PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c94e0: ;
    s3_instruction(c, 0x004c94e0u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c94e0 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c94e6u, 5u, 0x51f16ee8ull, 0x0ull);
    {   /* 004c94e6 CALL 0x9e8659 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c94ebu);
        recomp_call(c, 0x9e8659u);
    }
    s3_verify_return(c, 0x004c94ebu);
L_004c94eb: ;
    s3_instruction(c, 0x004c94ebu, 1u, 0x5full, 0x0ull);
    {   /* 004c94eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c94ecu, 1u, 0x5eull, 0x0ull);
    {   /* 004c94ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c94edu, 1u, 0x5bull, 0x0ull);
    {   /* 004c94ed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c94eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c94ee LEAVE */
    s3_instruction(c, 0x004c94efu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c94ef RET 0x10 */
}
void fn_004c94f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c94f2u, 5u, 0xa8520cb8ull, 0x0ull);
    c->r[0] = 0xa8520cu;  /* 004c94f2 MOV EAX,0xa8520c */
    s3_instruction(c, 0x004c94f7u, 5u, 0x59769ce8ull, 0x0ull);
    {   /* 004c94f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c94fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c94fcu);
    s3_instruction(c, 0x004c94fcu, 6u, 0xacec81ull, 0x0ull);
    {   /* 004c94fc SUB ESP,0xac */
        uint32_t a_ = c->r[4], b_ = 0xacu;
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
    s3_instruction(c, 0x004c9502u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9502 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9503u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9503 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9504u, 1u, 0x57ull, 0x0ull);
    {   /* 004c9504 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9505u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c9505 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9508u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c9508 MOV EBX,ECX */
    s3_instruction(c, 0x004c950au, 1u, 0x50ull, 0x0ull);
    {   /* 004c950a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c950bu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004c950b MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x004c950eu, 5u, 0xfff5c739e8ull, 0x0ull);
    {   /* 004c950e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9513u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x004c9513u);
    s3_instruction(c, 0x004c9513u, 2u, 0xf633ull, 0x0ull);
    {   /* 004c9513 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9515u, 3u, 0xf07539ull, 0x0ull);
    {   /* 004c9515 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c9518u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004c9518 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004c951bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9527; }  /* 004c951b JNE 0x4c9527 */
    s3_instruction(c, 0x004c951du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c951d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9522u, 5u, 0x5968bde8ull, 0x0ull);
    {   /* 004c9522 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9527u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9527u);
L_004c9527: ;
    s3_instruction(c, 0x004c9527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c952au, 5u, 0xfff423f1e8ull, 0x0ull);
    {   /* 004c952a CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c952fu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c952fu);
    s3_instruction(c, 0x004c952fu, 3u, 0xf07539ull, 0x0ull);
    {   /* 004c952f CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c9532u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c9532 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c9535u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9541; }  /* 004c9535 JNE 0x4c9541 */
    s3_instruction(c, 0x004c9537u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9537 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c953cu, 5u, 0x5968a3e8ull, 0x0ull);
    {   /* 004c953c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9541u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9541u);
L_004c9541: ;
    s3_instruction(c, 0x004c9541u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9541 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9544u, 5u, 0xfff423fee8ull, 0x0ull);
    {   /* 004c9544 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9549u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c9549u);
    s3_instruction(c, 0x004c9549u, 7u, 0x90bb83ull, 0x0ull);
    {   /* 004c9549 CMP dword ptr [EBX + 0x90],0x0 */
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
    s3_instruction(c, 0x004c9550u, 6u, 0x90bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x90u);  /* 004c9550 LEA EDI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x004c9556u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c9556 MOV ESI,EAX */
    s3_instruction(c, 0x004c9558u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004c9558 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004c955bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9567; }  /* 004c955b JNE 0x4c9567 */
    s3_instruction(c, 0x004c955du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c955d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9562u, 5u, 0x59687de8ull, 0x0ull);
    {   /* 004c9562 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9567u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9567u);
L_004c9567: ;
    s3_instruction(c, 0x004c9567u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c9567 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c9569u, 5u, 0xfffbc4d7e8ull, 0x0ull);
    {   /* 004c9569 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c956eu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x004c956eu);
    s3_instruction(c, 0x004c956eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c956e MOV EDI,EAX */
    s3_instruction(c, 0x004c9570u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9570 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9573u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9573 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9575u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9584; }  /* 004c9575 JNE 0x4c9584 */
    s3_instruction(c, 0x004c9577u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9577 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c957cu, 5u, 0x596863e8ull, 0x0ull);
    {   /* 004c957c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9581u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9581u);
    s3_instruction(c, 0x004c9581u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9581 MOV EAX,dword ptr [EBP + -0x10] */
L_004c9584: ;
    s3_instruction(c, 0x004c9584u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9584 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9586u, 5u, 0xff639fd268ull, 0x0ull);
    {   /* 004c9586 PUSH 0xff639fd2 */
        uint32_t v_ = 0xff639fd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c958bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c958b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c958cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c958c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c958fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004c958f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004c9592u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9592 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9594u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9594 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9596u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9597u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c9597 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c959du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c959du);
    s3_instruction(c, 0x004c959du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c959d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c959fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c95af; }  /* 004c959f JGE 0x4c95af */
    s3_instruction(c, 0x004c95a1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c95a1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95a6u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004c95a6 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c95a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95aau, 5u, 0x596843e8ull, 0x0ull);
    {   /* 004c95aa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c95afu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c95afu);
L_004c95af: ;
    s3_instruction(c, 0x004c95afu, 4u, 0x6c7b83ull, 0x0ull);
    {   /* 004c95af CMP dword ptr [EBX + 0x6c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x6cu);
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
    s3_instruction(c, 0x004c95b3u, 6u, 0x3d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c998c; }  /* 004c95b3 JE 0x4c998c */
    s3_instruction(c, 0x004c95b9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c95b9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c95bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c95bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c95beu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c95cd; }  /* 004c95be JNE 0x4c95cd */
    s3_instruction(c, 0x004c95c0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c95c0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95c5u, 5u, 0x59681ae8ull, 0x0ull);
    {   /* 004c95c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c95cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c95cau);
    s3_instruction(c, 0x004c95cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c95ca MOV EAX,dword ptr [EBP + -0x10] */
L_004c95cd: ;
    s3_instruction(c, 0x004c95cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c95cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c95cfu, 5u, 0xff6dafe768ull, 0x0ull);
    {   /* 004c95cf PUSH 0xff6dafe7 */
        uint32_t v_ = 0xff6dafe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95d4u, 3u, 0xfec683ull, 0x0ull);
    {   /* 004c95d4 ADD ESI,-0x2 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004c95d7u, 1u, 0x56ull, 0x0ull);
    {   /* 004c95d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95d8u, 3u, 0x2578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x2u);  /* 004c95d8 LEA EDX,dword ptr [EDI + 0x2] */
    s3_instruction(c, 0x004c95dbu, 1u, 0x52ull, 0x0ull);
    {   /* 004c95db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95dcu, 2u, 0x16aull, 0x0ull);
    {   /* 004c95dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95deu, 2u, 0x16aull, 0x0ull);
    {   /* 004c95de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c95e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95e1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c95e1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c95e4u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c95e4 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c95eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c95eau);
    s3_instruction(c, 0x004c95eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c95ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c95ecu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c95fc; }  /* 004c95ec JGE 0x4c95fc */
    s3_instruction(c, 0x004c95eeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c95ee PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95f3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c95f3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c95f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c95f7u, 5u, 0x5967f6e8ull, 0x0ull);
    {   /* 004c95f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c95fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c95fcu);
L_004c95fc: ;
    s3_instruction(c, 0x004c95fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c95fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c95ffu, 2u, 0xc985ull, 0x0ull);
    {   /* 004c95ff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9601u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9610; }  /* 004c9601 JNE 0x4c9610 */
    s3_instruction(c, 0x004c9603u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9603 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9608u, 5u, 0x5967d7e8ull, 0x0ull);
    {   /* 004c9608 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c960du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c960du);
    s3_instruction(c, 0x004c960du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c960d MOV ECX,dword ptr [EBP + -0x10] */
L_004c9610: ;
    s3_instruction(c, 0x004c9610u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c9610 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c9613u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004c9613 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004c9615u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c9615 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9617u, 2u, 0xc72bull, 0x0ull);
    {   /* 004c9617 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004c9619u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c961au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004c961a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004c961du, 3u, 0xfbc083ull, 0x0ull);
    {   /* 004c961d ADD EAX,-0x5 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x004c9620u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9621u, 2u, 0x16aull, 0x0ull);
    {   /* 004c9621 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9623u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004c9623 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c9626u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9627u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9627 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9628u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004c9628 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004c962bu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004c962b CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9631u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9631u);
    s3_instruction(c, 0x004c9631u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9633u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9643; }  /* 004c9633 JGE 0x4c9643 */
    s3_instruction(c, 0x004c9635u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c9635 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c963au, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c963a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c963du, 1u, 0x50ull, 0x0ull);
    {   /* 004c963d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c963eu, 5u, 0x5967afe8ull, 0x0ull);
    {   /* 004c963e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9643u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c9643u);
L_004c9643: ;
    s3_instruction(c, 0x004c9643u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004c9643 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9647u, 3u, 0x7c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x7cu));  /* 004c9647 MOV EAX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x004c964au, 4u, 0xe86583ull, 0x0ull);
    {   /* 004c964a AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c964eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c964e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9650u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c9650 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9654u, 7u, 0x2ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004c9654 MOV dword ptr [EBP + -0x14],0x2 */
    s3_instruction(c, 0x004c965bu, 6u, 0x31f840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c9980; }  /* 004c965b JE 0x4c9980 */
    s3_instruction(c, 0x004c9661u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c9661 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c9666u, 2u, 0x6ebull, 0x0ull);
    goto L_004c966e;  /* 004c9666 JMP 0x4c966e */
L_004c9668: ;
    s3_instruction(c, 0x004c9668u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004c9668 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c966bu, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 004c966b MOV EBX,dword ptr [EBP + -0x2c] */
L_004c966e: ;
    s3_instruction(c, 0x004c966eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c966e MOV ECX,EAX */
    s3_instruction(c, 0x004c9670u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004c9670 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004c9673u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c9673 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004c9676u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c9676 NEG ECX */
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
    s3_instruction(c, 0x004c9678u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c9678 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c967au, 2u, 0xc823ull, 0x0ull);
    {   /* 004c967a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c967cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004c967c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004c967fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c967f MOV ECX,EAX */
    s3_instruction(c, 0x004c9681u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c9681 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c9684u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c9684 NEG ECX */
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
    s3_instruction(c, 0x004c9686u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c9686 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c9688u, 2u, 0xc823ull, 0x0ull);
    {   /* 004c9688 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c968au, 3u, 0xe845ffull, 0x0ull);
    {   /* 004c968a INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x004c968du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004c968d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c9690u, 5u, 0x158b68ull, 0x0ull);
    {   /* 004c9690 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9695u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9696u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004c9696 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004c9699u, 5u, 0x2d5167e8ull, 0x0ull);
    {   /* 004c9699 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c969eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c969eu);
    s3_instruction(c, 0x004c969eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c969e MOV ECX,EAX */
    s3_instruction(c, 0x004c96a0u, 5u, 0xfff3cdb0e8ull, 0x0ull);
    {   /* 004c96a0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c96a5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c96a5u);
    s3_instruction(c, 0x004c96a5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c96a5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c96a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c96a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96aau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c96aa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c96aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c96ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96afu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c96af LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c96b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c96b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96b3u, 5u, 0xfff7c493e8ull, 0x0ull);
    {   /* 004c96b3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c96b8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004c96b8u);
    s3_instruction(c, 0x004c96b8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004c96b8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c96bbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c96bb ADD ESP,0xc */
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
    s3_instruction(c, 0x004c96beu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c96be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c96c0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c96c0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c96c4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c96d0; }  /* 004c96c4 JE 0x4c96d0 */
    s3_instruction(c, 0x004c96c6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004c96c6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004c96c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c96c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96cau, 5u, 0xfff5f644e8ull, 0x0ull);
    {   /* 004c96ca CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c96cfu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004c96cfu);
    s3_instruction(c, 0x004c96cfu, 1u, 0x59ull, 0x0ull);
    {   /* 004c96cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004c96d0: ;
    s3_instruction(c, 0x004c96d0u, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 004c96d0 MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x004c96d6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004c96d6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c96d9u, 4u, 0xff01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xffffffffu);  /* 004c96d9 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x004c96ddu, 6u, 0x8c8339ull, 0x0ull);
    {   /* 004c96dd CMP dword ptr [EBX + 0x8c],EAX */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x004c96e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004c96e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96e4u, 6u, 0x14f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9839; }  /* 004c96e4 JNE 0x4c9839 */
    s3_instruction(c, 0x004c96eau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004c96ea LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c96edu, 5u, 0xfff39893e8ull, 0x0ull);
    {   /* 004c96ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c96f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c96f2u);
    s3_instruction(c, 0x004c96f2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c96f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c96f3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004c96f3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c96f6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c96f6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c96fau, 5u, 0xfff39886e8ull, 0x0ull);
    {   /* 004c96fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c96ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c96ffu);
    s3_instruction(c, 0x004c96ffu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c96ff LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c9702u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9703u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9703 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9706u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9707u, 6u, 0x908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x90u);  /* 004c9707 LEA ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x004c970du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c970d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c9711u, 5u, 0xfff5ed8fe8ull, 0x0ull);
    {   /* 004c9711 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9716u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c9716u);
    s3_instruction(c, 0x004c9716u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9717u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c9717 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c971au, 5u, 0xfff5eb07e8ull, 0x0ull);
    {   /* 004c971a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c971fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c971fu);
    s3_instruction(c, 0x004c971fu, 1u, 0x51ull, 0x0ull);
    {   /* 004c971f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9720u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c9720 MOV ECX,ESP */
    s3_instruction(c, 0x004c9722u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004c9722 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004c9725u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9726u, 5u, 0xfff5c3b2e8ull, 0x0ull);
    {   /* 004c9726 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c972bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c972bu);
    s3_instruction(c, 0x004c972bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c972b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c972eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c972e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9731u, 2u, 0x26aull, 0x0ull);
    {   /* 004c9731 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c9733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c9737u, 5u, 0xfff4ae3ae8ull, 0x0ull);
    {   /* 004c9737 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c973cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c973cu);
    s3_instruction(c, 0x004c973cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c973c MOV ECX,EAX */
    s3_instruction(c, 0x004c973eu, 5u, 0xfff5e06ae8ull, 0x0ull);
    {   /* 004c973e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9743u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c9743u);
    s3_instruction(c, 0x004c9743u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9743 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9746u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9747u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c9747 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c974bu, 5u, 0xfff391cde8ull, 0x0ull);
    {   /* 004c974b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9750u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9750u);
    s3_instruction(c, 0x004c9750u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9752u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9753u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c975b; }  /* 004c9753 JGE 0x4c975b */
    s3_instruction(c, 0x004c9755u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9756u, 5u, 0x596689e8ull, 0x0ull);
    {   /* 004c9756 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c975bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c975bu);
L_004c975b: ;
    s3_instruction(c, 0x004c975bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c975b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c975eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c975e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c975fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c975f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9763u, 5u, 0xfff391b5e8ull, 0x0ull);
    {   /* 004c9763 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9768u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9768u);
    s3_instruction(c, 0x004c9768u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9768 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c976au, 1u, 0x59ull, 0x0ull);
    {   /* 004c976a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c976bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9773; }  /* 004c976b JGE 0x4c9773 */
    s3_instruction(c, 0x004c976du, 1u, 0x50ull, 0x0ull);
    {   /* 004c976d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c976eu, 5u, 0x596671e8ull, 0x0ull);
    {   /* 004c976e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9773u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9773u);
L_004c9773: ;
    s3_instruction(c, 0x004c9773u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9773 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9776u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9776 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9778u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9787; }  /* 004c9778 JNE 0x4c9787 */
    s3_instruction(c, 0x004c977au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c977a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c977fu, 5u, 0x596660e8ull, 0x0ull);
    {   /* 004c977f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9784u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9784u);
    s3_instruction(c, 0x004c9784u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9784 MOV EAX,dword ptr [EBP + -0x10] */
L_004c9787: ;
    s3_instruction(c, 0x004c9787u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 004c9787 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004c978au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c978a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c978cu, 5u, 0xff00000068ull, 0x0ull);
    {   /* 004c978c PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9791u, 1u, 0x57ull, 0x0ull);
    {   /* 004c9791 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9792u, 3u, 0xf9c283ull, 0x0ull);
    {   /* 004c9792 ADD EDX,-0x7 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff9u;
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
    s3_instruction(c, 0x004c9795u, 1u, 0x52ull, 0x0ull);
    {   /* 004c9795 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9796u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c9796 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9799u, 3u, 0x55f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x5u);  /* 004c9799 LEA EBX,dword ptr [EDI + 0x5] */
    s3_instruction(c, 0x004c979cu, 1u, 0x53ull, 0x0ull);
    {   /* 004c979c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c979du, 1u, 0x50ull, 0x0ull);
    {   /* 004c979d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c979eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004c979e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004c97a1u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c97a1 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c97a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c97a7u);
    s3_instruction(c, 0x004c97a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c97a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c97a9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c97b9; }  /* 004c97a9 JGE 0x4c97b9 */
    s3_instruction(c, 0x004c97abu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c97ab PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97b0u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004c97b0 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c97b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97b4u, 5u, 0x596639e8ull, 0x0ull);
    {   /* 004c97b4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97b9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c97b9u);
L_004c97b9: ;
    s3_instruction(c, 0x004c97b9u, 1u, 0x56ull, 0x0ull);
    {   /* 004c97b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97bau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004c97ba LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c97bdu, 5u, 0xfff397c3e8ull, 0x0ull);
    {   /* 004c97bd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97c2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c97c2u);
    s3_instruction(c, 0x004c97c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c97c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97c3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004c97c3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c97c6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c97c6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c97cau, 5u, 0xfff397b6e8ull, 0x0ull);
    {   /* 004c97ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c97cfu);
    s3_instruction(c, 0x004c97cfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c97cf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c97d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c97d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97d3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c97d3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c97d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c97d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97d7u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004c97d7 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c97dau, 6u, 0x94888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x94u);  /* 004c97da LEA ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x004c97e0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c97e0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c97e4u, 5u, 0xfff5ecbce8ull, 0x0ull);
    {   /* 004c97e4 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97e9u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c97e9u);
    s3_instruction(c, 0x004c97e9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004c97e9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c97ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004c97ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97edu, 5u, 0xfff5ea34e8ull, 0x0ull);
    {   /* 004c97ed CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97f2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c97f2u);
    s3_instruction(c, 0x004c97f2u, 1u, 0x51ull, 0x0ull);
    {   /* 004c97f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c97f3 MOV ECX,ESP */
    s3_instruction(c, 0x004c97f5u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004c97f5 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004c97f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c97f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c97f9u, 5u, 0xfff5c2dfe8ull, 0x0ull);
    {   /* 004c97f9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c97feu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c97feu);
    s3_instruction(c, 0x004c97feu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c97fe PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9801u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c9801 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9804u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9805u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c9805 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c9809u, 5u, 0xfff4ad68e8ull, 0x0ull);
    {   /* 004c9809 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c980eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c980eu);
    s3_instruction(c, 0x004c980eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c980e MOV ECX,EAX */
    s3_instruction(c, 0x004c9810u, 5u, 0xfff5df98e8ull, 0x0ull);
    {   /* 004c9810 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9815u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c9815u);
    s3_instruction(c, 0x004c9815u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c9815 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c9818u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9819u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c9819 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c981du, 5u, 0xfff390fbe8ull, 0x0ull);
    {   /* 004c981d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9822u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9822u);
    s3_instruction(c, 0x004c9822u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9822 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9824u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9824 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9825u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c982d; }  /* 004c9825 JGE 0x4c982d */
    s3_instruction(c, 0x004c9827u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9828u, 5u, 0x5965b7e8ull, 0x0ull);
    {   /* 004c9828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c982du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c982du);
L_004c982d: ;
    s3_instruction(c, 0x004c982du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c982d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9831u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c9831 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c9834u, 5u, 0x126e9ull, 0x0ull);
    goto L_004c995f;  /* 004c9834 JMP 0x4c995f */
L_004c9839: ;
    s3_instruction(c, 0x004c9839u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004c9839 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c983fu, 5u, 0xfff39741e8ull, 0x0ull);
    {   /* 004c983f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9844u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c9844u);
    s3_instruction(c, 0x004c9844u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9844 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9845u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 004c9845 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c984bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c984b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c984fu, 5u, 0xfff39731e8ull, 0x0ull);
    {   /* 004c984f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9854u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c9854u);
    s3_instruction(c, 0x004c9854u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004c9854 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c985au, 1u, 0x50ull, 0x0ull);
    {   /* 004c985a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c985bu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c985b LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c9861u, 6u, 0x90c381ull, 0x0ull);
    {   /* 004c9861 ADD EBX,0x90 */
        uint32_t a_ = c->r[3], b_ = 0x90u;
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
    s3_instruction(c, 0x004c9867u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9868u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c9868 MOV ECX,EBX */
    s3_instruction(c, 0x004c986au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c986a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c986eu, 5u, 0xfff5ec32e8ull, 0x0ull);
    {   /* 004c986e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9873u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c9873u);
    s3_instruction(c, 0x004c9873u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9874u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c9874 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c9877u, 5u, 0xfff5e9aae8ull, 0x0ull);
    {   /* 004c9877 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c987cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c987cu);
    s3_instruction(c, 0x004c987cu, 1u, 0x51ull, 0x0ull);
    {   /* 004c987c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c987du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c987d MOV ECX,ESP */
    s3_instruction(c, 0x004c987fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004c987f MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004c9882u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9883u, 5u, 0xfff5c255e8ull, 0x0ull);
    {   /* 004c9883 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9888u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c9888u);
    s3_instruction(c, 0x004c9888u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c9888 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c988bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c988b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c988eu, 2u, 0x26aull, 0x0ull);
    {   /* 004c988e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9890u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c9890 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c9894u, 5u, 0xfff4acdde8ull, 0x0ull);
    {   /* 004c9894 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9899u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c9899u);
    s3_instruction(c, 0x004c9899u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9899 MOV ECX,EAX */
    s3_instruction(c, 0x004c989bu, 5u, 0xfff5df0de8ull, 0x0ull);
    {   /* 004c989b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98a0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c98a0u);
    s3_instruction(c, 0x004c98a0u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c98a0 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c98a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c98a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98a7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c98a7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c98abu, 5u, 0xfff3906de8ull, 0x0ull);
    {   /* 004c98ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c98b0u);
    s3_instruction(c, 0x004c98b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c98b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c98b2u, 1u, 0x59ull, 0x0ull);
    {   /* 004c98b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c98b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c98bb; }  /* 004c98b3 JGE 0x4c98bb */
    s3_instruction(c, 0x004c98b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c98b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98b6u, 5u, 0x596529e8ull, 0x0ull);
    {   /* 004c98b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c98bbu);
L_004c98bb: ;
    s3_instruction(c, 0x004c98bbu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004c98bb LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c98c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c98c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98c2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c98c2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c98c6u, 5u, 0xfff39052e8ull, 0x0ull);
    {   /* 004c98c6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98cbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c98cbu);
    s3_instruction(c, 0x004c98cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c98cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c98cdu, 1u, 0x59ull, 0x0ull);
    {   /* 004c98cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c98ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c98d6; }  /* 004c98ce JGE 0x4c98d6 */
    s3_instruction(c, 0x004c98d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c98d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98d1u, 5u, 0x59650ee8ull, 0x0ull);
    {   /* 004c98d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c98d6u);
L_004c98d6: ;
    s3_instruction(c, 0x004c98d6u, 1u, 0x56ull, 0x0ull);
    {   /* 004c98d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98d7u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 004c98d7 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c98ddu, 5u, 0xfff396a3e8ull, 0x0ull);
    {   /* 004c98dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c98e2u);
    s3_instruction(c, 0x004c98e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c98e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98e3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 004c98e3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c98e9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c98e9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c98edu, 5u, 0xfff39693e8ull, 0x0ull);
    {   /* 004c98ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c98f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c98f2u);
    s3_instruction(c, 0x004c98f2u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c98f2 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c98f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c98f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c98f9u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004c98f9 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c98ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004c98ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9900u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c9900 MOV ECX,EBX */
    s3_instruction(c, 0x004c9902u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c9902 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c9906u, 5u, 0xfff5eb9ae8ull, 0x0ull);
    {   /* 004c9906 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c990bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c990bu);
    s3_instruction(c, 0x004c990bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004c990b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c990eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c990e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c990fu, 5u, 0xfff5e912e8ull, 0x0ull);
    {   /* 004c990f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9914u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c9914u);
    s3_instruction(c, 0x004c9914u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9914 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9915u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c9915 MOV ECX,ESP */
    s3_instruction(c, 0x004c9917u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004c9917 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004c991au, 1u, 0x50ull, 0x0ull);
    {   /* 004c991a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c991bu, 5u, 0xfff5c1bde8ull, 0x0ull);
    {   /* 004c991b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9920u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c9920u);
    s3_instruction(c, 0x004c9920u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c9920 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9923u, 3u, 0x5478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5u);  /* 004c9923 LEA EAX,dword ptr [EDI + 0x5] */
    s3_instruction(c, 0x004c9926u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9927u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c9927 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c992au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c992a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c992eu, 5u, 0xfff4ac43e8ull, 0x0ull);
    {   /* 004c992e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9933u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c9933u);
    s3_instruction(c, 0x004c9933u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9933 MOV ECX,EAX */
    s3_instruction(c, 0x004c9935u, 5u, 0xfff5de73e8ull, 0x0ull);
    {   /* 004c9935 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c993au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c993au);
    s3_instruction(c, 0x004c993au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004c993a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c9940u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9941u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c9941 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c9945u, 5u, 0xfff38fd3e8ull, 0x0ull);
    {   /* 004c9945 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c994au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c994au);
    s3_instruction(c, 0x004c994au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c994a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c994cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c994c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c994du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9955; }  /* 004c994d JGE 0x4c9955 */
    s3_instruction(c, 0x004c994fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c994f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9950u, 5u, 0x59648fe8ull, 0x0ull);
    {   /* 004c9950 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9955u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9955u);
L_004c9955: ;
    s3_instruction(c, 0x004c9955u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c9955 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9959u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c9959 LEA EAX,dword ptr [EBP + -0xb8] */
L_004c995f: ;
    s3_instruction(c, 0x004c995fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c995f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9960u, 5u, 0xfff38fb8e8ull, 0x0ull);
    {   /* 004c9960 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9965u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9965u);
    s3_instruction(c, 0x004c9965u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9967u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9967 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9968u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9970; }  /* 004c9968 JGE 0x4c9970 */
    s3_instruction(c, 0x004c996au, 1u, 0x50ull, 0x0ull);
    {   /* 004c996a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c996bu, 5u, 0x596474e8ull, 0x0ull);
    {   /* 004c996b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9970u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9970u);
L_004c9970: ;
    s3_instruction(c, 0x004c9970u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 004c9970 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x004c9973u, 3u, 0xec4501ull, 0x0ull);
    {   /* 004c9973 ADD dword ptr [EBP + -0x14],EAX */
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
    s3_instruction(c, 0x004c9976u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 004c9976 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004c997au, 6u, 0xfffffce8850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9668; }  /* 004c997a JNE 0x4c9668 */
L_004c9980: ;
    s3_instruction(c, 0x004c9980u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c9980 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9984u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c9984 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c9987u, 5u, 0x2bfe9ull, 0x0ull);
    goto L_004c9c4b;  /* 004c9987 JMP 0x4c9c4b */
L_004c998c: ;
    s3_instruction(c, 0x004c998cu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004c998c CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004c9990u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c999c; }  /* 004c9990 JNE 0x4c999c */
    s3_instruction(c, 0x004c9992u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9992 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9997u, 5u, 0x596448e8ull, 0x0ull);
    {   /* 004c9997 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c999cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c999cu);
L_004c999c: ;
    s3_instruction(c, 0x004c999cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004c999c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c999fu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004c999f MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c99a2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004c99a2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004c99a4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c99a4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99a6u, 3u, 0xfec683ull, 0x0ull);
    {   /* 004c99a6 ADD ESI,-0x2 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004c99a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004c99a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99aau, 3u, 0xfec183ull, 0x0ull);
    {   /* 004c99aa ADD ECX,-0x2 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004c99adu, 1u, 0x51ull, 0x0ull);
    {   /* 004c99ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99aeu, 2u, 0x16aull, 0x0ull);
    {   /* 004c99ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99b0u, 2u, 0x16aull, 0x0ull);
    {   /* 004c99b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99b2u, 1u, 0x53ull, 0x0ull);
    {   /* 004c99b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99b3u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 004c99b3 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c99b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c99b9u);
    s3_instruction(c, 0x004c99b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c99b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c99bbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c99c9; }  /* 004c99bb JGE 0x4c99c9 */
    s3_instruction(c, 0x004c99bdu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c99bd PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99c2u, 1u, 0x53ull, 0x0ull);
    {   /* 004c99c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c99c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99c4u, 5u, 0x596429e8ull, 0x0ull);
    {   /* 004c99c4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c99c9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c99c9u);
L_004c99c9: ;
    s3_instruction(c, 0x004c99c9u, 4u, 0xec6583ull, 0x0ull);
    {   /* 004c99c9 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c99cdu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004c99cd MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c99d0u, 3u, 0x7c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x7cu));  /* 004c99d0 MOV EAX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x004c99d3u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004c99d3 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c99d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c99d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c99d9u, 2u, 0x36aull, 0x0ull);
    {   /* 004c99d9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c99dbu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c99db MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c99dfu, 1u, 0x5bull, 0x0ull);
    {   /* 004c99df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c99e0u, 6u, 0x25e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c9c44; }  /* 004c99e0 JE 0x4c9c44 */
    s3_instruction(c, 0x004c99e6u, 4u, 0x63f4c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] + 0x6u);  /* 004c99e6 LEA ECX,dword ptr [EDI + EDI*0x1 + 0x6] */
    s3_instruction(c, 0x004c99eau, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004c99ea MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x004c99edu, 3u, 0x24f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x2u);  /* 004c99ed LEA ECX,dword ptr [EDI + 0x2] */
    s3_instruction(c, 0x004c99f0u, 3u, 0x4c783ull, 0x0ull);
    {   /* 004c99f0 ADD EDI,0x4 */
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
    s3_instruction(c, 0x004c99f3u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 004c99f3 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x004c99f6u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004c99f6 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x004c99f9u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c99f9 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c99feu, 2u, 0x3ebull, 0x0ull);
    goto L_004c9a03;  /* 004c99fe JMP 0x4c9a03 */
L_004c9a00: ;
    s3_instruction(c, 0x004c9a00u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004c9a00 MOV EAX,dword ptr [EBP + -0x2c] */
L_004c9a03: ;
    s3_instruction(c, 0x004c9a03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9a03 MOV ECX,EAX */
    s3_instruction(c, 0x004c9a05u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c9a05 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c9a08u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c9a08 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004c9a0bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c9a0b NEG ECX */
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
    s3_instruction(c, 0x004c9a0du, 2u, 0xc91bull, 0x0ull);
    {   /* 004c9a0d SBB ECX,ECX */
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
    s3_instruction(c, 0x004c9a0fu, 2u, 0xc823ull, 0x0ull);
    {   /* 004c9a0f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9a11u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004c9a11 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004c9a14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9a14 MOV ECX,EAX */
    s3_instruction(c, 0x004c9a16u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c9a16 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c9a19u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c9a19 NEG ECX */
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
    s3_instruction(c, 0x004c9a1bu, 2u, 0xc91bull, 0x0ull);
    {   /* 004c9a1b SBB ECX,ECX */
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
    s3_instruction(c, 0x004c9a1du, 2u, 0xc823ull, 0x0ull);
    {   /* 004c9a1d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9a1fu, 3u, 0xe045ffull, 0x0ull);
    {   /* 004c9a1f INC dword ptr [EBP + -0x20] */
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
    s3_instruction(c, 0x004c9a22u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004c9a22 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004c9a25u, 5u, 0x158b68ull, 0x0ull);
    {   /* 004c9a25 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a2au, 1u, 0x50ull, 0x0ull);
    {   /* 004c9a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a2bu, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004c9a2b MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x004c9a2eu, 5u, 0x2d4dd2e8ull, 0x0ull);
    {   /* 004c9a2e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a33u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c9a33u);
    s3_instruction(c, 0x004c9a33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9a33 MOV ECX,EAX */
    s3_instruction(c, 0x004c9a35u, 5u, 0xfff3ca1be8ull, 0x0ull);
    {   /* 004c9a35 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a3au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c9a3au);
    s3_instruction(c, 0x004c9a3au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c9a3a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9a3cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 004c9a3c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a3fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004c9a3f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004c9a43u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a44u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c9a44 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c9a47u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a48u, 5u, 0xfff7c0fee8ull, 0x0ull);
    {   /* 004c9a48 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a4du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004c9a4du);
    s3_instruction(c, 0x004c9a4du, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c9a4d ADD ESP,0xc */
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
    s3_instruction(c, 0x004c9a50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004c9a50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004c9a53u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c9a53 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c9a57u, 5u, 0xfff3c883e8ull, 0x0ull);
    {   /* 004c9a57 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a5cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c9a5cu);
    s3_instruction(c, 0x004c9a5cu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004c9a5c CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004c9a60u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9a6c; }  /* 004c9a60 JNE 0x4c9a6c */
    s3_instruction(c, 0x004c9a62u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9a62 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a67u, 5u, 0x596378e8ull, 0x0ull);
    {   /* 004c9a67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9a6cu);
L_004c9a6c: ;
    s3_instruction(c, 0x004c9a6cu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9a6c MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9a6fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c9a6f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c9a71u, 5u, 0xff639fd268ull, 0x0ull);
    {   /* 004c9a71 PUSH 0xff639fd2 */
        uint32_t v_ = 0xff639fd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a76u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004c9a76 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a79u, 3u, 0xd075ffull, 0x0ull);
    {   /* 004c9a79 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a7cu, 2u, 0x36aull, 0x0ull);
    {   /* 004c9a7c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a7eu, 1u, 0x53ull, 0x0ull);
    {   /* 004c9a7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a7fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c9a7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a80u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 004c9a80 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9a86u);
    s3_instruction(c, 0x004c9a86u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9a86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9a88u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9a96; }  /* 004c9a88 JGE 0x4c9a96 */
    s3_instruction(c, 0x004c9a8au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c9a8a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a8fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c9a8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a90u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9a91u, 5u, 0x59635ce8ull, 0x0ull);
    {   /* 004c9a91 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9a96u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c9a96u);
L_004c9a96: ;
    s3_instruction(c, 0x004c9a96u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004c9a96 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004c9a9au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9aa6; }  /* 004c9a9a JNE 0x4c9aa6 */
    s3_instruction(c, 0x004c9a9cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9a9c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9aa1u, 5u, 0x59633ee8ull, 0x0ull);
    {   /* 004c9aa1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9aa6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9aa6u);
L_004c9aa6: ;
    s3_instruction(c, 0x004c9aa6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004c9aa6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c9aa9u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9aa9 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9aacu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c9aac MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c9aaeu, 2u, 0xff6aull, 0x0ull);
    {   /* 004c9aae PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ab1u, 2u, 0xc003ull, 0x0ull);
    {   /* 004c9ab1 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x004c9ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ab4u, 2u, 0x46aull, 0x0ull);
    {   /* 004c9ab4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ab6u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 004c9ab6 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x004c9ab9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9abau, 1u, 0x57ull, 0x0ull);
    {   /* 004c9aba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9abbu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c9abb CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ac1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9ac1u);
    s3_instruction(c, 0x004c9ac1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9ac1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9ac3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9ad1; }  /* 004c9ac3 JGE 0x4c9ad1 */
    s3_instruction(c, 0x004c9ac5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c9ac5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9acau, 1u, 0x57ull, 0x0ull);
    {   /* 004c9aca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9acbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9accu, 5u, 0x596321e8ull, 0x0ull);
    {   /* 004c9acc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ad1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c9ad1u);
L_004c9ad1: ;
    s3_instruction(c, 0x004c9ad1u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004c9ad1 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c9ad7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c9ad7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c9adau, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9adbu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c9adb CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c9addu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9addu);
    s3_instruction(c, 0x004c9addu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c9add LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c9ae0u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9ae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ae2u, 5u, 0xfff390a5e8ull, 0x0ull);
    {   /* 004c9ae2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ae7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c9ae7u);
    s3_instruction(c, 0x004c9ae7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9ae7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9ae9u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9ae9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9aeau, 1u, 0x59ull, 0x0ull);
    {   /* 004c9aea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9aebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9af3; }  /* 004c9aeb JGE 0x4c9af3 */
    s3_instruction(c, 0x004c9aedu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9aeeu, 5u, 0x5962f1e8ull, 0x0ull);
    {   /* 004c9aee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9af3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9af3u);
L_004c9af3: ;
    s3_instruction(c, 0x004c9af3u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c9af3 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c9af6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9af7u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004c9af7 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004c9afbu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c9afb CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c9afdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9afdu);
    s3_instruction(c, 0x004c9afdu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c9afd LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c9b00u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b01u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b02u, 5u, 0xfff39085e8ull, 0x0ull);
    {   /* 004c9b02 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b07u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c9b07u);
    s3_instruction(c, 0x004c9b07u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9b07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9b09u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b0au, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9b13; }  /* 004c9b0b JGE 0x4c9b13 */
    s3_instruction(c, 0x004c9b0du, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b0eu, 5u, 0x5962d1e8ull, 0x0ull);
    {   /* 004c9b0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9b13u);
L_004c9b13: ;
    s3_instruction(c, 0x004c9b13u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004c9b13 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c9b16u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c9b16 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c9b19u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b1au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c9b1a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c9b1du, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b1eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004c9b1e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c9b22u, 5u, 0xfff5e97ee8ull, 0x0ull);
    {   /* 004c9b22 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b27u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c9b27u);
    s3_instruction(c, 0x004c9b27u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c9b28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c9b2bu, 5u, 0xfff5e6f6e8ull, 0x0ull);
    {   /* 004c9b2b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b30u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c9b30u);
    s3_instruction(c, 0x004c9b30u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9b30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b31u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c9b31 MOV ECX,ESP */
    s3_instruction(c, 0x004c9b33u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 004c9b33 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x004c9b36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b37u, 5u, 0xfff5bfa1e8ull, 0x0ull);
    {   /* 004c9b37 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b3cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c9b3cu);
    s3_instruction(c, 0x004c9b3cu, 2u, 0x56aull, 0x0ull);
    {   /* 004c9b3c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b3eu, 3u, 0x2438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2u);  /* 004c9b3e LEA EAX,dword ptr [EBX + 0x2] */
    s3_instruction(c, 0x004c9b41u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b42u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c9b42 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9b45u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004c9b45 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c9b49u, 5u, 0xfff4aa28e8ull, 0x0ull);
    {   /* 004c9b49 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b4eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c9b4eu);
    s3_instruction(c, 0x004c9b4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9b4e MOV ECX,EAX */
    s3_instruction(c, 0x004c9b50u, 5u, 0xfff5dc58e8ull, 0x0ull);
    {   /* 004c9b50 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b55u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c9b55u);
    s3_instruction(c, 0x004c9b55u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c9b55 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c9b58u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b59u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004c9b59 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004c9b5du, 5u, 0xfff38dbbe8ull, 0x0ull);
    {   /* 004c9b5d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b62u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9b62u);
    s3_instruction(c, 0x004c9b62u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9b62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9b64u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b65u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9b6d; }  /* 004c9b65 JGE 0x4c9b6d */
    s3_instruction(c, 0x004c9b67u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b68u, 5u, 0x596277e8ull, 0x0ull);
    {   /* 004c9b68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9b6du);
L_004c9b6d: ;
    s3_instruction(c, 0x004c9b6du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c9b6d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c9b70u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b71u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c9b71 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c9b75u, 5u, 0xfff38da3e8ull, 0x0ull);
    {   /* 004c9b75 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b7au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9b7au);
    s3_instruction(c, 0x004c9b7au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9b7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9b7cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b7du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9b85; }  /* 004c9b7d JGE 0x4c9b85 */
    s3_instruction(c, 0x004c9b7fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b80u, 5u, 0x59625fe8ull, 0x0ull);
    {   /* 004c9b80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9b85u);
L_004c9b85: ;
    s3_instruction(c, 0x004c9b85u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9b85 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9b88u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b89u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c9b89 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9b8bu);
    s3_instruction(c, 0x004c9b8bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9b8b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9b8eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c9b8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b90u, 5u, 0xfff38ff7e8ull, 0x0ull);
    {   /* 004c9b90 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9b95u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c9b95u);
    s3_instruction(c, 0x004c9b95u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9b95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9b97u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b98u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9b99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9ba1; }  /* 004c9b99 JGE 0x4c9ba1 */
    s3_instruction(c, 0x004c9b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9b9cu, 5u, 0x596243e8ull, 0x0ull);
    {   /* 004c9b9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ba1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9ba1u);
L_004c9ba1: ;
    s3_instruction(c, 0x004c9ba1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c9ba1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c9ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ba5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004c9ba5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004c9ba9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c9ba9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c9babu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9babu);
    s3_instruction(c, 0x004c9babu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c9bab LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c9baeu, 1u, 0x56ull, 0x0ull);
    {   /* 004c9bae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bafu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bb0u, 5u, 0xfff38fd7e8ull, 0x0ull);
    {   /* 004c9bb0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9bb5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c9bb5u);
    s3_instruction(c, 0x004c9bb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9bb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9bb7u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9bb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9bb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9bc1; }  /* 004c9bb9 JGE 0x4c9bc1 */
    s3_instruction(c, 0x004c9bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bbcu, 5u, 0x596223e8ull, 0x0ull);
    {   /* 004c9bbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9bc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9bc1u);
L_004c9bc1: ;
    s3_instruction(c, 0x004c9bc1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004c9bc1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c9bc4u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9bc4 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bc8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c9bc8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c9bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bccu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004c9bcc MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004c9bd0u, 5u, 0xfff5e8d0e8ull, 0x0ull);
    {   /* 004c9bd0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9bd5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c9bd5u);
    s3_instruction(c, 0x004c9bd5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004c9bd5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c9bd8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9bd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bd9u, 5u, 0xfff5e648e8ull, 0x0ull);
    {   /* 004c9bd9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9bdeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c9bdeu);
    s3_instruction(c, 0x004c9bdeu, 1u, 0x51ull, 0x0ull);
    {   /* 004c9bde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bdfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c9bdf MOV ECX,ESP */
    s3_instruction(c, 0x004c9be1u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 004c9be1 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x004c9be4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9be5u, 5u, 0xfff5bef3e8ull, 0x0ull);
    {   /* 004c9be5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9beau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c9beau);
    s3_instruction(c, 0x004c9beau, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 004c9bea MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c9bedu, 2u, 0x56aull, 0x0ull);
    {   /* 004c9bed PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9befu, 3u, 0x1f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[3]);  /* 004c9bef LEA EAX,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x004c9bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9bf3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c9bf3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9bf6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004c9bf6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004c9bfau, 5u, 0xfff4a977e8ull, 0x0ull);
    {   /* 004c9bfa CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9bffu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c9bffu);
    s3_instruction(c, 0x004c9bffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9bff MOV ECX,EAX */
    s3_instruction(c, 0x004c9c01u, 5u, 0xfff5dba7e8ull, 0x0ull);
    {   /* 004c9c01 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c06u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c9c06u);
    s3_instruction(c, 0x004c9c06u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c9c06 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c9c09u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9c09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9c0au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004c9c0a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004c9c0eu, 5u, 0xfff38d0ae8ull, 0x0ull);
    {   /* 004c9c0e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c13u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9c13u);
    s3_instruction(c, 0x004c9c13u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9c13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9c15u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9c15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9c16u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9c1e; }  /* 004c9c16 JGE 0x4c9c1e */
    s3_instruction(c, 0x004c9c18u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9c19u, 5u, 0x5961c6e8ull, 0x0ull);
    {   /* 004c9c19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9c1eu);
L_004c9c1e: ;
    s3_instruction(c, 0x004c9c1eu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c9c1e LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c9c21u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9c22u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c9c22 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c9c26u, 5u, 0xfff38cf2e8ull, 0x0ull);
    {   /* 004c9c26 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c2bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9c2bu);
    s3_instruction(c, 0x004c9c2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9c2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9c2du, 1u, 0x59ull, 0x0ull);
    {   /* 004c9c2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9c2eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9c36; }  /* 004c9c2e JGE 0x4c9c36 */
    s3_instruction(c, 0x004c9c30u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9c31u, 5u, 0x5961aee8ull, 0x0ull);
    {   /* 004c9c31 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c36u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9c36u);
L_004c9c36: ;
    s3_instruction(c, 0x004c9c36u, 2u, 0xff03ull, 0x0ull);
    {   /* 004c9c36 ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    s3_instruction(c, 0x004c9c38u, 2u, 0xdf03ull, 0x0ull);
    {   /* 004c9c38 ADD EBX,EDI */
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
    s3_instruction(c, 0x004c9c3au, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004c9c3a CMP dword ptr [EBP + -0x2c],0x0 */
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
    s3_instruction(c, 0x004c9c3eu, 6u, 0xfffffdbc850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9a00; }  /* 004c9c3e JNE 0x4c9a00 */
L_004c9c44: ;
    s3_instruction(c, 0x004c9c44u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c9c44 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9c48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c9c48 LEA ECX,dword ptr [EBP + -0x14] */
L_004c9c4b: ;
    s3_instruction(c, 0x004c9c4bu, 5u, 0xfff3c68fe8ull, 0x0ull);
    {   /* 004c9c4b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c50u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c9c50u);
    s3_instruction(c, 0x004c9c50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c9c50 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c9c53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c9c53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9c57u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9c57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9c59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9c61; }  /* 004c9c59 JE 0x4c9c61 */
    s3_instruction(c, 0x004c9c5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9c5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9c5du, 1u, 0x50ull, 0x0ull);
    {   /* 004c9c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9c5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9c5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9c61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9c61u);
L_004c9c61: ;
    s3_instruction(c, 0x004c9c61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c9c61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c9c64u, 1u, 0x5full, 0x0ull);
    {   /* 004c9c64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9c65u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9c65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9c66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c9c66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c9c6du, 1u, 0x5bull, 0x0ull);
    {   /* 004c9c6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c9c6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c9c6e LEAVE */
    s3_instruction(c, 0x004c9c6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9c6f RET 0x4 */
}
void fn_004c9dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9dccu, 5u, 0xa852afb8ull, 0x0ull);
    c->r[0] = 0xa852afu;  /* 004c9dcc MOV EAX,0xa852af */
    s3_instruction(c, 0x004c9dd1u, 5u, 0x596dc2e8ull, 0x0ull);
    {   /* 004c9dd1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9dd6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c9dd6u);
    s3_instruction(c, 0x004c9dd6u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9dd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9dd7u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9dd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9dd8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c9dd8 MOV ESI,ECX */
    s3_instruction(c, 0x004c9ddau, 7u, 0xaf2ba8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2ba8u));  /* 004c9dda MOV dword ptr [ESI + -0x8],0xaf2ba8 */
    s3_instruction(c, 0x004c9de1u, 7u, 0xaf2b5cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2b5cu));  /* 004c9de1 MOV dword ptr [ESI + -0x4],0xaf2b5c */
    s3_instruction(c, 0x004c9de8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004c9de8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004c9debu, 6u, 0xaf2b5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2b58u));  /* 004c9deb MOV dword ptr [ESI],0xaf2b58 */
    s3_instruction(c, 0x004c9df1u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 004c9df1 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x004c9df7u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 004c9df7 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c9dfeu, 5u, 0x2805e8ull, 0x0ull);
    {   /* 004c9dfe CALL 0x4cc608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e03u);
        CALL_FN(004cc608);
    }
    s3_verify_return(c, 0x004c9e03u);
    s3_instruction(c, 0x004c9e03u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 004c9e03 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004c9e09u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c9e09 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c9e0du, 5u, 0x85e8ull, 0x0ull);
    {   /* 004c9e0d CALL 0x4c9e97 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e12u);
        CALL_FN(004c9e97);
    }
    s3_verify_return(c, 0x004c9e12u);
    s3_instruction(c, 0x004c9e12u, 3u, 0x70468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x70u));  /* 004c9e12 MOV EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004c9e15u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9e15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e17u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c9e17 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c9e1bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9e23; }  /* 004c9e1b JE 0x4c9e23 */
    s3_instruction(c, 0x004c9e1du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9e1d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9e1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9e20u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9e20 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9e23u);
L_004c9e23: ;
    s3_instruction(c, 0x004c9e23u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 004c9e23 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004c9e26u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9e26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e28u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c9e28 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c9e2cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9e34; }  /* 004c9e2c JE 0x4c9e34 */
    s3_instruction(c, 0x004c9e2eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9e2e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9e30u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9e31u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9e31 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9e34u);
L_004c9e34: ;
    s3_instruction(c, 0x004c9e34u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 004c9e34 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004c9e37u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9e37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e39u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c9e39 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c9e3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9e45; }  /* 004c9e3d JE 0x4c9e45 */
    s3_instruction(c, 0x004c9e3fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9e3f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9e41u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9e42u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9e42 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9e45u);
L_004c9e45: ;
    s3_instruction(c, 0x004c9e45u, 3u, 0x64468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 004c9e45 MOV EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x004c9e48u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9e48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e4au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c9e4a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c9e4eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9e56; }  /* 004c9e4e JE 0x4c9e56 */
    s3_instruction(c, 0x004c9e50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9e50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9e52u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9e52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9e53u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9e53 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9e56u);
L_004c9e56: ;
    s3_instruction(c, 0x004c9e56u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 004c9e56 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004c9e59u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9e59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e5bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c9e5b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c9e5fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9e67; }  /* 004c9e5f JE 0x4c9e67 */
    s3_instruction(c, 0x004c9e61u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c9e61 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9e63u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9e63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9e64u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c9e64 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e67u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9e67u);
L_004c9e67: ;
    s3_instruction(c, 0x004c9e67u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 004c9e67 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c9e6au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c9e6a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9e6eu, 5u, 0xfffd58efe8ull, 0x0ull);
    {   /* 004c9e6e CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e73u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004c9e73u);
    s3_instruction(c, 0x004c9e73u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c9e73 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e77u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 004c9e77 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004c9e7au, 5u, 0xfff3c460e8ull, 0x0ull);
    {   /* 004c9e7a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e7fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c9e7fu);
    s3_instruction(c, 0x004c9e7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c9e7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9e83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9e83 MOV ECX,ESI */
    s3_instruction(c, 0x004c9e85u, 5u, 0x15d22e8ull, 0x0ull);
    {   /* 004c9e85 CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9e8au);
        CALL_FN(004dfbac);
    }
    s3_verify_return(c, 0x004c9e8au);
    s3_instruction(c, 0x004c9e8au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c9e8a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c9e8du, 1u, 0x5eull, 0x0ull);
    {   /* 004c9e8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9e8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c9e8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c9e95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c9e95 LEAVE */
    s3_instruction(c, 0x004c9e96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c9e96 RET */
}
void fn_004c9e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9e97u, 5u, 0xa852c7b8ull, 0x0ull);
    c->r[0] = 0xa852c7u;  /* 004c9e97 MOV EAX,0xa852c7 */
    s3_instruction(c, 0x004c9e9cu, 5u, 0x596cf7e8ull, 0x0ull);
    {   /* 004c9e9c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ea1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c9ea1u);
    s3_instruction(c, 0x004c9ea1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9ea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ea2u, 3u, 0x14718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x14u);  /* 004c9ea2 LEA ESI,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x004c9ea5u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9ea5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ea7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9ea7 MOV ECX,ESI */
    s3_instruction(c, 0x004c9ea9u, 5u, 0xfff5e864e8ull, 0x0ull);
    {   /* 004c9ea9 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9eaeu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c9eaeu);
    s3_instruction(c, 0x004c9eaeu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004c9eae MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004c9eb0u, 5u, 0xff0c244c83ull, 0x0ull);
    {   /* 004c9eb0 OR dword ptr [ESP + 0xc],0xffffffff */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9eb5u, 2u, 0xf685ull, 0x0ull);
    {   /* 004c9eb5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9eb7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9ebf; }  /* 004c9eb7 JE 0x4c9ebf */
    s3_instruction(c, 0x004c9eb9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c9eb9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c9ebbu, 1u, 0x56ull, 0x0ull);
    {   /* 004c9ebb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ebcu, 3u, 0x850ffull, 0x0ull);
    {   /* 004c9ebc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ebfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9ebfu);
L_004c9ebf: ;
    s3_instruction(c, 0x004c9ebfu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004c9ebf MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004c9ec3u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9ec3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9ec4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c9ec4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c9ecbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c9ecb LEAVE */
    s3_instruction(c, 0x004c9eccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c9ecc RET */
}
void fn_004c9ecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9ecdu, 1u, 0x55ull, 0x0ull);
    {   /* 004c9ecd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9eceu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c9ece MOV EBP,ESP */
    s3_instruction(c, 0x004c9ed0u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9ed0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ed1u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004c9ed1 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9ed4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ed5u, 1u, 0x57ull, 0x0ull);
    {   /* 004c9ed5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c9ed6 MOV ESI,ECX */
    s3_instruction(c, 0x004c9ed8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004c9ed8 MOV EAX,EBX */
    s3_instruction(c, 0x004c9edau, 2u, 0x16aull, 0x0ull);
    {   /* 004c9eda PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9edcu, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 004c9edc SHR EAX,0x4 */
    s3_instruction(c, 0x004c9edfu, 1u, 0x5full, 0x0ull);
    {   /* 004c9edf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9ee0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c9ee0 MOV ECX,EBX */
    s3_instruction(c, 0x004c9ee2u, 2u, 0xc723ull, 0x0ull);
    {   /* 004c9ee2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9ee4u, 2u, 0xcf23ull, 0x0ull);
    {   /* 004c9ee4 AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9ee6u, 6u, 0x80000000c3f7ull, 0x0ull);
    {   /* 004c9ee6 TEST EBX,0x80000000 */
        uint32_t r_ = (c->r[3] & 0x80000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9eecu, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9f29; }  /* 004c9eec JNE 0x4c9f29 */
    s3_instruction(c, 0x004c9eeeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004c9eee MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c9ef1u, 3u, 0x2dfa83ull, 0x0ull);
    {   /* 004c9ef1 CMP EDX,0x2d */
        uint32_t a_ = c->r[2], b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9ef4u, 6u, 0xa6870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004c9fa0; }  /* 004c9ef4 JA 0x4c9fa0 */
    s3_instruction(c, 0x004c9efau, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f72; }  /* 004c9efa JE 0x4c9f72 */
    s3_instruction(c, 0x004c9efcu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004c9efc MOV ECX,EDX */
    s3_instruction(c, 0x004c9efeu, 3u, 0x8e983ull, 0x0ull);
    {   /* 004c9efe SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x004c9f01u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f66; }  /* 004c9f01 JE 0x4c9f66 */
    s3_instruction(c, 0x004c9f03u, 3u, 0x1be983ull, 0x0ull);
    {   /* 004c9f03 SUB ECX,0x1b */
        uint32_t a_ = c->r[1], b_ = 0x1bu;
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
    s3_instruction(c, 0x004c9f06u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f56; }  /* 004c9f06 JE 0x4c9f56 */
    s3_instruction(c, 0x004c9f08u, 1u, 0x49ull, 0x0ull);
    {   /* 004c9f08 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f09u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f4e; }  /* 004c9f09 JE 0x4c9f4e */
    s3_instruction(c, 0x004c9f0bu, 1u, 0x49ull, 0x0ull);
    {   /* 004c9f0b DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f0cu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f42; }  /* 004c9f0c JE 0x4c9f42 */
    s3_instruction(c, 0x004c9f0eu, 1u, 0x49ull, 0x0ull);
    {   /* 004c9f0e DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f0fu, 1u, 0x49ull, 0x0ull);
    {   /* 004c9f0f DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f10u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f3f; }  /* 004c9f10 JE 0x4c9f3f */
    s3_instruction(c, 0x004c9f12u, 1u, 0x49ull, 0x0ull);
    {   /* 004c9f12 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f13u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9f29; }  /* 004c9f13 JNE 0x4c9f29 */
    s3_instruction(c, 0x004c9f15u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 004c9f15 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x004c9f1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9f1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f1du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9f29; }  /* 004c9f1d JE 0x4c9f29 */
    s3_instruction(c, 0x004c9f1fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c9f1f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c9f22u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c9f22 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c9f24u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9f24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f25u, 2u, 0x286aull, 0x0ull);
    {   /* 004c9f25 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f27u, 2u, 0x10ffull, 0x0ull);
    {   /* 004c9f27 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9f29u);
L_004c9f29: ;
    s3_instruction(c, 0x004c9f29u, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 004c9f29 MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c9f2cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c9f2c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c9f2fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c9f2f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c9f32u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9f32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f33u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c9f33 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c9f36: ;
    s3_instruction(c, 0x004c9f36u, 2u, 0x10ffull, 0x0ull);
    {   /* 004c9f36 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9f38u);
L_004c9f38: ;
    s3_instruction(c, 0x004c9f38u, 1u, 0x5full, 0x0ull);
    {   /* 004c9f38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9f39u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9f39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9f3au, 1u, 0x5bull, 0x0ull);
    {   /* 004c9f3a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c9f3bu, 1u, 0x5dull, 0x0ull);
    {   /* 004c9f3b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c9f3cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c9f3c RET 0x8 */
L_004c9f3f: ;
    s3_instruction(c, 0x004c9f3fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c9f3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f40u, 2u, 0x2ebull, 0x0ull);
    goto L_004c9f44;  /* 004c9f40 JMP 0x4c9f44 */
L_004c9f42: ;
    s3_instruction(c, 0x004c9f42u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9f42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c9f44: ;
    s3_instruction(c, 0x004c9f44u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c9f44 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c9f47u, 5u, 0x1821e8ull, 0x0ull);
    {   /* 004c9f47 CALL 0x4cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f4cu);
        CALL_FN(004cb76d);
    }
    s3_verify_return(c, 0x004c9f4cu);
    s3_instruction(c, 0x004c9f4cu, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f29;  /* 004c9f4c JMP 0x4c9f29 */
L_004c9f4e: ;
    s3_instruction(c, 0x004c9f4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9f4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f50u, 2u, 0xd775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9f50 JNE 0x4c9f29 */
    s3_instruction(c, 0x004c9f52u, 2u, 0x26aull, 0x0ull);
    {   /* 004c9f52 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f54u, 2u, 0x6ebull, 0x0ull);
    goto L_004c9f5c;  /* 004c9f54 JMP 0x4c9f5c */
L_004c9f56: ;
    s3_instruction(c, 0x004c9f56u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9f56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f58u, 2u, 0xcf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9f58 JNE 0x4c9f29 */
    s3_instruction(c, 0x004c9f5au, 2u, 0x36aull, 0x0ull);
    {   /* 004c9f5a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c9f5c: ;
    s3_instruction(c, 0x004c9f5cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c9f5c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c9f5fu, 5u, 0x1809e8ull, 0x0ull);
    {   /* 004c9f5f CALL 0x4cb76d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f64u);
        CALL_FN(004cb76d);
    }
    s3_verify_return(c, 0x004c9f64u);
    s3_instruction(c, 0x004c9f64u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f38;  /* 004c9f64 JMP 0x4c9f38 */
L_004c9f66: ;
    s3_instruction(c, 0x004c9f66u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9f66 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c9f68: ;
    s3_instruction(c, 0x004c9f68u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c9f68 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c9f6bu, 5u, 0xbc8e8ull, 0x0ull);
    {   /* 004c9f6b CALL 0x4cab38 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f70u);
        CALL_FN(004cab38);
    }
    s3_verify_return(c, 0x004c9f70u);
    s3_instruction(c, 0x004c9f70u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f38;  /* 004c9f70 JMP 0x4c9f38 */
L_004c9f72: ;
    s3_instruction(c, 0x004c9f72u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c9f72 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9f74u, 2u, 0xb374ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9f74 JE 0x4c9f29 */
    s3_instruction(c, 0x004c9f76u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004c9f76 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004c9f79u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9f79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f7bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9f7b MOV ECX,ESI */
    s3_instruction(c, 0x004c9f7du, 5u, 0xd58e8ull, 0x0ull);
    {   /* 004c9f7d CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f82u);
        CALL_FN(004cacda);
    }
    s3_verify_return(c, 0x004c9f82u);
    s3_instruction(c, 0x004c9f82u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c9f82 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f84u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9f84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f86u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9f86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f87u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c9f87 MOV EAX,ESP */
    s3_instruction(c, 0x004c9f89u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004c9f89 MOV dword ptr [EBP + 0x8],ESP */
L_004c9f8c: ;
    s3_instruction(c, 0x004c9f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c9f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9f8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9f8d MOV ECX,ESI */
    s3_instruction(c, 0x004c9f8fu, 5u, 0xe66e8ull, 0x0ull);
    {   /* 004c9f8f CALL 0x4cadfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f94u);
        CALL_FN(004cadfa);
    }
    s3_verify_return(c, 0x004c9f94u);
    s3_instruction(c, 0x004c9f94u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9f94 MOV ECX,ESI */
    s3_instruction(c, 0x004c9f96u, 5u, 0x903e8ull, 0x0ull);
    {   /* 004c9f96 CALL 0x4ca89e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9f9bu);
        CALL_FN(004ca89e);
    }
    s3_verify_return(c, 0x004c9f9bu);
    s3_instruction(c, 0x004c9f9bu, 5u, 0x91e9ull, 0x0ull);
    goto L_004ca031;  /* 004c9f9b JMP 0x4ca031 */
L_004c9fa0: ;
    s3_instruction(c, 0x004c9fa0u, 3u, 0x2efa83ull, 0x0ull);
    {   /* 004c9fa0 CMP EDX,0x2e */
        uint32_t a_ = c->r[2], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fa3u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca016; }  /* 004c9fa3 JE 0x4ca016 */
    s3_instruction(c, 0x004c9fa5u, 3u, 0x43fa83ull, 0x0ull);
    {   /* 004c9fa5 CMP EDX,0x43 */
        uint32_t a_ = c->r[2], b_ = 0x43u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fa8u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca001; }  /* 004c9fa8 JE 0x4ca001 */
    s3_instruction(c, 0x004c9faau, 3u, 0x56fa83ull, 0x0ull);
    {   /* 004c9faa CMP EDX,0x56 */
        uint32_t a_ = c->r[2], b_ = 0x56u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fadu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9fe1; }  /* 004c9fad JE 0x4c9fe1 */
    s3_instruction(c, 0x004c9fafu, 3u, 0x58fa83ull, 0x0ull);
    {   /* 004c9faf CMP EDX,0x58 */
        uint32_t a_ = c->r[2], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fb2u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9fd7; }  /* 004c9fb2 JE 0x4c9fd7 */
    s3_instruction(c, 0x004c9fb4u, 3u, 0x6ffa83ull, 0x0ull);
    {   /* 004c9fb4 CMP EDX,0x6f */
        uint32_t a_ = c->r[2], b_ = 0x6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fb7u, 6u, 0xffffff6c860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9fb7 JBE 0x4c9f29 */
    s3_instruction(c, 0x004c9fbdu, 3u, 0x7bfa83ull, 0x0ull);
    {   /* 004c9fbd CMP EDX,0x7b */
        uint32_t a_ = c->r[2], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fc0u, 6u, 0xffffff63870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9fc0 JA 0x4c9f29 */
    s3_instruction(c, 0x004c9fc6u, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 004c9fc6 MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x004c9fcbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c9fcb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c9fceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c9fce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c9fd0u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9fd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9fd1u, 1u, 0x52ull, 0x0ull);
    {   /* 004c9fd1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9fd2u, 5u, 0xffffff5fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f36;  /* 004c9fd2 JMP 0x4c9f36 */
L_004c9fd7: ;
    s3_instruction(c, 0x004c9fd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9fd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fd9u, 6u, 0xffffff4a840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9fd9 JE 0x4c9f29 */
    s3_instruction(c, 0x004c9fdfu, 2u, 0x39ebull, 0x0ull);
    goto L_004ca01a;  /* 004c9fdf JMP 0x4ca01a */
L_004c9fe1: ;
    s3_instruction(c, 0x004c9fe1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9fe1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9fe3u, 6u, 0xffffff40840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004c9fe3 JE 0x4c9f29 */
    s3_instruction(c, 0x004c9fe9u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004c9fe9 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004c9fecu, 2u, 0x6aull, 0x0ull);
    {   /* 004c9fec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9feeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9fee MOV ECX,ESI */
    s3_instruction(c, 0x004c9ff0u, 5u, 0xce5e8ull, 0x0ull);
    {   /* 004c9ff0 CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9ff5u);
        CALL_FN(004cacda);
    }
    s3_verify_return(c, 0x004c9ff5u);
    s3_instruction(c, 0x004c9ff5u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c9ff5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ff7u, 2u, 0x6aull, 0x0ull);
    {   /* 004c9ff7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ff9u, 1u, 0x51ull, 0x0ull);
    {   /* 004c9ff9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ffau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c9ffa MOV EAX,ESP */
    s3_instruction(c, 0x004c9ffcu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004c9ffc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004c9fffu, 2u, 0x8bebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f8c;  /* 004c9fff JMP 0x4c9f8c */
L_004ca001: ;
    s3_instruction(c, 0x004ca001u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca001 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca003u, 6u, 0xffffff20840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9f29; }  /* 004ca003 JE 0x4c9f29 */
    s3_instruction(c, 0x004ca009u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004ca009 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ca00cu, 5u, 0xee0e8ull, 0x0ull);
    {   /* 004ca00c CALL 0x4caef1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca011u);
        CALL_FN(004caef1);
    }
    s3_verify_return(c, 0x004ca011u);
    s3_instruction(c, 0x004ca011u, 5u, 0xffffff22e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f38;  /* 004ca011 JMP 0x4c9f38 */
L_004ca016: ;
    s3_instruction(c, 0x004ca016u, 2u, 0xc985ull, 0x0ull);
    {   /* 004ca016 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca018u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca03d; }  /* 004ca018 JE 0x4ca03d */
L_004ca01a: ;
    s3_instruction(c, 0x004ca01au, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004ca01a ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ca01du, 1u, 0x57ull, 0x0ull);
    {   /* 004ca01d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca01eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca01e MOV ECX,ESI */
    s3_instruction(c, 0x004ca020u, 5u, 0xcb5e8ull, 0x0ull);
    {   /* 004ca020 CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca025u);
        CALL_FN(004cacda);
    }
    s3_verify_return(c, 0x004ca025u);
    s3_instruction(c, 0x004ca025u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca025 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca027u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca027 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca028u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca028 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca02au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca02a MOV ECX,ESI */
    s3_instruction(c, 0x004ca02cu, 5u, 0x17f8e8ull, 0x0ull);
    {   /* 004ca02c CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca031u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004ca031u);
L_004ca031: ;
    s3_instruction(c, 0x004ca031u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca031 MOV ECX,ESI */
    s3_instruction(c, 0x004ca033u, 5u, 0x160e8e8ull, 0x0ull);
    {   /* 004ca033 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca038u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004ca038u);
    s3_instruction(c, 0x004ca038u, 5u, 0xfffffefbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f38;  /* 004ca038 JMP 0x4c9f38 */
L_004ca03d: ;
    s3_instruction(c, 0x004ca03du, 1u, 0x57ull, 0x0ull);
    {   /* 004ca03d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca03eu, 5u, 0xffffff25e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9f68;  /* 004ca03e JMP 0x4c9f68 */
}
void fn_004ca043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca043u, 1u, 0x56ull, 0x0ull);
    {   /* 004ca043 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca044u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca044 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca045u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ca045 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca047u, 4u, 0xc247c39ull, 0x0ull);
    {   /* 004ca047 CMP dword ptr [ESP + 0xc],EDI */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004ca04bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca04b MOV ESI,ECX */
    s3_instruction(c, 0x004ca04du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca054; }  /* 004ca04d JE 0x4ca054 */
    s3_instruction(c, 0x004ca04fu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004ca04f MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004ca052u, 2u, 0x3ebull, 0x0ull);
    goto L_004ca057;  /* 004ca052 JMP 0x4ca057 */
L_004ca054: ;
    s3_instruction(c, 0x004ca054u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca054 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca056u, 1u, 0x58ull, 0x0ull);
    {   /* 004ca056 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004ca057: ;
    s3_instruction(c, 0x004ca057u, 2u, 0xc73bull, 0x0ull);
    {   /* 004ca057 CMP EAX,EDI */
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
    s3_instruction(c, 0x004ca059u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca0a6; }  /* 004ca059 JE 0x4ca0a6 */
    s3_instruction(c, 0x004ca05bu, 4u, 0xc247c39ull, 0x0ull);
    {   /* 004ca05b CMP dword ptr [ESP + 0xc],EDI */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004ca05fu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca091; }  /* 004ca05f JE 0x4ca091 */
    s3_instruction(c, 0x004ca061u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 004ca061 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x004ca067u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004ca067 CMP ECX,EDI */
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
    s3_instruction(c, 0x004ca069u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca078; }  /* 004ca069 JE 0x4ca078 */
    s3_instruction(c, 0x004ca06bu, 6u, 0x3134b939ull, 0x0ull);
    {   /* 004ca06b CMP dword ptr [ECX + 0x3134],EDI */
        uint32_t ad_ = (c->r[1] + 0x3134u);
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
    s3_instruction(c, 0x004ca071u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca078; }  /* 004ca071 JE 0x4ca078 */
    s3_instruction(c, 0x004ca073u, 5u, 0x491e67e8ull, 0x0ull);
    {   /* 004ca073 CALL 0x95bedf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca078u);
        recomp_call(c, 0x95bedfu);
    }
    s3_verify_return(c, 0x004ca078u);
L_004ca078: ;
    s3_instruction(c, 0x004ca078u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004ca078 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ca07eu, 5u, 0x51e564e8ull, 0x0ull);
    {   /* 004ca07e CALL 0x9e85e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca083u);
        CALL_FN(009e85e7);
    }
    s3_verify_return(c, 0x004ca083u);
    s3_instruction(c, 0x004ca083u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004ca083 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ca089u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca089 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca08au, 5u, 0x51e564e8ull, 0x0ull);
    {   /* 004ca08a CALL 0x9e85f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca08fu);
        CALL_FN(009e85f3);
    }
    s3_verify_return(c, 0x004ca08fu);
    s3_instruction(c, 0x004ca08fu, 2u, 0xcebull, 0x0ull);
    goto L_004ca09d;  /* 004ca08f JMP 0x4ca09d */
L_004ca091: ;
    s3_instruction(c, 0x004ca091u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ca091 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ca093u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004ca093 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca098u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca098 MOV ECX,ESI */
    s3_instruction(c, 0x004ca09au, 3u, 0x3c50ffull, 0x0ull);
    {   /* 004ca09a CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca09du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca09du);
L_004ca09d: ;
    s3_instruction(c, 0x004ca09du, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004ca09d MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004ca0a0u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca0a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0a1u, 5u, 0x516423e8ull, 0x0ull);
    {   /* 004ca0a1 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca0a6u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004ca0a6u);
L_004ca0a6: ;
    s3_instruction(c, 0x004ca0a6u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca0a6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0a8u, 1u, 0x58ull, 0x0ull);
    {   /* 004ca0a8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ca0a9u, 1u, 0x5full, 0x0ull);
    {   /* 004ca0a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca0aau, 1u, 0x5eull, 0x0ull);
    {   /* 004ca0aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca0abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ca0ab RET 0x4 */
}
void fn_004ca0ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca0aeu, 1u, 0x55ull, 0x0ull);
    {   /* 004ca0ae PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0afu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ca0af MOV EBP,ESP */
    s3_instruction(c, 0x004ca0b1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca0b1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca0b4u, 5u, 0x2012dull, 0x0ull);
    {   /* 004ca0b4 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004ca0b9u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca0e1; }  /* 004ca0b9 JE 0x4ca0e1 */
    s3_instruction(c, 0x004ca0bbu, 1u, 0x48ull, 0x0ull);
    {   /* 004ca0bb DEC EAX */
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
    s3_instruction(c, 0x004ca0bcu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca0d1; }  /* 004ca0bc JE 0x4ca0d1 */
    s3_instruction(c, 0x004ca0beu, 1u, 0x48ull, 0x0ull);
    {   /* 004ca0be DEC EAX */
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
    s3_instruction(c, 0x004ca0bfu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca0ef; }  /* 004ca0bf JNE 0x4ca0ef */
    s3_instruction(c, 0x004ca0c1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ca0c1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0c4u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004ca0c4 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ca0c7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ca0c7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0cau, 5u, 0x1de3e8ull, 0x0ull);
    {   /* 004ca0ca CALL 0x4cbeb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca0cfu);
        CALL_FN(004cbeb2);
    }
    s3_verify_return(c, 0x004ca0cfu);
    s3_instruction(c, 0x004ca0cfu, 2u, 0x1eebull, 0x0ull);
    goto L_004ca0ef;  /* 004ca0cf JMP 0x4ca0ef */
L_004ca0d1: ;
    s3_instruction(c, 0x004ca0d1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ca0d1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0d4u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004ca0d4 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ca0d7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ca0d7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0dau, 5u, 0x1e00e8ull, 0x0ull);
    {   /* 004ca0da CALL 0x4cbedf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca0dfu);
        CALL_FN(004cbedf);
    }
    s3_verify_return(c, 0x004ca0dfu);
    s3_instruction(c, 0x004ca0dfu, 2u, 0xeebull, 0x0ull);
    goto L_004ca0ef;  /* 004ca0df JMP 0x4ca0ef */
L_004ca0e1: ;
    s3_instruction(c, 0x004ca0e1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ca0e1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0e4u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004ca0e4 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ca0e7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004ca0e7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0eau, 5u, 0x1d9ae8ull, 0x0ull);
    {   /* 004ca0ea CALL 0x4cbe89 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca0efu);
        CALL_FN(004cbe89);
    }
    s3_verify_return(c, 0x004ca0efu);
L_004ca0ef: ;
    s3_instruction(c, 0x004ca0efu, 1u, 0x5dull, 0x0ull);
    {   /* 004ca0ef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004ca0f0u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004ca0f0 RET 0x10 */
}
void fn_004ca0f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca0f3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004ca0f3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0f7u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004ca0f7 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004ca0fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 004ca0fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca0feu, 5u, 0x1ddfe8ull, 0x0ull);
    {   /* 004ca0fe CALL 0x4cbee2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca103u);
        CALL_FN(004cbee2);
    }
    s3_verify_return(c, 0x004ca103u);
    s3_instruction(c, 0x004ca103u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca103 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca105u, 1u, 0x58ull, 0x0ull);
    {   /* 004ca105 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ca106u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ca106 RET 0x8 */
}
void fn_004ca109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca109u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004ca109 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca10du, 5u, 0x15d9de8ull, 0x0ull);
    {   /* 004ca10d CALL 0x4dfeaf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca112u);
        CALL_FN(004dfeaf);
    }
    s3_verify_return(c, 0x004ca112u);
    s3_instruction(c, 0x004ca112u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ca112 RET 0x4 */
}
void fn_004ca89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca89eu, 5u, 0xa853a8b8ull, 0x0ull);
    c->r[0] = 0xa853a8u;  /* 004ca89e MOV EAX,0xa853a8 */
    s3_instruction(c, 0x004ca8a3u, 5u, 0x5962f0e8ull, 0x0ull);
    {   /* 004ca8a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca8a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ca8a8u);
    s3_instruction(c, 0x004ca8a8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004ca8a8 SUB ESP,0xc */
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
    s3_instruction(c, 0x004ca8abu, 1u, 0x53ull, 0x0ull);
    {   /* 004ca8ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca8acu, 1u, 0x56ull, 0x0ull);
    {   /* 004ca8ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca8adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca8ad MOV ESI,ECX */
    s3_instruction(c, 0x004ca8afu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ca8af XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8b1u, 6u, 0x889e39ull, 0x0ull);
    {   /* 004ca8b1 CMP dword ptr [ESI + 0x88],EBX */
        uint32_t ad_ = (c->r[6] + 0x88u);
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
    s3_instruction(c, 0x004ca8b7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004ca8b7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004ca8bau, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca8d2; }  /* 004ca8ba JNE 0x4ca8d2 */
    s3_instruction(c, 0x004ca8bcu, 3u, 0x85d39ull, 0x0ull);
    {   /* 004ca8bc CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x004ca8bfu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca8eb; }  /* 004ca8bf JE 0x4ca8eb */
    s3_instruction(c, 0x004ca8c1u, 5u, 0xaf2bcc68ull, 0x0ull);
    {   /* 004ca8c1 PUSH 0xaf2bcc */
        uint32_t v_ = 0xaf2bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca8c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca8c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca8c9u, 5u, 0x1dbde8ull, 0x0ull);
    {   /* 004ca8c9 CALL 0x4cc68b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca8ceu);
        recomp_call(c, 0x4cc68bu);
    }
    s3_verify_return(c, 0x004ca8ceu);
    s3_instruction(c, 0x004ca8ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca8ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8d0u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca8eb; }  /* 004ca8d0 JNE 0x4ca8eb */
L_004ca8d2: ;
    s3_instruction(c, 0x004ca8d2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca8d2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca8d5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ca8d5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca8d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca8dbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca8e7; }  /* 004ca8db JE 0x4ca8e7 */
    s3_instruction(c, 0x004ca8ddu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004ca8dd ADD EAX,-0xc */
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
    s3_instruction(c, 0x004ca8e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca8e1u, 5u, 0xfff5e42de8ull, 0x0ull);
    {   /* 004ca8e1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca8e6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004ca8e6u);
    s3_instruction(c, 0x004ca8e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004ca8e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004ca8e7: ;
    s3_instruction(c, 0x004ca8e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ca8e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8e9u, 2u, 0x3bebull, 0x0ull);
    goto L_004ca926;  /* 004ca8e9 JMP 0x4ca926 */
L_004ca8eb: ;
    s3_instruction(c, 0x004ca8ebu, 6u, 0x909e39ull, 0x0ull);
    {   /* 004ca8eb CMP dword ptr [ESI + 0x90],EBX */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x004ca8f1u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca8f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca8f2u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca936; }  /* 004ca8f2 JE 0x4ca936 */
    s3_instruction(c, 0x004ca8f4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca8f4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca8f7u, 2u, 0x8aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004ca8f7 MOV AL,byte ptr [EAX] */
    s3_instruction(c, 0x004ca8f9u, 2u, 0x303cull, 0x0ull);
    {   /* 004ca8f9 CMP AL,0x30 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8fbu, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004ca901; }  /* 004ca8fb JL 0x4ca901 */
    s3_instruction(c, 0x004ca8fdu, 2u, 0x393cull, 0x0ull);
    {   /* 004ca8fd CMP AL,0x39 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x39u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca8ffu, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004ca936; }  /* 004ca8ff JLE 0x4ca936 */
L_004ca901: ;
    s3_instruction(c, 0x004ca901u, 3u, 0x345e39ull, 0x0ull);
    {   /* 004ca901 CMP dword ptr [ESI + 0x34],EBX */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004ca904u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004ca904 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004ca907u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca915; }  /* 004ca907 JNE 0x4ca915 */
    s3_instruction(c, 0x004ca909u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca909 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca90bu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004ca90b PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca910u, 5u, 0xfff49d02e8ull, 0x0ull);
    {   /* 004ca910 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca915u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004ca915u);
L_004ca915: ;
    s3_instruction(c, 0x004ca915u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ca915 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca917: ;
    s3_instruction(c, 0x004ca917u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ca917 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca91bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca91b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca91eu, 5u, 0xfff3b9bce8ull, 0x0ull);
    {   /* 004ca91e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca923u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004ca923u);
    s3_instruction(c, 0x004ca923u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004ca923 MOV EAX,EDI */
    s3_instruction(c, 0x004ca925u, 1u, 0x5full, 0x0ull);
    {   /* 004ca925 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004ca926: ;
    s3_instruction(c, 0x004ca926u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ca926 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ca929u, 1u, 0x5eull, 0x0ull);
    {   /* 004ca929 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca92au, 1u, 0x5bull, 0x0ull);
    {   /* 004ca92a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca92bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ca92b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ca932u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ca932 LEAVE */
    s3_instruction(c, 0x004ca933u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004ca933 RET 0xc */
L_004ca936: ;
    s3_instruction(c, 0x004ca936u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004ca936 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004ca939u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca939 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca93bu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004ca93b MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004ca93eu, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004ca915; }  /* 004ca93e JL 0x4ca915 */
    s3_instruction(c, 0x004ca940u, 3u, 0x344e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 004ca940 MOV ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004ca943u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004ca943 CMP ECX,EBX */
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
    s3_instruction(c, 0x004ca945u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004ca945 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004ca948u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca94f; }  /* 004ca948 JE 0x4ca94f */
    s3_instruction(c, 0x004ca94au, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004ca94a MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004ca94du, 2u, 0x2ebull, 0x0ull);
    goto L_004ca951;  /* 004ca94d JMP 0x4ca951 */
L_004ca94f: ;
    s3_instruction(c, 0x004ca94fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004ca94f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca951: ;
    s3_instruction(c, 0x004ca951u, 2u, 0xc13bull, 0x0ull);
    {   /* 004ca951 CMP EAX,ECX */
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
    s3_instruction(c, 0x004ca953u, 2u, 0xc07full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004ca915; }  /* 004ca953 JG 0x4ca915 */
    s3_instruction(c, 0x004ca955u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca956u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca957u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ca957 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca95au, 1u, 0x50ull, 0x0ull);
    {   /* 004ca95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca95bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca95b MOV ECX,EDI */
    s3_instruction(c, 0x004ca95du, 5u, 0xfffa8e20e8ull, 0x0ull);
    {   /* 004ca95d CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca962u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004ca962u);
    s3_instruction(c, 0x004ca962u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004ca962 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004ca965u, 3u, 0x4c4603ull, 0x0ull);
    {   /* 004ca965 ADD EAX,dword ptr [ESI + 0x4c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4cu));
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
    s3_instruction(c, 0x004ca968u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca968 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca96au, 1u, 0x50ull, 0x0ull);
    {   /* 004ca96a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca96bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004ca96b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ca96eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca96e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca96fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca96f MOV ECX,EDI */
    s3_instruction(c, 0x004ca971u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ca971 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ca975u, 5u, 0xfffa8e08e8ull, 0x0ull);
    {   /* 004ca975 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca97au);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004ca97au);
    s3_instruction(c, 0x004ca97au, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004ca97a CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x004ca97du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca97d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca981u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca9d5; }  /* 004ca981 JE 0x4ca9d5 */
    s3_instruction(c, 0x004ca983u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca983 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca986u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca986 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca988u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca98d; }  /* 004ca988 JE 0x4ca98d */
    s3_instruction(c, 0x004ca98au, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004ca98a MOV EBX,dword ptr [EAX + -0x4] */
L_004ca98d: ;
    s3_instruction(c, 0x004ca98du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004ca98d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ca990u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca990 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca992u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca999; }  /* 004ca992 JE 0x4ca999 */
    s3_instruction(c, 0x004ca994u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004ca994 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ca997u, 2u, 0x2ebull, 0x0ull);
    goto L_004ca99b;  /* 004ca997 JMP 0x4ca99b */
L_004ca999: ;
    s3_instruction(c, 0x004ca999u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ca999 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca99b: ;
    s3_instruction(c, 0x004ca99bu, 3u, 0x875ffull, 0x0ull);
    {   /* 004ca99b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca99eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca99e MOV ECX,ESI */
    s3_instruction(c, 0x004ca9a0u, 5u, 0xe6ae8ull, 0x0ull);
    {   /* 004ca9a0 CALL 0x4cb80f */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca9a5u);
        CALL_FN(004cb80f);
    }
    s3_verify_return(c, 0x004ca9a5u);
    s3_instruction(c, 0x004ca9a5u, 2u, 0xc703ull, 0x0ull);
    {   /* 004ca9a5 ADD EAX,EDI */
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
    s3_instruction(c, 0x004ca9a7u, 2u, 0xc303ull, 0x0ull);
    {   /* 004ca9a7 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x004ca9a9u, 6u, 0x8c863bull, 0x0ull);
    {   /* 004ca9a9 CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9afu, 6u, 0xd48e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caa89; }  /* 004ca9af JLE 0x4caa89 */
    s3_instruction(c, 0x004ca9b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca9b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca9b8u, 5u, 0xfff49ca6e8ull, 0x0ull);
    {   /* 004ca9b8 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca9bdu);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004ca9bdu);
    s3_instruction(c, 0x004ca9bdu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004ca9bd MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004ca9c3u, 4u, 0x106583ull, 0x0ull);
    {   /* 004ca9c3 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9c7u, 4u, 0xc6583ull, 0x0ull);
    {   /* 004ca9c7 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9cbu, 5u, 0x51dc17e8ull, 0x0ull);
    {   /* 004ca9cb CALL 0x9e85e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca9d0u);
        CALL_FN(009e85e7);
    }
    s3_verify_return(c, 0x004ca9d0u);
    s3_instruction(c, 0x004ca9d0u, 5u, 0xb4e9ull, 0x0ull);
    goto L_004caa89;  /* 004ca9d0 JMP 0x4caa89 */
L_004ca9d5: ;
    s3_instruction(c, 0x004ca9d5u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca9d5 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca9d8u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ca9d8 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9dau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca9e1; }  /* 004ca9da JE 0x4ca9e1 */
    s3_instruction(c, 0x004ca9dcu, 3u, 0xfc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xfffffffcu));  /* 004ca9dc MOV ECX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004ca9dfu, 2u, 0x2ebull, 0x0ull);
    goto L_004ca9e3;  /* 004ca9df JMP 0x4ca9e3 */
L_004ca9e1: ;
    s3_instruction(c, 0x004ca9e1u, 2u, 0xc933ull, 0x0ull);
    {   /* 004ca9e1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca9e3: ;
    s3_instruction(c, 0x004ca9e3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004ca9e3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ca9e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca9e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9e8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca9ef; }  /* 004ca9e8 JE 0x4ca9ef */
    s3_instruction(c, 0x004ca9eau, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 004ca9ea MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ca9edu, 2u, 0x2ebull, 0x0ull);
    goto L_004ca9f1;  /* 004ca9ed JMP 0x4ca9f1 */
L_004ca9ef: ;
    s3_instruction(c, 0x004ca9efu, 2u, 0xd233ull, 0x0ull);
    {   /* 004ca9ef XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca9f1: ;
    s3_instruction(c, 0x004ca9f1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca9f1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca9f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca9f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca9f6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca9fd; }  /* 004ca9f6 JE 0x4ca9fd */
    s3_instruction(c, 0x004ca9f8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004ca9f8 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ca9fbu, 2u, 0x2ebull, 0x0ull);
    goto L_004ca9ff;  /* 004ca9fb JMP 0x4ca9ff */
L_004ca9fd: ;
    s3_instruction(c, 0x004ca9fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ca9fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca9ff: ;
    s3_instruction(c, 0x004ca9ffu, 2u, 0xc103ull, 0x0ull);
    {   /* 004ca9ff ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004caa01u, 2u, 0xc203ull, 0x0ull);
    {   /* 004caa01 ADD EAX,EDX */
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
    s3_instruction(c, 0x004caa03u, 6u, 0x8c863bull, 0x0ull);
    {   /* 004caa03 CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caa09u, 2u, 0x7e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caa89; }  /* 004caa09 JLE 0x4caa89 */
    s3_instruction(c, 0x004caa0bu, 2u, 0xff33ull, 0x0ull);
    {   /* 004caa0b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caa0d: ;
    s3_instruction(c, 0x004caa0du, 2u, 0xdb85ull, 0x0ull);
    {   /* 004caa0d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caa0fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caa19; }  /* 004caa0f JE 0x4caa19 */
    s3_instruction(c, 0x004caa11u, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 004caa11 MOV EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004caa14u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004caa14 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004caa17u, 2u, 0x4ebull, 0x0ull);
    goto L_004caa1d;  /* 004caa17 JMP 0x4caa1d */
L_004caa19: ;
    s3_instruction(c, 0x004caa19u, 4u, 0xe86583ull, 0x0ull);
    {   /* 004caa19 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caa1d: ;
    s3_instruction(c, 0x004caa1du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004caa1d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004caa20u, 2u, 0xc085ull, 0x0ull);
    {   /* 004caa20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caa22u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caa29; }  /* 004caa22 JE 0x4caa29 */
    s3_instruction(c, 0x004caa24u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004caa24 MOV EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caa27u, 2u, 0x2ebull, 0x0ull);
    goto L_004caa2b;  /* 004caa27 JMP 0x4caa2b */
L_004caa29: ;
    s3_instruction(c, 0x004caa29u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004caa29 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caa2b: ;
    s3_instruction(c, 0x004caa2bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004caa2b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caa2eu, 2u, 0xc703ull, 0x0ull);
    {   /* 004caa2e ADD EAX,EDI */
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
    s3_instruction(c, 0x004caa30u, 1u, 0x50ull, 0x0ull);
    {   /* 004caa30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004caa31 MOV ECX,ESI */
    s3_instruction(c, 0x004caa33u, 5u, 0xdd7e8ull, 0x0ull);
    {   /* 004caa33 CALL 0x4cb80f */
        c->r[4] -= 4; wr32(c->r[4], 0x4caa38u);
        CALL_FN(004cb80f);
    }
    s3_verify_return(c, 0x004caa38u);
    s3_instruction(c, 0x004caa38u, 2u, 0xc303ull, 0x0ull);
    {   /* 004caa38 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x004caa3au, 3u, 0xe84503ull, 0x0ull);
    {   /* 004caa3a ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004caa3du, 2u, 0xc703ull, 0x0ull);
    {   /* 004caa3d ADD EAX,EDI */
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
    s3_instruction(c, 0x004caa3fu, 6u, 0x8c863bull, 0x0ull);
    {   /* 004caa3f CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caa45u, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004caa5b; }  /* 004caa45 JG 0x4caa5b */
    s3_instruction(c, 0x004caa47u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004caa47 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caa4au, 2u, 0xc703ull, 0x0ull);
    {   /* 004caa4a ADD EAX,EDI */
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
    s3_instruction(c, 0x004caa4cu, 1u, 0x50ull, 0x0ull);
    {   /* 004caa4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004caa4d MOV ECX,ESI */
    s3_instruction(c, 0x004caa4fu, 5u, 0xdbbe8ull, 0x0ull);
    {   /* 004caa4f CALL 0x4cb80f */
        c->r[4] -= 4; wr32(c->r[4], 0x4caa54u);
        CALL_FN(004cb80f);
    }
    s3_verify_return(c, 0x004caa54u);
    s3_instruction(c, 0x004caa54u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004caa54 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caa57u, 2u, 0xf803ull, 0x0ull);
    {   /* 004caa57 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004caa59u, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004caa0d;  /* 004caa59 JMP 0x4caa0d */
L_004caa5b: ;
    s3_instruction(c, 0x004caa5bu, 1u, 0x57ull, 0x0ull);
    {   /* 004caa5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa5cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004caa5c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caa5fu, 1u, 0x50ull, 0x0ull);
    {   /* 004caa5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004caa60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caa63u, 5u, 0xfffa8d37e8ull, 0x0ull);
    {   /* 004caa63 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4caa68u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004caa68u);
    s3_instruction(c, 0x004caa68u, 1u, 0x50ull, 0x0ull);
    {   /* 004caa68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa69u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004caa69 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caa6cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004caa6c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004caa70u, 5u, 0xfff4d754e8ull, 0x0ull);
    {   /* 004caa70 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caa75u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004caa75u);
    s3_instruction(c, 0x004caa75u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004caa75 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caa78u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004caa78 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004caa7cu, 5u, 0xfff3b85ee8ull, 0x0ull);
    {   /* 004caa7c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4caa81u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004caa81u);
    s3_instruction(c, 0x004caa81u, 3u, 0x107d39ull, 0x0ull);
    {   /* 004caa81 CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x004caa84u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caa89; }  /* 004caa84 JLE 0x4caa89 */
    s3_instruction(c, 0x004caa86u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 004caa86 MOV dword ptr [EBP + 0x10],EDI */
L_004caa89: ;
    s3_instruction(c, 0x004caa89u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004caa89 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caa8cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004caa8c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caa8eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caa95; }  /* 004caa8e JE 0x4caa95 */
    s3_instruction(c, 0x004caa90u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004caa90 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004caa93u, 2u, 0x2ebull, 0x0ull);
    goto L_004caa97;  /* 004caa93 JMP 0x4caa97 */
L_004caa95: ;
    s3_instruction(c, 0x004caa95u, 2u, 0xc033ull, 0x0ull);
    {   /* 004caa95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caa97: ;
    s3_instruction(c, 0x004caa97u, 1u, 0x50ull, 0x0ull);
    {   /* 004caa97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa98u, 1u, 0x51ull, 0x0ull);
    {   /* 004caa98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caa99u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004caa99 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caa9cu, 5u, 0xfff5e28fe8ull, 0x0ull);
    {   /* 004caa9c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caaa1u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004caaa1u);
    s3_instruction(c, 0x004caaa1u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 004caaa1 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004caaa4u, 2u, 0xd285ull, 0x0ull);
    {   /* 004caaa4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caaa6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caaad; }  /* 004caaa6 JE 0x4caaad */
    s3_instruction(c, 0x004caaa8u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 004caaa8 MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x004caaabu, 2u, 0x2ebull, 0x0ull);
    goto L_004caaaf;  /* 004caaab JMP 0x4caaaf */
L_004caaad: ;
    s3_instruction(c, 0x004caaadu, 2u, 0xff33ull, 0x0ull);
    {   /* 004caaad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caaaf: ;
    s3_instruction(c, 0x004caaafu, 1u, 0x57ull, 0x0ull);
    {   /* 004caaaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caab0u, 1u, 0x52ull, 0x0ull);
    {   /* 004caab0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caab1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004caab1 MOV ECX,EAX */
    s3_instruction(c, 0x004caab3u, 5u, 0xfff5e278e8ull, 0x0ull);
    {   /* 004caab3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caab8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004caab8u);
    s3_instruction(c, 0x004caab8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004caab8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caabbu, 1u, 0x50ull, 0x0ull);
    {   /* 004caabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caabcu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004caabc LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004caabfu, 5u, 0xfff4d705e8ull, 0x0ull);
    {   /* 004caabf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caac4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004caac4u);
    s3_instruction(c, 0x004caac4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004caac4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caac7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004caac7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caac9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004caac9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004caacbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caad2; }  /* 004caacb JE 0x4caad2 */
    s3_instruction(c, 0x004caacdu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004caacd MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caad0u, 2u, 0x2ebull, 0x0ull);
    goto L_004caad4;  /* 004caad0 JMP 0x4caad4 */
L_004caad2: ;
    s3_instruction(c, 0x004caad2u, 2u, 0xc033ull, 0x0ull);
    {   /* 004caad2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caad4: ;
    s3_instruction(c, 0x004caad4u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004caad4 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004caad7u, 3u, 0x13c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0]);  /* 004caad7 LEA EDI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x004caadau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004caada MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caaddu, 2u, 0xc33bull, 0x0ull);
    {   /* 004caadd CMP EAX,EBX */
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
    s3_instruction(c, 0x004caadfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caae6; }  /* 004caadf JE 0x4caae6 */
    s3_instruction(c, 0x004caae1u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 004caae1 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caae4u, 2u, 0x2ebull, 0x0ull);
    goto L_004caae8;  /* 004caae4 JMP 0x4caae8 */
L_004caae6: ;
    s3_instruction(c, 0x004caae6u, 2u, 0xd233ull, 0x0ull);
    {   /* 004caae6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caae8: ;
    s3_instruction(c, 0x004caae8u, 2u, 0xfa3bull, 0x0ull);
    {   /* 004caae8 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caaeau, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caaf7; }  /* 004caaea JLE 0x4caaf7 */
    s3_instruction(c, 0x004caaecu, 2u, 0xc33bull, 0x0ull);
    {   /* 004caaec CMP EAX,EBX */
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
    s3_instruction(c, 0x004caaeeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caaf5; }  /* 004caaee JE 0x4caaf5 */
    s3_instruction(c, 0x004caaf0u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004caaf0 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caaf3u, 2u, 0x2ebull, 0x0ull);
    goto L_004caaf7;  /* 004caaf3 JMP 0x4caaf7 */
L_004caaf5: ;
    s3_instruction(c, 0x004caaf5u, 2u, 0xff33ull, 0x0ull);
    {   /* 004caaf5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caaf7: ;
    s3_instruction(c, 0x004caaf7u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004caaf7 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x004caafau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cab05; }  /* 004caafa JE 0x4cab05 */
    s3_instruction(c, 0x004caafcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004caafc MOV EAX,EDI */
    s3_instruction(c, 0x004caafeu, 2u, 0xc12bull, 0x0ull);
    {   /* 004caafe SUB EAX,ECX */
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
    s3_instruction(c, 0x004cab00u, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 004cab00 MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x004cab03u, 2u, 0x6ebull, 0x0ull);
    goto L_004cab0b;  /* 004cab03 JMP 0x4cab0b */
L_004cab05: ;
    s3_instruction(c, 0x004cab05u, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 004cab05 MOV dword ptr [ESI + 0x48],EDI */
    s3_instruction(c, 0x004cab08u, 3u, 0x4c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 004cab08 MOV dword ptr [ESI + 0x4c],EBX */
L_004cab0b: ;
    s3_instruction(c, 0x004cab0bu, 1u, 0x53ull, 0x0ull);
    {   /* 004cab0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab0cu, 2u, 0x16aull, 0x0ull);
    {   /* 004cab0c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab0eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004cab0e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cab11 MOV ECX,ESI */
    s3_instruction(c, 0x004cab13u, 5u, 0xd11e8ull, 0x0ull);
    {   /* 004cab13 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab18u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cab18u);
    s3_instruction(c, 0x004cab18u, 3u, 0x487e2bull, 0x0ull);
    {   /* 004cab18 SUB EDI,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004cab1bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cab1b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cab1eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cab1e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cab22u, 5u, 0xfff3b7b8e8ull, 0x0ull);
    {   /* 004cab22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cab27u);
    s3_instruction(c, 0x004cab27u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cab27 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab2bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cab2b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cab2eu, 5u, 0xfff3b7ace8ull, 0x0ull);
    {   /* 004cab2e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab33u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cab33u);
    s3_instruction(c, 0x004cab33u, 5u, 0xfffffddfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ca917;  /* 004cab33 JMP 0x4ca917 */
}
void fn_004cab38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cab38u, 5u, 0xa853e4b8ull, 0x0ull);
    c->r[0] = 0xa853e4u;  /* 004cab38 MOV EAX,0xa853e4 */
    s3_instruction(c, 0x004cab3du, 5u, 0x596056e8ull, 0x0ull);
    {   /* 004cab3d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab42u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cab42u);
    s3_instruction(c, 0x004cab42u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004cab42 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004cab45u, 1u, 0x53ull, 0x0ull);
    {   /* 004cab45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab46u, 1u, 0x56ull, 0x0ull);
    {   /* 004cab46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cab47 MOV ESI,ECX */
    s3_instruction(c, 0x004cab49u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004cab49 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004cab4cu, 3u, 0xfff883ull, 0x0ull);
    {   /* 004cab4c CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab4fu, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cab77; }  /* 004cab4f JLE 0x4cab77 */
    s3_instruction(c, 0x004cab51u, 3u, 0x48463bull, 0x0ull);
    {   /* 004cab51 CMP EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab54u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cab77; }  /* 004cab54 JE 0x4cab77 */
    s3_instruction(c, 0x004cab56u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cab56 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab58u, 1u, 0x53ull, 0x0ull);
    {   /* 004cab58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab59u, 5u, 0x17ce8ull, 0x0ull);
    {   /* 004cab59 CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab5eu);
        CALL_FN(004cacda);
    }
    s3_verify_return(c, 0x004cab5eu);
    s3_instruction(c, 0x004cab5eu, 1u, 0x53ull, 0x0ull);
    {   /* 004cab5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab5fu, 2u, 0x16aull, 0x0ull);
    {   /* 004cab5f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab61u, 1u, 0x53ull, 0x0ull);
    {   /* 004cab61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cab62 MOV ECX,ESI */
    s3_instruction(c, 0x004cab64u, 5u, 0xcc0e8ull, 0x0ull);
    {   /* 004cab64 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab69u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cab69u);
    s3_instruction(c, 0x004cab69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cab69 MOV ECX,ESI */
    s3_instruction(c, 0x004cab6bu, 5u, 0x155b0e8ull, 0x0ull);
    {   /* 004cab6b CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab70u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cab70u);
    s3_instruction(c, 0x004cab70u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cab70 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab72u, 5u, 0x153e9ull, 0x0ull);
    goto L_004cacca;  /* 004cab72 JMP 0x4cacca */
L_004cab77: ;
    s3_instruction(c, 0x004cab77u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cab77 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cab79u, 3u, 0x85d39ull, 0x0ull);
    {   /* 004cab79 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x004cab7cu, 1u, 0x57ull, 0x0ull);
    {   /* 004cab7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cab7d MOV ECX,ESI */
    s3_instruction(c, 0x004cab7fu, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cac20; }  /* 004cab7f JE 0x4cac20 */
    s3_instruction(c, 0x004cab85u, 5u, 0xc64e8ull, 0x0ull);
    {   /* 004cab85 CALL 0x4cb7ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4cab8au);
        CALL_FN(004cb7ee);
    }
    s3_verify_return(c, 0x004cab8au);
    s3_instruction(c, 0x004cab8au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004cab8a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004cab8du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 004cab8d MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x004cab90u, 3u, 0x4876ffull, 0x0ull);
    {   /* 004cab90 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab93u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004cab93 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cab96u, 1u, 0x53ull, 0x0ull);
    {   /* 004cab96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab97u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004cab97 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cab9au, 1u, 0x50ull, 0x0ull);
    {   /* 004cab9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cab9bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cab9b MOV ECX,EDI */
    s3_instruction(c, 0x004cab9du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004cab9d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004caba0u, 5u, 0xfffa8bdde8ull, 0x0ull);
    {   /* 004caba0 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caba5u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004caba5u);
    s3_instruction(c, 0x004caba5u, 1u, 0x50ull, 0x0ull);
    {   /* 004caba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caba6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004caba6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caba9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004caba9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cabadu, 5u, 0xfff4d617e8ull, 0x0ull);
    {   /* 004cabad CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cabb2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cabb2u);
    s3_instruction(c, 0x004cabb2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cabb2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cabb5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004cabb5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004cabb8u, 5u, 0xfff3b722e8ull, 0x0ull);
    {   /* 004cabb8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cabbdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cabbdu);
    s3_instruction(c, 0x004cabbdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004cabbd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cabc0u, 3u, 0x484603ull, 0x0ull);
    {   /* 004cabc0 ADD EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004cabc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cabc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabc5u, 1u, 0x50ull, 0x0ull);
    {   /* 004cabc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabc6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004cabc6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cabc9u, 1u, 0x50ull, 0x0ull);
    {   /* 004cabc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabcau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cabca MOV ECX,EDI */
    s3_instruction(c, 0x004cabccu, 5u, 0xfffa8bb1e8ull, 0x0ull);
    {   /* 004cabcc CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cabd1u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cabd1u);
    s3_instruction(c, 0x004cabd1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cabd1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cabd3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cabd3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cabd5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cabd5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cabd9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cabe0; }  /* 004cabd9 JE 0x4cabe0 */
    s3_instruction(c, 0x004cabdbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004cabdb MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cabdeu, 2u, 0x2ebull, 0x0ull);
    goto L_004cabe2;  /* 004cabde JMP 0x4cabe2 */
L_004cabe0: ;
    s3_instruction(c, 0x004cabe0u, 2u, 0xc933ull, 0x0ull);
    {   /* 004cabe0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cabe2: ;
    s3_instruction(c, 0x004cabe2u, 1u, 0x51ull, 0x0ull);
    {   /* 004cabe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabe3u, 1u, 0x50ull, 0x0ull);
    {   /* 004cabe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabe4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cabe4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cabe7u, 5u, 0xfff5e144e8ull, 0x0ull);
    {   /* 004cabe7 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cabecu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004cabecu);
    s3_instruction(c, 0x004cabecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004cabec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cabefu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004cabef MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004cabf2u, 5u, 0xfff3b6e8e8ull, 0x0ull);
    {   /* 004cabf2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cabf7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cabf7u);
    s3_instruction(c, 0x004cabf7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004cabf7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cabfau, 1u, 0x50ull, 0x0ull);
    {   /* 004cabfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cabfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cabfb MOV ECX,EDI */
    s3_instruction(c, 0x004cabfdu, 5u, 0xfff4d5c7e8ull, 0x0ull);
    {   /* 004cabfd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac02u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cac02u);
    s3_instruction(c, 0x004cac02u, 1u, 0x53ull, 0x0ull);
    {   /* 004cac02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac03u, 2u, 0x16aull, 0x0ull);
    {   /* 004cac03 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac05u, 1u, 0x53ull, 0x0ull);
    {   /* 004cac05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cac06 MOV ECX,ESI */
    s3_instruction(c, 0x004cac08u, 5u, 0xc1ce8ull, 0x0ull);
    {   /* 004cac08 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac0du);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cac0du);
    s3_instruction(c, 0x004cac0du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cac0d MOV ECX,ESI */
    s3_instruction(c, 0x004cac0fu, 5u, 0x1550ce8ull, 0x0ull);
    {   /* 004cac0f CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac14u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cac14u);
    s3_instruction(c, 0x004cac14u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cac14 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cac18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cac18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cac1bu, 5u, 0xa1e9ull, 0x0ull);
    goto L_004cacc1;  /* 004cac1b JMP 0x4cacc1 */
L_004cac20: ;
    s3_instruction(c, 0x004cac20u, 5u, 0xba3e8ull, 0x0ull);
    {   /* 004cac20 CALL 0x4cb7c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac25u);
        CALL_FN(004cb7c8);
    }
    s3_verify_return(c, 0x004cac25u);
    s3_instruction(c, 0x004cac25u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004cac25 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004cac28u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004cac28 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004cac2bu, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004cac2b MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004cac2eu, 2u, 0xc82bull, 0x0ull);
    {   /* 004cac2e SUB ECX,EAX */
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
    s3_instruction(c, 0x004cac30u, 1u, 0x51ull, 0x0ull);
    {   /* 004cac30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac31u, 1u, 0x53ull, 0x0ull);
    {   /* 004cac31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac32u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004cac32 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cac35u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004cac35 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cac38u, 1u, 0x50ull, 0x0ull);
    {   /* 004cac38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac39u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cac39 MOV ECX,EDI */
    s3_instruction(c, 0x004cac3bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004cac3b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cac42u, 5u, 0xfffa8b3be8ull, 0x0ull);
    {   /* 004cac42 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac47u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cac47u);
    s3_instruction(c, 0x004cac47u, 1u, 0x50ull, 0x0ull);
    {   /* 004cac47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cac48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cac4bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cac4b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cac4fu, 5u, 0xfff4d575e8ull, 0x0ull);
    {   /* 004cac4f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac54u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cac54u);
    s3_instruction(c, 0x004cac54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cac54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cac57u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cac57 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cac5bu, 5u, 0xfff3b67fe8ull, 0x0ull);
    {   /* 004cac5b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac60u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cac60u);
    s3_instruction(c, 0x004cac60u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cac60 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac62u, 3u, 0x4876ffull, 0x0ull);
    {   /* 004cac62 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac65u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cac65 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cac68u, 1u, 0x50ull, 0x0ull);
    {   /* 004cac68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cac69 MOV ECX,EDI */
    s3_instruction(c, 0x004cac6bu, 5u, 0xfffa8b12e8ull, 0x0ull);
    {   /* 004cac6b CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac70u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cac70u);
    s3_instruction(c, 0x004cac70u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cac70 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cac72u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cac72 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cac74u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cac74 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004cac78u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cac7f; }  /* 004cac78 JE 0x4cac7f */
    s3_instruction(c, 0x004cac7au, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004cac7a MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cac7du, 2u, 0x2ebull, 0x0ull);
    goto L_004cac81;  /* 004cac7d JMP 0x4cac81 */
L_004cac7f: ;
    s3_instruction(c, 0x004cac7fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004cac7f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cac81: ;
    s3_instruction(c, 0x004cac81u, 1u, 0x51ull, 0x0ull);
    {   /* 004cac81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac82u, 1u, 0x50ull, 0x0ull);
    {   /* 004cac82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac83u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cac83 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cac86u, 5u, 0xfff5e0a5e8ull, 0x0ull);
    {   /* 004cac86 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac8bu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004cac8bu);
    s3_instruction(c, 0x004cac8bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cac8b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cac8eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cac8e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cac92u, 5u, 0xfff3b648e8ull, 0x0ull);
    {   /* 004cac92 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cac97u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cac97u);
    s3_instruction(c, 0x004cac97u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004cac97 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cac9au, 1u, 0x50ull, 0x0ull);
    {   /* 004cac9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cac9bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cac9b MOV ECX,EDI */
    s3_instruction(c, 0x004cac9du, 5u, 0xfff4d527e8ull, 0x0ull);
    {   /* 004cac9d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caca2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004caca2u);
    s3_instruction(c, 0x004caca2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004caca2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004caca5u, 3u, 0x484629ull, 0x0ull);
    {   /* 004caca5 SUB dword ptr [ESI + 0x48],EAX */
        uint32_t ad_ = (c->r[6] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caca8u, 1u, 0x53ull, 0x0ull);
    {   /* 004caca8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caca9u, 2u, 0x16aull, 0x0ull);
    {   /* 004caca9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cacabu, 1u, 0x53ull, 0x0ull);
    {   /* 004cacab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cacacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cacac MOV ECX,ESI */
    s3_instruction(c, 0x004cacaeu, 5u, 0xb76e8ull, 0x0ull);
    {   /* 004cacae CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cacb3u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cacb3u);
    s3_instruction(c, 0x004cacb3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cacb3 MOV ECX,ESI */
    s3_instruction(c, 0x004cacb5u, 5u, 0x15466e8ull, 0x0ull);
    {   /* 004cacb5 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cacbau);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cacbau);
    s3_instruction(c, 0x004cacbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cacba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cacbeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cacbe LEA ECX,dword ptr [EBP + -0x10] */
L_004cacc1: ;
    s3_instruction(c, 0x004cacc1u, 5u, 0xfff3b619e8ull, 0x0ull);
    {   /* 004cacc1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cacc6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cacc6u);
    s3_instruction(c, 0x004cacc6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004cacc6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cacc9u, 1u, 0x5full, 0x0ull);
    {   /* 004cacc9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004cacca: ;
    s3_instruction(c, 0x004caccau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cacca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004caccdu, 1u, 0x5eull, 0x0ull);
    {   /* 004caccd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cacceu, 1u, 0x5bull, 0x0ull);
    {   /* 004cacce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004caccfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004caccf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cacd6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cacd6 LEAVE */
    s3_instruction(c, 0x004cacd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cacd7 RET 0x4 */
}
void fn_004cacda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cacdau, 5u, 0xa85408b8ull, 0x0ull);
    c->r[0] = 0xa85408u;  /* 004cacda MOV EAX,0xa85408 */
    s3_instruction(c, 0x004cacdfu, 5u, 0x595eb4e8ull, 0x0ull);
    {   /* 004cacdf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cace4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cace4u);
    s3_instruction(c, 0x004cace4u, 1u, 0x51ull, 0x0ull);
    {   /* 004cace4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cace5u, 1u, 0x51ull, 0x0ull);
    {   /* 004cace5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cace6u, 3u, 0x5c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x5cu));  /* 004cace6 MOV EDX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004cace9u, 3u, 0xfffa83ull, 0x0ull);
    {   /* 004cace9 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cacecu, 1u, 0x53ull, 0x0ull);
    {   /* 004cacec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cacedu, 1u, 0x56ull, 0x0ull);
    {   /* 004caced PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caceeu, 3u, 0x5c718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5cu);  /* 004cacee LEA ESI,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004cacf1u, 1u, 0x57ull, 0x0ull);
    {   /* 004cacf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cacf2u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004cacf2 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004cacf5u, 6u, 0xe98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cade4; }  /* 004cacf5 JLE 0x4cade4 */
    s3_instruction(c, 0x004cacfbu, 3u, 0x48513bull, 0x0ull);
    {   /* 004cacfb CMP EDX,dword ptr [ECX + 0x48] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x48u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cacfeu, 3u, 0x48798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x48u);  /* 004cacfe LEA EDI,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cad01u, 6u, 0xdd840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cade4; }  /* 004cad01 JE 0x4cade4 */
    s3_instruction(c, 0x004cad07u, 2u, 0xd285ull, 0x0ull);
    {   /* 004cad07 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad09u, 6u, 0xd58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004cade4; }  /* 004cad09 JL 0x4cade4 */
    s3_instruction(c, 0x004cad0fu, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004cad0f MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004cad12u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cad12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad14u, 3u, 0x34598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x34u);  /* 004cad14 LEA EBX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004cad17u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cad1e; }  /* 004cad17 JE 0x4cad1e */
    s3_instruction(c, 0x004cad19u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cad19 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cad1cu, 2u, 0x2ebull, 0x0ull);
    goto L_004cad20;  /* 004cad1c JMP 0x4cad20 */
L_004cad1e: ;
    s3_instruction(c, 0x004cad1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cad1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cad20: ;
    s3_instruction(c, 0x004cad20u, 2u, 0xd03bull, 0x0ull);
    {   /* 004cad20 CMP EDX,EAX */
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
    s3_instruction(c, 0x004cad22u, 6u, 0xbc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004cade4; }  /* 004cad22 JG 0x4cade4 */
    s3_instruction(c, 0x004cad28u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004cad28 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004cad2au, 2u, 0xd285ull, 0x0ull);
    {   /* 004cad2a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad2cu, 6u, 0xb28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004cade4; }  /* 004cad2c JL 0x4cade4 */
    s3_instruction(c, 0x004cad32u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004cad32 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004cad34u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cad34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad36u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cad3d; }  /* 004cad36 JE 0x4cad3d */
    s3_instruction(c, 0x004cad38u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cad38 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cad3bu, 2u, 0x2ebull, 0x0ull);
    goto L_004cad3f;  /* 004cad3b JMP 0x4cad3f */
L_004cad3d: ;
    s3_instruction(c, 0x004cad3du, 2u, 0xc033ull, 0x0ull);
    {   /* 004cad3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cad3f: ;
    s3_instruction(c, 0x004cad3fu, 2u, 0xd03bull, 0x0ull);
    {   /* 004cad3f CMP EDX,EAX */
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
    s3_instruction(c, 0x004cad41u, 6u, 0x9d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004cade4; }  /* 004cad41 JG 0x4cade4 */
    s3_instruction(c, 0x004cad47u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004cad47 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004cad4bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cad52; }  /* 004cad4b JE 0x4cad52 */
    s3_instruction(c, 0x004cad4du, 5u, 0x19fe8ull, 0x0ull);
    {   /* 004cad4d CALL 0x4caef1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad52u);
        CALL_FN(004caef1);
    }
    s3_verify_return(c, 0x004cad52u);
L_004cad52: ;
    s3_instruction(c, 0x004cad52u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004cad52 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004cad54u, 2u, 0x73bull, 0x0ull);
    {   /* 004cad54 CMP EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad56u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cad61; }  /* 004cad56 JLE 0x4cad61 */
    s3_instruction(c, 0x004cad58u, 1u, 0x57ull, 0x0ull);
    {   /* 004cad58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad59u, 1u, 0x56ull, 0x0ull);
    {   /* 004cad59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad5au, 5u, 0xfff8c5aee8ull, 0x0ull);
    {   /* 004cad5a CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad5fu);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x004cad5fu);
    s3_instruction(c, 0x004cad5fu, 1u, 0x59ull, 0x0ull);
    {   /* 004cad5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cad60u, 1u, 0x59ull, 0x0ull);
    {   /* 004cad60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004cad61: ;
    s3_instruction(c, 0x004cad61u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cad61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad63u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004cad63 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004cad66u, 2u, 0x36ffull, 0x0ull);
    {   /* 004cad66 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad68u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004cad68 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004cad6bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cad6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad6cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004cad6c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cad6fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cad6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad70u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cad70 MOV ECX,EBX */
    s3_instruction(c, 0x004cad72u, 5u, 0xfffa8a0be8ull, 0x0ull);
    {   /* 004cad72 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad77u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cad77u);
    s3_instruction(c, 0x004cad77u, 1u, 0x50ull, 0x0ull);
    {   /* 004cad77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cad78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cad7bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cad7b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cad7fu, 5u, 0xfff4d445e8ull, 0x0ull);
    {   /* 004cad7f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad84u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cad84u);
    s3_instruction(c, 0x004cad84u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cad84 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cad88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cad88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cad8bu, 5u, 0xfff3b54fe8ull, 0x0ull);
    {   /* 004cad8b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad90u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cad90u);
    s3_instruction(c, 0x004cad90u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cad90 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad92u, 2u, 0x37ffull, 0x0ull);
    {   /* 004cad92 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad94u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004cad94 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cad97u, 1u, 0x50ull, 0x0ull);
    {   /* 004cad97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cad98u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cad98 MOV ECX,EBX */
    s3_instruction(c, 0x004cad9au, 5u, 0xfffa89e3e8ull, 0x0ull);
    {   /* 004cad9a CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cad9fu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cad9fu);
    s3_instruction(c, 0x004cad9fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cad9f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cada1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cada1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cada3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cada3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cada7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cadae; }  /* 004cada7 JE 0x4cadae */
    s3_instruction(c, 0x004cada9u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004cada9 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cadacu, 2u, 0x2ebull, 0x0ull);
    goto L_004cadb0;  /* 004cadac JMP 0x4cadb0 */
L_004cadae: ;
    s3_instruction(c, 0x004cadaeu, 2u, 0xc933ull, 0x0ull);
    {   /* 004cadae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cadb0: ;
    s3_instruction(c, 0x004cadb0u, 1u, 0x51ull, 0x0ull);
    {   /* 004cadb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cadb1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cadb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cadb2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cadb2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cadb5u, 5u, 0xfff5df76e8ull, 0x0ull);
    {   /* 004cadb5 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cadbau);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004cadbau);
    s3_instruction(c, 0x004cadbau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cadba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cadbeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cadbe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cadc1u, 5u, 0xfff3b519e8ull, 0x0ull);
    {   /* 004cadc1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cadc6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cadc6u);
    s3_instruction(c, 0x004cadc6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004cadc6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cadc9u, 1u, 0x50ull, 0x0ull);
    {   /* 004cadc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cadcau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cadca MOV ECX,EBX */
    s3_instruction(c, 0x004cadccu, 5u, 0xfff4d3f8e8ull, 0x0ull);
    {   /* 004cadcc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cadd1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cadd1u);
    s3_instruction(c, 0x004cadd1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004cadd1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004cadd3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cadd3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cadd7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cadd7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caddau, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004cadda MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x004caddcu, 5u, 0xfff3b4fee8ull, 0x0ull);
    {   /* 004caddc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cade1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cade1u);
    s3_instruction(c, 0x004cade1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004cade1 MOV ECX,dword ptr [EBP + -0x14] */
L_004cade4: ;
    s3_instruction(c, 0x004cade4u, 3u, 0x48418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 004cade4 MOV EAX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cade7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cade7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cadeau, 1u, 0x5full, 0x0ull);
    {   /* 004cadea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cadebu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004cadeb MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004cadedu, 1u, 0x5eull, 0x0ull);
    {   /* 004caded POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cadeeu, 1u, 0x5bull, 0x0ull);
    {   /* 004cadee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cadefu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cadef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cadf6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cadf6 LEAVE */
    s3_instruction(c, 0x004cadf7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cadf7 RET 0x4 */
}
void fn_004cadfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cadfau, 5u, 0xa85443b8ull, 0x0ull);
    c->r[0] = 0xa85443u;  /* 004cadfa MOV EAX,0xa85443 */
    s3_instruction(c, 0x004cadffu, 5u, 0x595d94e8ull, 0x0ull);
    {   /* 004cadff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cae04u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cae04u);
    s3_instruction(c, 0x004cae04u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004cae04 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004cae07u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 004cae07 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x004cae0du, 1u, 0x53ull, 0x0ull);
    {   /* 004cae0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae0eu, 1u, 0x56ull, 0x0ull);
    {   /* 004cae0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae0fu, 1u, 0x57ull, 0x0ull);
    {   /* 004cae0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae10u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004cae10 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cae13u, 2u, 0xff33ull, 0x0ull);
    {   /* 004cae13 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cae15u, 1u, 0x50ull, 0x0ull);
    {   /* 004cae15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae16u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004cae16 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004cae19u, 5u, 0x52e8dde8ull, 0x0ull);
    {   /* 004cae19 CALL 0x9f96fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4cae1eu);
        CALL_FN(009f96fb);
    }
    s3_verify_return(c, 0x004cae1eu);
    s3_instruction(c, 0x004cae1eu, 2u, 0x16aull, 0x0ull);
    {   /* 004cae1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae20u, 1u, 0x5bull, 0x0ull);
    {   /* 004cae20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cae21u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004cae21 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cae24u, 1u, 0x50ull, 0x0ull);
    {   /* 004cae24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae25u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cae25 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cae28u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004cae28 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004cae2bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004cae2b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004cae2eu, 5u, 0xfff4d396e8ull, 0x0ull);
    {   /* 004cae2e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cae33u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cae33u);
    s3_instruction(c, 0x004cae33u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004cae33 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004cae36u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cae36 MOV byte ptr [EBP + -0x4],0x3 */
L_004cae3a: ;
    s3_instruction(c, 0x004cae3au, 3u, 0xf075ffull, 0x0ull);
    {   /* 004cae3a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae3du, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cae3d CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cae43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cae43u);
    s3_instruction(c, 0x004cae43u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cae43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae45u, 1u, 0x50ull, 0x0ull);
    {   /* 004cae45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae46u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cae46 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cae49u, 5u, 0xfff497c9e8ull, 0x0ull);
    {   /* 004cae49 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cae4eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004cae4eu);
    s3_instruction(c, 0x004cae4eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004cae4e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cae51u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004cae51 CMP ECX,EDI */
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
    s3_instruction(c, 0x004cae53u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cae5a; }  /* 004cae53 JE 0x4cae5a */
    s3_instruction(c, 0x004cae55u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004cae55 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004cae58u, 2u, 0x2ebull, 0x0ull);
    goto L_004cae5c;  /* 004cae58 JMP 0x4cae5c */
L_004cae5a: ;
    s3_instruction(c, 0x004cae5au, 2u, 0xc033ull, 0x0ull);
    {   /* 004cae5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cae5c: ;
    s3_instruction(c, 0x004cae5cu, 2u, 0xc73bull, 0x0ull);
    {   /* 004cae5c CMP EAX,EDI */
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
    s3_instruction(c, 0x004cae5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004cae5e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cae61u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cae8d; }  /* 004cae61 JE 0x4cae8d */
    s3_instruction(c, 0x004cae63u, 2u, 0xc73bull, 0x0ull);
    {   /* 004cae63 CMP EAX,EDI */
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
    s3_instruction(c, 0x004cae65u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cae6c; }  /* 004cae65 JE 0x4cae6c */
    s3_instruction(c, 0x004cae67u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cae67 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cae6au, 2u, 0x2ebull, 0x0ull);
    goto L_004cae6e;  /* 004cae6a JMP 0x4cae6e */
L_004cae6c: ;
    s3_instruction(c, 0x004cae6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cae6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cae6e: ;
    s3_instruction(c, 0x004cae6eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 004cae6e CMP ECX,EDI */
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
    s3_instruction(c, 0x004cae70u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cae77; }  /* 004cae70 JE 0x4cae77 */
    s3_instruction(c, 0x004cae72u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004cae72 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004cae75u, 2u, 0x2ebull, 0x0ull);
    goto L_004cae79;  /* 004cae75 JMP 0x4cae79 */
L_004cae77: ;
    s3_instruction(c, 0x004cae77u, 2u, 0xc933ull, 0x0ull);
    {   /* 004cae77 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cae79: ;
    s3_instruction(c, 0x004cae79u, 2u, 0xc12bull, 0x0ull);
    {   /* 004cae79 SUB EAX,ECX */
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
    s3_instruction(c, 0x004cae7bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cae7b CMP EAX,EBX */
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
    s3_instruction(c, 0x004cae7du, 2u, 0x347full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004caeb3; }  /* 004cae7d JG 0x4caeb3 */
    s3_instruction(c, 0x004cae7fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004cae7f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cae82u, 1u, 0x50ull, 0x0ull);
    {   /* 004cae82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cae83u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cae83 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cae86u, 5u, 0xfff4d33ee8ull, 0x0ull);
    {   /* 004cae86 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cae8bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cae8bu);
    s3_instruction(c, 0x004cae8bu, 2u, 0xadebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004cae3a;  /* 004cae8b JMP 0x4cae3a */
L_004cae8d: ;
    s3_instruction(c, 0x004cae8du, 2u, 0xc73bull, 0x0ull);
    {   /* 004cae8d CMP EAX,EDI */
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
    s3_instruction(c, 0x004cae8fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cae96; }  /* 004cae8f JE 0x4cae96 */
    s3_instruction(c, 0x004cae91u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cae91 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cae94u, 2u, 0x2ebull, 0x0ull);
    goto L_004cae98;  /* 004cae94 JMP 0x4cae98 */
L_004cae96: ;
    s3_instruction(c, 0x004cae96u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cae96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cae98: ;
    s3_instruction(c, 0x004cae98u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cae98 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cae9au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004cae9a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cae9du, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004cae9d MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x004cae9fu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caea6; }  /* 004cae9f JLE 0x4caea6 */
    s3_instruction(c, 0x004caea1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004caea1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004caea4u, 2u, 0x15ebull, 0x0ull);
    goto L_004caebb;  /* 004caea4 JMP 0x4caebb */
L_004caea6: ;
    s3_instruction(c, 0x004caea6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004caea6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caea9u, 1u, 0x50ull, 0x0ull);
    {   /* 004caea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caeaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004caeaa MOV ECX,ESI */
    s3_instruction(c, 0x004caeacu, 5u, 0xfff4d318e8ull, 0x0ull);
    {   /* 004caeac CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caeb1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004caeb1u);
    s3_instruction(c, 0x004caeb1u, 2u, 0x5ebull, 0x0ull);
    goto L_004caeb8;  /* 004caeb1 JMP 0x4caeb8 */
L_004caeb3: ;
    s3_instruction(c, 0x004caeb3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004caeb3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004caeb6u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004caeb6 MOV dword ptr [ESI],EDI */
L_004caeb8: ;
    s3_instruction(c, 0x004caeb8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004caeb8 MOV dword ptr [EBP + -0x1c],EBX */
L_004caebb: ;
    s3_instruction(c, 0x004caebbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004caebb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004caebeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004caebe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004caec2u, 5u, 0xfff3b418e8ull, 0x0ull);
    {   /* 004caec2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4caec7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004caec7u);
    s3_instruction(c, 0x004caec7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004caec7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caecau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004caeca MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004caecdu, 5u, 0xfff3b40de8ull, 0x0ull);
    {   /* 004caecd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4caed2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004caed2u);
    s3_instruction(c, 0x004caed2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004caed2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caed6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004caed6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caed9u, 5u, 0xfff3b401e8ull, 0x0ull);
    {   /* 004caed9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4caedeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004caedeu);
    s3_instruction(c, 0x004caedeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004caede MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004caee1u, 1u, 0x5full, 0x0ull);
    {   /* 004caee1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004caee2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004caee2 MOV EAX,ESI */
    s3_instruction(c, 0x004caee4u, 1u, 0x5eull, 0x0ull);
    {   /* 004caee4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004caee5u, 1u, 0x5bull, 0x0ull);
    {   /* 004caee5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004caee6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004caee6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004caeedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004caeed LEAVE */
    s3_instruction(c, 0x004caeeeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004caeee RET 0x4 */
}
void fn_004caef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004caef1u, 5u, 0xa85458b8ull, 0x0ull);
    c->r[0] = 0xa85458u;  /* 004caef1 MOV EAX,0xa85458 */
    s3_instruction(c, 0x004caef6u, 5u, 0x595c9de8ull, 0x0ull);
    {   /* 004caef6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caefbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004caefbu);
    s3_instruction(c, 0x004caefbu, 3u, 0xcec83ull, 0x0ull);
    {   /* 004caefb SUB ESP,0xc */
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
    s3_instruction(c, 0x004caefeu, 3u, 0x5c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x5cu));  /* 004caefe MOV EDX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004caf01u, 3u, 0xfffa83ull, 0x0ull);
    {   /* 004caf01 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf04u, 1u, 0x56ull, 0x0ull);
    {   /* 004caf04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf05u, 1u, 0x57ull, 0x0ull);
    {   /* 004caf05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf06u, 2u, 0x7d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caf85; }  /* 004caf06 JLE 0x4caf85 */
    s3_instruction(c, 0x004caf08u, 3u, 0x48798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x48u));  /* 004caf08 MOV EDI,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004caf0bu, 2u, 0xd73bull, 0x0ull);
    {   /* 004caf0b CMP EDX,EDI */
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
    s3_instruction(c, 0x004caf0du, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caf85; }  /* 004caf0d JE 0x4caf85 */
    s3_instruction(c, 0x004caf0fu, 2u, 0xd285ull, 0x0ull);
    {   /* 004caf0f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf11u, 2u, 0x727cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004caf85; }  /* 004caf11 JL 0x4caf85 */
    s3_instruction(c, 0x004caf13u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004caf13 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004caf16u, 2u, 0xc085ull, 0x0ull);
    {   /* 004caf16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf18u, 3u, 0x34718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x34u);  /* 004caf18 LEA ESI,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004caf1bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caf22; }  /* 004caf1b JE 0x4caf22 */
    s3_instruction(c, 0x004caf1du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004caf1d MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caf20u, 2u, 0x2ebull, 0x0ull);
    goto L_004caf24;  /* 004caf20 JMP 0x4caf24 */
L_004caf22: ;
    s3_instruction(c, 0x004caf22u, 2u, 0xc033ull, 0x0ull);
    {   /* 004caf22 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caf24: ;
    s3_instruction(c, 0x004caf24u, 2u, 0xd03bull, 0x0ull);
    {   /* 004caf24 CMP EDX,EAX */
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
    s3_instruction(c, 0x004caf26u, 2u, 0x5d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004caf85; }  /* 004caf26 JG 0x4caf85 */
    s3_instruction(c, 0x004caf28u, 2u, 0xff85ull, 0x0ull);
    {   /* 004caf28 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf2au, 2u, 0x597cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004caf85; }  /* 004caf2a JL 0x4caf85 */
    s3_instruction(c, 0x004caf2cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004caf2c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004caf2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004caf2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf30u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004caf37; }  /* 004caf30 JE 0x4caf37 */
    s3_instruction(c, 0x004caf32u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004caf32 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004caf35u, 2u, 0x2ebull, 0x0ull);
    goto L_004caf39;  /* 004caf35 JMP 0x4caf39 */
L_004caf37: ;
    s3_instruction(c, 0x004caf37u, 2u, 0xc033ull, 0x0ull);
    {   /* 004caf37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004caf39: ;
    s3_instruction(c, 0x004caf39u, 2u, 0xf83bull, 0x0ull);
    {   /* 004caf39 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf3bu, 2u, 0x487full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004caf85; }  /* 004caf3b JG 0x4caf85 */
    s3_instruction(c, 0x004caf3du, 2u, 0xd73bull, 0x0ull);
    {   /* 004caf3d CMP EDX,EDI */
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
    s3_instruction(c, 0x004caf3fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004caf3f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004caf42u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004caf42 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004caf45u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004caf56; }  /* 004caf45 JLE 0x4caf56 */
    s3_instruction(c, 0x004caf47u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004caf47 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004caf4au, 1u, 0x50ull, 0x0ull);
    {   /* 004caf4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf4bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004caf4b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004caf4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004caf4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf4fu, 5u, 0xfff8c3b9e8ull, 0x0ull);
    {   /* 004caf4f CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x4caf54u);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x004caf54u);
    s3_instruction(c, 0x004caf54u, 1u, 0x59ull, 0x0ull);
    {   /* 004caf54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004caf55u, 1u, 0x59ull, 0x0ull);
    {   /* 004caf55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004caf56: ;
    s3_instruction(c, 0x004caf56u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004caf56 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf59u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004caf59 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caf5cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004caf5c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004caf5f MOV ECX,ESI */
    s3_instruction(c, 0x004caf61u, 1u, 0x50ull, 0x0ull);
    {   /* 004caf61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf62u, 5u, 0xfffa881be8ull, 0x0ull);
    {   /* 004caf62 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caf67u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004caf67u);
    s3_instruction(c, 0x004caf67u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004caf67 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004caf6au, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 004caf6a MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x004caf70u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004caf70 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf74u, 5u, 0x52e701e8ull, 0x0ull);
    {   /* 004caf74 CALL 0x9f967a */
        c->r[4] -= 4; wr32(c->r[4], 0x4caf79u);
        CALL_FN(009f967a);
    }
    s3_verify_return(c, 0x004caf79u);
    s3_instruction(c, 0x004caf79u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004caf79 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004caf7du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004caf7d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004caf80u, 5u, 0xfff3b35ae8ull, 0x0ull);
    {   /* 004caf80 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4caf85u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004caf85u);
L_004caf85: ;
    s3_instruction(c, 0x004caf85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004caf85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004caf88u, 1u, 0x5full, 0x0ull);
    {   /* 004caf88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004caf89u, 1u, 0x5eull, 0x0ull);
    {   /* 004caf89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004caf8au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004caf8a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004caf91u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004caf91 LEAVE */
    s3_instruction(c, 0x004caf92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004caf92 RET */
}
void fn_004cb6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb6a8u, 1u, 0x55ull, 0x0ull);
    {   /* 004cb6a8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6a9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cb6a9 MOV EBP,ESP */
    s3_instruction(c, 0x004cb6abu, 1u, 0x51ull, 0x0ull);
    {   /* 004cb6ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6acu, 1u, 0x56ull, 0x0ull);
    {   /* 004cb6ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cb6ad MOV ESI,ECX */
    s3_instruction(c, 0x004cb6afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004cb6af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004cb6b1u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 004cb6b1 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004cb6b4u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb6b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6b5u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb6b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6b6u, 3u, 0x1050ffull, 0x0ull);
    {   /* 004cb6b6 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb6b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb6b9u);
    s3_instruction(c, 0x004cb6b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb6b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6bbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb6c9; }  /* 004cb6bb JGE 0x4cb6c9 */
    s3_instruction(c, 0x004cb6bdu, 5u, 0xbd83c068ull, 0x0ull);
    {   /* 004cb6bd PUSH 0xbd83c0 */
        uint32_t v_ = 0xbd83c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb6c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb6c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6c4u, 5u, 0x594729e8ull, 0x0ull);
    {   /* 004cb6c4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb6c9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004cb6c9u);
L_004cb6c9: ;
    s3_instruction(c, 0x004cb6c9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004cb6c9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004cb6ccu, 1u, 0x5eull, 0x0ull);
    {   /* 004cb6cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb6cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cb6cd LEAVE */
    s3_instruction(c, 0x004cb6ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cb6ce RET */
}
void fn_004cb76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb76du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004cb76d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004cb771u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb772u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb772 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb773u, 2u, 0xff33ull, 0x0ull);
    {   /* 004cb773 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb775u, 2u, 0xc72bull, 0x0ull);
    {   /* 004cb775 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004cb777u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cb777 MOV ESI,ECX */
    s3_instruction(c, 0x004cb779u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb7a8; }  /* 004cb779 JE 0x4cb7a8 */
    s3_instruction(c, 0x004cb77bu, 1u, 0x48ull, 0x0ull);
    {   /* 004cb77b DEC EAX */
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
    s3_instruction(c, 0x004cb77cu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb79c; }  /* 004cb77c JE 0x4cb79c */
    s3_instruction(c, 0x004cb77eu, 1u, 0x48ull, 0x0ull);
    {   /* 004cb77e DEC EAX */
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
    s3_instruction(c, 0x004cb77fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb797; }  /* 004cb77f JE 0x4cb797 */
    s3_instruction(c, 0x004cb781u, 1u, 0x48ull, 0x0ull);
    {   /* 004cb781 DEC EAX */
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
    s3_instruction(c, 0x004cb782u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb7bc; }  /* 004cb782 JNE 0x4cb7bc */
    s3_instruction(c, 0x004cb784u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004cb784 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cb787u, 2u, 0xc73bull, 0x0ull);
    {   /* 004cb787 CMP EAX,EDI */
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
    s3_instruction(c, 0x004cb789u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb790; }  /* 004cb789 JE 0x4cb790 */
    s3_instruction(c, 0x004cb78bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cb78b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cb78eu, 2u, 0x2ebull, 0x0ull);
    goto L_004cb792;  /* 004cb78e JMP 0x4cb792 */
L_004cb790: ;
    s3_instruction(c, 0x004cb790u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cb790 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cb792: ;
    s3_instruction(c, 0x004cb792u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004cb792 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004cb795u, 2u, 0x1bebull, 0x0ull);
    goto L_004cb7b2;  /* 004cb795 JMP 0x4cb7b2 */
L_004cb797: ;
    s3_instruction(c, 0x004cb797u, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 004cb797 MOV dword ptr [ESI + 0x48],EDI */
    s3_instruction(c, 0x004cb79au, 2u, 0x16ebull, 0x0ull);
    goto L_004cb7b2;  /* 004cb79a JMP 0x4cb7b2 */
L_004cb79c: ;
    s3_instruction(c, 0x004cb79cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cb79c MOV ECX,ESI */
    s3_instruction(c, 0x004cb79eu, 5u, 0x4be8ull, 0x0ull);
    {   /* 004cb79e CALL 0x4cb7ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb7a3u);
        CALL_FN(004cb7ee);
    }
    s3_verify_return(c, 0x004cb7a3u);
    s3_instruction(c, 0x004cb7a3u, 3u, 0x484601ull, 0x0ull);
    {   /* 004cb7a3 ADD dword ptr [ESI + 0x48],EAX */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004cb7a6u, 2u, 0xaebull, 0x0ull);
    goto L_004cb7b2;  /* 004cb7a6 JMP 0x4cb7b2 */
L_004cb7a8: ;
    s3_instruction(c, 0x004cb7a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cb7a8 MOV ECX,ESI */
    s3_instruction(c, 0x004cb7aau, 5u, 0x19e8ull, 0x0ull);
    {   /* 004cb7aa CALL 0x4cb7c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb7afu);
        CALL_FN(004cb7c8);
    }
    s3_verify_return(c, 0x004cb7afu);
    s3_instruction(c, 0x004cb7afu, 3u, 0x484629ull, 0x0ull);
    {   /* 004cb7af SUB dword ptr [ESI + 0x48],EAX */
        uint32_t ad_ = (c->r[6] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cb7b2: ;
    s3_instruction(c, 0x004cb7b2u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb7b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7b3u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb7b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7b4u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb7b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cb7b5 MOV ECX,ESI */
    s3_instruction(c, 0x004cb7b7u, 5u, 0x6de8ull, 0x0ull);
    {   /* 004cb7b7 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb7bcu);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cb7bcu);
L_004cb7bc: ;
    s3_instruction(c, 0x004cb7bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cb7bc MOV ECX,ESI */
    s3_instruction(c, 0x004cb7beu, 5u, 0x1495de8ull, 0x0ull);
    {   /* 004cb7be CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb7c3u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cb7c3u);
    s3_instruction(c, 0x004cb7c3u, 1u, 0x5full, 0x0ull);
    {   /* 004cb7c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cb7c4u, 1u, 0x5eull, 0x0ull);
    {   /* 004cb7c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb7c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cb7c5 RET 0x4 */
}
void fn_004cb7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb7c8u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004cb7c8 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004cb7cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb7cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb7cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb7d4; }  /* 004cb7cd JE 0x4cb7d4 */
    s3_instruction(c, 0x004cb7cfu, 3u, 0x3880ull, 0x0ull);
    {   /* 004cb7cf CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004cb7d2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb7d7; }  /* 004cb7d2 JNE 0x4cb7d7 */
L_004cb7d4: ;
    s3_instruction(c, 0x004cb7d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cb7d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb7d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cb7d6 RET */
L_004cb7d7: ;
    s3_instruction(c, 0x004cb7d7u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004cb7d7 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004cb7dau, 1u, 0x56ull, 0x0ull);
    {   /* 004cb7da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7dbu, 3u, 0x48718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x48u));  /* 004cb7db MOV ESI,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cb7deu, 2u, 0xf003ull, 0x0ull);
    {   /* 004cb7de ADD ESI,EAX */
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
    s3_instruction(c, 0x004cb7e0u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb7e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7e2u, 6u, 0xbf048815ffull, 0x0ull);
    {   /* 004cb7e2 CALL dword ptr [0xbf0488] */
        uint32_t t_ = rd32(0xbf0488u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb7e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb7e8u);
    s3_instruction(c, 0x004cb7e8u, 2u, 0xf02bull, 0x0ull);
    {   /* 004cb7e8 SUB ESI,EAX */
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
    s3_instruction(c, 0x004cb7eau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cb7ea MOV EAX,ESI */
    s3_instruction(c, 0x004cb7ecu, 1u, 0x5eull, 0x0ull);
    {   /* 004cb7ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb7edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cb7ed RET */
}
void fn_004cb7ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb7eeu, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004cb7ee MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004cb7f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb7f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb7f3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb7fa; }  /* 004cb7f3 JE 0x4cb7fa */
    s3_instruction(c, 0x004cb7f5u, 3u, 0x3880ull, 0x0ull);
    {   /* 004cb7f5 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004cb7f8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb7fd; }  /* 004cb7f8 JNE 0x4cb7fd */
L_004cb7fa: ;
    s3_instruction(c, 0x004cb7fau, 2u, 0xc033ull, 0x0ull);
    {   /* 004cb7fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb7fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cb7fc RET */
L_004cb7fd: ;
    s3_instruction(c, 0x004cb7fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004cb7fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb7feu, 3u, 0x48718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x48u));  /* 004cb7fe MOV ESI,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cb801u, 3u, 0x347103ull, 0x0ull);
    {   /* 004cb801 ADD ESI,dword ptr [ECX + 0x34] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x34u));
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
    s3_instruction(c, 0x004cb804u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb805u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cb805 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb80bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb80bu);
    s3_instruction(c, 0x004cb80bu, 2u, 0xc62bull, 0x0ull);
    {   /* 004cb80b SUB EAX,ESI */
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
    s3_instruction(c, 0x004cb80du, 1u, 0x5eull, 0x0ull);
    {   /* 004cb80d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb80eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cb80e RET */
}
void fn_004cb80f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb80fu, 1u, 0x56ull, 0x0ull);
    {   /* 004cb80f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb810u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 004cb810 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004cb814u, 2u, 0xf685ull, 0x0ull);
    {   /* 004cb814 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb816u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb81c; }  /* 004cb816 JNE 0x4cb81c */
    s3_instruction(c, 0x004cb818u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cb818 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb81au, 2u, 0x9ebull, 0x0ull);
    goto L_004cb825;  /* 004cb81a JMP 0x4cb825 */
L_004cb81c: ;
    s3_instruction(c, 0x004cb81cu, 1u, 0x56ull, 0x0ull);
    {   /* 004cb81c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb81du, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cb81d CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb823u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb823u);
    s3_instruction(c, 0x004cb823u, 2u, 0xc62bull, 0x0ull);
    {   /* 004cb823 SUB EAX,ESI */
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
L_004cb825: ;
    s3_instruction(c, 0x004cb825u, 1u, 0x5eull, 0x0ull);
    {   /* 004cb825 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb826u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cb826 RET 0x4 */
}
void fn_004cbc9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbc9eu, 5u, 0xa85674b8ull, 0x0ull);
    c->r[0] = 0xa85674u;  /* 004cbc9e MOV EAX,0xa85674 */
    s3_instruction(c, 0x004cbca3u, 5u, 0x594ef0e8ull, 0x0ull);
    {   /* 004cbca3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbca8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cbca8u);
    s3_instruction(c, 0x004cbca8u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 004cbca8 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x004cbcabu, 1u, 0x53ull, 0x0ull);
    {   /* 004cbcab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcacu, 1u, 0x56ull, 0x0ull);
    {   /* 004cbcac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcadu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbcad MOV ESI,ECX */
    s3_instruction(c, 0x004cbcafu, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 004cbcaf MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004cbcb2u, 3u, 0x84503ull, 0x0ull);
    {   /* 004cbcb2 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x004cbcb5u, 1u, 0x57ull, 0x0ull);
    {   /* 004cbcb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcb6u, 1u, 0x51ull, 0x0ull);
    {   /* 004cbcb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcb7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004cbcb7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004cbcbau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cbcba MOV ECX,ESP */
    s3_instruction(c, 0x004cbcbcu, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004cbcbc LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cbcbfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004cbcbf MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004cbcc2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cbcc2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbcc4u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbcc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcc5u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 004cbcc5 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x004cbcc7u, 5u, 0xfff4c4fde8ull, 0x0ull);
    {   /* 004cbcc7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbcccu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cbcccu);
    s3_instruction(c, 0x004cbcccu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004cbccc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004cbcceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cbcce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbcd1u, 1u, 0x51ull, 0x0ull);
    {   /* 004cbcd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbcd2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbcd2 MOV ECX,ESI */
    s3_instruction(c, 0x004cbcd4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004cbcd4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cbcd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbcd7u);
    s3_instruction(c, 0x004cbcd7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004cbcd7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbcdau, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbcda CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbcdcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004cbcdc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004cbcdfu, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cbe60; }  /* 004cbcdf JE 0x4cbe60 */
    s3_instruction(c, 0x004cbce5u, 2u, 0x1838ull, 0x0ull);
    {   /* 004cbce5 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x004cbce7u, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cbe60; }  /* 004cbce7 JE 0x4cbe60 */
    s3_instruction(c, 0x004cbcedu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbceeu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004cbcee MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004cbcf1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004cbcf1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004cbcf4u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cbcf4 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cbcfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbcfau);
    s3_instruction(c, 0x004cbcfau, 3u, 0xf04539ull, 0x0ull);
    {   /* 004cbcfa CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x004cbcfdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cbcfd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004cbd00u, 6u, 0x150830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004cbe56; }  /* 004cbd00 JAE 0x4cbe56 */
    s3_instruction(c, 0x004cbd06u, 3u, 0x68c683ull, 0x0ull);
    {   /* 004cbd06 ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    s3_instruction(c, 0x004cbd09u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 004cbd09 MOV dword ptr [EBP + -0x20],ESI */
L_004cbd0c: ;
    s3_instruction(c, 0x004cbd0cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004cbd0c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004cbd0fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd10u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cbd10 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbd16u);
    s3_instruction(c, 0x004cbd16u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004cbd16 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004cbd19u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004cbd19 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd1eu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd1fu, 5u, 0xfff36e68e8ull, 0x0ull);
    {   /* 004cbd1f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd24u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cbd24u);
    s3_instruction(c, 0x004cbd24u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbd24 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbd26u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbd26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbd27u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbd27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbd28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cbd30; }  /* 004cbd28 JGE 0x4cbd30 */
    s3_instruction(c, 0x004cbd2au, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd2bu, 5u, 0x5940b4e8ull, 0x0ull);
    {   /* 004cbd2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cbd30u);
L_004cbd30: ;
    s3_instruction(c, 0x004cbd30u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 004cbd30 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cbd33u, 3u, 0xe4752bull, 0x0ull);
    {   /* 004cbd33 SUB ESI,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x004cbd36u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004cbd36 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004cbd39u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd3au, 3u, 0xf075ffull, 0x0ull);
    {   /* 004cbd3a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd3du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cbd3d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cbd41u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cbd41 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbd47u);
    s3_instruction(c, 0x004cbd47u, 3u, 0xe4452bull, 0x0ull);
    {   /* 004cbd47 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x004cbd4au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cbd4a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbd4du, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd4eu, 1u, 0x56ull, 0x0ull);
    {   /* 004cbd4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd4fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004cbd4f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cbd52u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd53u, 5u, 0xfffa7a2ae8ull, 0x0ull);
    {   /* 004cbd53 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd58u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cbd58u);
    s3_instruction(c, 0x004cbd58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cbd58 MOV ECX,EAX */
    s3_instruction(c, 0x004cbd5au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cbd5a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cbd5eu, 5u, 0xfff5c4c3e8ull, 0x0ull);
    {   /* 004cbd5e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd63u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cbd63u);
    s3_instruction(c, 0x004cbd63u, 1u, 0x51ull, 0x0ull);
    {   /* 004cbd63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd64u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cbd64 MOV ECX,ESP */
    s3_instruction(c, 0x004cbd66u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004cbd66 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004cbd69u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd6au, 5u, 0xfff59d6ee8ull, 0x0ull);
    {   /* 004cbd6a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd6fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cbd6fu);
    s3_instruction(c, 0x004cbd6fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004cbd6f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cbd72u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cbd72 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cbd76u, 5u, 0xfff5c72de8ull, 0x0ull);
    {   /* 004cbd76 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd7bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cbd7bu);
    s3_instruction(c, 0x004cbd7bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cbd7b MOV ECX,EAX */
    s3_instruction(c, 0x004cbd7du, 5u, 0xfff5baace8ull, 0x0ull);
    {   /* 004cbd7d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd82u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cbd82u);
    s3_instruction(c, 0x004cbd82u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004cbd82 SHR EAX,0x1 */
    s3_instruction(c, 0x004cbd84u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004cbd84 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cbd87u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004cbd87 MOV EDI,EAX */
    s3_instruction(c, 0x004cbd89u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cbd89 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cbd8du, 5u, 0xfff3a54de8ull, 0x0ull);
    {   /* 004cbd8d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd92u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cbd92u);
    s3_instruction(c, 0x004cbd92u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004cbd92 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004cbd95u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbd95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbd96u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004cbd96 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004cbd99u, 5u, 0xfff36b7fe8ull, 0x0ull);
    {   /* 004cbd99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbd9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cbd9eu);
    s3_instruction(c, 0x004cbd9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbd9e CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbda0u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbda0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbda1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cbda9; }  /* 004cbda1 JGE 0x4cbda9 */
    s3_instruction(c, 0x004cbda3u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbda3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbda4u, 5u, 0x59403be8ull, 0x0ull);
    {   /* 004cbda4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbda9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cbda9u);
L_004cbda9: ;
    s3_instruction(c, 0x004cbda9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004cbda9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004cbdacu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdadu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cbdad CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cbdb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbdb3u);
    s3_instruction(c, 0x004cbdb3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004cbdb3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004cbdb6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004cbdb6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdbbu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdbcu, 5u, 0xfff36dcbe8ull, 0x0ull);
    {   /* 004cbdbc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbdc1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cbdc1u);
    s3_instruction(c, 0x004cbdc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbdc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbdc3u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbdc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbdc4u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbdc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbdc5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cbdcd; }  /* 004cbdc5 JGE 0x4cbdcd */
    s3_instruction(c, 0x004cbdc7u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdc8u, 5u, 0x594017e8ull, 0x0ull);
    {   /* 004cbdc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbdcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cbdcdu);
L_004cbdcd: ;
    s3_instruction(c, 0x004cbdcdu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004cbdcd LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004cbdd0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdd1u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbdd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdd2u, 1u, 0x53ull, 0x0ull);
    {   /* 004cbdd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdd3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004cbdd3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004cbdd6u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdd7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cbdd7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbddau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cbdda MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cbddeu, 5u, 0xfffa799fe8ull, 0x0ull);
    {   /* 004cbdde CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbde3u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cbde3u);
    s3_instruction(c, 0x004cbde3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cbde3 MOV ECX,EAX */
    s3_instruction(c, 0x004cbde5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cbde5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004cbde9u, 5u, 0xfff5c438e8ull, 0x0ull);
    {   /* 004cbde9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbdeeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cbdeeu);
    s3_instruction(c, 0x004cbdeeu, 1u, 0x51ull, 0x0ull);
    {   /* 004cbdee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdefu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cbdef MOV ECX,ESP */
    s3_instruction(c, 0x004cbdf1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004cbdf1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004cbdf4u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbdf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbdf5u, 5u, 0xfff59ce3e8ull, 0x0ull);
    {   /* 004cbdf5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbdfau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cbdfau);
    s3_instruction(c, 0x004cbdfau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004cbdfa MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cbdfdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cbdfd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004cbe01u, 5u, 0xfff5c6a2e8ull, 0x0ull);
    {   /* 004cbe01 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe06u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cbe06u);
    s3_instruction(c, 0x004cbe06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cbe06 MOV ECX,EAX */
    s3_instruction(c, 0x004cbe08u, 5u, 0xfff5ba21e8ull, 0x0ull);
    {   /* 004cbe08 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe0du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cbe0du);
    s3_instruction(c, 0x004cbe0du, 2u, 0xc703ull, 0x0ull);
    {   /* 004cbe0d ADD EAX,EDI */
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
    s3_instruction(c, 0x004cbe0fu, 3u, 0xd8453bull, 0x0ull);
    {   /* 004cbe0f CMP EAX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbe12u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004cbe12 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004cbe15u, 4u, 0xb45970full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u));  /* 004cbe15 SETA byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x004cbe19u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cbe19 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cbe1du, 5u, 0xfff3a4bde8ull, 0x0ull);
    {   /* 004cbe1d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe22u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cbe22u);
    s3_instruction(c, 0x004cbe22u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004cbe22 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004cbe25u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbe25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe26u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004cbe26 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004cbe29u, 5u, 0xfff36aefe8ull, 0x0ull);
    {   /* 004cbe29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cbe2eu);
    s3_instruction(c, 0x004cbe2eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbe2e CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbe30u, 1u, 0x59ull, 0x0ull);
    {   /* 004cbe30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cbe31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cbe39; }  /* 004cbe31 JGE 0x4cbe39 */
    s3_instruction(c, 0x004cbe33u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbe33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe34u, 5u, 0x593fabe8ull, 0x0ull);
    {   /* 004cbe34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cbe39u);
L_004cbe39: ;
    s3_instruction(c, 0x004cbe39u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 004cbe39 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x004cbe3cu, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cbe7f; }  /* 004cbe3c JNE 0x4cbe7f */
    s3_instruction(c, 0x004cbe3eu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 004cbe3e MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cbe41u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbe41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe42u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004cbe42 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004cbe45u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004cbe45 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cbe4bu);
    s3_instruction(c, 0x004cbe4bu, 2u, 0xf03bull, 0x0ull);
    {   /* 004cbe4b CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbe4du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cbe4d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004cbe50u, 6u, 0xfffffeb6820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004cbd0c; }  /* 004cbe50 JB 0x4cbd0c */
L_004cbe56: ;
    s3_instruction(c, 0x004cbe56u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004cbe56 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbe59u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbe59 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbe5bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbe60; }  /* 004cbe5b JE 0x4cbe60 */
    s3_instruction(c, 0x004cbe5du, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004cbe5d MOV EBX,dword ptr [EAX + -0x4] */
L_004cbe60: ;
    s3_instruction(c, 0x004cbe60u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cbe60 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbe64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cbe64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cbe67u, 5u, 0xfff3a473e8ull, 0x0ull);
    {   /* 004cbe67 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe6cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cbe6cu);
    s3_instruction(c, 0x004cbe6cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cbe6c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cbe6fu, 1u, 0x5full, 0x0ull);
    {   /* 004cbe6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cbe70u, 1u, 0x5eull, 0x0ull);
    {   /* 004cbe70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cbe71u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004cbe71 MOV EAX,EBX */
    s3_instruction(c, 0x004cbe73u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cbe73 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cbe7au, 1u, 0x5bull, 0x0ull);
    {   /* 004cbe7a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cbe7bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cbe7b LEAVE */
    s3_instruction(c, 0x004cbe7cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cbe7c RET 0x4 */
L_004cbe7f: ;
    s3_instruction(c, 0x004cbe7fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004cbe7f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cbe82u, 3u, 0xe4452bull, 0x0ull);
    {   /* 004cbe82 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x004cbe85u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004cbe85 MOV EBX,EAX */
    s3_instruction(c, 0x004cbe87u, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004cbe60;  /* 004cbe87 JMP 0x4cbe60 */
}
void fn_004cbe89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbe89u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbe89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe8au, 4u, 0x82474ffull, 0x0ull);
    {   /* 004cbe8a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbe8e MOV ESI,ECX */
    s3_instruction(c, 0x004cbe90u, 5u, 0xfffffe09e8ull, 0x0ull);
    {   /* 004cbe90 CALL 0x4cbc9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbe95u);
        CALL_FN(004cbc9e);
    }
    s3_verify_return(c, 0x004cbe95u);
    s3_instruction(c, 0x004cbe95u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004cbe95 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004cbe98u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004cbe98 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004cbe9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cbe9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbe9du, 1u, 0x50ull, 0x0ull);
    {   /* 004cbe9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbe9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbe9fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbe9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbea0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbea0 MOV ECX,ESI */
    s3_instruction(c, 0x004cbea2u, 5u, 0xfffff982e8ull, 0x0ull);
    {   /* 004cbea2 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbea7u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cbea7u);
    s3_instruction(c, 0x004cbea7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbea7 MOV ECX,ESI */
    s3_instruction(c, 0x004cbea9u, 5u, 0x14272e8ull, 0x0ull);
    {   /* 004cbea9 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbeaeu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cbeaeu);
    s3_instruction(c, 0x004cbeaeu, 1u, 0x5eull, 0x0ull);
    {   /* 004cbeae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cbeafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cbeaf RET 0x8 */
}
void fn_004cbeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbeb2u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbeb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbeb3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004cbeb3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbeb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbeb7 MOV ESI,ECX */
    s3_instruction(c, 0x004cbeb9u, 5u, 0xfffffde0e8ull, 0x0ull);
    {   /* 004cbeb9 CALL 0x4cbc9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbebeu);
        CALL_FN(004cbc9e);
    }
    s3_verify_return(c, 0x004cbebeu);
    s3_instruction(c, 0x004cbebeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbebe MOV ECX,ESI */
    s3_instruction(c, 0x004cbec0u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004cbec0 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004cbec3u, 5u, 0x53e8ull, 0x0ull);
    {   /* 004cbec3 CALL 0x4cbf1b */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbec8u);
        CALL_FN(004cbf1b);
    }
    s3_verify_return(c, 0x004cbec8u);
    s3_instruction(c, 0x004cbec8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cbec8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbecau, 1u, 0x50ull, 0x0ull);
    {   /* 004cbeca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbecbu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbeccu, 1u, 0x50ull, 0x0ull);
    {   /* 004cbecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbecdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbecd MOV ECX,ESI */
    s3_instruction(c, 0x004cbecfu, 5u, 0xfffff955e8ull, 0x0ull);
    {   /* 004cbecf CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbed4u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cbed4u);
    s3_instruction(c, 0x004cbed4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbed4 MOV ECX,ESI */
    s3_instruction(c, 0x004cbed6u, 5u, 0x14245e8ull, 0x0ull);
    {   /* 004cbed6 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbedbu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cbedbu);
    s3_instruction(c, 0x004cbedbu, 1u, 0x5eull, 0x0ull);
    {   /* 004cbedb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cbedcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cbedc RET 0x8 */
}
void fn_004cbedf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbedfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cbedf RET 0x8 */
}
void fn_004cbee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbee2u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbee2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbee3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbee3 MOV ESI,ECX */
    s3_instruction(c, 0x004cbee5u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004cbee5 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004cbeebu, 2u, 0x16aull, 0x0ull);
    {   /* 004cbeeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbeedu, 5u, 0xce368e8ull, 0x0ull);
    {   /* 004cbeed CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbef2u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004cbef2u);
    s3_instruction(c, 0x004cbef2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cbef2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbef4u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf17; }  /* 004cbef4 JE 0x4cbf17 */
    s3_instruction(c, 0x004cbef6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004cbef6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbefau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbefa MOV ECX,ESI */
    s3_instruction(c, 0x004cbefcu, 5u, 0xfffffd9de8ull, 0x0ull);
    {   /* 004cbefc CALL 0x4cbc9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbf01u);
        CALL_FN(004cbc9e);
    }
    s3_verify_return(c, 0x004cbf01u);
    s3_instruction(c, 0x004cbf01u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004cbf01 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004cbf04u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cbf04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf06u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbf06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf07u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbf07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf08u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbf08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbf09 MOV ECX,ESI */
    s3_instruction(c, 0x004cbf0bu, 5u, 0xfffff919e8ull, 0x0ull);
    {   /* 004cbf0b CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbf10u);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004cbf10u);
    s3_instruction(c, 0x004cbf10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cbf10 MOV ECX,ESI */
    s3_instruction(c, 0x004cbf12u, 5u, 0x14209e8ull, 0x0ull);
    {   /* 004cbf12 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbf17u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cbf17u);
L_004cbf17: ;
    s3_instruction(c, 0x004cbf17u, 1u, 0x5eull, 0x0ull);
    {   /* 004cbf17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cbf18u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cbf18 RET 0x8 */
}
void fn_004cbf1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cbf1bu, 5u, 0xa85688b8ull, 0x0ull);
    c->r[0] = 0xa85688u;  /* 004cbf1b MOV EAX,0xa85688 */
    s3_instruction(c, 0x004cbf20u, 5u, 0x594c73e8ull, 0x0ull);
    {   /* 004cbf20 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbf25u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cbf25u);
    s3_instruction(c, 0x004cbf25u, 1u, 0x51ull, 0x0ull);
    {   /* 004cbf25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf26u, 1u, 0x53ull, 0x0ull);
    {   /* 004cbf26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf27u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbf27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf28u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbf28 MOV ESI,ECX */
    s3_instruction(c, 0x004cbf2au, 1u, 0x57ull, 0x0ull);
    {   /* 004cbf2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf2bu, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004cbf2b LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cbf2eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cbf2e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf30u, 1u, 0x50ull, 0x0ull);
    {   /* 004cbf30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbf31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cbf31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cbf34u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004cbf34 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004cbf37u, 5u, 0xfff4c28de8ull, 0x0ull);
    {   /* 004cbf37 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbf3cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cbf3cu);
    s3_instruction(c, 0x004cbf3cu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004cbf3c MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cbf3fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004cbf3f CMP EDI,EBX */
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
    s3_instruction(c, 0x004cbf41u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf46; }  /* 004cbf41 JE 0x4cbf46 */
    s3_instruction(c, 0x004cbf43u, 3u, 0xfc5f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0xfffffffcu));  /* 004cbf43 MOV EBX,dword ptr [EDI + -0x4] */
L_004cbf46: ;
    s3_instruction(c, 0x004cbf46u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004cbf46 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004cbf49u, 3u, 0x5c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[1]));  /* 004cbf49 MOV dword ptr [ESI + 0x5c],ECX */
    s3_instruction(c, 0x004cbf4cu, 3u, 0x39048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[7]))) & 0xffu);  /* 004cbf4c MOV AL,byte ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x004cbf4fu, 2u, 0x203cull, 0x0ull);
    {   /* 004cbf4f CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf51u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf51 JE 0x4cbfac */
    s3_instruction(c, 0x004cbf53u, 2u, 0x93cull, 0x0ull);
    {   /* 004cbf53 CMP AL,0x9 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf55u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf55 JE 0x4cbfac */
    s3_instruction(c, 0x004cbf57u, 2u, 0xd3cull, 0x0ull);
    {   /* 004cbf57 CMP AL,0xd */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf59u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf59 JE 0x4cbfac */
    s3_instruction(c, 0x004cbf5bu, 2u, 0xa3cull, 0x0ull);
    {   /* 004cbf5b CMP AL,0xa */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf5du, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf5d JE 0x4cbfac */
    s3_instruction(c, 0x004cbf5fu, 2u, 0xc985ull, 0x0ull);
    {   /* 004cbf5f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf61u, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cbf86; }  /* 004cbf61 JLE 0x4cbf86 */
L_004cbf63: ;
    s3_instruction(c, 0x004cbf63u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004cbf63 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004cbf66u, 4u, 0xff38548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7] + 0xffffffffu))) & 0xffu);  /* 004cbf66 MOV DL,byte ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x004cbf6au, 3u, 0x20fa80ull, 0x0ull);
    {   /* 004cbf6a CMP DL,0x20 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf6du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf86; }  /* 004cbf6d JE 0x4cbf86 */
    s3_instruction(c, 0x004cbf6fu, 3u, 0x9fa80ull, 0x0ull);
    {   /* 004cbf6f CMP DL,0x9 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf72u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf86; }  /* 004cbf72 JE 0x4cbf86 */
    s3_instruction(c, 0x004cbf74u, 3u, 0xdfa80ull, 0x0ull);
    {   /* 004cbf74 CMP DL,0xd */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf77u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf86; }  /* 004cbf77 JE 0x4cbf86 */
    s3_instruction(c, 0x004cbf79u, 3u, 0xafa80ull, 0x0ull);
    {   /* 004cbf79 CMP DL,0xa */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf7cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbf86; }  /* 004cbf7c JE 0x4cbf86 */
    s3_instruction(c, 0x004cbf7eu, 1u, 0x48ull, 0x0ull);
    {   /* 004cbf7e DEC EAX */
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
    s3_instruction(c, 0x004cbf7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cbf7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf81u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004cbf81 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004cbf84u, 2u, 0xdd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004cbf63; }  /* 004cbf84 JG 0x4cbf63 */
L_004cbf86: ;
    s3_instruction(c, 0x004cbf86u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004cbf86 CMP ECX,EBX */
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
    s3_instruction(c, 0x004cbf88u, 2u, 0x227dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cbfac; }  /* 004cbf88 JGE 0x4cbfac */
L_004cbf8a: ;
    s3_instruction(c, 0x004cbf8au, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004cbf8a MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004cbf8du, 3u, 0x380c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7]))) & 0xffu);  /* 004cbf8d MOV CL,byte ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x004cbf90u, 3u, 0x20f980ull, 0x0ull);
    {   /* 004cbf90 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf93u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf93 JE 0x4cbfac */
    s3_instruction(c, 0x004cbf95u, 3u, 0x9f980ull, 0x0ull);
    {   /* 004cbf95 CMP CL,0x9 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf98u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf98 JE 0x4cbfac */
    s3_instruction(c, 0x004cbf9au, 3u, 0xdf980ull, 0x0ull);
    {   /* 004cbf9a CMP CL,0xd */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbf9du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbf9d JE 0x4cbfac */
    s3_instruction(c, 0x004cbf9fu, 3u, 0xaf980ull, 0x0ull);
    {   /* 004cbf9f CMP CL,0xa */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbfa2u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cbfac; }  /* 004cbfa2 JE 0x4cbfac */
    s3_instruction(c, 0x004cbfa4u, 1u, 0x40ull, 0x0ull);
    {   /* 004cbfa4 INC EAX */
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
    s3_instruction(c, 0x004cbfa5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cbfa5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cbfa7u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004cbfa7 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004cbfaau, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004cbf8a; }  /* 004cbfaa JL 0x4cbf8a */
L_004cbfac: ;
    s3_instruction(c, 0x004cbfacu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cbfac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbfb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cbfb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cbfb3u, 5u, 0xfff3a327e8ull, 0x0ull);
    {   /* 004cbfb3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbfb8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cbfb8u);
    s3_instruction(c, 0x004cbfb8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cbfb8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cbfbbu, 1u, 0x5full, 0x0ull);
    {   /* 004cbfbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cbfbcu, 1u, 0x5eull, 0x0ull);
    {   /* 004cbfbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cbfbdu, 1u, 0x5bull, 0x0ull);
    {   /* 004cbfbd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cbfbeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cbfbe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cbfc5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cbfc5 LEAVE */
    s3_instruction(c, 0x004cbfc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cbfc6 RET */
}
void fn_004cc3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc3f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc3f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc3f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc3f8 RET 0x4 */
}
void fn_004cc3fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc3fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc3fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc3fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc3fd RET 0x4 */
}
void fn_004cc400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc400u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc400 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc401u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc401 MOV ESI,ECX */
    s3_instruction(c, 0x004cc403u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004cc403 CALL 0x4cc424 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc408u);
        CALL_FN(004cc424);
    }
    s3_verify_return(c, 0x004cc408u);
    s3_instruction(c, 0x004cc408u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004cc408 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc40du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc41d; }  /* 004cc40d JE 0x4cc41d */
    s3_instruction(c, 0x004cc40fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004cc40f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004cc412u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc413u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004cc413 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004cc418u, 5u, 0xfff36dd0e8ull, 0x0ull);
    {   /* 004cc418 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc41du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004cc41du);
L_004cc41d: ;
    s3_instruction(c, 0x004cc41du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004cc41d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004cc420u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc420 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc421u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc421 RET 0x4 */
}
void fn_004cc424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc424u, 5u, 0xa85719b8ull, 0x0ull);
    c->r[0] = 0xa85719u;  /* 004cc424 MOV EAX,0xa85719 */
    s3_instruction(c, 0x004cc429u, 5u, 0x59476ae8ull, 0x0ull);
    {   /* 004cc429 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc42eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cc42eu);
    s3_instruction(c, 0x004cc42eu, 1u, 0x51ull, 0x0ull);
    {   /* 004cc42e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc42fu, 1u, 0x56ull, 0x0ull);
    {   /* 004cc42f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc430u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc430 MOV ESI,ECX */
    s3_instruction(c, 0x004cc432u, 7u, 0xaf2c24f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2c24u));  /* 004cc432 MOV dword ptr [ESI + -0x8],0xaf2c24 */
    s3_instruction(c, 0x004cc439u, 7u, 0xaf2bd8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2bd8u));  /* 004cc439 MOV dword ptr [ESI + -0x4],0xaf2bd8 */
    s3_instruction(c, 0x004cc440u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004cc440 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004cc443u, 6u, 0xaf2bd406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2bd4u));  /* 004cc443 MOV dword ptr [ESI],0xaf2bd4 */
    s3_instruction(c, 0x004cc449u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 004cc449 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004cc44fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc44f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc451u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004cc451 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cc458u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc460; }  /* 004cc458 JE 0x4cc460 */
    s3_instruction(c, 0x004cc45au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cc45a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc45cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc45c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc45du, 3u, 0x851ffull, 0x0ull);
    {   /* 004cc45d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc460u);
L_004cc460: ;
    s3_instruction(c, 0x004cc460u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 004cc460 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004cc466u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc466 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc468u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cc468 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cc46cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc474; }  /* 004cc46c JE 0x4cc474 */
    s3_instruction(c, 0x004cc46eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cc46e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc470u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc471u, 3u, 0x851ffull, 0x0ull);
    {   /* 004cc471 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc474u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc474u);
L_004cc474: ;
    s3_instruction(c, 0x004cc474u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cc474 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc478u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004cc478 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004cc47bu, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 004cc47b MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x004cc481u, 5u, 0x243e8ull, 0x0ull);
    {   /* 004cc481 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc486u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x004cc486u);
    s3_instruction(c, 0x004cc486u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc486 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc48au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cc48a MOV ECX,ESI */
    s3_instruction(c, 0x004cc48cu, 5u, 0x511fa7e8ull, 0x0ull);
    {   /* 004cc48c CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc491u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x004cc491u);
    s3_instruction(c, 0x004cc491u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cc491 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cc494u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc495u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cc495 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cc49cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cc49c LEAVE */
    s3_instruction(c, 0x004cc49du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc49d RET */
}
void fn_004cc5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc5e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc5e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc5e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc5e3 MOV ESI,ECX */
    s3_instruction(c, 0x004cc5e5u, 6u, 0xaf2bd006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2bd0u));  /* 004cc5e5 MOV dword ptr [ESI],0xaf2bd0 */
    s3_instruction(c, 0x004cc5ebu, 5u, 0xd9e8ull, 0x0ull);
    {   /* 004cc5eb CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc5f0u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x004cc5f0u);
    s3_instruction(c, 0x004cc5f0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004cc5f0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc5f5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc602; }  /* 004cc5f5 JE 0x4cc602 */
    s3_instruction(c, 0x004cc5f7u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc5f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc5f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004cc5f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004cc5fdu, 5u, 0xfff36bebe8ull, 0x0ull);
    {   /* 004cc5fd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc602u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004cc602u);
L_004cc602: ;
    s3_instruction(c, 0x004cc602u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cc602 MOV EAX,ESI */
    s3_instruction(c, 0x004cc604u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc604 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc605u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc605 RET 0x4 */
}
void fn_004cc608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc608u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc608 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc609u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc609 MOV ESI,ECX */
    s3_instruction(c, 0x004cc60bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004cc60b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004cc60fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc61c; }  /* 004cc60f JE 0x4cc61c */
    s3_instruction(c, 0x004cc611u, 2u, 0x6aull, 0x0ull);
    {   /* 004cc611 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc613u, 5u, 0x23e8ull, 0x0ull);
    {   /* 004cc613 CALL 0x4cc63b */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc618u);
        CALL_FN(004cc63b);
    }
    s3_verify_return(c, 0x004cc618u);
    s3_instruction(c, 0x004cc618u, 4u, 0x46683ull, 0x0ull);
    {   /* 004cc618 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc61c: ;
    s3_instruction(c, 0x004cc61cu, 1u, 0x5eull, 0x0ull);
    {   /* 004cc61c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc61du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc61d RET */
}
void fn_004cc63b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc63bu, 1u, 0x56ull, 0x0ull);
    {   /* 004cc63b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc63cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc63c MOV ESI,ECX */
    s3_instruction(c, 0x004cc63eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cc63e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc641u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc641 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc643u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc64a; }  /* 004cc643 JE 0x4cc64a */
    s3_instruction(c, 0x004cc645u, 3u, 0x8c083ull, 0x0ull);
    {   /* 004cc645 ADD EAX,0x8 */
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
    s3_instruction(c, 0x004cc648u, 2u, 0x2ebull, 0x0ull);
    goto L_004cc64c;  /* 004cc648 JMP 0x4cc64c */
L_004cc64a: ;
    s3_instruction(c, 0x004cc64au, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc64a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc64c: ;
    s3_instruction(c, 0x004cc64cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004cc64c ADD EAX,0x4 */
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
    s3_instruction(c, 0x004cc64fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc64f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc650u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 004cc650 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cc656u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc656u);
    s3_instruction(c, 0x004cc656u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc656 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc658u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc687; }  /* 004cc658 JNE 0x4cc687 */
    s3_instruction(c, 0x004cc65au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cc65a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc65du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc65d MOV ECX,EAX */
    s3_instruction(c, 0x004cc65fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 004cc65f ADD EAX,0x8 */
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
    s3_instruction(c, 0x004cc662u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc662 NEG ECX */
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
    s3_instruction(c, 0x004cc664u, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc664 SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc666u, 2u, 0xc823ull, 0x0ull);
    {   /* 004cc666 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc668u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004cc668 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004cc66bu, 1u, 0x51ull, 0x0ull);
    {   /* 004cc66b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc66cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004cc66c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cc672u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc672u);
    s3_instruction(c, 0x004cc672u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004cc672 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc675u, 2u, 0xf685ull, 0x0ull);
    {   /* 004cc675 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc677u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc67e; }  /* 004cc677 JE 0x4cc67e */
    s3_instruction(c, 0x004cc679u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 004cc679 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004cc67cu, 2u, 0x2ebull, 0x0ull);
    goto L_004cc680;  /* 004cc67c JMP 0x4cc680 */
L_004cc67e: ;
    s3_instruction(c, 0x004cc67eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc67e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc680: ;
    s3_instruction(c, 0x004cc680u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc681u, 5u, 0xfff366a8e8ull, 0x0ull);
    {   /* 004cc681 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc686u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004cc686u);
    s3_instruction(c, 0x004cc686u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc686 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004cc687: ;
    s3_instruction(c, 0x004cc687u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc687 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc688u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc688 RET 0x4 */
}
void fn_004cc6b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc6b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004cc6b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004cc6b3u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004cc6b3 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004cc6b7u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 004cc6b7 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004cc6bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc6ba RET 0x4 */
}
void fn_004cc6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc6bdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004cc6bd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004cc6bfu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004cc6bf MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004cc6c3u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 004cc6c3 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004cc6c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc6c6 RET 0x4 */
}
void fn_004cc703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc703u, 1u, 0x55ull, 0x0ull);
    {   /* 004cc703 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc704u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cc704 MOV EBP,ESP */
    s3_instruction(c, 0x004cc706u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc707u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc708u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cc708 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc70bu, 4u, 0x87883ull, 0x0ull);
    {   /* 004cc70b CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x004cc70fu, 1u, 0x53ull, 0x0ull);
    {   /* 004cc70f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc710u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc711u, 1u, 0x57ull, 0x0ull);
    {   /* 004cc711 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc712u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004cc712 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004cc715u, 6u, 0x1a2840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc8bd; }  /* 004cc715 JE 0x4cc8bd */
    s3_instruction(c, 0x004cc71bu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004cc71b MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cc71eu, 2u, 0xff85ull, 0x0ull);
    {   /* 004cc71e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc720u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc725; }  /* 004cc720 JNE 0x4cc725 */
    s3_instruction(c, 0x004cc722u, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 004cc722 MOV EDI,dword ptr [EAX + 0xc] */
L_004cc725: ;
    s3_instruction(c, 0x004cc725u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 004cc725 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cc728u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004cc728 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc72au, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004cc72a MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004cc72du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc732; }  /* 004cc72d JNE 0x4cc732 */
    s3_instruction(c, 0x004cc72fu, 3u, 0x10588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x10u));  /* 004cc72f MOV EBX,dword ptr [EAX + 0x10] */
L_004cc732: ;
    s3_instruction(c, 0x004cc732u, 2u, 0xfb3bull, 0x0ull);
    {   /* 004cc732 CMP EDI,EBX */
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
    s3_instruction(c, 0x004cc734u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc73f; }  /* 004cc734 JNE 0x4cc73f */
    s3_instruction(c, 0x004cc736u, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 004cc736 MOV dword ptr [EBP + 0xc],0x1 */
    s3_instruction(c, 0x004cc73du, 2u, 0x29ebull, 0x0ull);
    goto L_004cc768;  /* 004cc73d JMP 0x4cc768 */
L_004cc73f: ;
    s3_instruction(c, 0x004cc73fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004cc73f MOV EAX,EDI */
    s3_instruction(c, 0x004cc741u, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 004cc741 MOV dword ptr [EBP + 0xc],0x1 */
L_004cc748: ;
    s3_instruction(c, 0x004cc748u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004cc748 MOV EDX,EAX */
    s3_instruction(c, 0x004cc74au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004cc74a ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004cc74du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc74d NEG EDX */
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
    s3_instruction(c, 0x004cc74fu, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc74f SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc751u, 2u, 0xd023ull, 0x0ull);
    {   /* 004cc751 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc753u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 004cc753 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004cc756u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004cc756 MOV EDX,EAX */
    s3_instruction(c, 0x004cc758u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004cc758 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004cc75bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc75b NEG EDX */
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
    s3_instruction(c, 0x004cc75du, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc75d SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc75fu, 2u, 0xc223ull, 0x0ull);
    {   /* 004cc75f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc761u, 3u, 0xc45ffull, 0x0ull);
    {   /* 004cc761 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004cc764u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cc764 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cc766u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004cc748; }  /* 004cc766 JNE 0x4cc748 */
L_004cc768: ;
    s3_instruction(c, 0x004cc768u, 3u, 0xf0478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff0u);  /* 004cc768 LEA EAX,dword ptr [EDI + -0x10] */
    s3_instruction(c, 0x004cc76bu, 2u, 0xdff7ull, 0x0ull);
    {   /* 004cc76b NEG EDI */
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
    s3_instruction(c, 0x004cc76du, 2u, 0xff1bull, 0x0ull);
    {   /* 004cc76d SBB EDI,EDI */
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
    s3_instruction(c, 0x004cc76fu, 2u, 0xf823ull, 0x0ull);
    {   /* 004cc76f AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc771u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 004cc771 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004cc774u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cc774 MOV EAX,ESI */
    s3_instruction(c, 0x004cc776u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc776 NEG EAX */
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
    s3_instruction(c, 0x004cc778u, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc778 SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc77au, 3u, 0x10568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10u);  /* 004cc77a LEA EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004cc77du, 2u, 0xc285ull, 0x0ull);
    {   /* 004cc77d TEST EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc77fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004cc77f MOV EAX,EBX */
    s3_instruction(c, 0x004cc781u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc7a2; }  /* 004cc781 JNE 0x4cc7a2 */
    s3_instruction(c, 0x004cc783u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc783 NEG EAX */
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
    s3_instruction(c, 0x004cc785u, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc785 SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc787u, 3u, 0xf0538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0xfffffff0u);  /* 004cc787 LEA EDX,dword ptr [EBX + -0x10] */
    s3_instruction(c, 0x004cc78au, 2u, 0xc223ull, 0x0ull);
    {   /* 004cc78a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc78cu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004cc78c MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004cc78fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 004cc78f MOV ESI,EDX */
    s3_instruction(c, 0x004cc791u, 3u, 0x10c283ull, 0x0ull);
    {   /* 004cc791 ADD EDX,0x10 */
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
    s3_instruction(c, 0x004cc794u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc794 NEG ESI */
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
    s3_instruction(c, 0x004cc796u, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc796 SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc798u, 2u, 0xf223ull, 0x0ull);
    {   /* 004cc798 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc79au, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004cc79a MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc79du, 3u, 0xc7289ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[6]));  /* 004cc79d MOV dword ptr [EDX + 0xc],ESI */
    s3_instruction(c, 0x004cc7a0u, 2u, 0x3aebull, 0x0ull);
    goto L_004cc7dc;  /* 004cc7a0 JMP 0x4cc7dc */
L_004cc7a2: ;
    s3_instruction(c, 0x004cc7a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc7a2 NEG EAX */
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
    s3_instruction(c, 0x004cc7a4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc7a4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc7a6u, 3u, 0xf04b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffff0u);  /* 004cc7a6 LEA ECX,dword ptr [EBX + -0x10] */
    s3_instruction(c, 0x004cc7a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 004cc7a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7abu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004cc7ab MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004cc7aeu, 3u, 0x104a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0x10u);  /* 004cc7ae LEA ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004cc7b1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc7b1 NEG EDX */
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
    s3_instruction(c, 0x004cc7b3u, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc7b3 SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc7b5u, 2u, 0xd123ull, 0x0ull);
    {   /* 004cc7b5 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7b7u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004cc7b7 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004cc7bau, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc7ba NEG ESI */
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
    s3_instruction(c, 0x004cc7bcu, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc7bc SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc7beu, 2u, 0xf123ull, 0x0ull);
    {   /* 004cc7be AND ESI,ECX */
        uint32_t r_ = (c->r[6] & c->r[1]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7c0u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004cc7c0 MOV ECX,EDX */
    s3_instruction(c, 0x004cc7c2u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004cc7c2 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004cc7c5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc7c5 NEG ECX */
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
    s3_instruction(c, 0x004cc7c7u, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc7c7 SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc7c9u, 2u, 0xca23ull, 0x0ull);
    {   /* 004cc7c9 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7cbu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 004cc7cb MOV EDX,ESI */
    s3_instruction(c, 0x004cc7cdu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004cc7cd ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004cc7d0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc7d0 NEG EDX */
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
    s3_instruction(c, 0x004cc7d2u, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc7d2 SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc7d4u, 2u, 0xd623ull, 0x0ull);
    {   /* 004cc7d4 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7d6u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 004cc7d6 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x004cc7d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004cc7d9 MOV ECX,dword ptr [EBP + -0x4] */
L_004cc7dc: ;
    s3_instruction(c, 0x004cc7dcu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004cc7dc MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004cc7dfu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 004cc7df MOV ESI,EDX */
    s3_instruction(c, 0x004cc7e1u, 3u, 0x10c283ull, 0x0ull);
    {   /* 004cc7e1 ADD EDX,0x10 */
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
    s3_instruction(c, 0x004cc7e4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc7e4 NEG ESI */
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
    s3_instruction(c, 0x004cc7e6u, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc7e6 SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc7e8u, 2u, 0xf285ull, 0x0ull);
    {   /* 004cc7e8 TEST EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7eau, 3u, 0x8578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 004cc7ea MOV EDX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004cc7edu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc802; }  /* 004cc7ed JNE 0x4cc802 */
    s3_instruction(c, 0x004cc7efu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 004cc7ef MOV ESI,EDX */
    s3_instruction(c, 0x004cc7f1u, 3u, 0x10c283ull, 0x0ull);
    {   /* 004cc7f1 ADD EDX,0x10 */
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
    s3_instruction(c, 0x004cc7f4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc7f4 NEG ESI */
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
    s3_instruction(c, 0x004cc7f6u, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc7f6 SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc7f8u, 2u, 0xf223ull, 0x0ull);
    {   /* 004cc7f8 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc7fau, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004cc7fa MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc7fdu, 3u, 0x107289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[6]));  /* 004cc7fd MOV dword ptr [EDX + 0x10],ESI */
    s3_instruction(c, 0x004cc800u, 2u, 0x34ebull, 0x0ull);
    goto L_004cc836;  /* 004cc800 JMP 0x4cc836 */
L_004cc802: ;
    s3_instruction(c, 0x004cc802u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004cc802 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004cc805u, 3u, 0x104a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0x10u);  /* 004cc805 LEA ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004cc808u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc808 NEG EDX */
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
    s3_instruction(c, 0x004cc80au, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc80a SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc80cu, 2u, 0xd123ull, 0x0ull);
    {   /* 004cc80c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc80eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004cc80e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004cc811u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc811 NEG ESI */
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
    s3_instruction(c, 0x004cc813u, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc813 SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc815u, 2u, 0xf123ull, 0x0ull);
    {   /* 004cc815 AND ESI,ECX */
        uint32_t r_ = (c->r[6] & c->r[1]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc817u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004cc817 MOV ECX,EDX */
    s3_instruction(c, 0x004cc819u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004cc819 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004cc81cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc81c NEG ECX */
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
    s3_instruction(c, 0x004cc81eu, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc81e SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc820u, 2u, 0xca23ull, 0x0ull);
    {   /* 004cc820 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc822u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 004cc822 MOV EDX,ESI */
    s3_instruction(c, 0x004cc824u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004cc824 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004cc827u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc827 NEG EDX */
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
    s3_instruction(c, 0x004cc829u, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc829 SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc82bu, 2u, 0xd623ull, 0x0ull);
    {   /* 004cc82b AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc82du, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 004cc82d MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x004cc830u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004cc830 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc833u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004cc833 MOV ECX,dword ptr [EBP + -0x4] */
L_004cc836: ;
    s3_instruction(c, 0x004cc836u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004cc836 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cc839u, 3u, 0x87229ull, 0x0ull);
    {   /* 004cc839 SUB dword ptr [EDX + 0x8],ESI */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc83cu, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 004cc83c MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cc83fu, 2u, 0xd285ull, 0x0ull);
    {   /* 004cc83f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc841u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc860; }  /* 004cc841 JNE 0x4cc860 */
    s3_instruction(c, 0x004cc843u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 004cc843 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x004cc846u, 2u, 0xd285ull, 0x0ull);
    {   /* 004cc846 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc848u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc860; }  /* 004cc848 JNE 0x4cc860 */
    s3_instruction(c, 0x004cc84au, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 004cc84a MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004cc84du, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 004cc84d MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x004cc850u, 3u, 0x105989ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[3]));  /* 004cc850 MOV dword ptr [ECX + 0x10],EBX */
    s3_instruction(c, 0x004cc853u, 3u, 0x87189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[6]));  /* 004cc853 MOV dword ptr [ECX + 0x8],ESI */
    s3_instruction(c, 0x004cc856u, 4u, 0x86783ull, 0x0ull);
    {   /* 004cc856 AND dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc85au, 4u, 0x46083ull, 0x0ull);
    {   /* 004cc85a AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc85eu, 2u, 0x5debull, 0x0ull);
    goto L_004cc8bd;  /* 004cc85e JMP 0x4cc8bd */
L_004cc860: ;
    s3_instruction(c, 0x004cc860u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004cc860 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004cc863u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 004cc863 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x004cc866u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 004cc866 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004cc869u, 3u, 0x10728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x10u);  /* 004cc869 LEA ESI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004cc86cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc86c NEG EDX */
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
    s3_instruction(c, 0x004cc86eu, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc86e SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc870u, 2u, 0xd623ull, 0x0ull);
    {   /* 004cc870 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc872u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc87d; }  /* 004cc872 JNE 0x4cc87d */
    s3_instruction(c, 0x004cc874u, 3u, 0x105989ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[3]));  /* 004cc874 MOV dword ptr [ECX + 0x10],EBX */
    s3_instruction(c, 0x004cc877u, 4u, 0x46083ull, 0x0ull);
    {   /* 004cc877 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc87bu, 2u, 0x1debull, 0x0ull);
    goto L_004cc89a;  /* 004cc87b JMP 0x4cc89a */
L_004cc87d: ;
    s3_instruction(c, 0x004cc87du, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004cc87d ADD EDX,-0x10 */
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
    s3_instruction(c, 0x004cc880u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 004cc880 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x004cc883u, 3u, 0x10708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x10u);  /* 004cc883 LEA ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004cc886u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc886 NEG EAX */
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
    s3_instruction(c, 0x004cc888u, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc888 SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc88au, 2u, 0xc623ull, 0x0ull);
    {   /* 004cc88a AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc88cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004cc88c MOV ESI,EAX */
    s3_instruction(c, 0x004cc88eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004cc88e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004cc891u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004cc891 NEG ESI */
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
    s3_instruction(c, 0x004cc893u, 2u, 0xf61bull, 0x0ull);
    {   /* 004cc893 SBB ESI,ESI */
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
    s3_instruction(c, 0x004cc895u, 2u, 0xf023ull, 0x0ull);
    {   /* 004cc895 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc897u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 004cc897 MOV dword ptr [ESI + 0x4],EDX */
L_004cc89a: ;
    s3_instruction(c, 0x004cc89au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cc89a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc89du, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 004cc89d MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x004cc8a0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 004cc8a0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004cc8a3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc8a3 NEG EAX */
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
    s3_instruction(c, 0x004cc8a5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc8a5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc8a7u, 2u, 0xc223ull, 0x0ull);
    {   /* 004cc8a7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc8a9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004cc8a9 MOV EDX,EAX */
    s3_instruction(c, 0x004cc8abu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004cc8ab ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004cc8aeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004cc8ae NEG EDX */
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
    s3_instruction(c, 0x004cc8b0u, 2u, 0xd21bull, 0x0ull);
    {   /* 004cc8b0 SBB EDX,EDX */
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
    s3_instruction(c, 0x004cc8b2u, 2u, 0xd023ull, 0x0ull);
    {   /* 004cc8b2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc8b4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004cc8b4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cc8b7u, 3u, 0x47a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[7]));  /* 004cc8b7 MOV dword ptr [EDX + 0x4],EDI */
    s3_instruction(c, 0x004cc8bau, 3u, 0x84101ull, 0x0ull);
    {   /* 004cc8ba ADD dword ptr [ECX + 0x8],EAX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
L_004cc8bd: ;
    s3_instruction(c, 0x004cc8bdu, 1u, 0x5full, 0x0ull);
    {   /* 004cc8bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cc8beu, 1u, 0x5eull, 0x0ull);
    {   /* 004cc8be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc8bfu, 1u, 0x5bull, 0x0ull);
    {   /* 004cc8bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cc8c0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cc8c0 LEAVE */
    s3_instruction(c, 0x004cc8c1u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004cc8c1 RET 0x10 */
}
void fn_004cc8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc8c4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004cc8c4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004cc8c6u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004cc8c6 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004cc8cau, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 004cc8ca LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004cc8cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc8cd RET 0x4 */
}
void fn_004cf399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf399u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf399 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf39au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf39a MOV ESI,ECX */
    s3_instruction(c, 0x004cf39cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004cf39c CALL 0x4cf3bd */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf3a1u);
        CALL_FN(004cf3bd);
    }
    s3_verify_return(c, 0x004cf3a1u);
    s3_instruction(c, 0x004cf3a1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004cf3a1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf3a6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf3b6; }  /* 004cf3a6 JE 0x4cf3b6 */
    s3_instruction(c, 0x004cf3a8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004cf3a8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004cf3abu, 1u, 0x50ull, 0x0ull);
    {   /* 004cf3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf3acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004cf3ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004cf3b1u, 5u, 0xfff33e37e8ull, 0x0ull);
    {   /* 004cf3b1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf3b6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004cf3b6u);
L_004cf3b6: ;
    s3_instruction(c, 0x004cf3b6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004cf3b6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004cf3b9u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf3b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf3bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf3ba RET 0x4 */
}
void fn_004cf3bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf3bdu, 7u, 0xaf2ca8f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf2ca8u));  /* 004cf3bd MOV dword ptr [ECX + -0x8],0xaf2ca8 */
    s3_instruction(c, 0x004cf3c4u, 7u, 0xaf2c5cfc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf2c5cu));  /* 004cf3c4 MOV dword ptr [ECX + -0x4],0xaf2c5c */
    s3_instruction(c, 0x004cf3cbu, 6u, 0xaf2c5801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2c58u));  /* 004cf3cb MOV dword ptr [ECX],0xaf2c58 */
    s3_instruction(c, 0x004cf3d1u, 5u, 0xffffa9f6e9ull, 0x0ull);
    TAIL_FN(004c9dcc); return;  /* 004cf3d1 JMP 0x4c9dcc */
}
void fn_004cf40b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf40bu, 1u, 0x53ull, 0x0ull);
    {   /* 004cf40b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf40cu, 1u, 0x56ull, 0x0ull);
    {   /* 004cf40c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf40du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf40d MOV ESI,ECX */
    s3_instruction(c, 0x004cf40fu, 7u, 0xb4be83ull, 0x0ull);
    {   /* 004cf40f CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x004cf416u, 1u, 0x57ull, 0x0ull);
    {   /* 004cf416 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf417u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cf4a7; }  /* 004cf417 JE 0x4cf4a7 */
    s3_instruction(c, 0x004cf41du, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 004cf41d MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x004cf421u, 6u, 0x80000000c3f7ull, 0x0ull);
    {   /* 004cf421 TEST EBX,0x80000000 */
        uint32_t r_ = (c->r[3] & 0x80000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf427u, 2u, 0x7e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4a7; }  /* 004cf427 JNE 0x4cf4a7 */
    s3_instruction(c, 0x004cf429u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004cf429 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004cf42fu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 004cf42f MOV EDI,EBX */
    s3_instruction(c, 0x004cf431u, 3u, 0x4efc1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0x4u);  /* 004cf431 SHR EDI,0x4 */
    s3_instruction(c, 0x004cf434u, 2u, 0x106aull, 0x0ull);
    {   /* 004cf434 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf436u, 3u, 0x1e783ull, 0x0ull);
    {   /* 004cf436 AND EDI,0x1 */
        uint32_t r_ = (c->r[7] & 0x1u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf439u, 3u, 0x1e383ull, 0x0ull);
    {   /* 004cf439 AND EBX,0x1 */
        uint32_t r_ = (c->r[3] & 0x1u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf43cu, 5u, 0xcae19e8ull, 0x0ull);
    {   /* 004cf43c CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf441u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004cf441u);
    s3_instruction(c, 0x004cf441u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 004cf441 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004cf445u, 3u, 0x27f983ull, 0x0ull);
    {   /* 004cf445 CMP ECX,0x27 */
        uint32_t a_ = c->r[1], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf448u, 2u, 0x3b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004cf485; }  /* 004cf448 JA 0x4cf485 */
    s3_instruction(c, 0x004cf44au, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf479; }  /* 004cf44a JE 0x4cf479 */
    s3_instruction(c, 0x004cf44cu, 3u, 0x8e983ull, 0x0ull);
    {   /* 004cf44c SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x004cf44fu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf4a0; }  /* 004cf44f JE 0x4cf4a0 */
    s3_instruction(c, 0x004cf451u, 3u, 0x1be983ull, 0x0ull);
    {   /* 004cf451 SUB ECX,0x1b */
        uint32_t a_ = c->r[1], b_ = 0x1bu;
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
    s3_instruction(c, 0x004cf454u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf475; }  /* 004cf454 JE 0x4cf475 */
    s3_instruction(c, 0x004cf456u, 1u, 0x49ull, 0x0ull);
    {   /* 004cf456 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf457u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf45c; }  /* 004cf457 JE 0x4cf45c */
    s3_instruction(c, 0x004cf459u, 1u, 0x49ull, 0x0ull);
    {   /* 004cf459 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf45au, 2u, 0x2ebull, 0x0ull);
    goto L_004cf45e;  /* 004cf45a JMP 0x4cf45e */
L_004cf45c: ;
    s3_instruction(c, 0x004cf45cu, 2u, 0xff85ull, 0x0ull);
    {   /* 004cf45c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf45e: ;
    s3_instruction(c, 0x004cf45eu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4a7; }  /* 004cf45e JNE 0x4cf4a7 */
    s3_instruction(c, 0x004cf460u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cf460 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf462u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf47d; }  /* 004cf462 JE 0x4cf47d */
    s3_instruction(c, 0x004cf464u, 3u, 0x44468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x44u);  /* 004cf464 LEA EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004cf467u, 1u, 0x50ull, 0x0ull);
    {   /* 004cf467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf468u, 3u, 0x58468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x58u);  /* 004cf468 LEA EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004cf46bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cf46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf46cu, 5u, 0xfff87e9ce8ull, 0x0ull);
    {   /* 004cf46c CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf471u);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x004cf471u);
    s3_instruction(c, 0x004cf471u, 1u, 0x59ull, 0x0ull);
    {   /* 004cf471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cf472u, 1u, 0x59ull, 0x0ull);
    {   /* 004cf472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cf473u, 2u, 0x2bebull, 0x0ull);
    goto L_004cf4a0;  /* 004cf473 JMP 0x4cf4a0 */
L_004cf475: ;
    s3_instruction(c, 0x004cf475u, 2u, 0xff85ull, 0x0ull);
    {   /* 004cf475 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf477u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4a7; }  /* 004cf477 JNE 0x4cf4a7 */
L_004cf479: ;
    s3_instruction(c, 0x004cf479u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cf479 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf47bu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4a0; }  /* 004cf47b JNE 0x4cf4a0 */
L_004cf47d: ;
    s3_instruction(c, 0x004cf47du, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004cf47d MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004cf480u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 004cf480 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x004cf483u, 2u, 0x1bebull, 0x0ull);
    goto L_004cf4a0;  /* 004cf483 JMP 0x4cf4a0 */
L_004cf485: ;
    s3_instruction(c, 0x004cf485u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004cf485 MOV EAX,ECX */
    s3_instruction(c, 0x004cf487u, 3u, 0x2de883ull, 0x0ull);
    {   /* 004cf487 SUB EAX,0x2d */
        uint32_t a_ = c->r[0], b_ = 0x2du;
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
    s3_instruction(c, 0x004cf48au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf49c; }  /* 004cf48a JE 0x4cf49c */
    s3_instruction(c, 0x004cf48cu, 1u, 0x48ull, 0x0ull);
    {   /* 004cf48c DEC EAX */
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
    s3_instruction(c, 0x004cf48du, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf4a0; }  /* 004cf48d JE 0x4cf4a0 */
    s3_instruction(c, 0x004cf48fu, 3u, 0x28e883ull, 0x0ull);
    {   /* 004cf48f SUB EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x004cf492u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf498; }  /* 004cf492 JE 0x4cf498 */
    s3_instruction(c, 0x004cf494u, 1u, 0x48ull, 0x0ull);
    {   /* 004cf494 DEC EAX */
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
    s3_instruction(c, 0x004cf495u, 1u, 0x48ull, 0x0ull);
    {   /* 004cf495 DEC EAX */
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
    s3_instruction(c, 0x004cf496u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4a7; }  /* 004cf496 JNE 0x4cf4a7 */
L_004cf498: ;
    s3_instruction(c, 0x004cf498u, 2u, 0xff85ull, 0x0ull);
    {   /* 004cf498 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf49au, 2u, 0x2ebull, 0x0ull);
    goto L_004cf49e;  /* 004cf49a JMP 0x4cf49e */
L_004cf49c: ;
    s3_instruction(c, 0x004cf49cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004cf49c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf49e: ;
    s3_instruction(c, 0x004cf49eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf4a7; }  /* 004cf49e JE 0x4cf4a7 */
L_004cf4a0: ;
    s3_instruction(c, 0x004cf4a0u, 7u, 0xb4a683ull, 0x0ull);
    {   /* 004cf4a0 AND dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf4a7: ;
    s3_instruction(c, 0x004cf4a7u, 4u, 0x142474ffull, 0x0ull);
    {   /* 004cf4a7 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf4ab MOV ECX,ESI */
    s3_instruction(c, 0x004cf4adu, 4u, 0x142474ffull, 0x0ull);
    {   /* 004cf4ad PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4b1u, 5u, 0xffffaa17e8ull, 0x0ull);
    {   /* 004cf4b1 CALL 0x4c9ecd */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf4b6u);
        CALL_FN(004c9ecd);
    }
    s3_verify_return(c, 0x004cf4b6u);
    s3_instruction(c, 0x004cf4b6u, 1u, 0x5full, 0x0ull);
    {   /* 004cf4b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cf4b7u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf4b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf4b8u, 1u, 0x5bull, 0x0ull);
    {   /* 004cf4b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cf4b9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cf4b9 RET 0x8 */
}
void fn_004cf4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf4bcu, 1u, 0x55ull, 0x0ull);
    {   /* 004cf4bc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4bdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cf4bd MOV EBP,ESP */
    s3_instruction(c, 0x004cf4bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cf4bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cf4c2u, 5u, 0x2012dull, 0x0ull);
    {   /* 004cf4c2 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004cf4c7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf4cd; }  /* 004cf4c7 JE 0x4cf4cd */
    s3_instruction(c, 0x004cf4c9u, 1u, 0x48ull, 0x0ull);
    {   /* 004cf4c9 DEC EAX */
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
    s3_instruction(c, 0x004cf4cau, 1u, 0x48ull, 0x0ull);
    {   /* 004cf4ca DEC EAX */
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
    s3_instruction(c, 0x004cf4cbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf4d4; }  /* 004cf4cb JNE 0x4cf4d4 */
L_004cf4cd: ;
    s3_instruction(c, 0x004cf4cdu, 7u, 0xb4a183ull, 0x0ull);
    {   /* 004cf4cd AND dword ptr [ECX + 0xb4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf4d4: ;
    s3_instruction(c, 0x004cf4d4u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cf4d4 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4d7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004cf4d7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4dau, 3u, 0xc75ffull, 0x0ull);
    {   /* 004cf4da PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4ddu, 3u, 0x875ffull, 0x0ull);
    {   /* 004cf4dd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4e0u, 5u, 0xffffabc9e8ull, 0x0ull);
    {   /* 004cf4e0 CALL 0x4ca0ae */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf4e5u);
        CALL_FN(004ca0ae);
    }
    s3_verify_return(c, 0x004cf4e5u);
    s3_instruction(c, 0x004cf4e5u, 1u, 0x5dull, 0x0ull);
    {   /* 004cf4e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004cf4e6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004cf4e6 RET 0x10 */
}
