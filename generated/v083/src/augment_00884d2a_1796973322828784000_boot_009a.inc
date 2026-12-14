#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009a3971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a3971u, 6u, 0x148c181ull, 0x0ull);
    {   /* 009a3971 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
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
    s3_instruction(c, 0x009a3977u, 5u, 0xfff434a7e9ull, 0x0ull);
    c->eip = 0x9a3977u; recomp_jump(c, 0x8e6e23u); return;  /* 009a3977 JMP 0x8e6e23 */
}
void fn_009abde5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009abde5u, 1u, 0x55ull, 0x0ull);
    {   /* 009abde5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abde6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009abde6 MOV EBP,ESP */
    s3_instruction(c, 0x009abde8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009abde8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009abdebu, 7u, 0x201087d81ull, 0x0ull);
    {   /* 009abdeb CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abdf2u, 1u, 0x56ull, 0x0ull);
    {   /* 009abdf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abdf3u, 1u, 0x57ull, 0x0ull);
    {   /* 009abdf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abdf4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009abdf4 MOV ESI,ECX */
    s3_instruction(c, 0x009abdf6u, 6u, 0xa6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009abea2; }  /* 009abdf6 JNE 0x9abea2 */
    s3_instruction(c, 0x009abdfcu, 7u, 0xa0be83ull, 0x0ull);
    {   /* 009abdfc CMP dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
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
    s3_instruction(c, 0x009abe03u, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009abe49; }  /* 009abe03 JNE 0x9abe49 */
    s3_instruction(c, 0x009abe05u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 009abe05 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe0bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009abe0b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009abe0eu, 5u, 0xffff7e9be8ull, 0x0ull);
    {   /* 009abe0e CALL 0x9a3cae */
        c->r[4] -= 4; wr32(c->r[4], 0x9abe13u);
        recomp_call(c, 0x9a3caeu);
    }
    s3_verify_return(c, 0x009abe13u);
    s3_instruction(c, 0x009abe13u, 1u, 0x50ull, 0x0ull);
    {   /* 009abe13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe14u, 2u, 0x6aull, 0x0ull);
    {   /* 009abe14 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe16u, 2u, 0x6aull, 0x0ull);
    {   /* 009abe16 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe18u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009abe18 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009abe1bu, 1u, 0x50ull, 0x0ull);
    {   /* 009abe1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe1cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009abe1c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9abe22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009abe22u);
    s3_instruction(c, 0x009abe22u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009abe22 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe25u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009abe25 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009abe28u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009abe28 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe2bu, 1u, 0x50ull, 0x0ull);
    {   /* 009abe2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe2cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009abe2c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9abe32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009abe32u);
    s3_instruction(c, 0x009abe32u, 2u, 0xc085ull, 0x0ull);
    {   /* 009abe32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe34u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abe49; }  /* 009abe34 JE 0x9abe49 */
    s3_instruction(c, 0x009abe36u, 6u, 0x6c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c0u));  /* 009abe36 MOV EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x009abe3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009abe3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe3eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abe43; }  /* 009abe3e JE 0x9abe43 */
    s3_instruction(c, 0x009abe40u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009abe40 MOV EAX,dword ptr [EAX + -0x4] */
L_009abe43: ;
    s3_instruction(c, 0x009abe43u, 6u, 0x6cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x6ccu), (uint32_t)(c->r[0]));  /* 009abe43 MOV dword ptr [ESI + 0x6cc],EAX */
L_009abe49: ;
    s3_instruction(c, 0x009abe49u, 4u, 0x4787e83ull, 0x0ull);
    {   /* 009abe49 CMP dword ptr [ESI + 0x78],0x4 */
        uint32_t ad_ = (c->r[6] + 0x78u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe4du, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009abe97; }  /* 009abe4d JNE 0x9abe97 */
    s3_instruction(c, 0x009abe4fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009abe4f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe52u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009abe52 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009abe55u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009abe55 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe58u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009abe58 MOV ECX,EDI */
    s3_instruction(c, 0x009abe5au, 5u, 0x5ee8ull, 0x0ull);
    {   /* 009abe5a CALL 0x9abebd */
        c->r[4] -= 4; wr32(c->r[4], 0x9abe5fu);
        CALL_FN(009abebd);
    }
    s3_verify_return(c, 0x009abe5fu);
    s3_instruction(c, 0x009abe5fu, 6u, 0xf08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf0u));  /* 009abe5f MOV ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x009abe65u, 3u, 0xfff983ull, 0x0ull);
    {   /* 009abe65 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe68u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abe97; }  /* 009abe68 JE 0x9abe97 */
    s3_instruction(c, 0x009abe6au, 2u, 0xc033ull, 0x0ull);
    {   /* 009abe6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009abe6c: ;
    s3_instruction(c, 0x009abe6cu, 6u, 0xf8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xf8u));  /* 009abe6c MOV EDX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009abe72u, 2u, 0xd285ull, 0x0ull);
    {   /* 009abe72 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe74u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abe8c; }  /* 009abe74 JE 0x9abe8c */
    s3_instruction(c, 0x009abe76u, 3u, 0xfc423bull, 0x0ull);
    {   /* 009abe76 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abe79u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009abe8c; }  /* 009abe79 JAE 0x9abe8c */
    s3_instruction(c, 0x009abe7bu, 3u, 0x82148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u));  /* 009abe7b MOV EDX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x009abe7eu, 3u, 0x284a39ull, 0x0ull);
    {   /* 009abe7e CMP dword ptr [EDX + 0x28],ECX */
        uint32_t ad_ = (c->r[2] + 0x28u);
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
    s3_instruction(c, 0x009abe81u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abe86; }  /* 009abe81 JE 0x9abe86 */
    s3_instruction(c, 0x009abe83u, 1u, 0x40ull, 0x0ull);
    {   /* 009abe83 INC EAX */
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
    s3_instruction(c, 0x009abe84u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009abe6c;  /* 009abe84 JMP 0x9abe6c */
L_009abe86: ;
    s3_instruction(c, 0x009abe86u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 009abe86 MOV dword ptr [ESI + 0xf4],EAX */
L_009abe8c: ;
    s3_instruction(c, 0x009abe8cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009abe8c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009abe8eu, 2u, 0x16aull, 0x0ull);
    {   /* 009abe8e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abe90u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009abe90 MOV ECX,EDI */
    s3_instruction(c, 0x009abe92u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009abe92 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9abe95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009abe95u);
    s3_instruction(c, 0x009abe95u, 2u, 0xbebull, 0x0ull);
    goto L_009abea2;  /* 009abe95 JMP 0x9abea2 */
L_009abe97: ;
    s3_instruction(c, 0x009abe97u, 6u, 0x1488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x148u);  /* 009abe97 LEA ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x009abe9du, 5u, 0xfff3af81e8ull, 0x0ull);
    {   /* 009abe9d CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9abea2u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009abea2u);
L_009abea2: ;
    s3_instruction(c, 0x009abea2u, 1u, 0x5full, 0x0ull);
    {   /* 009abea2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009abea3u, 1u, 0x5eull, 0x0ull);
    {   /* 009abea3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009abea4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009abea4 LEAVE */
    s3_instruction(c, 0x009abea5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009abea5 RET 0x10 */
}
void fn_009abea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009abea8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009abea8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abeacu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009abeac ADD ECX,-0x4 */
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
    s3_instruction(c, 0x009abeafu, 4u, 0x82474ffull, 0x0ull);
    {   /* 009abeaf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abeb3u, 5u, 0x5e8ull, 0x0ull);
    {   /* 009abeb3 CALL 0x9abebd */
        c->r[4] -= 4; wr32(c->r[4], 0x9abeb8u);
        CALL_FN(009abebd);
    }
    s3_verify_return(c, 0x009abeb8u);
    s3_instruction(c, 0x009abeb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 009abeb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abebau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009abeba RET 0x8 */
}
void fn_009abebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009abebdu, 5u, 0xae5520b8ull, 0x0ull);
    c->r[0] = 0xae5520u;  /* 009abebd MOV EAX,0xae5520 */
    s3_instruction(c, 0x009abec2u, 5u, 0xb4cd1e8ull, 0x0ull);
    {   /* 009abec2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9abec7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009abec7u);
    s3_instruction(c, 0x009abec7u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009abec7 SUB ESP,0x18 */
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
    s3_instruction(c, 0x009abecau, 4u, 0xffdc4d83ull, 0x0ull);
    {   /* 009abeca OR dword ptr [EBP + -0x24],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abeceu, 1u, 0x53ull, 0x0ull);
    {   /* 009abece PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abecfu, 1u, 0x56ull, 0x0ull);
    {   /* 009abecf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abed0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009abed0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abed2u, 1u, 0x57ull, 0x0ull);
    {   /* 009abed2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abed3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009abed3 MOV ESI,ECX */
    s3_instruction(c, 0x009abed5u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009abed5 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009abed8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009abed8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009abedbu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009abedb MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009abedeu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009abede MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009abee1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009abee1 MOV dword ptr [EBP + -0x14],EBX */
L_009abee4: ;
    s3_instruction(c, 0x009abee4u, 6u, 0x6c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c4u));  /* 009abee4 MOV EAX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x009abeeau, 2u, 0xc33bull, 0x0ull);
    {   /* 009abeea CMP EAX,EBX */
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
    s3_instruction(c, 0x009abeecu, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009abfb8; }  /* 009abeec JE 0x9abfb8 */
    s3_instruction(c, 0x009abef2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009abef2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009abef5u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009abef5 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abef8u, 6u, 0xba830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009abfb8; }  /* 009abef8 JAE 0x9abfb8 */
    s3_instruction(c, 0x009abefeu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 009abefe MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009abf01u, 4u, 0x1c07548bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + c->r[0] + 0x1cu));  /* 009abf01 MOV EDX,dword ptr [EDI + EAX*0x1 + 0x1c] */
    s3_instruction(c, 0x009abf05u, 2u, 0xf803ull, 0x0ull);
    {   /* 009abf05 ADD EDI,EAX */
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
    s3_instruction(c, 0x009abf07u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 009abf07 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009abf0du, 2u, 0xd02bull, 0x0ull);
    {   /* 009abf0d SUB EDX,EAX */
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
    s3_instruction(c, 0x009abf0fu, 3u, 0xd0fa83ull, 0x0ull);
    {   /* 009abf0f CMP EDX,-0x30 */
        uint32_t a_ = c->r[2], b_ = 0xffffffd0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abf12u, 6u, 0x948c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009abfac; }  /* 009abf12 JL 0x9abfac */
    s3_instruction(c, 0x009abf18u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009abf18 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009abf1eu, 3u, 0x18c083ull, 0x0ull);
    {   /* 009abf1e ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x009abf21u, 2u, 0xd03bull, 0x0ull);
    {   /* 009abf21 CMP EDX,EAX */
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
    s3_instruction(c, 0x009abf23u, 6u, 0x838d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009abfac; }  /* 009abf23 JGE 0x9abfac */
    s3_instruction(c, 0x009abf29u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 009abf29 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009abf2cu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 009abf2c MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009abf32u, 3u, 0x11c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0]);  /* 009abf32 LEA EBX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x009abf35u, 3u, 0x85d3bull, 0x0ull);
    {   /* 009abf35 CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abf38u, 2u, 0x707dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009abfaa; }  /* 009abf38 JGE 0x9abfaa */
    s3_instruction(c, 0x009abf3au, 3u, 0x205f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x20u));  /* 009abf3a MOV EBX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009abf3du, 2u, 0xd903ull, 0x0ull);
    {   /* 009abf3d ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x009abf3fu, 4u, 0x803448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x8u);  /* 009abf3f LEA EAX,dword ptr [EBX + EAX*0x1 + 0x8] */
    s3_instruction(c, 0x009abf43u, 3u, 0x84539ull, 0x0ull);
    {   /* 009abf43 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009abf46u, 2u, 0x627dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009abfaa; }  /* 009abf46 JGE 0x9abfaa */
    s3_instruction(c, 0x009abf48u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 009abf48 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009abf4eu, 3u, 0x100c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2]);  /* 009abf4e LEA ECX,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x009abf51u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 009abf51 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abf54u, 2u, 0x547dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009abfaa; }  /* 009abf54 JGE 0x9abfaa */
    s3_instruction(c, 0x009abf56u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 009abf56 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x009abf59u, 6u, 0x908e2bull, 0x0ull);
    {   /* 009abf59 SUB ECX,dword ptr [ESI + 0x90] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x90u));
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
    s3_instruction(c, 0x009abf5fu, 2u, 0xc803ull, 0x0ull);
    {   /* 009abf5f ADD ECX,EAX */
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
    s3_instruction(c, 0x009abf61u, 3u, 0x1c4f03ull, 0x0ull);
    {   /* 009abf61 ADD ECX,dword ptr [EDI + 0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x1cu));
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
    s3_instruction(c, 0x009abf64u, 3u, 0xc4d39ull, 0x0ull);
    {   /* 009abf64 CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009abf67u, 2u, 0x417dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009abfaa; }  /* 009abf67 JGE 0x9abfaa */
    s3_instruction(c, 0x009abf69u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009abf69 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009abf6cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009abf6c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abf6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009abf6e CMP EAX,EBX */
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
    s3_instruction(c, 0x009abf70u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009abf77; }  /* 009abf70 JNE 0x9abf77 */
    s3_instruction(c, 0x009abf72u, 3u, 0x13f83ull, 0x0ull);
    {   /* 009abf72 CMP dword ptr [EDI],0x1 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009abf75u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009abf9d; }  /* 009abf75 JNE 0x9abf9d */
L_009abf77: ;
    s3_instruction(c, 0x009abf77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009abf77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009abf7au, 6u, 0x6d08e3bull, 0x0ull);
    {   /* 009abf7a CMP ECX,dword ptr [ESI + 0x6d0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x6d0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abf80u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009abf88; }  /* 009abf80 JLE 0x9abf88 */
    s3_instruction(c, 0x009abf82u, 4u, 0xff287f83ull, 0x0ull);
    {   /* 009abf82 CMP dword ptr [EDI + 0x28],-0x1 */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    s3_instruction(c, 0x009abf86u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abf9d; }  /* 009abf86 JE 0x9abf9d */
L_009abf88: ;
    s3_instruction(c, 0x009abf88u, 2u, 0xc33bull, 0x0ull);
    {   /* 009abf88 CMP EAX,EBX */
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
    s3_instruction(c, 0x009abf8au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abf91; }  /* 009abf8a JE 0x9abf91 */
    s3_instruction(c, 0x009abf8cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009abf8c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009abf8fu, 2u, 0xcebull, 0x0ull);
    goto L_009abf9d;  /* 009abf8f JMP 0x9abf9d */
L_009abf91: ;
    s3_instruction(c, 0x009abf91u, 3u, 0x10478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10u);  /* 009abf91 LEA EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x009abf94u, 1u, 0x50ull, 0x0ull);
    {   /* 009abf94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abf95u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009abf95 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009abf98u, 5u, 0xffa6c22ce8ull, 0x0ull);
    {   /* 009abf98 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9abf9du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009abf9du);
L_009abf9d: ;
    s3_instruction(c, 0x009abf9du, 3u, 0x287f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x28u));  /* 009abf9d MOV EDI,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x009abfa0u, 3u, 0xffff83ull, 0x0ull);
    {   /* 009abfa0 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009abfa3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abfac; }  /* 009abfa3 JE 0x9abfac */
    s3_instruction(c, 0x009abfa5u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 009abfa5 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x009abfa8u, 2u, 0x2ebull, 0x0ull);
    goto L_009abfac;  /* 009abfa8 JMP 0x9abfac */
L_009abfaa: ;
    s3_instruction(c, 0x009abfaau, 2u, 0xdb33ull, 0x0ull);
    {   /* 009abfaa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009abfac: ;
    s3_instruction(c, 0x009abfacu, 3u, 0xf045ffull, 0x0ull);
    {   /* 009abfac INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x009abfafu, 4u, 0x44ec4583ull, 0x0ull);
    {   /* 009abfaf ADD dword ptr [EBP + -0x14],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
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
    s3_instruction(c, 0x009abfb3u, 5u, 0xffffff2ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009abee4;  /* 009abfb3 JMP 0x9abee4 */
L_009abfb8: ;
    s3_instruction(c, 0x009abfb8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009abfb8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009abfbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 009abfbb CMP EAX,EBX */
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
    s3_instruction(c, 0x009abfbdu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009abfc3; }  /* 009abfbd JE 0x9abfc3 */
    s3_instruction(c, 0x009abfbfu, 2u, 0x1838ull, 0x0ull);
    {   /* 009abfbf CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x009abfc1u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac036; }  /* 009abfc1 JNE 0x9ac036 */
L_009abfc3: ;
    s3_instruction(c, 0x009abfc3u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009abfc3 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x009abfc6u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac029; }  /* 009abfc6 JE 0x9ac029 */
    s3_instruction(c, 0x009abfc8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009abfc8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfcbu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009abfcb MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009abfd1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009abfd1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009abfd4u, 1u, 0x50ull, 0x0ull);
    {   /* 009abfd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfd5u, 5u, 0xffc29dbbe8ull, 0x0ull);
    {   /* 009abfd5 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9abfdau);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x009abfdau);
    s3_instruction(c, 0x009abfdau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009abfda MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009abfddu, 1u, 0x53ull, 0x0ull);
    {   /* 009abfdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfdeu, 1u, 0x53ull, 0x0ull);
    {   /* 009abfde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfdfu, 1u, 0x53ull, 0x0ull);
    {   /* 009abfdf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfe0u, 1u, 0x53ull, 0x0ull);
    {   /* 009abfe0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfe1u, 1u, 0x53ull, 0x0ull);
    {   /* 009abfe1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfe2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009abfe2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abfe5u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 009abfe5 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009abfe8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009abfe8 MOV ECX,EDI */
    s3_instruction(c, 0x009abfeau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009abfea MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009abfeeu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009abfee CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9abff1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009abff1u);
    s3_instruction(c, 0x009abff1u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009abff1 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009abff4u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009abff4 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009abff8u, 1u, 0x50ull, 0x0ull);
    {   /* 009abff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009abff9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009abff9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009abffbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009abffb MOV ECX,EDI */
    s3_instruction(c, 0x009abffdu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009abffd CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac000u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac000u);
    s3_instruction(c, 0x009ac000u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009ac000 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac003u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009ac003 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009ac007u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac008u, 6u, 0x14c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14cu);  /* 009ac008 LEA ECX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x009ac00eu, 5u, 0xfff49b0de8ull, 0x0ull);
    {   /* 009ac00e CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac013u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x009ac013u);
    s3_instruction(c, 0x009ac013u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009ac013 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x009ac016u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ac016 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ac019u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac063; }  /* 009ac019 JE 0x9ac063 */
    s3_instruction(c, 0x009ac01bu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac01b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac01cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ac01c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ac01fu, 5u, 0xffa7ca2ce8ull, 0x0ull);
    {   /* 009ac01f CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac024u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x009ac024u);
    s3_instruction(c, 0x009ac024u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009ac024 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009ac027u, 2u, 0x3aebull, 0x0ull);
    goto L_009ac063;  /* 009ac027 JMP 0x9ac063 */
L_009ac029: ;
    s3_instruction(c, 0x009ac029u, 6u, 0x14c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14cu);  /* 009ac029 LEA ECX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x009ac02fu, 5u, 0xfff3adefe8ull, 0x0ull);
    {   /* 009ac02f CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac034u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009ac034u);
    s3_instruction(c, 0x009ac034u, 2u, 0x2debull, 0x0ull);
    goto L_009ac063;  /* 009ac034 JMP 0x9ac063 */
L_009ac036: ;
    s3_instruction(c, 0x009ac036u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 009ac036 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ac039u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac03au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ac03a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ac03cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ac03c MOV ECX,EDI */
    s3_instruction(c, 0x009ac03eu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009ac03e CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac041u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac041u);
    s3_instruction(c, 0x009ac041u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009ac041 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ac044u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009ac044 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009ac048u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac049u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ac049 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ac04bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ac04b MOV ECX,EDI */
    s3_instruction(c, 0x009ac04du, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009ac04d CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac050u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac050u);
    s3_instruction(c, 0x009ac050u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009ac050 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac053u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009ac053 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009ac057u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac058u, 6u, 0x14c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14cu);  /* 009ac058 LEA ECX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x009ac05eu, 5u, 0xfff3ae1ae8ull, 0x0ull);
    {   /* 009ac05e CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac063u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x009ac063u);
L_009ac063: ;
    s3_instruction(c, 0x009ac063u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009ac063 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ac066u, 6u, 0xf48e39ull, 0x0ull);
    {   /* 009ac066 CMP dword ptr [ESI + 0xf4],ECX */
        uint32_t ad_ = (c->r[6] + 0xf4u);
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
    s3_instruction(c, 0x009ac06cu, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 009ac06c LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x009ac072u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac07e; }  /* 009ac072 JE 0x9ac07e */
    s3_instruction(c, 0x009ac074u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009ac074 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009ac076u, 1u, 0x53ull, 0x0ull);
    {   /* 009ac076 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac077u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac077 MOV ECX,ESI */
    s3_instruction(c, 0x009ac079u, 5u, 0x3444be8ull, 0x0ull);
    {   /* 009ac079 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac07eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009ac07eu);
L_009ac07e: ;
    s3_instruction(c, 0x009ac07eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ac07e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac082u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ac082 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ac085u, 5u, 0xffa5a255e8ull, 0x0ull);
    {   /* 009ac085 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac08au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ac08au);
    s3_instruction(c, 0x009ac08au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ac08a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ac08du, 1u, 0x5full, 0x0ull);
    {   /* 009ac08d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac08eu, 1u, 0x5eull, 0x0ull);
    {   /* 009ac08e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac08fu, 1u, 0x5bull, 0x0ull);
    {   /* 009ac08f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ac090u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ac090 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ac097u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ac097 LEAVE */
    s3_instruction(c, 0x009ac098u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ac098 RET 0x8 */
}
void fn_009ac09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac09bu, 1u, 0x56ull, 0x0ull);
    {   /* 009ac09b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac09cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 009ac09c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac0a0 MOV ESI,ECX */
    s3_instruction(c, 0x009ac0a2u, 5u, 0x34121e8ull, 0x0ull);
    {   /* 009ac0a2 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac0a7u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x009ac0a7u);
    s3_instruction(c, 0x009ac0a7u, 6u, 0x1488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x148u);  /* 009ac0a7 LEA ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x009ac0adu, 5u, 0xfff3ad71e8ull, 0x0ull);
    {   /* 009ac0ad CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac0b2u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009ac0b2u);
    s3_instruction(c, 0x009ac0b2u, 1u, 0x5eull, 0x0ull);
    {   /* 009ac0b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac0b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ac0b3 RET 0x4 */
}
void fn_009ac0b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac0b6u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 009ac0b6 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac0bbu, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 009ac0bb MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009ac0bfu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac0bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0c0u, 1u, 0x56ull, 0x0ull);
    {   /* 009ac0c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009ac0c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac0c2 MOV ESI,ECX */
    s3_instruction(c, 0x009ac0c4u, 6u, 0x2d8850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009ac3a2); return; }  /* 009ac0c4 JNE 0x9ac3a2 */
    s3_instruction(c, 0x009ac0cau, 3u, 0x27fa83ull, 0x0ull);
    {   /* 009ac0ca CMP EDX,0x27 */
        uint32_t a_ = c->r[2], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac0cdu, 2u, 0x46aull, 0x0ull);
    {   /* 009ac0cd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0cfu, 1u, 0x5full, 0x0ull);
    {   /* 009ac0cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac0d0u, 2u, 0x16aull, 0x0ull);
    {   /* 009ac0d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac0d2u, 1u, 0x5bull, 0x0ull);
    {   /* 009ac0d2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ac0d3u, 6u, 0x17e870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { TAIL_FN(009ac257); return; }  /* 009ac0d3 JA 0x9ac257 */
    s3_instruction(c, 0x009ac0d9u, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009ac210); return; }  /* 009ac0d9 JE 0x9ac210 */
    s3_instruction(c, 0x009ac0dfu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009ac0df MOV EAX,EDX */
    s3_instruction(c, 0x009ac0e1u, 3u, 0xde883ull, 0x0ull);
    {   /* 009ac0e1 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x009ac0e4u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009ac186); return; }  /* 009ac0e4 JE 0x9ac186 */
    s3_instruction(c, 0x009ac0eau, 3u, 0xee883ull, 0x0ull);
    {   /* 009ac0ea SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x009ac0edu, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac16c; }  /* 009ac0ed JE 0x9ac16c */
    s3_instruction(c, 0x009ac0efu, 3u, 0xae883ull, 0x0ull);
    {   /* 009ac0ef SUB EAX,0xa */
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
    s3_instruction(c, 0x009ac0f2u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac129; }  /* 009ac0f2 JE 0x9ac129 */
    s3_instruction(c, 0x009ac0f4u, 1u, 0x48ull, 0x0ull);
    {   /* 009ac0f4 DEC EAX */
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
    s3_instruction(c, 0x009ac0f5u, 6u, 0x19a850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009ac295); return; }  /* 009ac0f5 JNE 0x9ac295 */
    s3_instruction(c, 0x009ac0fbu, 3u, 0x787e39ull, 0x0ull);
    {   /* 009ac0fb CMP dword ptr [ESI + 0x78],EDI */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x009ac0feu, 6u, 0x191850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009ac295); return; }  /* 009ac0fe JNE 0x9ac295 */
    s3_instruction(c, 0x009ac104u, 6u, 0xf48effull, 0x0ull);
    {   /* 009ac104 DEC dword ptr [ESI + 0xf4] */
        uint32_t ad_ = (c->r[6] + 0xf4u);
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
    s3_instruction(c, 0x009ac10au, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 009ac10a LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x009ac110u, 2u, 0x379ull, 0x0ull);
    if (!c->eflags_sf) { goto L_009ac115; }  /* 009ac110 JNS 0x9ac115 */
    s3_instruction(c, 0x009ac112u, 3u, 0x2083ull, 0x0ull);
    {   /* 009ac112 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ac115: ;
    s3_instruction(c, 0x009ac115u, 7u, 0x90be83ull, 0x0ull);
    {   /* 009ac115 CMP dword ptr [ESI + 0x90],0x0 */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x009ac11cu, 6u, 0x274840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009ac396); return; }  /* 009ac11c JE 0x9ac396 */
    s3_instruction(c, 0x009ac122u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ac122 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ac124u, 5u, 0x25ce9ull, 0x0ull);
    TAIL_FN(009ac385); return;  /* 009ac124 JMP 0x9ac385 */
L_009ac129: ;
    s3_instruction(c, 0x009ac129u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac129 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac12cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac12c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac12eu, 6u, 0x1618c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(009ac295); return; }  /* 009ac12e JL 0x9ac295 */
    s3_instruction(c, 0x009ac134u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ac134 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ac136u, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac145; }  /* 009ac136 JLE 0x9ac145 */
    s3_instruction(c, 0x009ac138u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ac138 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ac13au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac145; }  /* 009ac13a JE 0x9ac145 */
    s3_instruction(c, 0x009ac13cu, 3u, 0x9f883ull, 0x0ull);
    {   /* 009ac13c CMP EAX,0x9 */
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
    s3_instruction(c, 0x009ac13fu, 6u, 0x150850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009ac295); return; }  /* 009ac13f JNE 0x9ac295 */
L_009ac145: ;
    s3_instruction(c, 0x009ac145u, 6u, 0x6d88effull, 0x0ull);
    {   /* 009ac145 DEC dword ptr [ESI + 0x6d8] */
        uint32_t ad_ = (c->r[6] + 0x6d8u);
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
    s3_instruction(c, 0x009ac14bu, 2u, 0x1479ull, 0x0ull);
    if (!c->eflags_sf) { goto L_009ac161; }  /* 009ac14b JNS 0x9ac161 */
    s3_instruction(c, 0x009ac14du, 6u, 0x6bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6bcu));  /* 009ac14d MOV EAX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009ac153u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac153 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac155u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac15a; }  /* 009ac155 JE 0x9ac15a */
    s3_instruction(c, 0x009ac157u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009ac157 MOV EAX,dword ptr [EAX + -0x4] */
L_009ac15a: ;
    s3_instruction(c, 0x009ac15au, 1u, 0x48ull, 0x0ull);
    {   /* 009ac15a DEC EAX */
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
    s3_instruction(c, 0x009ac15bu, 6u, 0x6d88689ull, 0x0ull);
    wr32((c->r[6] + 0x6d8u), (uint32_t)(c->r[0]));  /* 009ac15b MOV dword ptr [ESI + 0x6d8],EAX */
L_009ac161: ;
    s3_instruction(c, 0x009ac161u, 6u, 0x6d8b6ffull, 0x0ull);
    {   /* 009ac161 PUSH dword ptr [ESI + 0x6d8] */
        uint32_t v_ = rd32((c->r[6] + 0x6d8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac167u, 5u, 0xdee9ull, 0x0ull);
    TAIL_FN(009ac24a); return;  /* 009ac167 JMP 0x9ac24a */
L_009ac16c: ;
    s3_instruction(c, 0x009ac16cu, 7u, 0x1000006dc86f6ull, 0x0ull);
    {   /* 009ac16c TEST byte ptr [ESI + 0x6dc],0x1 */
        uint32_t r_ = (rd8((c->r[6] + 0x6dcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(009ac173); return;
}
void fn_009ac173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac173u, 6u, 0x235850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009ac3ae); return; }  /* 009ac173 JNE 0x9ac3ae */
    s3_instruction(c, 0x009ac179u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009ac179 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac17cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac17c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac17fu, 2u, 0x26aull, 0x0ull);
    {   /* 009ac17f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac181u, 5u, 0x1bce9ull, 0x0ull);
    TAIL_FN(009ac342); return;  /* 009ac181 JMP 0x9ac342 */
}
static void body_009ac186(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9ac1beu: goto L_009ac1be;
    case 0x9ac1e1u: goto L_009ac1e1;
    default: break;
    }
    s3_instruction(c, 0x009ac186u, 6u, 0x6dc9e84ull, 0x0ull);
    {   /* 009ac186 TEST byte ptr [ESI + 0x6dc],BL */
        uint32_t r_ = (rd8((c->r[6] + 0x6dcu)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac18cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac198; }  /* 009ac18c JE 0x9ac198 */
    s3_instruction(c, 0x009ac18eu, 4u, 0x787e83ull, 0x0ull);
    {   /* 009ac18e CMP dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x009ac192u, 6u, 0x216850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac3ae); return; }  /* 009ac192 JNE 0x9ac3ae */
L_009ac198: ;
    s3_instruction(c, 0x009ac198u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac198 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac19bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac19b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac19du, 6u, 0xf28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN2(009ac295); return; }  /* 009ac19d JL 0x9ac295 */
    s3_instruction(c, 0x009ac1a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ac1a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ac1a5u, 2u, 0x3a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac1e1; }  /* 009ac1a5 JLE 0x9ac1e1 */
    s3_instruction(c, 0x009ac1a7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ac1a7 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ac1a9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac1be; }  /* 009ac1a9 JE 0x9ac1be */
    s3_instruction(c, 0x009ac1abu, 3u, 0x8f883ull, 0x0ull);
    {   /* 009ac1ab CMP EAX,0x8 */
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
    s3_instruction(c, 0x009ac1aeu, 6u, 0x1fa840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009ac3ae); return; }  /* 009ac1ae JE 0x9ac3ae */
    s3_instruction(c, 0x009ac1b4u, 3u, 0x9f883ull, 0x0ull);
    {   /* 009ac1b4 CMP EAX,0x9 */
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
    s3_instruction(c, 0x009ac1b7u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac1e1; }  /* 009ac1b7 JE 0x9ac1e1 */
    s3_instruction(c, 0x009ac1b9u, 5u, 0xd7e9ull, 0x0ull);
    TAIL_FN2(009ac295); return;  /* 009ac1b9 JMP 0x9ac295 */
L_009ac1be: ;
    s3_instruction(c, 0x009ac1beu, 6u, 0xf88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf8u));  /* 009ac1be MOV ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009ac1c4u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 009ac1c4 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x009ac1cau, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009ac1ca MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009ac1cdu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 009ac1cd MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009ac1d0u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac1d0 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac1d3u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 009ac1d3 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x009ac1d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009ac1d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009ac1dbu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac1db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac1dcu, 5u, 0x161e9ull, 0x0ull);
    TAIL_FN2(009ac342); return;  /* 009ac1dc JMP 0x9ac342 */
L_009ac1e1: ;
    s3_instruction(c, 0x009ac1e1u, 6u, 0x6d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6d8u));  /* 009ac1e1 MOV EAX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x009ac1e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac1e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac1e9u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ac200; }  /* 009ac1e9 JL 0x9ac200 */
    s3_instruction(c, 0x009ac1ebu, 6u, 0x6bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6bcu));  /* 009ac1eb MOV ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009ac1f1u, 2u, 0xc985ull, 0x0ull);
    {   /* 009ac1f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac1f3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac1f8; }  /* 009ac1f3 JE 0x9ac1f8 */
    s3_instruction(c, 0x009ac1f5u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 009ac1f5 MOV ECX,dword ptr [ECX + -0x4] */
L_009ac1f8: ;
    s3_instruction(c, 0x009ac1f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 009ac1f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x009ac1fau, 6u, 0x10f820full, 0x0ull);
    if (c->eflags_cf) { TAIL_FN2(009ac30f); return; }  /* 009ac1fa JB 0x9ac30f */
L_009ac200: ;
    s3_instruction(c, 0x009ac200u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009ac200 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac203u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac203 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac206u, 5u, 0x200168ull, 0x0ull);
    {   /* 009ac206 PUSH 0x2001 */
        uint32_t v_ = 0x2001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac20bu, 5u, 0x132e9ull, 0x0ull);
    TAIL_FN2(009ac342); return;  /* 009ac20b JMP 0x9ac342 */
}
void fn_009ac186(X86 *RECOMP_CTX c) { body_009ac186(c, 0u); }
void fn_009ac1be(X86 *RECOMP_CTX c) { body_009ac186(c, 0x9ac1beu); }
void fn_009ac1e1(X86 *RECOMP_CTX c) { body_009ac186(c, 0x9ac1e1u); }
static void body_009ac210(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9ac24au: goto L_009ac24a;
    default: break;
    }
    s3_instruction(c, 0x009ac210u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac210 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac213u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac213 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac215u, 2u, 0x7e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN2(009ac295); return; }  /* 009ac215 JL 0x9ac295 */
    s3_instruction(c, 0x009ac217u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ac217 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ac219u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac224; }  /* 009ac219 JLE 0x9ac224 */
    s3_instruction(c, 0x009ac21bu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ac21b CMP EAX,EDI */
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
    s3_instruction(c, 0x009ac21du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac224; }  /* 009ac21d JE 0x9ac224 */
    s3_instruction(c, 0x009ac21fu, 3u, 0x9f883ull, 0x0ull);
    {   /* 009ac21f CMP EAX,0x9 */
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
    s3_instruction(c, 0x009ac222u, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac295); return; }  /* 009ac222 JNE 0x9ac295 */
L_009ac224: ;
    s3_instruction(c, 0x009ac224u, 6u, 0x6d886ffull, 0x0ull);
    {   /* 009ac224 INC dword ptr [ESI + 0x6d8] */
        uint32_t ad_ = (c->r[6] + 0x6d8u);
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
    s3_instruction(c, 0x009ac22au, 6u, 0x6bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6bcu));  /* 009ac22a MOV ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009ac230u, 2u, 0xc985ull, 0x0ull);
    {   /* 009ac230 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac232u, 6u, 0x6d8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x6d8u));  /* 009ac232 MOV EDX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x009ac238u, 6u, 0x6d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6d8u);  /* 009ac238 LEA EAX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x009ac23eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac245; }  /* 009ac23e JE 0x9ac245 */
    s3_instruction(c, 0x009ac240u, 3u, 0xfc513bull, 0x0ull);
    {   /* 009ac240 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac243u, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_009ac248; }  /* 009ac243 JB 0x9ac248 */
L_009ac245: ;
    s3_instruction(c, 0x009ac245u, 3u, 0x2083ull, 0x0ull);
    {   /* 009ac245 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ac248: ;
    s3_instruction(c, 0x009ac248u, 2u, 0x30ffull, 0x0ull);
    {   /* 009ac248 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ac24a: ;
    s3_instruction(c, 0x009ac24au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac24a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac24du, 5u, 0xcf9e8ull, 0x0ull);
    {   /* 009ac24d CALL 0x9acf4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac252u);
        CALL_FN(009acf4b);
    }
    s3_verify_return(c, 0x009ac252u);
    s3_instruction(c, 0x009ac252u, 5u, 0x157e9ull, 0x0ull);
    TAIL_FN2(009ac3ae); return;  /* 009ac252 JMP 0x9ac3ae */
}
void fn_009ac210(X86 *RECOMP_CTX c) { body_009ac210(c, 0u); }
void fn_009ac24a(X86 *RECOMP_CTX c) { body_009ac210(c, 0x9ac24au); }
static void body_009ac257(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9ac295u: goto L_009ac295;
    default: break;
    }
    s3_instruction(c, 0x009ac257u, 3u, 0x28fa83ull, 0x0ull);
    {   /* 009ac257 CMP EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac25au, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac28c; }  /* 009ac25a JE 0x9ac28c */
    s3_instruction(c, 0x009ac25cu, 3u, 0x4efa83ull, 0x0ull);
    {   /* 009ac25c CMP EDX,0x4e */
        uint32_t a_ = c->r[2], b_ = 0x4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac25fu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac279; }  /* 009ac25f JE 0x9ac279 */
    s3_instruction(c, 0x009ac261u, 3u, 0x59fa83ull, 0x0ull);
    {   /* 009ac261 CMP EDX,0x59 */
        uint32_t a_ = c->r[2], b_ = 0x59u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac264u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac295; }  /* 009ac264 JNE 0x9ac295 */
    s3_instruction(c, 0x009ac266u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac266 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac269u, 1u, 0x48ull, 0x0ull);
    {   /* 009ac269 DEC EAX */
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
    s3_instruction(c, 0x009ac26au, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac295; }  /* 009ac26a JNE 0x9ac295 */
    s3_instruction(c, 0x009ac26cu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009ac26c MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac26fu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac26f LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac272u, 2u, 0x66aull, 0x0ull);
    {   /* 009ac272 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac274u, 5u, 0xc9e9ull, 0x0ull);
    TAIL_FN2(009ac342); return;  /* 009ac274 JMP 0x9ac342 */
L_009ac279: ;
    s3_instruction(c, 0x009ac279u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac279 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac27cu, 1u, 0x48ull, 0x0ull);
    {   /* 009ac27c DEC EAX */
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
    s3_instruction(c, 0x009ac27du, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac295; }  /* 009ac27d JNE 0x9ac295 */
    s3_instruction(c, 0x009ac27fu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009ac27f MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac282u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac282 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac285u, 2u, 0x76aull, 0x0ull);
    {   /* 009ac285 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac287u, 5u, 0xb6e9ull, 0x0ull);
    TAIL_FN2(009ac342); return;  /* 009ac287 JMP 0x9ac342 */
L_009ac28c: ;
    s3_instruction(c, 0x009ac28cu, 3u, 0x787e39ull, 0x0ull);
    {   /* 009ac28c CMP dword ptr [ESI + 0x78],EDI */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x009ac28fu, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009ac347); return; }  /* 009ac28f JE 0x9ac347 */
L_009ac295: ;
    s3_instruction(c, 0x009ac295u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 009ac295 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x009ac299u, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 009ac299 MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x009ac29fu, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 009ac29f SHR EAX,0x10 */
    s3_instruction(c, 0x009ac2a2u, 5u, 0xff25ull, 0x0ull);
    {   /* 009ac2a2 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac2a7u, 3u, 0x36f883ull, 0x0ull);
    {   /* 009ac2a7 CMP EAX,0x36 */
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
    s3_instruction(c, 0x009ac2aau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac2af; }  /* 009ac2aa JNE 0x9ac2af */
    s3_instruction(c, 0x009ac2acu, 2u, 0x2a6aull, 0x0ull);
    {   /* 009ac2ac PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac2aeu, 1u, 0x58ull, 0x0ull);
    {   /* 009ac2ae POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009ac2af: ;
    s3_instruction(c, 0x009ac2afu, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 009ac2af LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009ac2b2u, 5u, 0x504087c80ull, 0x0ull);
    {   /* 009ac2b2 CMP byte ptr [EAX + ECX*0x1 + 0x4],0x5 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac2b7u, 4u, 0x408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x4u);  /* 009ac2b7 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x009ac2bbu, 6u, 0xe1850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac3a2); return; }  /* 009ac2bb JNE 0x9ac3a2 */
    s3_instruction(c, 0x009ac2c1u, 4u, 0x36017883ull, 0x0ull);
    {   /* 009ac2c1 CMP dword ptr [EAX + 0x1],0x36 */
        uint32_t ad_ = (c->r[0] + 0x1u);
        uint32_t a_ = rd32(ad_), b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac2c5u, 6u, 0xd7850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac3a2); return; }  /* 009ac2c5 JNE 0x9ac3a2 */
    s3_instruction(c, 0x009ac2cbu, 6u, 0x6dc9e84ull, 0x0ull);
    {   /* 009ac2cb TEST byte ptr [ESI + 0x6dc],BL */
        uint32_t r_ = (rd8((c->r[6] + 0x6dcu)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac2d1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac2dd; }  /* 009ac2d1 JE 0x9ac2dd */
    s3_instruction(c, 0x009ac2d3u, 4u, 0x787e83ull, 0x0ull);
    {   /* 009ac2d3 CMP dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x009ac2d7u, 6u, 0xd1850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac3ae); return; }  /* 009ac2d7 JNE 0x9ac3ae */
L_009ac2dd: ;
    s3_instruction(c, 0x009ac2ddu, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 009ac2dd MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009ac2e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac2e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac2e2u, 6u, 0xba8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN2(009ac3a2); return; }  /* 009ac2e2 JL 0x9ac3a2 */
    s3_instruction(c, 0x009ac2e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ac2e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ac2eau, 6u, 0xfffffef18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN2(009ac1e1); return; }  /* 009ac2ea JLE 0x9ac1e1 */
    s3_instruction(c, 0x009ac2f0u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ac2f0 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ac2f2u, 6u, 0xfffffec6840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009ac1be); return; }  /* 009ac2f2 JE 0x9ac1be */
    s3_instruction(c, 0x009ac2f8u, 3u, 0x8f883ull, 0x0ull);
    {   /* 009ac2f8 CMP EAX,0x8 */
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
    s3_instruction(c, 0x009ac2fbu, 6u, 0xad840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009ac3ae); return; }  /* 009ac2fb JE 0x9ac3ae */
    s3_instruction(c, 0x009ac301u, 3u, 0x9f883ull, 0x0ull);
    {   /* 009ac301 CMP EAX,0x9 */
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
    s3_instruction(c, 0x009ac304u, 6u, 0x98850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(009ac3a2); return; }  /* 009ac304 JNE 0x9ac3a2 */
    s3_instruction(c, 0x009ac30au, 5u, 0xfffffed2e9ull, 0x0ull);
    TAIL_FN2(009ac1e1); return;  /* 009ac30a JMP 0x9ac1e1 */
}
void fn_009ac257(X86 *RECOMP_CTX c) { body_009ac257(c, 0u); }
void fn_009ac295(X86 *RECOMP_CTX c) { body_009ac257(c, 0x9ac295u); }
void fn_009ac30f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac30fu, 6u, 0x6bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6bcu));  /* 009ac30f MOV ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009ac315u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 009ac315 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x009ac319u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009ac319 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009ac31cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009ac31c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009ac31eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009ac31e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac321u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac321u);
    s3_instruction(c, 0x009ac321u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac321 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac323u, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009ac3ae); return; }  /* 009ac323 JE 0x9ac3ae */
    s3_instruction(c, 0x009ac329u, 6u, 0x6d8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x6d8u));  /* 009ac329 MOV EDX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x009ac32fu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009ac32f MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac332u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac332 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac335u, 6u, 0x6bcb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x6bcu));  /* 009ac335 MOV ESI,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009ac33bu, 4u, 0x4d6548bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + c->r[2] * 8u + 0x4u));  /* 009ac33b MOV EDX,dword ptr [ESI + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x009ac33fu, 3u, 0x1472ffull, 0x0ull);
    {   /* 009ac33f PUSH dword ptr [EDX + 0x14] */
        uint32_t v_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009ac342); return;
}
void fn_009ac342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac342u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009ac342 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac345u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac345u);
    s3_instruction(c, 0x009ac345u, 2u, 0x67ebull, 0x0ull);
    TAIL_FN(009ac3ae); return;  /* 009ac345 JMP 0x9ac3ae */
}
void fn_009ac347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac347u, 6u, 0xf486ffull, 0x0ull);
    {   /* 009ac347 INC dword ptr [ESI + 0xf4] */
        uint32_t ad_ = (c->r[6] + 0xf4u);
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
    s3_instruction(c, 0x009ac34du, 6u, 0xf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf8u));  /* 009ac34d MOV EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009ac353u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac353 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac355u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 009ac355 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x009ac35bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac362; }  /* 009ac35b JE 0x9ac362 */
    s3_instruction(c, 0x009ac35du, 3u, 0xfc483bull, 0x0ull);
    {   /* 009ac35d CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac360u, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_009ac376; }  /* 009ac360 JB 0x9ac376 */
L_009ac362: ;
    s3_instruction(c, 0x009ac362u, 6u, 0xf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf8u));  /* 009ac362 MOV EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009ac368u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac368 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac36au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac36f; }  /* 009ac36a JE 0x9ac36f */
    s3_instruction(c, 0x009ac36cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009ac36c MOV EAX,dword ptr [EAX + -0x4] */
L_009ac36f: ;
    s3_instruction(c, 0x009ac36fu, 1u, 0x48ull, 0x0ull);
    {   /* 009ac36f DEC EAX */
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
    s3_instruction(c, 0x009ac370u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 009ac370 MOV dword ptr [ESI + 0xf4],EAX */
L_009ac376: ;
    s3_instruction(c, 0x009ac376u, 7u, 0x90be83ull, 0x0ull);
    {   /* 009ac376 CMP dword ptr [ESI + 0x90],0x0 */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x009ac37du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009ac396); return; }  /* 009ac37d JE 0x9ac396 */
    s3_instruction(c, 0x009ac37fu, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 009ac37f MOV EAX,dword ptr [ESI + 0xf4] */
    TAIL_FN(009ac385); return;
}
void fn_009ac385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac385u, 6u, 0xf88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf8u));  /* 009ac385 MOV ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009ac38bu, 3u, 0x8134ffull, 0x0ull);
    {   /* 009ac38b PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac38eu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac38e LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac391u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 009ac391 CALL 0x9ac3b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac396u);
        CALL_FN(009ac3b4);
    }
    s3_verify_return(c, 0x009ac396u);
    TAIL_FN(009ac396); return;
}
void fn_009ac396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac396u, 2u, 0x6aull, 0x0ull);
    {   /* 009ac396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac398u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009ac398 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009ac39bu, 5u, 0x34129e8ull, 0x0ull);
    {   /* 009ac39b CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac3a0u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009ac3a0u);
    s3_instruction(c, 0x009ac3a0u, 2u, 0xcebull, 0x0ull);
    TAIL_FN(009ac3ae); return;  /* 009ac3a0 JMP 0x9ac3ae */
}
static void body_009ac3a2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9ac3aeu: goto L_009ac3ae;
    default: break;
    }
    s3_instruction(c, 0x009ac3a2u, 4u, 0x142474ffull, 0x0ull);
    {   /* 009ac3a2 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac3a6 MOV ECX,ESI */
    s3_instruction(c, 0x009ac3a8u, 1u, 0x52ull, 0x0ull);
    {   /* 009ac3a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3a9u, 5u, 0xffb41973e8ull, 0x0ull);
    {   /* 009ac3a9 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac3aeu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x009ac3aeu);
L_009ac3ae: ;
    s3_instruction(c, 0x009ac3aeu, 1u, 0x5full, 0x0ull);
    {   /* 009ac3ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac3afu, 1u, 0x5eull, 0x0ull);
    {   /* 009ac3af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac3b0u, 1u, 0x5bull, 0x0ull);
    {   /* 009ac3b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ac3b1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ac3b1 RET 0x8 */
}
void fn_009ac3a2(X86 *RECOMP_CTX c) { body_009ac3a2(c, 0u); }
void fn_009ac3ae(X86 *RECOMP_CTX c) { body_009ac3a2(c, 0x9ac3aeu); }
void fn_009ac3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac3b4u, 1u, 0x55ull, 0x0ull);
    {   /* 009ac3b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3b5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009ac3b5 MOV EBP,ESP */
    s3_instruction(c, 0x009ac3b7u, 1u, 0x51ull, 0x0ull);
    {   /* 009ac3b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3b8u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009ac3b8 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009ac3bcu, 1u, 0x56ull, 0x0ull);
    {   /* 009ac3bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3bdu, 1u, 0x57ull, 0x0ull);
    {   /* 009ac3bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac3beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac3be MOV ESI,ECX */
    s3_instruction(c, 0x009ac3c0u, 6u, 0xf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ac4b8; }  /* 009ac3c0 JE 0x9ac4b8 */
    s3_instruction(c, 0x009ac3c6u, 7u, 0x67cbe83ull, 0x0ull);
    {   /* 009ac3c6 CMP dword ptr [ESI + 0x67c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x67cu);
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
    s3_instruction(c, 0x009ac3cdu, 6u, 0xe5840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ac4b8; }  /* 009ac3cd JE 0x9ac4b8 */
    s3_instruction(c, 0x009ac3d3u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 009ac3d3 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009ac3d9u, 6u, 0x8c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8cu));  /* 009ac3d9 MOV EDX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009ac3dfu, 6u, 0xfcbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xfcu));  /* 009ac3df MOV EDI,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x009ac3e5u, 2u, 0xff85ull, 0x0ull);
    {   /* 009ac3e5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac3e7u, 4u, 0x30a448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[1] + 0x3u);  /* 009ac3e7 LEA EAX,dword ptr [EDX + ECX*0x1 + 0x3] */
    s3_instruction(c, 0x009ac3ebu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009ac3eb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009ac3eeu, 6u, 0xfc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfcu);  /* 009ac3ee LEA EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x009ac3f4u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac435; }  /* 009ac3f4 JE 0x9ac435 */
    s3_instruction(c, 0x009ac3f6u, 3u, 0xfc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xfffffffcu));  /* 009ac3f6 MOV EDI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x009ac3f9u, 2u, 0xff85ull, 0x0ull);
    {   /* 009ac3f9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac3fbu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac435; }  /* 009ac3fb JE 0x9ac435 */
    s3_instruction(c, 0x009ac3fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ac3fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ac3ffu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac3ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac400u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 009ac400 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x009ac402u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009ac402 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac404u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac412; }  /* 009ac404 JE 0x9ac412 */
    s3_instruction(c, 0x009ac406u, 3u, 0x1c5b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x1cu));  /* 009ac406 MOV EBX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x009ac409u, 2u, 0xda3bull, 0x0ull);
    {   /* 009ac409 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac40bu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac410; }  /* 009ac40b JLE 0x9ac410 */
    s3_instruction(c, 0x009ac40du, 2u, 0x326aull, 0x0ull);
    {   /* 009ac40d PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac40fu, 1u, 0x5bull, 0x0ull);
    {   /* 009ac40f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009ac410: ;
    s3_instruction(c, 0x009ac410u, 2u, 0xcb03ull, 0x0ull);
    {   /* 009ac410 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
L_009ac412: ;
    s3_instruction(c, 0x009ac412u, 4u, 0xfcb8548bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[7] * 4u + 0xfffffffcu));  /* 009ac412 MOV EDX,dword ptr [EAX + EDI*0x4 + -0x4] */
    s3_instruction(c, 0x009ac416u, 2u, 0xd285ull, 0x0ull);
    {   /* 009ac416 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac418u, 1u, 0x5bull, 0x0ull);
    {   /* 009ac418 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ac419u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac435; }  /* 009ac419 JE 0x9ac435 */
    s3_instruction(c, 0x009ac41bu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 009ac41b MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009ac421u, 3u, 0x24422bull, 0x0ull);
    {   /* 009ac421 SUB EAX,dword ptr [EDX + 0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x24u));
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
    s3_instruction(c, 0x009ac424u, 3u, 0x1c422bull, 0x0ull);
    {   /* 009ac424 SUB EAX,dword ptr [EDX + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x1cu));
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
    s3_instruction(c, 0x009ac427u, 3u, 0x32f883ull, 0x0ull);
    {   /* 009ac427 CMP EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac42au, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac432; }  /* 009ac42a JLE 0x9ac432 */
    s3_instruction(c, 0x009ac42cu, 4u, 0x32fc6d83ull, 0x0ull);
    {   /* 009ac42c SUB dword ptr [EBP + -0x4],0x32 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x32u;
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
    s3_instruction(c, 0x009ac430u, 2u, 0x3ebull, 0x0ull);
    goto L_009ac435;  /* 009ac430 JMP 0x9ac435 */
L_009ac432: ;
    s3_instruction(c, 0x009ac432u, 3u, 0xfc4529ull, 0x0ull);
    {   /* 009ac432 SUB dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
L_009ac435: ;
    s3_instruction(c, 0x009ac435u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 009ac435 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac438u, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 009ac438 MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x009ac43bu, 2u, 0xc13bull, 0x0ull);
    {   /* 009ac43b CMP EAX,ECX */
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
    s3_instruction(c, 0x009ac43du, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ac470; }  /* 009ac43d JGE 0x9ac470 */
    s3_instruction(c, 0x009ac43fu, 6u, 0x67c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x67cu));  /* 009ac43f MOV EDX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x009ac445u, 3u, 0x387a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x38u));  /* 009ac445 MOV EDI,dword ptr [EDX + 0x38] */
L_009ac448: ;
    s3_instruction(c, 0x009ac448u, 1u, 0x4full, 0x0ull);
    {   /* 009ac448 DEC EDI */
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
    s3_instruction(c, 0x009ac449u, 3u, 0x8e983ull, 0x0ull);
    {   /* 009ac449 SUB ECX,0x8 */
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
    s3_instruction(c, 0x009ac44cu, 2u, 0xff85ull, 0x0ull);
    {   /* 009ac44c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac44eu, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ac456; }  /* 009ac44e JL 0x9ac456 */
    s3_instruction(c, 0x009ac450u, 2u, 0xc13bull, 0x0ull);
    {   /* 009ac450 CMP EAX,ECX */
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
    s3_instruction(c, 0x009ac452u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ac45a; }  /* 009ac452 JGE 0x9ac45a */
    s3_instruction(c, 0x009ac454u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ac448;  /* 009ac454 JMP 0x9ac448 */
L_009ac456: ;
    s3_instruction(c, 0x009ac456u, 2u, 0x6aull, 0x0ull);
    {   /* 009ac456 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac458u, 2u, 0x1ebull, 0x0ull);
    goto L_009ac45b;  /* 009ac458 JMP 0x9ac45b */
L_009ac45a: ;
    s3_instruction(c, 0x009ac45au, 1u, 0x57ull, 0x0ull);
    {   /* 009ac45a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ac45b: ;
    s3_instruction(c, 0x009ac45bu, 6u, 0x67c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x67cu));  /* 009ac45b MOV ECX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x009ac461u, 5u, 0xffb2b92ce8ull, 0x0ull);
    {   /* 009ac461 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac466u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x009ac466u);
    s3_instruction(c, 0x009ac466u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ac466 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ac468u, 1u, 0x57ull, 0x0ull);
    {   /* 009ac468 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac469u, 5u, 0x12c68ull, 0x0ull);
    {   /* 009ac469 PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac46eu, 2u, 0x3eebull, 0x0ull);
    goto L_009ac4ae;  /* 009ac46e JMP 0x9ac4ae */
L_009ac470: ;
    s3_instruction(c, 0x009ac470u, 3u, 0x244a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x24u));  /* 009ac470 MOV ECX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x009ac473u, 2u, 0xc803ull, 0x0ull);
    {   /* 009ac473 ADD ECX,EAX */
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
    s3_instruction(c, 0x009ac475u, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 009ac475 CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac478u, 2u, 0x3e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac4b8; }  /* 009ac478 JLE 0x9ac4b8 */
    s3_instruction(c, 0x009ac47au, 6u, 0x67c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x67cu));  /* 009ac47a MOV EAX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x009ac480u, 3u, 0x38788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x38u));  /* 009ac480 MOV EDI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009ac483u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 009ac483 MOV EAX,dword ptr [EAX + 0x3c] */
L_009ac486: ;
    s3_instruction(c, 0x009ac486u, 4u, 0x8fc4583ull, 0x0ull);
    {   /* 009ac486 ADD dword ptr [EBP + -0x4],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x009ac48au, 1u, 0x47ull, 0x0ull);
    {   /* 009ac48a INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac48bu, 2u, 0xf83bull, 0x0ull);
    {   /* 009ac48b CMP EDI,EAX */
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
    s3_instruction(c, 0x009ac48du, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ac496; }  /* 009ac48d JGE 0x9ac496 */
    s3_instruction(c, 0x009ac48fu, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 009ac48f CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac492u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ac49a; }  /* 009ac492 JLE 0x9ac49a */
    s3_instruction(c, 0x009ac494u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ac486;  /* 009ac494 JMP 0x9ac486 */
L_009ac496: ;
    s3_instruction(c, 0x009ac496u, 1u, 0x48ull, 0x0ull);
    {   /* 009ac496 DEC EAX */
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
    s3_instruction(c, 0x009ac497u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac498u, 2u, 0x1ebull, 0x0ull);
    goto L_009ac49b;  /* 009ac498 JMP 0x9ac49b */
L_009ac49a: ;
    s3_instruction(c, 0x009ac49au, 1u, 0x57ull, 0x0ull);
    {   /* 009ac49a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ac49b: ;
    s3_instruction(c, 0x009ac49bu, 6u, 0x67c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x67cu));  /* 009ac49b MOV ECX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x009ac4a1u, 5u, 0xffb2b8ece8ull, 0x0ull);
    {   /* 009ac4a1 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac4a6u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x009ac4a6u);
    s3_instruction(c, 0x009ac4a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ac4a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ac4a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ac4a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac4a9u, 5u, 0x12d68ull, 0x0ull);
    {   /* 009ac4a9 PUSH 0x12d */
        uint32_t v_ = 0x12du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ac4ae: ;
    s3_instruction(c, 0x009ac4aeu, 5u, 0x3e968ull, 0x0ull);
    {   /* 009ac4ae PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac4b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac4b3 MOV ECX,ESI */
    s3_instruction(c, 0x009ac4b5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009ac4b5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ac4b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ac4b8u);
L_009ac4b8: ;
    s3_instruction(c, 0x009ac4b8u, 1u, 0x5full, 0x0ull);
    {   /* 009ac4b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac4b9u, 1u, 0x5eull, 0x0ull);
    {   /* 009ac4b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac4bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ac4ba LEAVE */
    s3_instruction(c, 0x009ac4bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ac4bb RET 0x4 */
}
void fn_009acf4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acf4bu, 1u, 0x56ull, 0x0ull);
    {   /* 009acf4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf4cu, 1u, 0x57ull, 0x0ull);
    {   /* 009acf4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009acf4d MOV ESI,ECX */
    s3_instruction(c, 0x009acf4fu, 2u, 0xff33ull, 0x0ull);
    {   /* 009acf4f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009acf51: ;
    s3_instruction(c, 0x009acf51u, 6u, 0x6c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c0u));  /* 009acf51 MOV EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x009acf57u, 2u, 0xc085ull, 0x0ull);
    {   /* 009acf57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf59u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acf6e; }  /* 009acf59 JE 0x9acf6e */
    s3_instruction(c, 0x009acf5bu, 3u, 0xfc783bull, 0x0ull);
    {   /* 009acf5b CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf5eu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009acf6e; }  /* 009acf5e JAE 0x9acf6e */
    s3_instruction(c, 0x009acf60u, 4u, 0x4f84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 009acf60 MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x009acf64u, 2u, 0x6aull, 0x0ull);
    {   /* 009acf64 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf66u, 5u, 0xffb13ed4e8ull, 0x0ull);
    {   /* 009acf66 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf6bu);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x009acf6bu);
    s3_instruction(c, 0x009acf6bu, 1u, 0x47ull, 0x0ull);
    {   /* 009acf6b INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf6cu, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009acf51;  /* 009acf6c JMP 0x9acf51 */
L_009acf6e: ;
    s3_instruction(c, 0x009acf6eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 009acf6e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009acf72u, 2u, 0xc985ull, 0x0ull);
    {   /* 009acf72 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf74u, 2u, 0x1a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009acf90; }  /* 009acf74 JL 0x9acf90 */
    s3_instruction(c, 0x009acf76u, 6u, 0x6c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c0u));  /* 009acf76 MOV EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x009acf7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009acf7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf7eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acf90; }  /* 009acf7e JE 0x9acf90 */
    s3_instruction(c, 0x009acf80u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009acf80 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf83u, 2u, 0xb73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009acf90; }  /* 009acf83 JAE 0x9acf90 */
    s3_instruction(c, 0x009acf85u, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 009acf85 MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x009acf89u, 2u, 0x16aull, 0x0ull);
    {   /* 009acf89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf8bu, 5u, 0xffb13eafe8ull, 0x0ull);
    {   /* 009acf8b CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf90u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x009acf90u);
L_009acf90: ;
    s3_instruction(c, 0x009acf90u, 1u, 0x5full, 0x0ull);
    {   /* 009acf90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009acf91u, 1u, 0x5eull, 0x0ull);
    {   /* 009acf91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009acf92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009acf92 RET 0x4 */
}
