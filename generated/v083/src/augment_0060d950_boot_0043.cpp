#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043c849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043c849u, 5u, 0xa7a3fcb8ull, 0x0ull);
    c->r[0] = 0xa7a3fcu;  /* 0043c849 MOV EAX,0xa7a3fc */
    s3_instruction(c, 0x0043c84eu, 5u, 0x624345e8ull, 0x0ull);
    {   /* 0043c84e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c853u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043c853u);
    s3_instruction(c, 0x0043c853u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0043c853 SUB ESP,0x30 */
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
    s3_instruction(c, 0x0043c856u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c856 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c857u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c857 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c858u, 1u, 0x57ull, 0x0ull);
    {   /* 0043c858 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c859u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0043c859 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0043c85cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043c85c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c85eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043c85e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043c861u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c861 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c862u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c862 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c867u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0043c867 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c86cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c86c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c86du, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c86d LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c870u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c870 MOV ECX,ESP */
    s3_instruction(c, 0x0043c872u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043c872 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043c875u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c876u, 5u, 0xfffd7d30e8ull, 0x0ull);
    {   /* 0043c876 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c87bu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c87bu);
    s3_instruction(c, 0x0043c87bu, 1u, 0x53ull, 0x0ull);
    {   /* 0043c87b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c87cu, 1u, 0x53ull, 0x0ull);
    {   /* 0043c87c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c87du, 1u, 0x51ull, 0x0ull);
    {   /* 0043c87d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c87eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c87e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c881u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c881 MOV ECX,ESP */
    s3_instruction(c, 0x0043c883u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c883 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c886u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c887u, 5u, 0x866ee8ull, 0x0ull);
    {   /* 0043c887 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c88cu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c88cu);
    s3_instruction(c, 0x0043c88cu, 1u, 0x53ull, 0x0ull);
    {   /* 0043c88c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c88du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043c88d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043c890u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043c890 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043c894u, 5u, 0xfffd7df3e8ull, 0x0ull);
    {   /* 0043c894 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c899u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c899u);
    s3_instruction(c, 0x0043c899u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c89au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043c89a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c89du, 1u, 0x50ull, 0x0ull);
    {   /* 0043c89d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c89eu, 5u, 0x1fcce8ull, 0x0ull);
    {   /* 0043c89e CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c8a3u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c8a3u);
    s3_instruction(c, 0x0043c8a3u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c8a3 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c8a6u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c8a6 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c8a9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043c8a9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043c8adu, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c9aa; }  /* 0043c8ad JE 0x43c9aa */
    s3_instruction(c, 0x0043c8b3u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0043c8b3 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0043c8b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043c8b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c8bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8bdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0043c8bd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x43c8bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c8bfu);
    s3_instruction(c, 0x0043c8bfu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0043c8bf MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0043c8c4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043c8c4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c8c7u, 1u, 0x57ull, 0x0ull);
    {   /* 0043c8c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8c9u, 5u, 0xfffc62bee8ull, 0x0ull);
    {   /* 0043c8c9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c8ceu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043c8ceu);
    s3_instruction(c, 0x0043c8ceu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c8ce CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c8d0u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c8d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c8d1u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c8d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c8d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c8da; }  /* 0043c8d2 JGE 0x43c8da */
    s3_instruction(c, 0x0043c8d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8d5u, 5u, 0x62350ae8ull, 0x0ull);
    {   /* 0043c8d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c8dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c8dau);
L_0043c8da: ;
    s3_instruction(c, 0x0043c8dau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c8da LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c8ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8deu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043c8de MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043c8e2u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0043c8e2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x43c8e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c8e4u);
    s3_instruction(c, 0x0043c8e4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c8e4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c8e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0043c8e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8e9u, 5u, 0xfffc629ee8ull, 0x0ull);
    {   /* 0043c8e9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c8eeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043c8eeu);
    s3_instruction(c, 0x0043c8eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c8ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c8f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c8f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c8f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c8f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c8f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c8fa; }  /* 0043c8f2 JGE 0x43c8fa */
    s3_instruction(c, 0x0043c8f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c8f5u, 5u, 0x6234eae8ull, 0x0ull);
    {   /* 0043c8f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c8fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c8fau);
L_0043c8fa: ;
    s3_instruction(c, 0x0043c8fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c8fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c8fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c8fd CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c8ffu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0043c8ff MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0043c903u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c912; }  /* 0043c903 JNE 0x43c912 */
    s3_instruction(c, 0x0043c905u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c905 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c90au, 5u, 0x6234d5e8ull, 0x0ull);
    {   /* 0043c90a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c90fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c90fu);
    s3_instruction(c, 0x0043c90fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c90f MOV EAX,dword ptr [EBP + -0x10] */
L_0043c912: ;
    s3_instruction(c, 0x0043c912u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c912 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c915u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c915 MOV EDI,ESP */
    s3_instruction(c, 0x0043c917u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0043c917 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c91au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c91a MOVSD */
    s3_instruction(c, 0x0043c91bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c91b MOVSD */
    s3_instruction(c, 0x0043c91cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c91c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c91eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c91e MOVSD */
    s3_instruction(c, 0x0043c91fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c91f MOVSD */
    s3_instruction(c, 0x0043c920u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c920 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c923u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c923 MOV EDI,ESP */
    s3_instruction(c, 0x0043c925u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0043c925 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c928u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c928 MOVSD */
    s3_instruction(c, 0x0043c929u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c929 MOVSD */
    s3_instruction(c, 0x0043c92au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c92a MOVSD */
    s3_instruction(c, 0x0043c92bu, 1u, 0x53ull, 0x0ull);
    {   /* 0043c92b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c92cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c92du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0043c92d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0043c930u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c930 MOVSD */
    s3_instruction(c, 0x0043c931u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c931 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c937u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c937u);
    s3_instruction(c, 0x0043c937u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c937 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c939u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c949; }  /* 0043c939 JGE 0x43c949 */
    s3_instruction(c, 0x0043c93bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c93b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c940u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0043c940 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c943u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c944u, 5u, 0x6234a9e8ull, 0x0ull);
    {   /* 0043c944 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c949u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c949u);
L_0043c949: ;
    s3_instruction(c, 0x0043c949u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c949 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c94cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c94c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c94du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043c94d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043c951u, 5u, 0xfffc5fc7e8ull, 0x0ull);
    {   /* 0043c951 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c956u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c956u);
    s3_instruction(c, 0x0043c956u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c956 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c958u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c959u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c961; }  /* 0043c959 JGE 0x43c961 */
    s3_instruction(c, 0x0043c95bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c95cu, 5u, 0x623483e8ull, 0x0ull);
    {   /* 0043c95c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c961u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c961u);
L_0043c961: ;
    s3_instruction(c, 0x0043c961u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043c961 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c964u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c965u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043c965 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043c969u, 5u, 0xfffc5fafe8ull, 0x0ull);
    {   /* 0043c969 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c96eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c96eu);
    s3_instruction(c, 0x0043c96eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c96e CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c970u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c971u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c979; }  /* 0043c971 JGE 0x43c979 */
    s3_instruction(c, 0x0043c973u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c974u, 5u, 0x62346be8ull, 0x0ull);
    {   /* 0043c974 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c979u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c979u);
L_0043c979: ;
    s3_instruction(c, 0x0043c979u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c979 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c97au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c97a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c97du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043c97d MOV EAX,ESP */
    s3_instruction(c, 0x0043c97fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0043c97f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0043c981u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c981 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c984u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c984 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c986u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c986 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c989u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c991; }  /* 0043c989 JE 0x43c991 */
    s3_instruction(c, 0x0043c98bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c98b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c98du, 1u, 0x50ull, 0x0ull);
    {   /* 0043c98d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c98eu, 3u, 0x451ffull, 0x0ull);
    {   /* 0043c98e CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c991u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c991u);
L_0043c991: ;
    s3_instruction(c, 0x0043c991u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0043c991 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043c994u, 5u, 0xffff93d6e8ull, 0x0ull);
    {   /* 0043c994 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c999u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0043c999u);
    s3_instruction(c, 0x0043c999u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c999 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c99cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c99c CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c99eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043c99e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043c9a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c9aa; }  /* 0043c9a2 JE 0x43c9aa */
    s3_instruction(c, 0x0043c9a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c9a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c9a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c9a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c9a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c9aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c9aau);
L_0043c9aa: ;
    s3_instruction(c, 0x0043c9aau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043c9aa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043c9adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043c9ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043c9b1u, 5u, 0xfffc5ca8e8ull, 0x0ull);
    {   /* 0043c9b1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43c9b6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043c9b6u);
    s3_instruction(c, 0x0043c9b6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0043c9b6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c9b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c9b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c9bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043c9bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043c9beu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c9c6; }  /* 0043c9be JE 0x43c9c6 */
    s3_instruction(c, 0x0043c9c0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c9c0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c9c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c9c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9c3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c9c3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c9c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c9c6u);
L_0043c9c6: ;
    s3_instruction(c, 0x0043c9c6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043c9c6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c9c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043c9c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c9cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c9cd CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c9cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c9d7; }  /* 0043c9cf JE 0x43c9d7 */
    s3_instruction(c, 0x0043c9d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c9d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c9d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c9d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9d4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c9d4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c9d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c9d7u);
L_0043c9d7: ;
    s3_instruction(c, 0x0043c9d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043c9d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043c9dau, 1u, 0x5full, 0x0ull);
    {   /* 0043c9da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043c9dbu, 1u, 0x5eull, 0x0ull);
    {   /* 0043c9db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043c9dcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043c9dc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043c9e3u, 1u, 0x5bull, 0x0ull);
    {   /* 0043c9e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043c9e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043c9e4 LEAVE */
    s3_instruction(c, 0x0043c9e5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0043c9e5 RET 0xc */
}
