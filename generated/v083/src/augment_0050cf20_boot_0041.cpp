#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004146c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004146c9u, 1u, 0x56ull, 0x0ull);
    {   /* 004146c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004146cau, 5u, 0x25cde8ull, 0x0ull);
    {   /* 004146ca CALL 0x416c9c */
        c->r[4] -= 4; wr32(c->r[4], 0x4146cfu);
        CALL_FN(00416c9c);
    }
    s3_verify_return(c, 0x004146cfu);
    s3_instruction(c, 0x004146cfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004146cf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004146d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004146d3 MOV ESI,EAX */
    s3_instruction(c, 0x004146d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004146d5 MOV ECX,ESI */
    s3_instruction(c, 0x004146d7u, 5u, 0x1890e8ull, 0x0ull);
    {   /* 004146d7 CALL 0x415f6c */
        c->r[4] -= 4; wr32(c->r[4], 0x4146dcu);
        CALL_FN(00415f6c);
    }
    s3_verify_return(c, 0x004146dcu);
    s3_instruction(c, 0x004146dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004146dc MOV EAX,ESI */
    s3_instruction(c, 0x004146deu, 1u, 0x5eull, 0x0ull);
    {   /* 004146de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004146dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004146df RET 0x4 */
}
void fn_00414dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414dd4u, 1u, 0x55ull, 0x0ull);
    {   /* 00414dd4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414dd5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00414dd5 MOV EBP,ESP */
    s3_instruction(c, 0x00414dd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00414dd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414dd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00414dd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414dd9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00414dd9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00414ddcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00414ddc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414ddeu, 1u, 0x56ull, 0x0ull);
    {   /* 00414dde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ddfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414ddf MOV ESI,ECX */
    s3_instruction(c, 0x00414de1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00414de1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00414de4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414df0; }  /* 00414de4 JE 0x414df0 */
    s3_instruction(c, 0x00414de6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00414de6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00414de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00414de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414deau, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00414dea CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x414df0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00414df0u);
L_00414df0: ;
    s3_instruction(c, 0x00414df0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00414df0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00414df3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00414df3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414df5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00414df5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00414df8u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00414df8 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00414dfbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00414dfb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00414dfeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414e0a; }  /* 00414dfe JE 0x414e0a */
    s3_instruction(c, 0x00414e00u, 2u, 0x6aull, 0x0ull);
    {   /* 00414e00 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e02u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00414e02 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00414e05u, 5u, 0x142fe8ull, 0x0ull);
    {   /* 00414e05 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x414e0au);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x00414e0au);
L_00414e0a: ;
    s3_instruction(c, 0x00414e0au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00414e0a MOV EAX,ESI */
    s3_instruction(c, 0x00414e0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00414e0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414e0du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00414e0d LEAVE */
    s3_instruction(c, 0x00414e0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00414e0e RET 0x4 */
}
void fn_00414e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00414e1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e1du, 5u, 0x4735e8ull, 0x0ull);
    {   /* 00414e1d CALL 0x419557 */
        c->r[4] -= 4; wr32(c->r[4], 0x414e22u);
        CALL_FN(00419557);
    }
    s3_verify_return(c, 0x00414e22u);
    s3_instruction(c, 0x00414e22u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00414e22 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e26u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00414e26 MOV ESI,EAX */
    s3_instruction(c, 0x00414e28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00414e28 MOV ECX,ESI */
    s3_instruction(c, 0x00414e2au, 5u, 0xe7fe8ull, 0x0ull);
    {   /* 00414e2a CALL 0x415cae */
        c->r[4] -= 4; wr32(c->r[4], 0x414e2fu);
        CALL_FN(00415cae);
    }
    s3_verify_return(c, 0x00414e2fu);
    s3_instruction(c, 0x00414e2fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00414e2f MOV EAX,ESI */
    s3_instruction(c, 0x00414e31u, 1u, 0x5eull, 0x0ull);
    {   /* 00414e31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414e32u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00414e32 RET 0x4 */
}
void fn_00415c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415c5fu, 1u, 0x56ull, 0x0ull);
    {   /* 00415c5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415c60u, 1u, 0x57ull, 0x0ull);
    {   /* 00415c60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415c61u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00415c61 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00415c65u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415c65 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415c68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415c68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415c6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415c6a MOV ESI,ECX */
    s3_instruction(c, 0x00415c6cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415c78; }  /* 00415c6c JE 0x415c78 */
    s3_instruction(c, 0x00415c6eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415c6e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00415c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415c72u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415c72 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415c78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415c78u);
L_00415c78: ;
    s3_instruction(c, 0x00415c78u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415c78 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00415c7cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415c8b; }  /* 00415c7c JE 0x415c8b */
    s3_instruction(c, 0x00415c7eu, 2u, 0x6aull, 0x0ull);
    {   /* 00415c7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415c80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00415c80 MOV ECX,ESI */
    s3_instruction(c, 0x00415c82u, 5u, 0x5b2e8ull, 0x0ull);
    {   /* 00415c82 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x415c87u);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x00415c87u);
    s3_instruction(c, 0x00415c87u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415c87 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415c8b: ;
    s3_instruction(c, 0x00415c8bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415c8b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415c8eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00415c8e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00415c91u, 1u, 0x5full, 0x0ull);
    {   /* 00415c91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00415c92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415c92 MOV EAX,ESI */
    s3_instruction(c, 0x00415c94u, 1u, 0x5eull, 0x0ull);
    {   /* 00415c94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415c95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415c95 RET 0x4 */
}
void fn_00415cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415caeu, 1u, 0x56ull, 0x0ull);
    {   /* 00415cae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cafu, 1u, 0x57ull, 0x0ull);
    {   /* 00415caf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cb0u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00415cb0 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00415cb4u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415cb4 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415cb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415cb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415cb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415cb9 MOV ESI,ECX */
    s3_instruction(c, 0x00415cbbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415cc7; }  /* 00415cbb JE 0x415cc7 */
    s3_instruction(c, 0x00415cbdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415cbd ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00415cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cc1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415cc1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415cc7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415cc7u);
L_00415cc7: ;
    s3_instruction(c, 0x00415cc7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415cc7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00415ccbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415cda; }  /* 00415ccb JE 0x415cda */
    s3_instruction(c, 0x00415ccdu, 2u, 0x6aull, 0x0ull);
    {   /* 00415ccd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415ccfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00415ccf MOV ECX,ESI */
    s3_instruction(c, 0x00415cd1u, 5u, 0x591e8ull, 0x0ull);
    {   /* 00415cd1 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x415cd6u);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x00415cd6u);
    s3_instruction(c, 0x00415cd6u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415cd6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415cda: ;
    s3_instruction(c, 0x00415cdau, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415cda MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415cddu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00415cdd MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00415ce0u, 1u, 0x5full, 0x0ull);
    {   /* 00415ce0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00415ce1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415ce1 MOV EAX,ESI */
    s3_instruction(c, 0x00415ce3u, 1u, 0x5eull, 0x0ull);
    {   /* 00415ce3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415ce4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415ce4 RET 0x4 */
}
void fn_00415f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415f6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00415f6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415f6du, 1u, 0x57ull, 0x0ull);
    {   /* 00415f6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415f6eu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00415f6e MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00415f72u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415f72 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415f75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415f75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415f77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415f77 MOV ESI,ECX */
    s3_instruction(c, 0x00415f79u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415f85; }  /* 00415f79 JE 0x415f85 */
    s3_instruction(c, 0x00415f7bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415f7b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00415f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415f7fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415f7f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415f85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415f85u);
L_00415f85: ;
    s3_instruction(c, 0x00415f85u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415f85 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00415f89u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415f98; }  /* 00415f89 JE 0x415f98 */
    s3_instruction(c, 0x00415f8bu, 2u, 0x6aull, 0x0ull);
    {   /* 00415f8b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415f8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00415f8d MOV ECX,ESI */
    s3_instruction(c, 0x00415f8fu, 5u, 0x443e8ull, 0x0ull);
    {   /* 00415f8f CALL 0x4163d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x415f94u);
        CALL_FN(004163d7);
    }
    s3_verify_return(c, 0x00415f94u);
    s3_instruction(c, 0x00415f94u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415f94 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415f98: ;
    s3_instruction(c, 0x00415f98u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415f98 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415f9bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00415f9b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00415f9eu, 1u, 0x5full, 0x0ull);
    {   /* 00415f9e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00415f9fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415f9f MOV EAX,ESI */
    s3_instruction(c, 0x00415fa1u, 1u, 0x5eull, 0x0ull);
    {   /* 00415fa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415fa2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415fa2 RET 0x4 */
}
void fn_004163d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004163d7u, 1u, 0x56ull, 0x0ull);
    {   /* 004163d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004163d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004163d8 MOV ESI,ECX */
    s3_instruction(c, 0x004163dau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004163da MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004163ddu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004163dd ADD EAX,0x4 */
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
    s3_instruction(c, 0x004163e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004163e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004163e1u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 004163e1 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x4163e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004163e7u);
    s3_instruction(c, 0x004163e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004163e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004163e9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00416401; }  /* 004163e9 JNE 0x416401 */
    s3_instruction(c, 0x004163ebu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004163eb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004163eeu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004163ee ADD EAX,0x4 */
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
    s3_instruction(c, 0x004163f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004163f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004163f2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004163f2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4163f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004163f8u);
    s3_instruction(c, 0x004163f8u, 3u, 0x476ffull, 0x0ull);
    {   /* 004163f8 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004163fbu, 5u, 0xfffec92ee8ull, 0x0ull);
    {   /* 004163fb CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x416400u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00416400u);
    s3_instruction(c, 0x00416400u, 1u, 0x59ull, 0x0ull);
    {   /* 00416400 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00416401: ;
    s3_instruction(c, 0x00416401u, 1u, 0x5eull, 0x0ull);
    {   /* 00416401 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00416402u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00416402 RET 0x4 */
}
void fn_00416c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00416c9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00416c9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416c9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00416c9d MOV ESI,ECX */
    s3_instruction(c, 0x00416c9fu, 2u, 0x6aull, 0x0ull);
    {   /* 00416c9f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416ca1u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00416ca1 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416ca4u, 5u, 0x66f3e8ull, 0x0ull);
    {   /* 00416ca4 CALL 0x41d39c */
        c->r[4] -= 4; wr32(c->r[4], 0x416ca9u);
        CALL_FN(0041d39c);
    }
    s3_verify_return(c, 0x00416ca9u);
    s3_instruction(c, 0x00416ca9u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00416ca9 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00416cacu, 2u, 0xc985ull, 0x0ull);
    {   /* 00416cac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416caeu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00416cb5; }  /* 00416cae JNE 0x416cb5 */
    s3_instruction(c, 0x00416cb0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00416cb0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00416cb3u, 2u, 0x20ebull, 0x0ull);
    goto L_00416cd5;  /* 00416cb3 JMP 0x416cd5 */
L_00416cb5: ;
    s3_instruction(c, 0x00416cb5u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00416cb5 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00416cb8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416cb8 NEG EAX */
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
    s3_instruction(c, 0x00416cbau, 2u, 0xc01bull, 0x0ull);
    {   /* 00416cba SBB EAX,EAX */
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
    s3_instruction(c, 0x00416cbcu, 2u, 0xc223ull, 0x0ull);
    {   /* 00416cbc AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416cbeu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00416cbe MOV EDX,ECX */
    s3_instruction(c, 0x00416cc0u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00416cc0 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00416cc3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00416cc3 NEG EDX */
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
    s3_instruction(c, 0x00416cc5u, 2u, 0xd21bull, 0x0ull);
    {   /* 00416cc5 SBB EDX,EDX */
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
    s3_instruction(c, 0x00416cc7u, 2u, 0xd123ull, 0x0ull);
    {   /* 00416cc7 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416cc9u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00416cc9 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00416cccu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00416ccc LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00416ccfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416ccf NEG EAX */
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
    s3_instruction(c, 0x00416cd1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00416cd1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00416cd3u, 2u, 0xc123ull, 0x0ull);
    {   /* 00416cd3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00416cd5: ;
    s3_instruction(c, 0x00416cd5u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00416cd5 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00416cd8u, 1u, 0x5eull, 0x0ull);
    {   /* 00416cd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00416cd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00416cd9 RET */
}
void fn_004191ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004191acu, 1u, 0x56ull, 0x0ull);
    {   /* 004191ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004191adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004191ad MOV ESI,ECX */
    s3_instruction(c, 0x004191afu, 2u, 0x6aull, 0x0ull);
    {   /* 004191af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004191b1u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004191b1 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004191b4u, 5u, 0x4c68e8ull, 0x0ull);
    {   /* 004191b4 CALL 0x41de21 */
        c->r[4] -= 4; wr32(c->r[4], 0x4191b9u);
        CALL_FN(0041de21);
    }
    s3_verify_return(c, 0x004191b9u);
    s3_instruction(c, 0x004191b9u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004191b9 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004191bcu, 2u, 0xc985ull, 0x0ull);
    {   /* 004191bc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004191beu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004191c5; }  /* 004191be JNE 0x4191c5 */
    s3_instruction(c, 0x004191c0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004191c0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004191c3u, 2u, 0x20ebull, 0x0ull);
    goto L_004191e5;  /* 004191c3 JMP 0x4191e5 */
L_004191c5: ;
    s3_instruction(c, 0x004191c5u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004191c5 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004191c8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004191c8 NEG EAX */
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
    s3_instruction(c, 0x004191cau, 2u, 0xc01bull, 0x0ull);
    {   /* 004191ca SBB EAX,EAX */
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
    s3_instruction(c, 0x004191ccu, 2u, 0xc223ull, 0x0ull);
    {   /* 004191cc AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004191ceu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004191ce MOV EDX,ECX */
    s3_instruction(c, 0x004191d0u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004191d0 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004191d3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004191d3 NEG EDX */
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
    s3_instruction(c, 0x004191d5u, 2u, 0xd21bull, 0x0ull);
    {   /* 004191d5 SBB EDX,EDX */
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
    s3_instruction(c, 0x004191d7u, 2u, 0xd123ull, 0x0ull);
    {   /* 004191d7 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004191d9u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004191d9 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004191dcu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004191dc LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004191dfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004191df NEG EAX */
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
    s3_instruction(c, 0x004191e1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004191e1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004191e3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004191e3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004191e5: ;
    s3_instruction(c, 0x004191e5u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004191e5 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004191e8u, 1u, 0x5eull, 0x0ull);
    {   /* 004191e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004191e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004191e9 RET */
}
void fn_00419336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419336u, 1u, 0x56ull, 0x0ull);
    {   /* 00419336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419337u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419337 MOV ESI,ECX */
    s3_instruction(c, 0x00419339u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00419339 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0041933du, 1u, 0x57ull, 0x0ull);
    {   /* 0041933d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041933eu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041936d; }  /* 0041933e JE 0x41936d */
    s3_instruction(c, 0x00419340u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00419340 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00419344u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00419344 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00419346u, 2u, 0x56aull, 0x0ull);
    {   /* 00419346 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419348u, 1u, 0x50ull, 0x0ull);
    {   /* 00419348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419349u, 5u, 0x647cb6e8ull, 0x0ull);
    {   /* 00419349 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x41934eu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0041934eu);
    s3_instruction(c, 0x0041934eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0041934e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419350u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x419350u);  /* 00419350 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419353u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00419353 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419356u, 1u, 0x59ull, 0x0ull);
    {   /* 00419356 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419357u, 1u, 0x59ull, 0x0ull);
    {   /* 00419357 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419358u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00419358 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0041935bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0041935b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041935du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041936d; }  /* 0041935d JE 0x41936d */
    s3_instruction(c, 0x0041935fu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0041935f MOV EDI,dword ptr [EDI] */
L_00419361: ;
    s3_instruction(c, 0x00419361u, 3u, 0x87e39ull, 0x0ull);
    {   /* 00419361 CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00419364u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419374; }  /* 00419364 JE 0x419374 */
    s3_instruction(c, 0x00419366u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00419366 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419369u, 2u, 0xf685ull, 0x0ull);
    {   /* 00419369 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041936bu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419361; }  /* 0041936b JNE 0x419361 */
L_0041936d: ;
    s3_instruction(c, 0x0041936du, 2u, 0xc033ull, 0x0ull);
    {   /* 0041936d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041936f: ;
    s3_instruction(c, 0x0041936fu, 1u, 0x5full, 0x0ull);
    {   /* 0041936f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00419370u, 1u, 0x5eull, 0x0ull);
    {   /* 00419370 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419371u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00419371 RET 0x8 */
L_00419374: ;
    s3_instruction(c, 0x00419374u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00419374 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00419378u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419378 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041937au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419385; }  /* 0041937a JE 0x419385 */
    s3_instruction(c, 0x0041937cu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0041937c LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041937fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041937f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419380u, 5u, 0xffffc8dae8ull, 0x0ull);
    {   /* 00419380 CALL 0x415c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x419385u);
        CALL_FN(00415c5f);
    }
    s3_verify_return(c, 0x00419385u);
L_00419385: ;
    s3_instruction(c, 0x00419385u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00419385 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419388u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041936f;  /* 00419388 JMP 0x41936f */
}
void fn_0041938a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041938au, 1u, 0x55ull, 0x0ull);
    {   /* 0041938a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041938bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0041938b MOV EBP,ESP */
    s3_instruction(c, 0x0041938du, 1u, 0x53ull, 0x0ull);
    {   /* 0041938d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041938eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041938e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041938fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041938f MOV ESI,ECX */
    s3_instruction(c, 0x00419391u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00419391 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00419395u, 1u, 0x57ull, 0x0ull);
    {   /* 00419395 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419396u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041939d; }  /* 00419396 JNE 0x41939d */
    s3_instruction(c, 0x00419398u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00419398 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041939bu, 2u, 0xfebull, 0x0ull);
    goto L_004193ac;  /* 0041939b JMP 0x4193ac */
L_0041939d: ;
    s3_instruction(c, 0x0041939du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0041939d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004193a0u, 3u, 0x14463bull, 0x0ull);
    {   /* 004193a0 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193a3u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004193ba; }  /* 004193a3 JBE 0x4193ba */
    s3_instruction(c, 0x004193a5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004193a5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004193a8u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 004193a8 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_004193ac: ;
    s3_instruction(c, 0x004193acu, 2u, 0xc085ull, 0x0ull);
    {   /* 004193ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193aeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004193ba; }  /* 004193ae JE 0x4193ba */
    s3_instruction(c, 0x004193b0u, 2u, 0x6aull, 0x0ull);
    {   /* 004193b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004193b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004193b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004193b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004193b3 MOV ECX,ESI */
    s3_instruction(c, 0x004193b5u, 5u, 0x4aa6e8ull, 0x0ull);
    {   /* 004193b5 CALL 0x41de60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4193bau);
        CALL_FN(0041de60);
    }
    s3_verify_return(c, 0x004193bau);
L_004193ba: ;
    s3_instruction(c, 0x004193bau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004193ba MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004193bdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004193bd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004193bfu, 2u, 0x56aull, 0x0ull);
    {   /* 004193bf PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004193c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004193c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004193c2u, 5u, 0x647c3de8ull, 0x0ull);
    {   /* 004193c2 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4193c7u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004193c7u);
    s3_instruction(c, 0x004193c7u, 2u, 0xd233ull, 0x0ull);
    {   /* 004193c7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193c9u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4193c9u);  /* 004193c9 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004193ccu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004193cc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004193cfu, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 004193cf MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004193d2u, 2u, 0xff85ull, 0x0ull);
    {   /* 004193d2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193d4u, 1u, 0x59ull, 0x0ull);
    {   /* 004193d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004193d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004193d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004193d6u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 004193d6 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004193d9u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004193ec; }  /* 004193d9 JE 0x4193ec */
    s3_instruction(c, 0x004193dbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004193db MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004193deu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004193de MOV EAX,dword ptr [EAX] */
L_004193e0: ;
    s3_instruction(c, 0x004193e0u, 3u, 0x84739ull, 0x0ull);
    {   /* 004193e0 CMP dword ptr [EDI + 0x8],EAX */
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
    s3_instruction(c, 0x004193e3u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041941f; }  /* 004193e3 JE 0x41941f */
    s3_instruction(c, 0x004193e5u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 004193e5 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004193e8u, 2u, 0xff85ull, 0x0ull);
    {   /* 004193e8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193eau, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004193e0; }  /* 004193ea JNE 0x4193e0 */
L_004193ec: ;
    s3_instruction(c, 0x004193ecu, 3u, 0xc46ffull, 0x0ull);
    {   /* 004193ec INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x004193efu, 6u, 0xbf6b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b2cu);  /* 004193ef MOV ECX,dword ptr [0xbf6b2c] */
    s3_instruction(c, 0x004193f5u, 5u, 0x5508e8ull, 0x0ull);
    {   /* 004193f5 CALL 0x41e902 */
        c->r[4] -= 4; wr32(c->r[4], 0x4193fau);
        CALL_FN(0041e902);
    }
    s3_verify_return(c, 0x004193fau);
    s3_instruction(c, 0x004193fau, 2u, 0xc085ull, 0x0ull);
    {   /* 004193fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004193fcu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419434; }  /* 004193fc JE 0x419434 */
    s3_instruction(c, 0x004193feu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004193fe MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00419400u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00419400 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00419403u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00419403 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00419406u, 6u, 0xaf07a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07a8u));  /* 00419406 MOV dword ptr [EAX],0xaf07a8 */
    s3_instruction(c, 0x0041940cu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0041940c MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0041940eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0041940e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00419411u, 4u, 0x106083ull, 0x0ull);
    {   /* 00419411 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419415u, 6u, 0xaf07a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07a4u));  /* 00419415 MOV dword ptr [EAX],0xaf07a4 */
    s3_instruction(c, 0x0041941bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0041941b MOV ESI,EAX */
    s3_instruction(c, 0x0041941du, 2u, 0x17ebull, 0x0ull);
    goto L_00419436;  /* 0041941d JMP 0x419436 */
L_0041941f: ;
    s3_instruction(c, 0x0041941fu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0041941f CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00419423u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419430; }  /* 00419423 JE 0x419430 */
    s3_instruction(c, 0x00419425u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00419425 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419428u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00419428 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041942bu, 5u, 0xffffc82fe8ull, 0x0ull);
    {   /* 0041942b CALL 0x415c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x419430u);
        CALL_FN(00415c5f);
    }
    s3_verify_return(c, 0x00419430u);
L_00419430: ;
    s3_instruction(c, 0x00419430u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00419430 MOV EAX,EDI */
    s3_instruction(c, 0x00419432u, 2u, 0x17ebull, 0x0ull);
    goto L_0041944b;  /* 00419432 JMP 0x41944b */
L_00419434: ;
    s3_instruction(c, 0x00419434u, 2u, 0xf633ull, 0x0ull);
    {   /* 00419434 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00419436: ;
    s3_instruction(c, 0x00419436u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00419436 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0041943au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419447; }  /* 0041943a JE 0x419447 */
    s3_instruction(c, 0x0041943cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0041943c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041943fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0041943f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419442u, 5u, 0xffffc818e8ull, 0x0ull);
    {   /* 00419442 CALL 0x415c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x419447u);
        CALL_FN(00415c5f);
    }
    s3_verify_return(c, 0x00419447u);
L_00419447: ;
    s3_instruction(c, 0x00419447u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00419447 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00419449u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00419449 MOV EAX,ESI */
L_0041944b: ;
    s3_instruction(c, 0x0041944bu, 1u, 0x5full, 0x0ull);
    {   /* 0041944b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041944cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041944c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041944du, 1u, 0x5bull, 0x0ull);
    {   /* 0041944d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041944eu, 1u, 0x5dull, 0x0ull);
    {   /* 0041944e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0041944fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041944f RET 0x8 */
}
void fn_00419557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419557u, 1u, 0x56ull, 0x0ull);
    {   /* 00419557 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419558u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419558 MOV ESI,ECX */
    s3_instruction(c, 0x0041955au, 2u, 0x6aull, 0x0ull);
    {   /* 0041955a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041955cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0041955c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041955fu, 5u, 0x49a7e8ull, 0x0ull);
    {   /* 0041955f CALL 0x41df0b */
        c->r[4] -= 4; wr32(c->r[4], 0x419564u);
        CALL_FN(0041df0b);
    }
    s3_verify_return(c, 0x00419564u);
    s3_instruction(c, 0x00419564u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00419564 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00419567u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419567 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419569u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00419570; }  /* 00419569 JNE 0x419570 */
    s3_instruction(c, 0x0041956bu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0041956b MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0041956eu, 2u, 0x20ebull, 0x0ull);
    goto L_00419590;  /* 0041956e JMP 0x419590 */
L_00419570: ;
    s3_instruction(c, 0x00419570u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00419570 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00419573u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419573 NEG EAX */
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
    s3_instruction(c, 0x00419575u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419575 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419577u, 2u, 0xc223ull, 0x0ull);
    {   /* 00419577 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419579u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00419579 MOV EDX,ECX */
    s3_instruction(c, 0x0041957bu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041957b ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041957eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041957e NEG EDX */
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
    s3_instruction(c, 0x00419580u, 2u, 0xd21bull, 0x0ull);
    {   /* 00419580 SBB EDX,EDX */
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
    s3_instruction(c, 0x00419582u, 2u, 0xd123ull, 0x0ull);
    {   /* 00419582 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419584u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00419584 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00419587u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00419587 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041958au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041958a NEG EAX */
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
    s3_instruction(c, 0x0041958cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041958c SBB EAX,EAX */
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
    s3_instruction(c, 0x0041958eu, 2u, 0xc123ull, 0x0ull);
    {   /* 0041958e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00419590: ;
    s3_instruction(c, 0x00419590u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00419590 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00419593u, 1u, 0x5eull, 0x0ull);
    {   /* 00419593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419594u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419594 RET */
}
void fn_00419735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419735u, 1u, 0x55ull, 0x0ull);
    {   /* 00419735 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419736u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00419736 MOV EBP,ESP */
    s3_instruction(c, 0x00419738u, 1u, 0x53ull, 0x0ull);
    {   /* 00419738 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419739u, 1u, 0x56ull, 0x0ull);
    {   /* 00419739 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041973au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041973a MOV ESI,ECX */
    s3_instruction(c, 0x0041973cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041973c CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00419740u, 1u, 0x57ull, 0x0ull);
    {   /* 00419740 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419741u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00419748; }  /* 00419741 JNE 0x419748 */
    s3_instruction(c, 0x00419743u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00419743 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419746u, 2u, 0xfebull, 0x0ull);
    goto L_00419757;  /* 00419746 JMP 0x419757 */
L_00419748: ;
    s3_instruction(c, 0x00419748u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00419748 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041974bu, 3u, 0x14463bull, 0x0ull);
    {   /* 0041974b CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041974eu, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00419765; }  /* 0041974e JBE 0x419765 */
    s3_instruction(c, 0x00419750u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00419750 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419753u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 00419753 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_00419757: ;
    s3_instruction(c, 0x00419757u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419757 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419759u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419765; }  /* 00419759 JE 0x419765 */
    s3_instruction(c, 0x0041975bu, 2u, 0x6aull, 0x0ull);
    {   /* 0041975b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041975du, 1u, 0x50ull, 0x0ull);
    {   /* 0041975d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041975eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041975e MOV ECX,ESI */
    s3_instruction(c, 0x00419760u, 5u, 0x47e5e8ull, 0x0ull);
    {   /* 00419760 CALL 0x41df4a */
        c->r[4] -= 4; wr32(c->r[4], 0x419765u);
        CALL_FN(0041df4a);
    }
    s3_verify_return(c, 0x00419765u);
L_00419765: ;
    s3_instruction(c, 0x00419765u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00419765 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00419768u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00419768 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0041976au, 2u, 0x56aull, 0x0ull);
    {   /* 0041976a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041976cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041976c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041976du, 5u, 0x647892e8ull, 0x0ull);
    {   /* 0041976d CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x419772u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00419772u);
    s3_instruction(c, 0x00419772u, 2u, 0xd233ull, 0x0ull);
    {   /* 00419772 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419774u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x419774u);  /* 00419774 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419777u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00419777 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041977au, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 0041977a MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0041977du, 2u, 0xff85ull, 0x0ull);
    {   /* 0041977d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041977fu, 1u, 0x59ull, 0x0ull);
    {   /* 0041977f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419780u, 1u, 0x59ull, 0x0ull);
    {   /* 00419780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419781u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 00419781 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00419784u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419797; }  /* 00419784 JE 0x419797 */
    s3_instruction(c, 0x00419786u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00419786 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00419789u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00419789 MOV EAX,dword ptr [EAX] */
L_0041978b: ;
    s3_instruction(c, 0x0041978bu, 3u, 0x84739ull, 0x0ull);
    {   /* 0041978b CMP dword ptr [EDI + 0x8],EAX */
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
    s3_instruction(c, 0x0041978eu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004197ca; }  /* 0041978e JE 0x4197ca */
    s3_instruction(c, 0x00419790u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00419790 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00419793u, 2u, 0xff85ull, 0x0ull);
    {   /* 00419793 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419795u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041978b; }  /* 00419795 JNE 0x41978b */
L_00419797: ;
    s3_instruction(c, 0x00419797u, 3u, 0xc46ffull, 0x0ull);
    {   /* 00419797 INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0041979au, 6u, 0xbf6b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b28u);  /* 0041979a MOV ECX,dword ptr [0xbf6b28] */
    s3_instruction(c, 0x004197a0u, 5u, 0x51aee8ull, 0x0ull);
    {   /* 004197a0 CALL 0x41e953 */
        c->r[4] -= 4; wr32(c->r[4], 0x4197a5u);
        CALL_FN(0041e953);
    }
    s3_verify_return(c, 0x004197a5u);
    s3_instruction(c, 0x004197a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004197a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004197a7u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004197df; }  /* 004197a7 JE 0x4197df */
    s3_instruction(c, 0x004197a9u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004197a9 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004197abu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004197ab MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004197aeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004197ae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004197b1u, 6u, 0xaf07b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07b0u));  /* 004197b1 MOV dword ptr [EAX],0xaf07b0 */
    s3_instruction(c, 0x004197b7u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004197b7 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004197b9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004197b9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004197bcu, 4u, 0x106083ull, 0x0ull);
    {   /* 004197bc AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004197c0u, 6u, 0xaf07ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07acu));  /* 004197c0 MOV dword ptr [EAX],0xaf07ac */
    s3_instruction(c, 0x004197c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004197c6 MOV ESI,EAX */
    s3_instruction(c, 0x004197c8u, 2u, 0x17ebull, 0x0ull);
    goto L_004197e1;  /* 004197c8 JMP 0x4197e1 */
L_004197ca: ;
    s3_instruction(c, 0x004197cau, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004197ca CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004197ceu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004197db; }  /* 004197ce JE 0x4197db */
    s3_instruction(c, 0x004197d0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004197d0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004197d3u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004197d3 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004197d6u, 5u, 0xffffc4d3e8ull, 0x0ull);
    {   /* 004197d6 CALL 0x415cae */
        c->r[4] -= 4; wr32(c->r[4], 0x4197dbu);
        CALL_FN(00415cae);
    }
    s3_verify_return(c, 0x004197dbu);
L_004197db: ;
    s3_instruction(c, 0x004197dbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004197db MOV EAX,EDI */
    s3_instruction(c, 0x004197ddu, 2u, 0x17ebull, 0x0ull);
    goto L_004197f6;  /* 004197dd JMP 0x4197f6 */
L_004197df: ;
    s3_instruction(c, 0x004197dfu, 2u, 0xf633ull, 0x0ull);
    {   /* 004197df XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004197e1: ;
    s3_instruction(c, 0x004197e1u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004197e1 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004197e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004197f2; }  /* 004197e5 JE 0x4197f2 */
    s3_instruction(c, 0x004197e7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004197e7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004197eau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004197ea LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004197edu, 5u, 0xffffc4bce8ull, 0x0ull);
    {   /* 004197ed CALL 0x415cae */
        c->r[4] -= 4; wr32(c->r[4], 0x4197f2u);
        CALL_FN(00415cae);
    }
    s3_verify_return(c, 0x004197f2u);
L_004197f2: ;
    s3_instruction(c, 0x004197f2u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 004197f2 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x004197f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004197f4 MOV EAX,ESI */
L_004197f6: ;
    s3_instruction(c, 0x004197f6u, 1u, 0x5full, 0x0ull);
    {   /* 004197f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004197f7u, 1u, 0x5eull, 0x0ull);
    {   /* 004197f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004197f8u, 1u, 0x5bull, 0x0ull);
    {   /* 004197f8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004197f9u, 1u, 0x5dull, 0x0ull);
    {   /* 004197f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004197fau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004197fa RET 0x8 */
}
void fn_0041d39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041d39cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041d39c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041d39du, 2u, 0x6aull, 0x0ull);
    {   /* 0041d39d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041d39fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041d39f MOV ESI,ECX */
    s3_instruction(c, 0x0041d3a1u, 5u, 0x3683e8ull, 0x0ull);
    {   /* 0041d3a1 CALL 0x420a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x41d3a6u);
        CALL_FN(00420a29);
    }
    s3_verify_return(c, 0x0041d3a6u);
    s3_instruction(c, 0x0041d3a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0041d3a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041d3a7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041d3a7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041d3abu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041d3ab MOV EDX,ECX */
    s3_instruction(c, 0x0041d3adu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041d3ad ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041d3b0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041d3b0 NEG EDX */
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
    s3_instruction(c, 0x0041d3b2u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041d3b2 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041d3b4u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041d3b4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d3b6u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041d3b6 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041d3bau, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041d3ba MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041d3bdu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041d3bd MOV EDX,ECX */
    s3_instruction(c, 0x0041d3bfu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041d3bf ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041d3c2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041d3c2 NEG EDX */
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
    s3_instruction(c, 0x0041d3c4u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041d3c4 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041d3c6u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041d3c6 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d3c8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041d3c8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041d3cbu, 3u, 0x846ffull, 0x0ull);
    {   /* 0041d3cb INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041d3ceu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041d3ce LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041d3d1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041d3d1 NEG EAX */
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
    s3_instruction(c, 0x0041d3d3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041d3d3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041d3d5u, 2u, 0xc123ull, 0x0ull);
    {   /* 0041d3d5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041d3d7u, 1u, 0x5eull, 0x0ull);
    {   /* 0041d3d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041d3d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041d3d8 RET 0x8 */
}
void fn_0041de21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041de21u, 1u, 0x56ull, 0x0ull);
    {   /* 0041de21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de22u, 2u, 0x6aull, 0x0ull);
    {   /* 0041de22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041de24 MOV ESI,ECX */
    s3_instruction(c, 0x0041de26u, 5u, 0x317ae8ull, 0x0ull);
    {   /* 0041de26 CALL 0x420fa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41de2bu);
        CALL_FN(00420fa5);
    }
    s3_verify_return(c, 0x0041de2bu);
    s3_instruction(c, 0x0041de2bu, 1u, 0x59ull, 0x0ull);
    {   /* 0041de2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041de2cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041de2c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041de30u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041de30 MOV EDX,ECX */
    s3_instruction(c, 0x0041de32u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041de32 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041de35u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041de35 NEG EDX */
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
    s3_instruction(c, 0x0041de37u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041de37 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041de39u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041de39 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041de3bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041de3b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041de3fu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041de3f MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041de42u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041de42 MOV EDX,ECX */
    s3_instruction(c, 0x0041de44u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041de44 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041de47u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041de47 NEG EDX */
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
    s3_instruction(c, 0x0041de49u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041de49 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041de4bu, 2u, 0xd123ull, 0x0ull);
    {   /* 0041de4b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041de4du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041de4d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041de50u, 3u, 0x846ffull, 0x0ull);
    {   /* 0041de50 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041de53u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041de53 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041de56u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041de56 NEG EAX */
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
    s3_instruction(c, 0x0041de58u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041de58 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041de5au, 2u, 0xc123ull, 0x0ull);
    {   /* 0041de5a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041de5cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041de5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041de5du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041de5d RET 0x8 */
}
static void body_0041de60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x41df04u: goto L_0041df04;
    default: break;
    }
    s3_instruction(c, 0x0041de60u, 1u, 0x55ull, 0x0ull);
    {   /* 0041de60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0041de61 MOV EBP,ESP */
    s3_instruction(c, 0x0041de63u, 1u, 0x51ull, 0x0ull);
    {   /* 0041de63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de64u, 1u, 0x51ull, 0x0ull);
    {   /* 0041de64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de65u, 1u, 0x53ull, 0x0ull);
    {   /* 0041de65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de66u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0041de66 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041de69u, 1u, 0x56ull, 0x0ull);
    {   /* 0041de69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041de6a MOV ESI,ECX */
    s3_instruction(c, 0x0041de6cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041de6c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041de6fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0041de6f CMP EAX,EBX */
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
    s3_instruction(c, 0x0041de71u, 1u, 0x57ull, 0x0ull);
    {   /* 0041de71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de72u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041de7e; }  /* 0041de72 JNE 0x41de7e */
    s3_instruction(c, 0x0041de74u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041de74 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0041de78u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0041df04; }  /* 0041de78 JNE 0x41df04 */
L_0041de7e: ;
    s3_instruction(c, 0x0041de7eu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0041de7e MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041de81u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0041de81 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de84u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0041de84 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0041de87u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041de87 MOV ECX,ESI */
    s3_instruction(c, 0x0041de89u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0041de89 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0041de8cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0041de8c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0041de8fu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0041de8f MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0041de92u, 5u, 0xffffb69ce8ull, 0x0ull);
    {   /* 0041de92 CALL 0x419533 */
        c->r[4] -= 4; wr32(c->r[4], 0x41de97u);
        recomp_call(c, 0x419533u);
    }
    s3_verify_return(c, 0x0041de97u);
    s3_instruction(c, 0x0041de97u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0041de97 MOV EAX,EBX */
    s3_instruction(c, 0x0041de99u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041de99 SHL EAX,0x2 */
    s3_instruction(c, 0x0041de9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041de9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041de9du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041de9d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041dea2u, 5u, 0xfffe51bee8ull, 0x0ull);
    {   /* 0041dea2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x41dea7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0041dea7u);
    TAIL_FN2(0041dea7); return;
L_0041df04: ;
    s3_instruction(c, 0x0041df04u, 1u, 0x5full, 0x0ull);
    {   /* 0041df04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041df05u, 1u, 0x5eull, 0x0ull);
    {   /* 0041df05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041df06u, 1u, 0x5bull, 0x0ull);
    {   /* 0041df06 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041df07u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041df07 LEAVE */
    s3_instruction(c, 0x0041df08u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041df08 RET 0x8 */
}
void fn_0041de60(X86 *RECOMP_CTX c) { body_0041de60(c, 0u); }
void fn_0041df04(X86 *RECOMP_CTX c) { body_0041de60(c, 0x41df04u); }
void fn_0041dea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041dea7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0041dea7 MOV EBX,EAX */
    s3_instruction(c, 0x0041dea9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0041dea9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041deacu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041deac SHL EAX,0x2 */
    s3_instruction(c, 0x0041deafu, 1u, 0x50ull, 0x0ull);
    {   /* 0041deaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041deb0u, 2u, 0x6aull, 0x0ull);
    {   /* 0041deb0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041deb2u, 1u, 0x53ull, 0x0ull);
    {   /* 0041deb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041deb3u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0041deb3 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0041deb6u, 5u, 0x643185e8ull, 0x0ull);
    {   /* 0041deb6 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x41debbu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0041debbu);
    s3_instruction(c, 0x0041debbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0041debb ADD ESP,0xc */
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
    s3_instruction(c, 0x0041debeu, 2u, 0xff85ull, 0x0ull);
    {   /* 0041debe TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dec0u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0041df04); return; }  /* 0041dec0 JE 0x41df04 */
L_0041dec2: ;
    s3_instruction(c, 0x0041dec2u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0041dec2 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dec5u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041def7; }  /* 0041dec5 JAE 0x41def7 */
    s3_instruction(c, 0x0041dec7u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0041dec7 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0041dec9u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0041dec9 ADD EDI,0x4 */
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
    s3_instruction(c, 0x0041deccu, 2u, 0xf685ull, 0x0ull);
    {   /* 0041decc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041deceu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041dec2; }  /* 0041dece JE 0x41dec2 */
L_0041ded0: ;
    s3_instruction(c, 0x0041ded0u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041ded0 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041ded3u, 2u, 0x56aull, 0x0ull);
    {   /* 0041ded3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ded5u, 1u, 0x50ull, 0x0ull);
    {   /* 0041ded5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ded6u, 5u, 0x643129e8ull, 0x0ull);
    {   /* 0041ded6 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x41dedbu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0041dedbu);
    s3_instruction(c, 0x0041dedbu, 2u, 0xd233ull, 0x0ull);
    {   /* 0041dedb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041deddu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x41deddu);  /* 0041dedd DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041dee0u, 1u, 0x59ull, 0x0ull);
    {   /* 0041dee0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041dee1u, 1u, 0x59ull, 0x0ull);
    {   /* 0041dee1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041dee2u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0041dee2 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041dee5u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041dee5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dee7u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0041dee7 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0041deeau, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0041deea MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0041deecu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0041deec MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0041deefu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0041deef MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0041def1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041def1 MOV ESI,ECX */
    s3_instruction(c, 0x0041def3u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041ded0; }  /* 0041def3 JNE 0x41ded0 */
    s3_instruction(c, 0x0041def5u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041dec2;  /* 0041def5 JMP 0x41dec2 */
L_0041def7: ;
    s3_instruction(c, 0x0041def7u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0041def7 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041defau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041defa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041deffu, 5u, 0xfffe52e9e8ull, 0x0ull);
    {   /* 0041deff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41df04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041df04u);
    TAIL_FN(0041df04); return;
}
void fn_0041df0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041df0bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041df0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df0cu, 2u, 0x6aull, 0x0ull);
    {   /* 0041df0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df0eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041df0e MOV ESI,ECX */
    s3_instruction(c, 0x0041df10u, 5u, 0x30fce8ull, 0x0ull);
    {   /* 0041df10 CALL 0x421011 */
        c->r[4] -= 4; wr32(c->r[4], 0x41df15u);
        CALL_FN(00421011);
    }
    s3_verify_return(c, 0x0041df15u);
    s3_instruction(c, 0x0041df15u, 1u, 0x59ull, 0x0ull);
    {   /* 0041df15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041df16u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041df16 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041df1au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041df1a MOV EDX,ECX */
    s3_instruction(c, 0x0041df1cu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041df1c ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041df1fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041df1f NEG EDX */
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
    s3_instruction(c, 0x0041df21u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041df21 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041df23u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041df23 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041df25u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041df25 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041df29u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041df29 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041df2cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041df2c MOV EDX,ECX */
    s3_instruction(c, 0x0041df2eu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041df2e ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041df31u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041df31 NEG EDX */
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
    s3_instruction(c, 0x0041df33u, 2u, 0xd21bull, 0x0ull);
    {   /* 0041df33 SBB EDX,EDX */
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
    s3_instruction(c, 0x0041df35u, 2u, 0xd123ull, 0x0ull);
    {   /* 0041df35 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041df37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041df37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041df3au, 3u, 0x846ffull, 0x0ull);
    {   /* 0041df3a INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041df3du, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041df3d LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041df40u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041df40 NEG EAX */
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
    s3_instruction(c, 0x0041df42u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041df42 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041df44u, 2u, 0xc123ull, 0x0ull);
    {   /* 0041df44 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041df46u, 1u, 0x5eull, 0x0ull);
    {   /* 0041df46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041df47u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041df47 RET 0x8 */
}
static void body_0041df4a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x41dfeeu: goto L_0041dfee;
    default: break;
    }
    s3_instruction(c, 0x0041df4au, 1u, 0x55ull, 0x0ull);
    {   /* 0041df4a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df4bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0041df4b MOV EBP,ESP */
    s3_instruction(c, 0x0041df4du, 1u, 0x51ull, 0x0ull);
    {   /* 0041df4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df4eu, 1u, 0x51ull, 0x0ull);
    {   /* 0041df4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df4fu, 1u, 0x53ull, 0x0ull);
    {   /* 0041df4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df50u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0041df50 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041df53u, 1u, 0x56ull, 0x0ull);
    {   /* 0041df53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041df54 MOV ESI,ECX */
    s3_instruction(c, 0x0041df56u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041df56 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041df59u, 2u, 0xc33bull, 0x0ull);
    {   /* 0041df59 CMP EAX,EBX */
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
    s3_instruction(c, 0x0041df5bu, 1u, 0x57ull, 0x0ull);
    {   /* 0041df5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df5cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041df68; }  /* 0041df5c JNE 0x41df68 */
    s3_instruction(c, 0x0041df5eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041df5e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0041df62u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0041dfee; }  /* 0041df62 JNE 0x41dfee */
L_0041df68: ;
    s3_instruction(c, 0x0041df68u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0041df68 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041df6bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0041df6b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df6eu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0041df6e LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0041df71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041df71 MOV ECX,ESI */
    s3_instruction(c, 0x0041df73u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0041df73 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0041df76u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0041df76 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0041df79u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0041df79 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0041df7cu, 5u, 0xffffb95de8ull, 0x0ull);
    {   /* 0041df7c CALL 0x4198de */
        c->r[4] -= 4; wr32(c->r[4], 0x41df81u);
        recomp_call(c, 0x4198deu);
    }
    s3_verify_return(c, 0x0041df81u);
    s3_instruction(c, 0x0041df81u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0041df81 MOV EAX,EBX */
    s3_instruction(c, 0x0041df83u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041df83 SHL EAX,0x2 */
    s3_instruction(c, 0x0041df86u, 1u, 0x50ull, 0x0ull);
    {   /* 0041df86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041df87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041df8cu, 5u, 0xfffe50d4e8ull, 0x0ull);
    {   /* 0041df8c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x41df91u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0041df91u);
    TAIL_FN2(0041df91); return;
L_0041dfee: ;
    s3_instruction(c, 0x0041dfeeu, 1u, 0x5full, 0x0ull);
    {   /* 0041dfee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041dfefu, 1u, 0x5eull, 0x0ull);
    {   /* 0041dfef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041dff0u, 1u, 0x5bull, 0x0ull);
    {   /* 0041dff0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041dff1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041dff1 LEAVE */
    s3_instruction(c, 0x0041dff2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041dff2 RET 0x8 */
}
void fn_0041df4a(X86 *RECOMP_CTX c) { body_0041df4a(c, 0u); }
void fn_0041dfee(X86 *RECOMP_CTX c) { body_0041df4a(c, 0x41dfeeu); }
void fn_0041df91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041df91u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0041df91 MOV EBX,EAX */
    s3_instruction(c, 0x0041df93u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0041df93 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041df96u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041df96 SHL EAX,0x2 */
    s3_instruction(c, 0x0041df99u, 1u, 0x50ull, 0x0ull);
    {   /* 0041df99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df9au, 2u, 0x6aull, 0x0ull);
    {   /* 0041df9a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df9cu, 1u, 0x53ull, 0x0ull);
    {   /* 0041df9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041df9du, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0041df9d MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0041dfa0u, 5u, 0x64309be8ull, 0x0ull);
    {   /* 0041dfa0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x41dfa5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0041dfa5u);
    s3_instruction(c, 0x0041dfa5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0041dfa5 ADD ESP,0xc */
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
    s3_instruction(c, 0x0041dfa8u, 2u, 0xff85ull, 0x0ull);
    {   /* 0041dfa8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dfaau, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0041dfee); return; }  /* 0041dfaa JE 0x41dfee */
L_0041dfac: ;
    s3_instruction(c, 0x0041dfacu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0041dfac CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dfafu, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041dfe1; }  /* 0041dfaf JAE 0x41dfe1 */
    s3_instruction(c, 0x0041dfb1u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0041dfb1 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0041dfb3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0041dfb3 ADD EDI,0x4 */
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
    s3_instruction(c, 0x0041dfb6u, 2u, 0xf685ull, 0x0ull);
    {   /* 0041dfb6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dfb8u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041dfac; }  /* 0041dfb8 JE 0x41dfac */
L_0041dfba: ;
    s3_instruction(c, 0x0041dfbau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041dfba MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041dfbdu, 2u, 0x56aull, 0x0ull);
    {   /* 0041dfbd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041dfbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0041dfbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041dfc0u, 5u, 0x64303fe8ull, 0x0ull);
    {   /* 0041dfc0 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x41dfc5u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0041dfc5u);
    s3_instruction(c, 0x0041dfc5u, 2u, 0xd233ull, 0x0ull);
    {   /* 0041dfc5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dfc7u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x41dfc7u);  /* 0041dfc7 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041dfcau, 1u, 0x59ull, 0x0ull);
    {   /* 0041dfca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041dfcbu, 1u, 0x59ull, 0x0ull);
    {   /* 0041dfcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041dfccu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0041dfcc MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041dfcfu, 2u, 0xc985ull, 0x0ull);
    {   /* 0041dfcf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041dfd1u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0041dfd1 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0041dfd4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0041dfd4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0041dfd6u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0041dfd6 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0041dfd9u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0041dfd9 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0041dfdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041dfdb MOV ESI,ECX */
    s3_instruction(c, 0x0041dfddu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041dfba; }  /* 0041dfdd JNE 0x41dfba */
    s3_instruction(c, 0x0041dfdfu, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041dfac;  /* 0041dfdf JMP 0x41dfac */
L_0041dfe1: ;
    s3_instruction(c, 0x0041dfe1u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0041dfe1 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041dfe4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041dfe4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041dfe9u, 5u, 0xfffe51ffe8ull, 0x0ull);
    {   /* 0041dfe9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41dfeeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041dfeeu);
    TAIL_FN(0041dfee); return;
}
void fn_0041e902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e902u, 5u, 0xa77b8cb8ull, 0x0ull);
    c->r[0] = 0xa77b8cu;  /* 0041e902 MOV EAX,0xa77b8c */
    s3_instruction(c, 0x0041e907u, 5u, 0x64228ce8ull, 0x0ull);
    {   /* 0041e907 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e90cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041e90cu);
    s3_instruction(c, 0x0041e90cu, 1u, 0x51ull, 0x0ull);
    {   /* 0041e90c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e90du, 1u, 0x56ull, 0x0ull);
    {   /* 0041e90d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e90eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041e90e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e90fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041e90f MOV EDI,ECX */
    s3_instruction(c, 0x0041e911u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041e911 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041e914u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e914 MOV ECX,ESI */
    s3_instruction(c, 0x0041e916u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041e916 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041e919u, 5u, 0xfffe4848e8ull, 0x0ull);
    {   /* 0041e919 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e91eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041e91eu);
    s3_instruction(c, 0x0041e91eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041e91e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e922u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0041e922 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0041e925u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0041e925 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0041e928u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e937; }  /* 0041e928 JNE 0x41e937 */
    s3_instruction(c, 0x0041e92au, 2u, 0x106aull, 0x0ull);
    {   /* 0041e92a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e92cu, 2u, 0x146aull, 0x0ull);
    {   /* 0041e92c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e92eu, 5u, 0xfffe4863e8ull, 0x0ull);
    {   /* 0041e92e CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e933u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0041e933u);
    s3_instruction(c, 0x0041e933u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e934u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e935u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0041e935 MOV dword ptr [EDI],EAX */
L_0041e937: ;
    s3_instruction(c, 0x0041e937u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0041e937 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0041e939u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041e939 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041e93bu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0041e93b MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0041e93du, 3u, 0x44effull, 0x0ull);
    {   /* 0041e93d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041e940u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e945; }  /* 0041e940 JNE 0x41e945 */
    s3_instruction(c, 0x0041e942u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041e942 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041e945: ;
    s3_instruction(c, 0x0041e945u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041e945 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041e948u, 1u, 0x5full, 0x0ull);
    {   /* 0041e948 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e949u, 1u, 0x5eull, 0x0ull);
    {   /* 0041e949 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e94au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041e94a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041e951u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041e951 LEAVE */
    s3_instruction(c, 0x0041e952u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041e952 RET */
}
void fn_0041e953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e953u, 5u, 0xa77ba0b8ull, 0x0ull);
    c->r[0] = 0xa77ba0u;  /* 0041e953 MOV EAX,0xa77ba0 */
    s3_instruction(c, 0x0041e958u, 5u, 0x64223be8ull, 0x0ull);
    {   /* 0041e958 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e95du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041e95du);
    s3_instruction(c, 0x0041e95du, 1u, 0x51ull, 0x0ull);
    {   /* 0041e95d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e95eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041e95e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e95fu, 1u, 0x57ull, 0x0ull);
    {   /* 0041e95f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e960u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041e960 MOV EDI,ECX */
    s3_instruction(c, 0x0041e962u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041e962 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041e965u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e965 MOV ECX,ESI */
    s3_instruction(c, 0x0041e967u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041e967 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041e96au, 5u, 0xfffe47f7e8ull, 0x0ull);
    {   /* 0041e96a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e96fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041e96fu);
    s3_instruction(c, 0x0041e96fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041e96f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e973u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0041e973 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0041e976u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0041e976 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0041e979u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e988; }  /* 0041e979 JNE 0x41e988 */
    s3_instruction(c, 0x0041e97bu, 2u, 0x106aull, 0x0ull);
    {   /* 0041e97b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e97du, 2u, 0x146aull, 0x0ull);
    {   /* 0041e97d PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e97fu, 5u, 0xfffe4812e8ull, 0x0ull);
    {   /* 0041e97f CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e984u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0041e984u);
    s3_instruction(c, 0x0041e984u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e985u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e986u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0041e986 MOV dword ptr [EDI],EAX */
L_0041e988: ;
    s3_instruction(c, 0x0041e988u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0041e988 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0041e98au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041e98a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041e98cu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0041e98c MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0041e98eu, 3u, 0x44effull, 0x0ull);
    {   /* 0041e98e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041e991u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e996; }  /* 0041e991 JNE 0x41e996 */
    s3_instruction(c, 0x0041e993u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041e993 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041e996: ;
    s3_instruction(c, 0x0041e996u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041e996 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041e999u, 1u, 0x5full, 0x0ull);
    {   /* 0041e999 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e99au, 1u, 0x5eull, 0x0ull);
    {   /* 0041e99a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e99bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041e99b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041e9a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041e9a2 LEAVE */
    s3_instruction(c, 0x0041e9a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041e9a3 RET */
}
