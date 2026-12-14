#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00870ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 00870ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00870ab1 MOV EBP,ESP */
    s3_instruction(c, 0x00870ab3u, 1u, 0x51ull, 0x0ull);
    {   /* 00870ab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ab4u, 1u, 0x51ull, 0x0ull);
    {   /* 00870ab4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ab5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00870ab5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870ab8u, 1u, 0x56ull, 0x0ull);
    {   /* 00870ab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ab9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00870ab9 MOV ESI,ECX */
    s3_instruction(c, 0x00870abbu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00870abb LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00870abeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00870abe NEG EAX */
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
    s3_instruction(c, 0x00870ac0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00870ac0 SBB EAX,EAX */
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
    s3_instruction(c, 0x00870ac2u, 2u, 0xc123ull, 0x0ull);
    {   /* 00870ac2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870ac4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870ac4 MOV ECX,EAX */
    s3_instruction(c, 0x00870ac6u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00870ac6 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00870ac9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00870ac9 NEG ECX */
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
    s3_instruction(c, 0x00870acbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00870acb SBB ECX,ECX */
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
    s3_instruction(c, 0x00870acdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00870acd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870acfu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00870acf MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00870ad2u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00870ad2 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00870ad5u, 5u, 0x83e8ull, 0x0ull);
    {   /* 00870ad5 CALL 0x870b5d */
        c->r[4] -= 4; wr32(c->r[4], 0x870adau);
        CALL_FN(00870b5d);
    }
    s3_verify_return(c, 0x00870adau);
    s3_instruction(c, 0x00870adau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00870ada MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00870addu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00870add MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870ae0u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00870ae0 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00870ae3u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00870ae3 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00870ae6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00870ae6 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00870ae9u, 5u, 0x59e8ull, 0x0ull);
    {   /* 00870ae9 CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x870aeeu);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x00870aeeu);
    s3_instruction(c, 0x00870aeeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00870aee MOV EAX,ESI */
    s3_instruction(c, 0x00870af0u, 1u, 0x5eull, 0x0ull);
    {   /* 00870af0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870af1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870af1 LEAVE */
    s3_instruction(c, 0x00870af2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870af2 RET 0x4 */
}
void fn_00870b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870b47u, 1u, 0x56ull, 0x0ull);
    {   /* 00870b47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b48u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00870b48 MOV ESI,ECX */
    s3_instruction(c, 0x00870b4au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00870b4a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00870b4eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870b5b; }  /* 00870b4e JE 0x870b5b */
    s3_instruction(c, 0x00870b50u, 2u, 0x6aull, 0x0ull);
    {   /* 00870b50 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b52u, 5u, 0x23e8ull, 0x0ull);
    {   /* 00870b52 CALL 0x870b7a */
        c->r[4] -= 4; wr32(c->r[4], 0x870b57u);
        CALL_FN(00870b7a);
    }
    s3_verify_return(c, 0x00870b57u);
    s3_instruction(c, 0x00870b57u, 4u, 0x46683ull, 0x0ull);
    {   /* 00870b57 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00870b5b: ;
    s3_instruction(c, 0x00870b5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00870b5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870b5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870b5c RET */
}
void fn_00870b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870b5du, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00870b5d MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00870b60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870b60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870b62u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870b79; }  /* 00870b62 JE 0x870b79 */
    s3_instruction(c, 0x00870b64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870b64 MOV ECX,EAX */
    s3_instruction(c, 0x00870b66u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00870b66 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00870b69u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00870b69 NEG ECX */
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
    s3_instruction(c, 0x00870b6bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00870b6b SBB ECX,ECX */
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
    s3_instruction(c, 0x00870b6du, 2u, 0xc823ull, 0x0ull);
    {   /* 00870b6d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870b6fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00870b6f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00870b72u, 1u, 0x51ull, 0x0ull);
    {   /* 00870b72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b73u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00870b73 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x870b79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870b79u);
L_00870b79: ;
    s3_instruction(c, 0x00870b79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870b79 RET */
}
void fn_00870b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870b7au, 1u, 0x56ull, 0x0ull);
    {   /* 00870b7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00870b7b MOV ESI,ECX */
    s3_instruction(c, 0x00870b7du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00870b7d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870b80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870b80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870b82u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870b89; }  /* 00870b82 JE 0x870b89 */
    s3_instruction(c, 0x00870b84u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00870b84 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00870b87u, 2u, 0x2ebull, 0x0ull);
    goto L_00870b8b;  /* 00870b87 JMP 0x870b8b */
L_00870b89: ;
    s3_instruction(c, 0x00870b89u, 2u, 0xc033ull, 0x0ull);
    {   /* 00870b89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00870b8b: ;
    s3_instruction(c, 0x00870b8bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00870b8b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00870b8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00870b8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b8fu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00870b8f CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x870b95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870b95u);
    s3_instruction(c, 0x00870b95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870b95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870b97u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00870bc6; }  /* 00870b97 JNE 0x870bc6 */
    s3_instruction(c, 0x00870b99u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00870b99 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870b9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870b9c MOV ECX,EAX */
    s3_instruction(c, 0x00870b9eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00870b9e ADD EAX,0x8 */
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
    s3_instruction(c, 0x00870ba1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00870ba1 NEG ECX */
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
    s3_instruction(c, 0x00870ba3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00870ba3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00870ba5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00870ba5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870ba7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00870ba7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00870baau, 1u, 0x51ull, 0x0ull);
    {   /* 00870baa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870babu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00870bab CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x870bb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870bb1u);
    s3_instruction(c, 0x00870bb1u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00870bb1 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870bb4u, 2u, 0xf685ull, 0x0ull);
    {   /* 00870bb4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870bb6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870bbd; }  /* 00870bb6 JE 0x870bbd */
    s3_instruction(c, 0x00870bb8u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00870bb8 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00870bbbu, 2u, 0x2ebull, 0x0ull);
    goto L_00870bbf;  /* 00870bbb JMP 0x870bbf */
L_00870bbd: ;
    s3_instruction(c, 0x00870bbdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00870bbd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00870bbf: ;
    s3_instruction(c, 0x00870bbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00870bbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870bc0u, 5u, 0xffb92169e8ull, 0x0ull);
    {   /* 00870bc0 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x870bc5u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00870bc5u);
    s3_instruction(c, 0x00870bc5u, 1u, 0x59ull, 0x0ull);
    {   /* 00870bc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00870bc6: ;
    s3_instruction(c, 0x00870bc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00870bc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870bc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870bc7 RET 0x4 */
}
void fn_00870c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00870c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c8du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00870c8d MOV ESI,ECX */
    s3_instruction(c, 0x00870c8fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00870c8f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00870c91u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870c91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c93u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870cc4; }  /* 00870c93 JE 0x870cc4 */
    s3_instruction(c, 0x00870c95u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00870c95 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00870c98u, 1u, 0x53ull, 0x0ull);
    {   /* 00870c98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c99u, 1u, 0x57ull, 0x0ull);
    {   /* 00870c99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c9au, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 00870c9a LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00870c9du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00870c9d MOV EDI,EAX */
L_00870c9f: ;
    s3_instruction(c, 0x00870c9fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00870c9f CMP EDI,EBX */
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
    s3_instruction(c, 0x00870ca1u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00870caf; }  /* 00870ca1 JAE 0x870caf */
    s3_instruction(c, 0x00870ca3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00870ca3 MOV ECX,EDI */
    s3_instruction(c, 0x00870ca5u, 5u, 0xffffd2a2e8ull, 0x0ull);
    {   /* 00870ca5 CALL 0x86df4c */
        c->r[4] -= 4; wr32(c->r[4], 0x870caau);
        recomp_call(c, 0x86df4cu);
    }
    s3_verify_return(c, 0x00870caau);
    s3_instruction(c, 0x00870caau, 3u, 0x8c783ull, 0x0ull);
    {   /* 00870caa ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00870cadu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00870c9f;  /* 00870cad JMP 0x870c9f */
L_00870caf: ;
    s3_instruction(c, 0x00870cafu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00870caf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00870cb1u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00870cb1 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00870cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00870cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cb5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00870cb5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00870cbau, 5u, 0xffb9252ee8ull, 0x0ull);
    {   /* 00870cba CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x870cbfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00870cbfu);
    s3_instruction(c, 0x00870cbfu, 3u, 0x2683ull, 0x0ull);
    {   /* 00870cbf AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870cc2u, 1u, 0x5full, 0x0ull);
    {   /* 00870cc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870cc3u, 1u, 0x5bull, 0x0ull);
    {   /* 00870cc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00870cc4: ;
    s3_instruction(c, 0x00870cc4u, 1u, 0x5eull, 0x0ull);
    {   /* 00870cc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870cc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00870cc5 RET */
}
void fn_008757c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008757c5u, 5u, 0xac9474b8ull, 0x0ull);
    c->r[0] = 0xac9474u;  /* 008757c5 MOV EAX,0xac9474 */
    s3_instruction(c, 0x008757cau, 5u, 0x1eb3c9e8ull, 0x0ull);
    {   /* 008757ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8757cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008757cfu);
    s3_instruction(c, 0x008757cfu, 1u, 0x51ull, 0x0ull);
    {   /* 008757cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757d0u, 1u, 0x53ull, 0x0ull);
    {   /* 008757d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757d1u, 1u, 0x56ull, 0x0ull);
    {   /* 008757d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757d2u, 1u, 0x57ull, 0x0ull);
    {   /* 008757d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757d3u, 6u, 0x634b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x634u);  /* 008757d3 LEA ESI,dword ptr [ECX + 0x634] */
    s3_instruction(c, 0x008757d9u, 2u, 0xff33ull, 0x0ull);
    {   /* 008757d9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008757dbu, 2u, 0x3e39ull, 0x0ull);
    {   /* 008757db CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008757ddu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 008757dd MOV EBX,0x80004003 */
    s3_instruction(c, 0x008757e2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008757ea; }  /* 008757e2 JNE 0x8757ea */
    s3_instruction(c, 0x008757e4u, 1u, 0x53ull, 0x0ull);
    {   /* 008757e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757e5u, 5u, 0x1ea5fae8ull, 0x0ull);
    {   /* 008757e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8757eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008757eau);
L_008757ea: ;
    s3_instruction(c, 0x008757eau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008757ea MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008757ecu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008757ec LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008757efu, 1u, 0x50ull, 0x0ull);
    {   /* 008757ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757f0u, 5u, 0xffb9ebd1e8ull, 0x0ull);
    {   /* 008757f0 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8757f5u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x008757f5u);
    s3_instruction(c, 0x008757f5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008757f5 MOV ESI,EAX */
    s3_instruction(c, 0x008757f7u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008757f7 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x008757f9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008757f9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008757fcu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875804; }  /* 008757fc JNE 0x875804 */
    s3_instruction(c, 0x008757feu, 1u, 0x53ull, 0x0ull);
    {   /* 008757fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757ffu, 5u, 0x1ea5e0e8ull, 0x0ull);
    {   /* 008757ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875804u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875804u);
L_00875804: ;
    s3_instruction(c, 0x00875804u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00875804 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00875806u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00875806 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00875808u, 1u, 0x57ull, 0x0ull);
    {   /* 00875808 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875809u, 1u, 0x57ull, 0x0ull);
    {   /* 00875809 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087580au, 1u, 0x56ull, 0x0ull);
    {   /* 0087580a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087580bu, 3u, 0x4050ffull, 0x0ull);
    {   /* 0087580b CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x87580eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087580eu);
    s3_instruction(c, 0x0087580eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087580e CMP EAX,EDI */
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
    s3_instruction(c, 0x00875810u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087581e; }  /* 00875810 JGE 0x87581e */
    s3_instruction(c, 0x00875812u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00875812 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875817u, 1u, 0x56ull, 0x0ull);
    {   /* 00875817 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875818u, 1u, 0x50ull, 0x0ull);
    {   /* 00875818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875819u, 5u, 0x1ea5d4e8ull, 0x0ull);
    {   /* 00875819 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87581eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087581eu);
L_0087581e: ;
    s3_instruction(c, 0x0087581eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0087581e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00875821u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875821 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875825u, 2u, 0xc73bull, 0x0ull);
    {   /* 00875825 CMP EAX,EDI */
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
    s3_instruction(c, 0x00875827u, 1u, 0x5full, 0x0ull);
    {   /* 00875827 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00875828u, 1u, 0x5eull, 0x0ull);
    {   /* 00875828 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00875829u, 1u, 0x5bull, 0x0ull);
    {   /* 00875829 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087582au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875832; }  /* 0087582a JE 0x875832 */
    s3_instruction(c, 0x0087582cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087582c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087582eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087582e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087582fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0087582f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x875832u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875832u);
L_00875832: ;
    s3_instruction(c, 0x00875832u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00875832 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00875835u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00875835 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087583cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087583c LEAVE */
    s3_instruction(c, 0x0087583du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087583d RET 0x4 */
}
void fn_00875840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875840u, 5u, 0xac9488b8ull, 0x0ull);
    c->r[0] = 0xac9488u;  /* 00875840 MOV EAX,0xac9488 */
    s3_instruction(c, 0x00875845u, 5u, 0x1eb34ee8ull, 0x0ull);
    {   /* 00875845 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87584au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087584au);
    s3_instruction(c, 0x0087584au, 1u, 0x51ull, 0x0ull);
    {   /* 0087584a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087584bu, 7u, 0x634b983ull, 0x0ull);
    {   /* 0087584b CMP dword ptr [ECX + 0x634],0x0 */
        uint32_t ad_ = (c->r[1] + 0x634u);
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
    s3_instruction(c, 0x00875852u, 1u, 0x53ull, 0x0ull);
    {   /* 00875852 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875853u, 1u, 0x56ull, 0x0ull);
    {   /* 00875853 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875854u, 6u, 0x634b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x634u);  /* 00875854 LEA ESI,dword ptr [ECX + 0x634] */
    s3_instruction(c, 0x0087585au, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0087585a MOV EBX,0x80004003 */
    s3_instruction(c, 0x0087585fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875867; }  /* 0087585f JNE 0x875867 */
    s3_instruction(c, 0x00875861u, 1u, 0x53ull, 0x0ull);
    {   /* 00875861 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875862u, 5u, 0x1ea57de8ull, 0x0ull);
    {   /* 00875862 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875867u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875867u);
L_00875867: ;
    s3_instruction(c, 0x00875867u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00875867 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00875869u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00875869 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087586cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087586c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087586du, 5u, 0xffb9eb54e8ull, 0x0ull);
    {   /* 0087586d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x875872u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00875872u);
    s3_instruction(c, 0x00875872u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00875872 MOV ESI,EAX */
    s3_instruction(c, 0x00875874u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00875874 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875878u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00875878 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0087587bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875883; }  /* 0087587b JNE 0x875883 */
    s3_instruction(c, 0x0087587du, 1u, 0x53ull, 0x0ull);
    {   /* 0087587d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087587eu, 5u, 0x1ea561e8ull, 0x0ull);
    {   /* 0087587e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875883u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875883u);
L_00875883: ;
    s3_instruction(c, 0x00875883u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00875883 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00875885u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00875885 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00875887u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00875887 MOV EAX,0xff */
    s3_instruction(c, 0x0087588cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087588c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087588du, 1u, 0x50ull, 0x0ull);
    {   /* 0087588d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087588eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087588e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087588fu, 3u, 0x4051ffull, 0x0ull);
    {   /* 0087588f CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x875892u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875892u);
    s3_instruction(c, 0x00875892u, 2u, 0xc085ull, 0x0ull);
    {   /* 00875892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875894u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008758a2; }  /* 00875894 JGE 0x8758a2 */
    s3_instruction(c, 0x00875896u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00875896 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087589bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087589b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087589cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087589c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087589du, 5u, 0x1ea550e8ull, 0x0ull);
    {   /* 0087589d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8758a2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008758a2u);
L_008758a2: ;
    s3_instruction(c, 0x008758a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008758a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008758a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008758a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008758a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008758a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008758abu, 1u, 0x5eull, 0x0ull);
    {   /* 008758ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008758acu, 1u, 0x5bull, 0x0ull);
    {   /* 008758ac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008758adu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008758b5; }  /* 008758ad JE 0x8758b5 */
    s3_instruction(c, 0x008758afu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008758af MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008758b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008758b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008758b2u, 3u, 0x851ffull, 0x0ull);
    {   /* 008758b2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8758b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008758b5u);
L_008758b5: ;
    s3_instruction(c, 0x008758b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008758b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008758b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008758b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008758bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008758bf LEAVE */
    s3_instruction(c, 0x008758c0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008758c0 RET 0x4 */
}
void fn_00875987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875987u, 1u, 0x56ull, 0x0ull);
    {   /* 00875987 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875988u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00875988 MOV ESI,ECX */
    s3_instruction(c, 0x0087598au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0087598a CALL 0x8759ab */
        c->r[4] -= 4; wr32(c->r[4], 0x87598fu);
        CALL_FN(008759ab);
    }
    s3_verify_return(c, 0x0087598fu);
    s3_instruction(c, 0x0087598fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0087598f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875994u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008759a4; }  /* 00875994 JE 0x8759a4 */
    s3_instruction(c, 0x00875996u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00875996 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00875999u, 1u, 0x50ull, 0x0ull);
    {   /* 00875999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087599au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087599a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087599fu, 5u, 0xffb8d849e8ull, 0x0ull);
    {   /* 0087599f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8759a4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008759a4u);
L_008759a4: ;
    s3_instruction(c, 0x008759a4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008759a4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008759a7u, 1u, 0x5eull, 0x0ull);
    {   /* 008759a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008759a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008759a8 RET 0x4 */
}
void fn_008759ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008759abu, 5u, 0xac94c0b8ull, 0x0ull);
    c->r[0] = 0xac94c0u;  /* 008759ab MOV EAX,0xac94c0 */
    s3_instruction(c, 0x008759b0u, 5u, 0x1eb1e3e8ull, 0x0ull);
    {   /* 008759b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8759b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008759b5u);
    s3_instruction(c, 0x008759b5u, 1u, 0x51ull, 0x0ull);
    {   /* 008759b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008759b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008759b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008759b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008759b7 MOV ESI,ECX */
    s3_instruction(c, 0x008759b9u, 7u, 0xb3a624f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a624u));  /* 008759b9 MOV dword ptr [ESI + -0x8],0xb3a624 */
    s3_instruction(c, 0x008759c0u, 7u, 0xb3a5d8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a5d8u));  /* 008759c0 MOV dword ptr [ESI + -0x4],0xb3a5d8 */
    s3_instruction(c, 0x008759c7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008759c7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008759cau, 6u, 0xb3a5d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a5d4u));  /* 008759ca MOV dword ptr [ESI],0xb3a5d4 */
    s3_instruction(c, 0x008759d0u, 6u, 0x5a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a8u));  /* 008759d0 MOV EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x008759d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008759d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008759dau, 2u, 0xc085ull, 0x0ull);
    {   /* 008759da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008759dcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008759e4; }  /* 008759dc JE 0x8759e4 */
    s3_instruction(c, 0x008759deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008759de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008759e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008759e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008759e1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008759e1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8759e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008759e4u);
L_008759e4: ;
    s3_instruction(c, 0x008759e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008759e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008759e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008759e8 MOV ECX,ESI */
    s3_instruction(c, 0x008759eau, 5u, 0xb6883e8ull, 0x0ull);
    {   /* 008759ea CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x8759efu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x008759efu);
    s3_instruction(c, 0x008759efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008759ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008759f2u, 1u, 0x5eull, 0x0ull);
    {   /* 008759f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008759f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008759f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008759fau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008759fa LEAVE */
    s3_instruction(c, 0x008759fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759fb RET */
}
void fn_0087774e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087774eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087774e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087774fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087774f MOV ESI,ECX */
    s3_instruction(c, 0x00877751u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00877751 CALL 0x877772 */
        c->r[4] -= 4; wr32(c->r[4], 0x877756u);
        CALL_FN(00877772);
    }
    s3_verify_return(c, 0x00877756u);
    s3_instruction(c, 0x00877756u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00877756 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087775bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087776b; }  /* 0087775b JE 0x87776b */
    s3_instruction(c, 0x0087775du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087775d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00877760u, 1u, 0x50ull, 0x0ull);
    {   /* 00877760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877761u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00877761 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00877766u, 5u, 0xffb8ba82e8ull, 0x0ull);
    {   /* 00877766 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x87776bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0087776bu);
L_0087776b: ;
    s3_instruction(c, 0x0087776bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0087776b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0087776eu, 1u, 0x5eull, 0x0ull);
    {   /* 0087776e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087776fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087776f RET 0x4 */
}
void fn_00877772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877772u, 5u, 0xac962db8ull, 0x0ull);
    c->r[0] = 0xac962du;  /* 00877772 MOV EAX,0xac962d */
    s3_instruction(c, 0x00877777u, 5u, 0x1e941ce8ull, 0x0ull);
    {   /* 00877777 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87777cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087777cu);
    s3_instruction(c, 0x0087777cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087777c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087777du, 1u, 0x56ull, 0x0ull);
    {   /* 0087777d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087777eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087777e MOV ESI,ECX */
    s3_instruction(c, 0x00877780u, 7u, 0xb3a6b8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a6b8u));  /* 00877780 MOV dword ptr [ESI + -0x8],0xb3a6b8 */
    s3_instruction(c, 0x00877787u, 7u, 0xb3a66cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a66cu));  /* 00877787 MOV dword ptr [ESI + -0x4],0xb3a66c */
    s3_instruction(c, 0x0087778eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0087778e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00877791u, 6u, 0xb3a66806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a668u));  /* 00877791 MOV dword ptr [ESI],0xb3a668 */
    s3_instruction(c, 0x00877797u, 5u, 0x47395168ull, 0x0ull);
    {   /* 00877797 PUSH 0x473951 */
        uint32_t v_ = 0x473951u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087779cu, 2u, 0x36aull, 0x0ull);
    {   /* 0087779c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087779eu, 2u, 0x86aull, 0x0ull);
    {   /* 0087779e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777a0u, 6u, 0x69c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x69cu);  /* 008777a0 LEA EAX,dword ptr [ESI + 0x69c] */
    s3_instruction(c, 0x008777a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008777a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777a7u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 008777a7 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008777aeu, 5u, 0x1e98e5e8ull, 0x0ull);
    {   /* 008777ae CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8777b3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008777b3u);
    s3_instruction(c, 0x008777b3u, 5u, 0x4739b568ull, 0x0ull);
    {   /* 008777b3 PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777b8u, 2u, 0x196aull, 0x0ull);
    {   /* 008777b8 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777bau, 2u, 0x86aull, 0x0ull);
    {   /* 008777ba PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777bcu, 6u, 0x5d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d4u);  /* 008777bc LEA EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x008777c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008777c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777c3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008777c3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008777c7u, 5u, 0x1e98cce8ull, 0x0ull);
    {   /* 008777c7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8777ccu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008777ccu);
    s3_instruction(c, 0x008777ccu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 008777cc PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777d1u, 2u, 0x36aull, 0x0ull);
    {   /* 008777d1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777d3u, 2u, 0x86aull, 0x0ull);
    {   /* 008777d3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777d5u, 6u, 0x5bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5bcu);  /* 008777d5 LEA EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008777dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008777db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777dcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008777dc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008777e0u, 5u, 0x1e98b3e8ull, 0x0ull);
    {   /* 008777e0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8777e5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008777e5u);
    s3_instruction(c, 0x008777e5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 008777e5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777eau, 2u, 0x56aull, 0x0ull);
    {   /* 008777ea PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777ecu, 2u, 0x46aull, 0x0ull);
    {   /* 008777ec PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777eeu, 6u, 0x5a8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a8u);  /* 008777ee LEA EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x008777f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008777f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008777f5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008777f5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008777f9u, 5u, 0x1e989ae8ull, 0x0ull);
    {   /* 008777f9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8777feu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008777feu);
    s3_instruction(c, 0x008777feu, 7u, 0xbf0fa42583ull, 0x0ull);
    {   /* 008777fe AND dword ptr [0xbf0fa4],0x0 */
        uint32_t ad_ = 0xbf0fa4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877805u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00877805 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877809u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00877809 MOV ECX,ESI */
    s3_instruction(c, 0x0087780bu, 5u, 0xb4a62e8ull, 0x0ull);
    {   /* 0087780b CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x877810u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00877810u);
    s3_instruction(c, 0x00877810u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00877810 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00877813u, 1u, 0x5eull, 0x0ull);
    {   /* 00877813 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00877814u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00877814 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087781bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087781b LEAVE */
    s3_instruction(c, 0x0087781cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087781c RET */
}
