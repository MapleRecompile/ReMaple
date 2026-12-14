#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00830b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830b8fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00830b8f RET 0x8 */
}
void fn_00830bb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830bb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00830bb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830bbau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830bba MOV ESI,ECX */
    s3_instruction(c, 0x00830bbcu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00830bbc CALL 0x830bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x830bc1u);
        CALL_FN(00830bdd);
    }
    s3_verify_return(c, 0x00830bc1u);
    s3_instruction(c, 0x00830bc1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00830bc1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830bc6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830bd6; }  /* 00830bc6 JE 0x830bd6 */
    s3_instruction(c, 0x00830bc8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00830bc8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00830bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00830bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830bccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00830bcc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00830bd1u, 5u, 0xffbd2617e8ull, 0x0ull);
    {   /* 00830bd1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x830bd6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00830bd6u);
L_00830bd6: ;
    s3_instruction(c, 0x00830bd6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00830bd6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00830bd9u, 1u, 0x5eull, 0x0ull);
    {   /* 00830bd9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830bdau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00830bda RET 0x4 */
}
void fn_00830bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830bddu, 5u, 0xac36fab8ull, 0x0ull);
    c->r[0] = 0xac36fau;  /* 00830bdd MOV EAX,0xac36fa */
    s3_instruction(c, 0x00830be2u, 5u, 0x22ffb1e8ull, 0x0ull);
    {   /* 00830be2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x830be7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00830be7u);
    s3_instruction(c, 0x00830be7u, 1u, 0x51ull, 0x0ull);
    {   /* 00830be7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830be8u, 1u, 0x56ull, 0x0ull);
    {   /* 00830be8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830be9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830be9 MOV ESI,ECX */
    s3_instruction(c, 0x00830bebu, 7u, 0xb39720f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39720u));  /* 00830beb MOV dword ptr [ESI + -0x8],0xb39720 */
    s3_instruction(c, 0x00830bf2u, 7u, 0xb396d4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb396d4u));  /* 00830bf2 MOV dword ptr [ESI + -0x4],0xb396d4 */
    s3_instruction(c, 0x00830bf9u, 1u, 0x57ull, 0x0ull);
    {   /* 00830bf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830bfau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00830bfa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00830bfdu, 6u, 0xb396d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb396d0u));  /* 00830bfd MOV dword ptr [ESI],0xb396d0 */
    s3_instruction(c, 0x00830c03u, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 00830c03 LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00830c09u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00830c09 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00830c10u, 5u, 0xffbf7d10e8ull, 0x0ull);
    {   /* 00830c10 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c15u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00830c15u);
    s3_instruction(c, 0x00830c15u, 6u, 0x5a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a4u);  /* 00830c15 LEA ECX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x00830c1bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00830c1b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00830c1fu, 5u, 0xffbf7d01e8ull, 0x0ull);
    {   /* 00830c1f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c24u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00830c24u);
    s3_instruction(c, 0x00830c24u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00830c24 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00830c2au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00830c2a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00830c2eu, 5u, 0xb5f70e8ull, 0x0ull);
    {   /* 00830c2e CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c33u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00830c33u);
    s3_instruction(c, 0x00830c33u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00830c33 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830c37u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 00830c37 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x00830c3eu, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 00830c3e LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00830c44u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830c53; }  /* 00830c44 JE 0x830c53 */
    s3_instruction(c, 0x00830c46u, 2u, 0x6aull, 0x0ull);
    {   /* 00830c46 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c48u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830c48 MOV ECX,EDI */
    s3_instruction(c, 0x00830c4au, 5u, 0xffbf7e01e8ull, 0x0ull);
    {   /* 00830c4a CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c4fu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00830c4fu);
    s3_instruction(c, 0x00830c4fu, 4u, 0x46783ull, 0x0ull);
    {   /* 00830c4f AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00830c53: ;
    s3_instruction(c, 0x00830c53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00830c53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830c57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830c57 MOV ECX,ESI */
    s3_instruction(c, 0x00830c59u, 5u, 0xffbf37c5e8ull, 0x0ull);
    {   /* 00830c59 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c5eu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00830c5eu);
    s3_instruction(c, 0x00830c5eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00830c5e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00830c61u, 1u, 0x5full, 0x0ull);
    {   /* 00830c61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00830c62u, 1u, 0x5eull, 0x0ull);
    {   /* 00830c62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830c63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00830c63 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00830c6au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00830c6a LEAVE */
    s3_instruction(c, 0x00830c6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00830c6b RET */
}
void fn_00830c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830c6cu, 5u, 0xac3730b8ull, 0x0ull);
    c->r[0] = 0xac3730u;  /* 00830c6c MOV EAX,0xac3730 */
    s3_instruction(c, 0x00830c71u, 5u, 0x22ff22e8ull, 0x0ull);
    {   /* 00830c71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x830c76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00830c76u);
    s3_instruction(c, 0x00830c76u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00830c76 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00830c79u, 1u, 0x53ull, 0x0ull);
    {   /* 00830c79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c7au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00830c7a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830c7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00830c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c7du, 1u, 0x57ull, 0x0ull);
    {   /* 00830c7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830c7e MOV ESI,ECX */
    s3_instruction(c, 0x00830c80u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00830c80 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00830c83u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00830c83 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00830c8au, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00830c8a MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00830c8du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00830c8d MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00830c90u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00830c90 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00830c93u, 5u, 0x4e968ull, 0x0ull);
    {   /* 00830c93 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c98u, 1u, 0x50ull, 0x0ull);
    {   /* 00830c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830c99u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00830c99 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00830c9cu, 5u, 0xfff6db64e8ull, 0x0ull);
    {   /* 00830c9c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ca1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00830ca1u);
    s3_instruction(c, 0x00830ca1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830ca1 MOV ECX,EAX */
    s3_instruction(c, 0x00830ca3u, 5u, 0xffbd55cee8ull, 0x0ull);
    {   /* 00830ca3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ca8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00830ca8u);
    s3_instruction(c, 0x00830ca8u, 1u, 0x50ull, 0x0ull);
    {   /* 00830ca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ca9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00830ca9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00830cacu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00830cac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00830cb0u, 5u, 0xffbec2dee8ull, 0x0ull);
    {   /* 00830cb0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x830cb5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00830cb5u);
    s3_instruction(c, 0x00830cb5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00830cb5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00830cb8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00830cb8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00830cbbu, 5u, 0xffbd199ee8ull, 0x0ull);
    {   /* 00830cbb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x830cc0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00830cc0u);
    s3_instruction(c, 0x00830cc0u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00830cc0 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00830cc5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00830cc5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ccau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830cca MOV ECX,EDI */
    s3_instruction(c, 0x00830cccu, 5u, 0xffbd2394e8ull, 0x0ull);
    {   /* 00830ccc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x830cd1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00830cd1u);
    TAIL_FN(00830cd1); return;
}
void fn_00830cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830cd1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00830cd1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00830cd4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00830cd4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00830cd6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00830cd6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00830cdau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830ce5; }  /* 00830cda JE 0x830ce5 */
    s3_instruction(c, 0x00830cdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830cdc MOV ECX,EAX */
    s3_instruction(c, 0x00830cdeu, 5u, 0xffbf4c01e8ull, 0x0ull);
    {   /* 00830cde CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ce3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00830ce3u);
    s3_instruction(c, 0x00830ce3u, 2u, 0x2ebull, 0x0ull);
    goto L_00830ce7;  /* 00830ce3 JMP 0x830ce7 */
L_00830ce5: ;
    s3_instruction(c, 0x00830ce5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00830ce5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00830ce7: ;
    s3_instruction(c, 0x00830ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00830ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ce8u, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 00830ce8 LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00830ceeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00830cee MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00830cf1u, 5u, 0xffbf7809e8ull, 0x0ull);
    {   /* 00830cf1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x830cf6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00830cf6u);
    s3_instruction(c, 0x00830cf6u, 6u, 0x5b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b0u));  /* 00830cf6 MOV ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00830cfcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00830cfc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00830cfeu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00830cfe LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00830d01u, 1u, 0x52ull, 0x0ull);
    {   /* 00830d01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d02u, 1u, 0x53ull, 0x0ull);
    {   /* 00830d02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d03u, 5u, 0x9968ull, 0x0ull);
    {   /* 00830d03 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d08u, 2u, 0x486aull, 0x0ull);
    {   /* 00830d08 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d0au, 2u, 0x16aull, 0x0ull);
    {   /* 00830d0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00830d0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d0du, 3u, 0x2050ffull, 0x0ull);
    {   /* 00830d0d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x830d10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830d10u);
    s3_instruction(c, 0x00830d10u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00830d10 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00830d13u, 5u, 0x15c968ull, 0x0ull);
    {   /* 00830d13 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d18u, 1u, 0x50ull, 0x0ull);
    {   /* 00830d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d19u, 5u, 0xfff6dae7e8ull, 0x0ull);
    {   /* 00830d19 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x830d1eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00830d1eu);
    s3_instruction(c, 0x00830d1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830d1e MOV ECX,EAX */
    s3_instruction(c, 0x00830d20u, 5u, 0xffbd5551e8ull, 0x0ull);
    {   /* 00830d20 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x830d25u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00830d25u);
    s3_instruction(c, 0x00830d25u, 1u, 0x50ull, 0x0ull);
    {   /* 00830d25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00830d26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00830d29u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00830d29 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00830d2du, 5u, 0xffbec261e8ull, 0x0ull);
    {   /* 00830d2d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x830d32u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00830d32u);
    s3_instruction(c, 0x00830d32u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00830d32 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00830d35u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00830d35 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00830d38u, 5u, 0xffbd1921e8ull, 0x0ull);
    {   /* 00830d38 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x830d3du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00830d3du);
    s3_instruction(c, 0x00830d3du, 5u, 0x5a468ull, 0x0ull);
    {   /* 00830d3d PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d42u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830d42 MOV ECX,EDI */
    s3_instruction(c, 0x00830d44u, 5u, 0xffbd231ce8ull, 0x0ull);
    {   /* 00830d44 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x830d49u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00830d49u);
    s3_instruction(c, 0x00830d49u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00830d49 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00830d4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00830d4c CMP EAX,EBX */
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
    s3_instruction(c, 0x00830d4eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00830d4e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00830d52u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830d5d; }  /* 00830d52 JE 0x830d5d */
    s3_instruction(c, 0x00830d54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830d54 MOV ECX,EAX */
    s3_instruction(c, 0x00830d56u, 5u, 0xffbf4b89e8ull, 0x0ull);
    {   /* 00830d56 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x830d5bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00830d5bu);
    s3_instruction(c, 0x00830d5bu, 2u, 0x2ebull, 0x0ull);
    goto L_00830d5f;  /* 00830d5b JMP 0x830d5f */
L_00830d5d: ;
    s3_instruction(c, 0x00830d5du, 2u, 0xc033ull, 0x0ull);
    {   /* 00830d5d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00830d5f: ;
    s3_instruction(c, 0x00830d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00830d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d60u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00830d60 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00830d66u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00830d66 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00830d69u, 5u, 0xffbf7791e8ull, 0x0ull);
    {   /* 00830d69 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x830d6eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00830d6eu);
    s3_instruction(c, 0x00830d6eu, 6u, 0x5b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b8u));  /* 00830d6e MOV ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00830d74u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00830d74 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00830d76u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00830d76 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00830d79u, 1u, 0x52ull, 0x0ull);
    {   /* 00830d79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d7au, 1u, 0x53ull, 0x0ull);
    {   /* 00830d7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d7bu, 2u, 0x86aull, 0x0ull);
    {   /* 00830d7b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d7du, 5u, 0x9e68ull, 0x0ull);
    {   /* 00830d7d PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d82u, 2u, 0x26aull, 0x0ull);
    {   /* 00830d82 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d84u, 1u, 0x56ull, 0x0ull);
    {   /* 00830d84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830d85u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00830d85 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x830d88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830d88u);
    s3_instruction(c, 0x00830d88u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00830d88 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830d8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00830d8c LEA ECX,dword ptr [EBP + -0x18] */
    TAIL_FN(00830d8f); return;
}
void fn_00830d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830d8fu, 5u, 0xffbd18cae8ull, 0x0ull);
    {   /* 00830d8f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x830d94u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00830d94u);
    s3_instruction(c, 0x00830d94u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00830d94 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00830d97u, 1u, 0x5full, 0x0ull);
    {   /* 00830d97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00830d98u, 1u, 0x5eull, 0x0ull);
    {   /* 00830d98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830d99u, 1u, 0x5bull, 0x0ull);
    {   /* 00830d99 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00830d9au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00830d9a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00830da1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00830da1 LEAVE */
    s3_instruction(c, 0x00830da2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00830da2 RET 0x4 */
}
void fn_00830da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830da5u, 1u, 0x56ull, 0x0ull);
    {   /* 00830da5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830da6u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00830da6 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00830daau, 1u, 0x56ull, 0x0ull);
    {   /* 00830daa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830dabu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00830dab PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830dafu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00830daf PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830db3u, 5u, 0x1af42fe8ull, 0x0ull);
    {   /* 00830db3 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x830db8u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00830db8u);
    s3_instruction(c, 0x00830db8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00830db8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830dbau, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830dd0; }  /* 00830dba JE 0x830dd0 */
    s3_instruction(c, 0x00830dbcu, 2u, 0xf685ull, 0x0ull);
    {   /* 00830dbc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830dbeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830dc5; }  /* 00830dbe JE 0x830dc5 */
    s3_instruction(c, 0x00830dc0u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00830dc0 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00830dc3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00830dd0; }  /* 00830dc3 JNE 0x830dd0 */
L_00830dc5: ;
    s3_instruction(c, 0x00830dc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00830dc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830dc7u, 5u, 0xf0c247c83ull, 0x0ull);
    {   /* 00830dc7 CMP dword ptr [ESP + 0xc],0xf */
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
    s3_instruction(c, 0x00830dccu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00830dcc SETGE AL */
    s3_instruction(c, 0x00830dcfu, 1u, 0x40ull, 0x0ull);
    {   /* 00830dcf INC EAX */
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
L_00830dd0: ;
    s3_instruction(c, 0x00830dd0u, 1u, 0x5eull, 0x0ull);
    {   /* 00830dd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830dd1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00830dd1 RET 0xc */
}
void fn_00830dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830dd4u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 00830dd4 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00830dd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00830dd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ddau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830dda MOV ESI,ECX */
    s3_instruction(c, 0x00830ddcu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00830ded; }  /* 00830ddc JNE 0x830ded */
    s3_instruction(c, 0x00830ddeu, 5u, 0x1d2e8ull, 0x0ull);
    {   /* 00830dde CALL 0x830fb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x830de3u);
        CALL_FN(00830fb5);
    }
    s3_verify_return(c, 0x00830de3u);
    s3_instruction(c, 0x00830de3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00830de3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830de5u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830dfd; }  /* 00830de5 JE 0x830dfd */
    s3_instruction(c, 0x00830de7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00830de7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00830de9u, 2u, 0x16aull, 0x0ull);
    {   /* 00830de9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830debu, 2u, 0xbebull, 0x0ull);
    goto L_00830df8;  /* 00830deb JMP 0x830df8 */
L_00830ded: ;
    s3_instruction(c, 0x00830dedu, 5u, 0x208247c83ull, 0x0ull);
    {   /* 00830ded CMP dword ptr [ESP + 0x8],0x2 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00830df2u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00830dfd; }  /* 00830df2 JNE 0x830dfd */
    s3_instruction(c, 0x00830df4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00830df4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00830df6u, 2u, 0x26aull, 0x0ull);
    {   /* 00830df6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00830df8: ;
    s3_instruction(c, 0x00830df8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830df8 MOV ECX,ESI */
    s3_instruction(c, 0x00830dfau, 3u, 0x3450ffull, 0x0ull);
    {   /* 00830dfa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x830dfdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830dfdu);
L_00830dfd: ;
    s3_instruction(c, 0x00830dfdu, 1u, 0x5eull, 0x0ull);
    {   /* 00830dfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830dfeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00830dfe RET 0x4 */
}
void fn_00830e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830e01u, 5u, 0xac374cb8ull, 0x0ull);
    c->r[0] = 0xac374cu;  /* 00830e01 MOV EAX,0xac374c */
    s3_instruction(c, 0x00830e06u, 5u, 0x22fd8de8ull, 0x0ull);
    {   /* 00830e06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00830e0bu);
    s3_instruction(c, 0x00830e0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00830e0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e0cu, 1u, 0x53ull, 0x0ull);
    {   /* 00830e0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e0du, 1u, 0x56ull, 0x0ull);
    {   /* 00830e0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e0eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00830e0e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830e11 MOV ESI,ECX */
    s3_instruction(c, 0x00830e13u, 5u, 0x1af6eae8ull, 0x0ull);
    {   /* 00830e13 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e18u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00830e18u);
    s3_instruction(c, 0x00830e18u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00830e18 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00830e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830e1c MOV ECX,ESI */
    s3_instruction(c, 0x00830e1eu, 5u, 0xffbf4e29e8ull, 0x0ull);
    {   /* 00830e1e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x830e23u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00830e23u);
    s3_instruction(c, 0x00830e23u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00830e23 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830e25u, 6u, 0x949e39ull, 0x0ull);
    {   /* 00830e25 CMP dword ptr [ESI + 0x94],EBX */
        uint32_t ad_ = (c->r[6] + 0x94u);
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
    s3_instruction(c, 0x00830e2bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00830e2b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00830e2eu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830e6d; }  /* 00830e2e JE 0x830e6d */
    s3_instruction(c, 0x00830e30u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e31u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e32u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e33u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e34u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e35u, 1u, 0x53ull, 0x0ull);
    {   /* 00830e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e36u, 2u, 0x7e6aull, 0x0ull);
    {   /* 00830e36 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e38u, 2u, 0x4a6aull, 0x0ull);
    {   /* 00830e38 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e3au, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00830e3a LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00830e40u, 5u, 0xffbf73ffe8ull, 0x0ull);
    {   /* 00830e40 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e45u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x00830e45u);
    s3_instruction(c, 0x00830e45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830e45 MOV ECX,EAX */
    s3_instruction(c, 0x00830e47u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00830e47 ADD ECX,0xc */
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
    s3_instruction(c, 0x00830e4au, 5u, 0xffbf73dae8ull, 0x0ull);
    {   /* 00830e4a CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e4fu);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x00830e4fu);
    s3_instruction(c, 0x00830e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00830e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e50u, 1u, 0x51ull, 0x0ull);
    {   /* 00830e50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e51u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00830e51 MOV EAX,ESP */
    s3_instruction(c, 0x00830e53u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00830e53 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00830e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00830e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830e57 MOV ECX,ESI */
    s3_instruction(c, 0x00830e59u, 5u, 0xffbf4deee8ull, 0x0ull);
    {   /* 00830e59 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x830e5eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00830e5eu);
    s3_instruction(c, 0x00830e5eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00830e5e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00830e61u, 5u, 0xffbf7592e8ull, 0x0ull);
    {   /* 00830e61 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e66u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00830e66u);
    s3_instruction(c, 0x00830e66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830e66 MOV ECX,EAX */
    s3_instruction(c, 0x00830e68u, 5u, 0xffda55ebe8ull, 0x0ull);
    {   /* 00830e68 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x830e6du);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x00830e6du);
L_00830e6d: ;
    s3_instruction(c, 0x00830e6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00830e6d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830e70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00830e70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830e74u, 2u, 0xc33bull, 0x0ull);
    {   /* 00830e74 CMP EAX,EBX */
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
    s3_instruction(c, 0x00830e76u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830e7e; }  /* 00830e76 JE 0x830e7e */
    s3_instruction(c, 0x00830e78u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00830e78 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00830e7au, 1u, 0x50ull, 0x0ull);
    {   /* 00830e7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e7bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00830e7b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x830e7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830e7eu);
L_00830e7e: ;
    s3_instruction(c, 0x00830e7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00830e7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00830e81u, 1u, 0x5eull, 0x0ull);
    {   /* 00830e81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830e82u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00830e82 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00830e89u, 1u, 0x5bull, 0x0ull);
    {   /* 00830e89 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00830e8au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00830e8a LEAVE */
    s3_instruction(c, 0x00830e8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00830e8b RET 0x4 */
}
void fn_00830e8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830e8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00830e8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830e8f MOV ESI,ECX */
    s3_instruction(c, 0x00830e91u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00830e91 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00830e97u, 2u, 0xc033ull, 0x0ull);
    {   /* 00830e97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830e99u, 2u, 0xc83bull, 0x0ull);
    {   /* 00830e99 CMP ECX,EAX */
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
    s3_instruction(c, 0x00830e9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00830e9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830e9cu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830ee5; }  /* 00830e9c JE 0x830ee5 */
    s3_instruction(c, 0x00830e9eu, 5u, 0x4b0c247c83ull, 0x0ull);
    {   /* 00830e9e CMP dword ptr [ESP + 0xc],0x4b */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830ea3u, 2u, 0x407cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00830ee5; }  /* 00830ea3 JL 0x830ee5 */
    s3_instruction(c, 0x00830ea5u, 5u, 0x660c247c83ull, 0x0ull);
    {   /* 00830ea5 CMP dword ptr [ESP + 0xc],0x66 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x66u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830eaau, 2u, 0x397full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00830ee5; }  /* 00830eaa JG 0x830ee5 */
    s3_instruction(c, 0x00830eacu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00830eac MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00830eb0u, 3u, 0x64ff83ull, 0x0ull);
    {   /* 00830eb0 CMP EDI,0x64 */
        uint32_t a_ = c->r[7], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830eb3u, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00830ee5; }  /* 00830eb3 JL 0x830ee5 */
    s3_instruction(c, 0x00830eb5u, 3u, 0x7fff83ull, 0x0ull);
    {   /* 00830eb5 CMP EDI,0x7f */
        uint32_t a_ = c->r[7], b_ = 0x7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830eb8u, 2u, 0x2b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00830ee5; }  /* 00830eb8 JG 0x830ee5 */
    s3_instruction(c, 0x00830ebau, 1u, 0x50ull, 0x0ull);
    {   /* 00830eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ebcu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ebdu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ebeu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ebfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00830ebf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00830ec1u, 1u, 0x51ull, 0x0ull);
    {   /* 00830ec1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ec2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830ec2 MOV ECX,ESI */
    s3_instruction(c, 0x00830ec4u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00830ec4 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x830ec7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830ec7u);
    s3_instruction(c, 0x00830ec7u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 00830ec7 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x00830ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830eccu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00830ecc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00830eceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830ece MOV ECX,ESI */
    s3_instruction(c, 0x00830ed0u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00830ed0 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x830ed3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830ed3u);
    s3_instruction(c, 0x00830ed3u, 4u, 0x28244403ull, 0x0ull);
    {   /* 00830ed3 ADD EAX,dword ptr [ESP + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x28u));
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
    s3_instruction(c, 0x00830ed7u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00830ed7 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00830eddu, 1u, 0x50ull, 0x0ull);
    {   /* 00830edd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830edeu, 5u, 0xc4c3de8ull, 0x0ull);
    {   /* 00830ede CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ee3u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00830ee3u);
    s3_instruction(c, 0x00830ee3u, 2u, 0xbebull, 0x0ull);
    goto L_00830ef0;  /* 00830ee3 JMP 0x830ef0 */
L_00830ee5: ;
    s3_instruction(c, 0x00830ee5u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00830ee5 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00830eebu, 5u, 0xb5f33e8ull, 0x0ull);
    {   /* 00830eeb CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x830ef0u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00830ef0u);
L_00830ef0: ;
    s3_instruction(c, 0x00830ef0u, 1u, 0x5full, 0x0ull);
    {   /* 00830ef0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00830ef1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00830ef1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830ef3u, 1u, 0x5eull, 0x0ull);
    {   /* 00830ef3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830ef4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00830ef4 RET 0x8 */
}
void fn_00830ef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830ef7u, 1u, 0x55ull, 0x0ull);
    {   /* 00830ef7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ef8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00830ef8 MOV EBP,ESP */
    s3_instruction(c, 0x00830efau, 1u, 0x53ull, 0x0ull);
    {   /* 00830efa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830efbu, 1u, 0x56ull, 0x0ull);
    {   /* 00830efb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830efcu, 1u, 0x57ull, 0x0ull);
    {   /* 00830efc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830efdu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00830efd MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830f00u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00830f00 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830f02u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00830f02 CMP EDI,EBX */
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
    s3_instruction(c, 0x00830f04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830f04 MOV ESI,ECX */
    s3_instruction(c, 0x00830f06u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830f81; }  /* 00830f06 JE 0x830f81 */
    s3_instruction(c, 0x00830f08u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00830f08 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00830f0au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830f0a MOV ECX,EDI */
    s3_instruction(c, 0x00830f0cu, 3u, 0x450ffull, 0x0ull);
    {   /* 00830f0c CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x830f0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830f0fu);
    s3_instruction(c, 0x00830f0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00830f0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830f11u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830f24; }  /* 00830f11 JE 0x830f24 */
    s3_instruction(c, 0x00830f13u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f14u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f15u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f16u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f17u, 1u, 0x51ull, 0x0ull);
    {   /* 00830f17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f18u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00830f18 MOV EAX,ESP */
    s3_instruction(c, 0x00830f1au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00830f1a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00830f1du, 5u, 0xd6d68ull, 0x0ull);
    {   /* 00830f1d PUSH 0xd6d */
        uint32_t v_ = 0xd6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f22u, 2u, 0x48ebull, 0x0ull);
    goto L_00830f6c;  /* 00830f22 JMP 0x830f6c */
L_00830f24: ;
    s3_instruction(c, 0x00830f24u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00830f24 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00830f29u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00830f29 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00830f2cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00830f2c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00830f2fu, 5u, 0xffbf7809e8ull, 0x0ull);
    {   /* 00830f2f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x830f34u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00830f34u);
    s3_instruction(c, 0x00830f34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00830f34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00830f37u, 1u, 0x50ull, 0x0ull);
    {   /* 00830f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f38u, 5u, 0xffda3f52e8ull, 0x0ull);
    {   /* 00830f38 CALL 0x5d4e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x830f3du);
        recomp_call(c, 0x5d4e8fu);
    }
    s3_verify_return(c, 0x00830f3du);
    s3_instruction(c, 0x00830f3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00830f3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830f3fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00830f52; }  /* 00830f3f JNE 0x830f52 */
    s3_instruction(c, 0x00830f41u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f42u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f43u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f44u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f45u, 1u, 0x51ull, 0x0ull);
    {   /* 00830f45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f46u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00830f46 MOV EAX,ESP */
    s3_instruction(c, 0x00830f48u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00830f48 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00830f4bu, 5u, 0x15c468ull, 0x0ull);
    {   /* 00830f4b PUSH 0x15c4 */
        uint32_t v_ = 0x15c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f50u, 2u, 0x1aebull, 0x0ull);
    goto L_00830f6c;  /* 00830f50 JMP 0x830f6c */
L_00830f52: ;
    s3_instruction(c, 0x00830f52u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00830f52 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00830f54u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830f54 MOV ECX,EDI */
    s3_instruction(c, 0x00830f56u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00830f56 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x830f59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00830f59u);
    s3_instruction(c, 0x00830f59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00830f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830f5bu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830f85; }  /* 00830f5b JE 0x830f85 */
    s3_instruction(c, 0x00830f5du, 1u, 0x53ull, 0x0ull);
    {   /* 00830f5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00830f5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00830f5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f60u, 1u, 0x53ull, 0x0ull);
    {   /* 00830f60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f61u, 1u, 0x51ull, 0x0ull);
    {   /* 00830f61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f62u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00830f62 MOV EAX,ESP */
    s3_instruction(c, 0x00830f64u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00830f64 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00830f67u, 5u, 0x123768ull, 0x0ull);
    {   /* 00830f67 PUSH 0x1237 */
        uint32_t v_ = 0x1237u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00830f6c: ;
    s3_instruction(c, 0x00830f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00830f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f6du, 5u, 0xfff6d893e8ull, 0x0ull);
    {   /* 00830f6d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x830f72u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00830f72u);
    s3_instruction(c, 0x00830f72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830f72 MOV ECX,EAX */
    s3_instruction(c, 0x00830f74u, 5u, 0xffbd54dce8ull, 0x0ull);
    {   /* 00830f74 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x830f79u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00830f79u);
    s3_instruction(c, 0x00830f79u, 5u, 0x161a5fe8ull, 0x0ull);
    {   /* 00830f79 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x830f7eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00830f7eu);
    s3_instruction(c, 0x00830f7eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00830f7e ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_00830f81: ;
    s3_instruction(c, 0x00830f81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00830f81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830f83u, 2u, 0x29ebull, 0x0ull);
    goto L_00830fae;  /* 00830f83 JMP 0x830fae */
L_00830f85: ;
    s3_instruction(c, 0x00830f85u, 1u, 0x57ull, 0x0ull);
    {   /* 00830f85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f86u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00830f86 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00830f8cu, 5u, 0xffbf72b7e8ull, 0x0ull);
    {   /* 00830f8c CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x830f91u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x00830f91u);
    s3_instruction(c, 0x00830f91u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00830f91 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00830f94u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00830f94 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00830f9au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00830f9a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00830f9du, 1u, 0x53ull, 0x0ull);
    {   /* 00830f9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830f9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00830f9e MOV ECX,ESI */
    s3_instruction(c, 0x00830fa0u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 00830fa0 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x00830fa6u, 5u, 0x1af51ee8ull, 0x0ull);
    {   /* 00830fa6 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x830fabu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00830fabu);
    s3_instruction(c, 0x00830fabu, 2u, 0x16aull, 0x0ull);
    {   /* 00830fab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fadu, 1u, 0x58ull, 0x0ull);
    {   /* 00830fad POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00830fae: ;
    s3_instruction(c, 0x00830faeu, 1u, 0x5full, 0x0ull);
    {   /* 00830fae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00830fafu, 1u, 0x5eull, 0x0ull);
    {   /* 00830faf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00830fb0u, 1u, 0x5bull, 0x0ull);
    {   /* 00830fb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00830fb1u, 1u, 0x5dull, 0x0ull);
    {   /* 00830fb1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00830fb2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00830fb2 RET 0xc */
}
void fn_00830fb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830fb5u, 5u, 0xac3770b8ull, 0x0ull);
    c->r[0] = 0xac3770u;  /* 00830fb5 MOV EAX,0xac3770 */
    s3_instruction(c, 0x00830fbau, 5u, 0x22fbd9e8ull, 0x0ull);
    {   /* 00830fba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x830fbfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00830fbfu);
    s3_instruction(c, 0x00830fbfu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00830fbf SUB ESP,0x18 */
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
    s3_instruction(c, 0x00830fc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00830fc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00830fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00830fc4 MOV ESI,ECX */
    s3_instruction(c, 0x00830fc6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00830fc6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830fc8u, 6u, 0x949e39ull, 0x0ull);
    {   /* 00830fc8 CMP dword ptr [ESI + 0x94],EBX */
        uint32_t ad_ = (c->r[6] + 0x94u);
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
    s3_instruction(c, 0x00830fceu, 1u, 0x57ull, 0x0ull);
    {   /* 00830fce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fcfu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00831010; }  /* 00830fcf JE 0x831010 */
    s3_instruction(c, 0x00830fd1u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00830fd1 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00830fd7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00830fd7 CMP EDI,EBX */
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
    s3_instruction(c, 0x00830fd9u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00831010; }  /* 00830fd9 JE 0x831010 */
    s3_instruction(c, 0x00830fdbu, 1u, 0x53ull, 0x0ull);
    {   /* 00830fdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fdcu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00830fdc PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fe1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00830fe1 MOV ECX,EDI */
    s3_instruction(c, 0x00830fe3u, 5u, 0xffc54c0fe8ull, 0x0ull);
    {   /* 00830fe3 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x830fe8u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00830fe8u);
    s3_instruction(c, 0x00830fe8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00830fe8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830feau, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00831017; }  /* 00830fea JNE 0x831017 */
    s3_instruction(c, 0x00830fecu, 1u, 0x53ull, 0x0ull);
    {   /* 00830fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fedu, 1u, 0x53ull, 0x0ull);
    {   /* 00830fed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830feeu, 1u, 0x53ull, 0x0ull);
    {   /* 00830fee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830fefu, 1u, 0x53ull, 0x0ull);
    {   /* 00830fef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ff0u, 1u, 0x51ull, 0x0ull);
    {   /* 00830ff0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ff1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00830ff1 MOV EAX,ESP */
    s3_instruction(c, 0x00830ff3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00830ff3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00830ff6u, 5u, 0x12968ull, 0x0ull);
    {   /* 00830ff6 PUSH 0x129 */
        uint32_t v_ = 0x129u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 00830ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830ffcu, 5u, 0xfff6d804e8ull, 0x0ull);
    {   /* 00830ffc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x831001u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00831001u);
    s3_instruction(c, 0x00831001u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00831001 MOV ECX,EAX */
    s3_instruction(c, 0x00831003u, 5u, 0xffbd544de8ull, 0x0ull);
    {   /* 00831003 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x831008u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00831008u);
    s3_instruction(c, 0x00831008u, 5u, 0x1619d0e8ull, 0x0ull);
    {   /* 00831008 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x83100du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0083100du);
    s3_instruction(c, 0x0083100du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083100d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_00831010: ;
    s3_instruction(c, 0x00831010u, 2u, 0xc033ull, 0x0ull);
    {   /* 00831010 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00831012u, 5u, 0xe6e9ull, 0x0ull);
    goto L_008310fd;  /* 00831012 JMP 0x8310fd */
L_00831017: ;
    s3_instruction(c, 0x00831017u, 2u, 0x4f6aull, 0x0ull);
    {   /* 00831017 PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831019u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00831019 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0083101cu, 5u, 0xffebb9ade8ull, 0x0ull);
    {   /* 0083101c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x831021u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00831021u);
    s3_instruction(c, 0x00831021u, 2u, 0xc033ull, 0x0ull);
    {   /* 00831021 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00831023u, 7u, 0x80868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x80u))) & 0xffffu);  /* 00831023 MOV AX,word ptr [ESI + 0x80] */
    s3_instruction(c, 0x0083102au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0083102a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0083102du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0083102d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00831030u, 1u, 0x50ull, 0x0ull);
    {   /* 00831030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831031u, 5u, 0xffbf6f3ee8ull, 0x0ull);
    {   /* 00831031 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x831036u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00831036u);
    s3_instruction(c, 0x00831036u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 00831036 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083103cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0083103c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0083103fu, 5u, 0xffbd5562e8ull, 0x0ull);
    {   /* 0083103f CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x831044u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00831044u);
    s3_instruction(c, 0x00831044u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 00831044 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083104au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0083104a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0083104du, 5u, 0xffbd5554e8ull, 0x0ull);
    {   /* 0083104d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x831052u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00831052u);
    s3_instruction(c, 0x00831052u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 00831052 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831058u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00831058 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0083105bu, 5u, 0xffbd5546e8ull, 0x0ull);
    {   /* 0083105b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x831060u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00831060u);
    s3_instruction(c, 0x00831060u, 5u, 0x1561f2e8ull, 0x0ull);
    {   /* 00831060 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x831065u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00831065u);
    s3_instruction(c, 0x00831065u, 1u, 0x50ull, 0x0ull);
    {   /* 00831065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831066u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00831066 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00831069u, 5u, 0xffbd5538e8ull, 0x0ull);
    {   /* 00831069 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x83106eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0083106eu);
    s3_instruction(c, 0x0083106eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0083106e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00831074u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00831074 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00831077u, 1u, 0x50ull, 0x0ull);
    {   /* 00831077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831078u, 5u, 0xffc652fee8ull, 0x0ull);
    {   /* 00831078 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x83107du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0083107du);
    s3_instruction(c, 0x0083107du, 2u, 0x16aull, 0x0ull);
    {   /* 0083107d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083107fu, 1u, 0x5eull, 0x0ull);
    {   /* 0083107f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00831080u, 6u, 0x20a4b789ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(c->r[6]));  /* 00831080 MOV dword ptr [EDI + 0x20a4],ESI */
    s3_instruction(c, 0x00831086u, 5u, 0x1561cce8ull, 0x0ull);
    {   /* 00831086 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x83108bu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0083108bu);
    s3_instruction(c, 0x0083108bu, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 0083108b MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x00831091u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00831091 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00831094u, 5u, 0x90168ull, 0x0ull);
    {   /* 00831094 PUSH 0x901 */
        uint32_t v_ = 0x901u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00831099u, 1u, 0x50ull, 0x0ull);
    {   /* 00831099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083109au, 5u, 0xfff6d766e8ull, 0x0ull);
    {   /* 0083109a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83109fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083109fu);
    s3_instruction(c, 0x0083109fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083109f MOV ECX,EAX */
    s3_instruction(c, 0x008310a1u, 5u, 0xffbd51d0e8ull, 0x0ull);
    {   /* 008310a1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310a6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008310a6u);
    s3_instruction(c, 0x008310a6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008310a6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008310a8u, 2u, 0x646aull, 0x0ull);
    {   /* 008310a8 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310aau, 1u, 0x50ull, 0x0ull);
    {   /* 008310aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310abu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008310ab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008310afu, 5u, 0x1588fde8ull, 0x0ull);
    {   /* 008310af CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310b4u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x008310b4u);
    s3_instruction(c, 0x008310b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008310b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008310b5u, 1u, 0x59ull, 0x0ull);
    {   /* 008310b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008310b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008310b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008310b9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008310b9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008310bcu, 5u, 0xffbd159de8ull, 0x0ull);
    {   /* 008310bc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8310c1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008310c1u);
    s3_instruction(c, 0x008310c1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008310c1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008310c4u, 5u, 0x123868ull, 0x0ull);
    {   /* 008310c4 PUSH 0x1238 */
        uint32_t v_ = 0x1238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008310c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310cau, 5u, 0xfff6d736e8ull, 0x0ull);
    {   /* 008310ca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310cfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008310cfu);
    s3_instruction(c, 0x008310cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008310cf MOV ECX,EAX */
    s3_instruction(c, 0x008310d1u, 5u, 0xffbd537fe8ull, 0x0ull);
    {   /* 008310d1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310d6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008310d6u);
    s3_instruction(c, 0x008310d6u, 2u, 0xc6aull, 0x0ull);
    {   /* 008310d6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008310d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008310d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008310d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008310ddu, 5u, 0xffc5f5d3e8ull, 0x0ull);
    {   /* 008310dd CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310e2u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x008310e2u);
    s3_instruction(c, 0x008310e2u, 1u, 0x59ull, 0x0ull);
    {   /* 008310e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008310e3u, 1u, 0x59ull, 0x0ull);
    {   /* 008310e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008310e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008310e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008310e7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008310e7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008310eau, 5u, 0xffbd51f0e8ull, 0x0ull);
    {   /* 008310ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8310efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008310efu);
    s3_instruction(c, 0x008310efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008310ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008310f3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008310f3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008310f6u, 5u, 0xffbf7bf6e8ull, 0x0ull);
    {   /* 008310f6 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8310fbu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008310fbu);
    s3_instruction(c, 0x008310fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008310fb MOV EAX,ESI */
L_008310fd: ;
    s3_instruction(c, 0x008310fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008310fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00831100u, 1u, 0x5full, 0x0ull);
    {   /* 00831100 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00831101u, 1u, 0x5eull, 0x0ull);
    {   /* 00831101 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00831102u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00831102 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00831109u, 1u, 0x5bull, 0x0ull);
    {   /* 00831109 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083110au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083110a LEAVE */
    s3_instruction(c, 0x0083110bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083110b RET */
}
void fn_00832810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00832810u, 1u, 0x56ull, 0x0ull);
    {   /* 00832810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832811u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00832811 MOV ESI,ECX */
    s3_instruction(c, 0x00832813u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00832813 CALL 0x832834 */
        c->r[4] -= 4; wr32(c->r[4], 0x832818u);
        CALL_FN(00832834);
    }
    s3_verify_return(c, 0x00832818u);
    s3_instruction(c, 0x00832818u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00832818 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083281du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083282d; }  /* 0083281d JE 0x83282d */
    s3_instruction(c, 0x0083281fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0083281f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00832822u, 1u, 0x50ull, 0x0ull);
    {   /* 00832822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832823u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00832823 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00832828u, 5u, 0xffbd09c0e8ull, 0x0ull);
    {   /* 00832828 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x83282du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0083282du);
L_0083282d: ;
    s3_instruction(c, 0x0083282du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0083282d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00832830u, 1u, 0x5eull, 0x0ull);
    {   /* 00832830 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00832831u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00832831 RET 0x4 */
}
void fn_00832834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00832834u, 5u, 0xac3917b8ull, 0x0ull);
    c->r[0] = 0xac3917u;  /* 00832834 MOV EAX,0xac3917 */
    s3_instruction(c, 0x00832839u, 5u, 0x22e35ae8ull, 0x0ull);
    {   /* 00832839 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83283eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083283eu);
    s3_instruction(c, 0x0083283eu, 1u, 0x51ull, 0x0ull);
    {   /* 0083283e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083283fu, 1u, 0x56ull, 0x0ull);
    {   /* 0083283f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832840u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00832840 MOV ESI,ECX */
    s3_instruction(c, 0x00832842u, 7u, 0xb397b8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb397b8u));  /* 00832842 MOV dword ptr [ESI + -0x8],0xb397b8 */
    s3_instruction(c, 0x00832849u, 7u, 0xb3976cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3976cu));  /* 00832849 MOV dword ptr [ESI + -0x4],0xb3976c */
    s3_instruction(c, 0x00832850u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00832850 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00832853u, 6u, 0xb3976806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39768u));  /* 00832853 MOV dword ptr [ESI],0xb39768 */
    s3_instruction(c, 0x00832859u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 00832859 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0083285eu, 6u, 0x1c1888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1c1u);  /* 0083285e LEA ECX,dword ptr [EAX + 0x1c1] */
    s3_instruction(c, 0x00832864u, 5u, 0x1bd68ull, 0x0ull);
    {   /* 00832864 PUSH 0x1bd */
        uint32_t v_ = 0x1bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832869u, 1u, 0x51ull, 0x0ull);
    {   /* 00832869 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083286au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0083286a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0083286du, 1u, 0x50ull, 0x0ull);
    {   /* 0083286d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083286eu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0083286e MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00832875u, 5u, 0x22e386e8ull, 0x0ull);
    {   /* 00832875 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x83287au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0083287au);
    s3_instruction(c, 0x0083287au, 5u, 0xbed658a1ull, 0x0ull);
    c->r[0] = rd32(0xbed658u);  /* 0083287a MOV EAX,dword ptr [0xbed658] */
    s3_instruction(c, 0x0083287fu, 3u, 0x24488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x24u);  /* 0083287f LEA ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00832882u, 2u, 0x206aull, 0x0ull);
    {   /* 00832882 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832884u, 1u, 0x51ull, 0x0ull);
    {   /* 00832884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832885u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00832885 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00832888u, 1u, 0x50ull, 0x0ull);
    {   /* 00832888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00832889u, 5u, 0x22e372e8ull, 0x0ull);
    {   /* 00832889 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x83288eu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0083288eu);
    s3_instruction(c, 0x0083288eu, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 0083288e MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00832894u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00832894 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00832897u, 5u, 0xa5a0be8ull, 0x0ull);
    {   /* 00832897 CALL 0x8d82a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83289cu);
        recomp_call(c, 0x8d82a7u);
    }
    s3_verify_return(c, 0x0083289cu);
    s3_instruction(c, 0x0083289cu, 6u, 0xc9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc9cu));  /* 0083289c MOV EAX,dword ptr [ESI + 0xc9c] */
    s3_instruction(c, 0x008328a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008328a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008328a4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008328a4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008328a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008328b0; }  /* 008328a8 JE 0x8328b0 */
    s3_instruction(c, 0x008328aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008328aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008328acu, 1u, 0x50ull, 0x0ull);
    {   /* 008328ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008328adu, 3u, 0x851ffull, 0x0ull);
    {   /* 008328ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8328b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008328b0u);
L_008328b0: ;
    s3_instruction(c, 0x008328b0u, 6u, 0xc98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc98u));  /* 008328b0 MOV EAX,dword ptr [ESI + 0xc98] */
    s3_instruction(c, 0x008328b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008328b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008328b8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008328b8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008328bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008328c4; }  /* 008328bc JE 0x8328c4 */
    s3_instruction(c, 0x008328beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008328be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008328c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008328c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008328c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008328c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8328c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008328c4u);
L_008328c4: ;
    s3_instruction(c, 0x008328c4u, 6u, 0xc94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc94u));  /* 008328c4 MOV EAX,dword ptr [ESI + 0xc94] */
    s3_instruction(c, 0x008328cau, 2u, 0xc085ull, 0x0ull);
    {   /* 008328ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008328ccu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008328cc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008328d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008328d8; }  /* 008328d0 JE 0x8328d8 */
    s3_instruction(c, 0x008328d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008328d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008328d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008328d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008328d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008328d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8328d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008328d8u);
L_008328d8: ;
    s3_instruction(c, 0x008328d8u, 6u, 0xc90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc90u));  /* 008328d8 MOV EAX,dword ptr [ESI + 0xc90] */
    s3_instruction(c, 0x008328deu, 2u, 0xc085ull, 0x0ull);
    {   /* 008328de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008328e0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008328e0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008328e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008328ec; }  /* 008328e4 JE 0x8328ec */
    s3_instruction(c, 0x008328e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008328e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008328e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008328e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008328e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 008328e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8328ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008328ecu);
L_008328ec: ;
    s3_instruction(c, 0x008328ecu, 6u, 0xc8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8cu));  /* 008328ec MOV EAX,dword ptr [ESI + 0xc8c] */
    s3_instruction(c, 0x008328f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008328f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008328f4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008328f4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008328f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00832900; }  /* 008328f8 JE 0x832900 */
    s3_instruction(c, 0x008328fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008328fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008328fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008328fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008328fdu, 3u, 0x851ffull, 0x0ull);
    {   /* 008328fd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x832900u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00832900u);
L_00832900: ;
    s3_instruction(c, 0x00832900u, 6u, 0xc848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc84u);  /* 00832900 LEA ECX,dword ptr [ESI + 0xc84] */
    s3_instruction(c, 0x00832906u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00832906 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083290au, 5u, 0xffbf6016e8ull, 0x0ull);
    {   /* 0083290a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83290fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083290fu);
    s3_instruction(c, 0x0083290fu, 6u, 0xc7c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc7cu);  /* 0083290f LEA ECX,dword ptr [ESI + 0xc7c] */
    s3_instruction(c, 0x00832915u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00832915 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00832919u, 5u, 0xffbf6007e8ull, 0x0ull);
    {   /* 00832919 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83291eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083291eu);
    s3_instruction(c, 0x0083291eu, 6u, 0xc748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc74u);  /* 0083291e LEA ECX,dword ptr [ESI + 0xc74] */
    s3_instruction(c, 0x00832924u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00832924 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00832928u, 5u, 0xffbf5ff8e8ull, 0x0ull);
    {   /* 00832928 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83292du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083292du);
    s3_instruction(c, 0x0083292du, 6u, 0xc6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc6cu);  /* 0083292d LEA ECX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x00832933u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00832933 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00832937u, 5u, 0xffbf5fe9e8ull, 0x0ull);
    {   /* 00832937 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83293cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083293cu);
    s3_instruction(c, 0x0083293cu, 6u, 0xc648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc64u);  /* 0083293c LEA ECX,dword ptr [ESI + 0xc64] */
    s3_instruction(c, 0x00832942u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00832942 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00832946u, 5u, 0xffbf5fdae8ull, 0x0ull);
    {   /* 00832946 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83294bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083294bu);
    s3_instruction(c, 0x0083294bu, 6u, 0xc5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc5cu);  /* 0083294b LEA ECX,dword ptr [ESI + 0xc5c] */
    s3_instruction(c, 0x00832951u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00832951 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00832955u, 5u, 0xffbf5fcbe8ull, 0x0ull);
    {   /* 00832955 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83295au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083295au);
    s3_instruction(c, 0x0083295au, 7u, 0xbed6502583ull, 0x0ull);
    {   /* 0083295a AND dword ptr [0xbed650],0x0 */
        uint32_t ad_ = 0xbed650u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00832961u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00832961 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00832965u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00832965 MOV ECX,ESI */
    s3_instruction(c, 0x00832967u, 5u, 0xf9906e8ull, 0x0ull);
    {   /* 00832967 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x83296cu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0083296cu);
    s3_instruction(c, 0x0083296cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083296c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083296fu, 1u, 0x5eull, 0x0ull);
    {   /* 0083296f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00832970u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00832970 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00832977u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00832977 LEAVE */
    s3_instruction(c, 0x00832978u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00832978 RET */
}
void fn_0083372c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083372cu, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 0083372c CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00833734u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833746; }  /* 00833734 JNE 0x833746 */
    s3_instruction(c, 0x00833736u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00833736 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083373au, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0083373a ADD ECX,-0x4 */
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
    s3_instruction(c, 0x0083373du, 4u, 0x102474ffull, 0x0ull);
    {   /* 0083373d PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833741u, 5u, 0x1dc7e8ull, 0x0ull);
    {   /* 00833741 CALL 0x83550d */
        c->r[4] -= 4; wr32(c->r[4], 0x833746u);
        CALL_FN(0083550d);
    }
    s3_verify_return(c, 0x00833746u);
L_00833746: ;
    s3_instruction(c, 0x00833746u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00833746 RET 0x10 */
}
void fn_008338f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008338f9u, 5u, 0xac3adcb8ull, 0x0ull);
    c->r[0] = 0xac3adcu;  /* 008338f9 MOV EAX,0xac3adc */
    s3_instruction(c, 0x008338feu, 5u, 0x22d295e8ull, 0x0ull);
    {   /* 008338fe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x833903u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00833903u);
    s3_instruction(c, 0x00833903u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00833903 SUB ESP,0xc */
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
    s3_instruction(c, 0x00833906u, 1u, 0x53ull, 0x0ull);
    {   /* 00833906 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833907u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00833907 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0083390au, 1u, 0x56ull, 0x0ull);
    {   /* 0083390a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083390bu, 1u, 0x57ull, 0x0ull);
    {   /* 0083390b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083390cu, 1u, 0x53ull, 0x0ull);
    {   /* 0083390c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083390du, 3u, 0x875ffull, 0x0ull);
    {   /* 0083390d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833910u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00833910 MOV ESI,ECX */
    s3_instruction(c, 0x00833912u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00833912 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00833915u, 5u, 0x14be8ull, 0x0ull);
    {   /* 00833915 CALL 0x833a65 */
        c->r[4] -= 4; wr32(c->r[4], 0x83391au);
        CALL_FN(00833a65);
    }
    s3_verify_return(c, 0x0083391au);
    s3_instruction(c, 0x0083391au, 3u, 0x5af883ull, 0x0ull);
    {   /* 0083391a CMP EAX,0x5a */
        uint32_t a_ = c->r[0], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083391du, 6u, 0x1218f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00833a44; }  /* 0083391d JG 0x833a44 */
    s3_instruction(c, 0x00833923u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00833923 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00833926u, 6u, 0x118840full, 0x0ull);
    if (c->eflags_zf) { goto L_00833a44; }  /* 00833926 JE 0x833a44 */
    s3_instruction(c, 0x0083392cu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0083392c MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00833932u, 7u, 0x16b40848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u + 0x16bu);  /* 00833932 LEA EAX,dword ptr [EAX + EAX*0x2 + 0x16b] */
    s3_instruction(c, 0x00833939u, 2u, 0x56aull, 0x0ull);
    {   /* 00833939 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083393bu, 3u, 0x863c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0] * 4u);  /* 0083393b LEA EDI,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0083393eu, 5u, 0xffd66d96e8ull, 0x0ull);
    {   /* 0083393e CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x833943u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00833943u);
    s3_instruction(c, 0x00833943u, 2u, 0x78aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 00833943 MOV AL,byte ptr [EDI] */
    s3_instruction(c, 0x00833945u, 2u, 0x23cull, 0x0ull);
    {   /* 00833945 CMP AL,0x2 */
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
    s3_instruction(c, 0x00833947u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008339b5; }  /* 00833947 JE 0x8339b5 */
    s3_instruction(c, 0x00833949u, 2u, 0x73cull, 0x0ull);
    {   /* 00833949 CMP AL,0x7 */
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
    s3_instruction(c, 0x0083394bu, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008339b5; }  /* 0083394b JE 0x8339b5 */
    s3_instruction(c, 0x0083394du, 2u, 0x13cull, 0x0ull);
    {   /* 0083394d CMP AL,0x1 */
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
    s3_instruction(c, 0x0083394fu, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833986; }  /* 0083394f JNE 0x833986 */
    s3_instruction(c, 0x00833951u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00833951 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00833957u, 2u, 0x16aull, 0x0ull);
    {   /* 00833957 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833959u, 3u, 0x177ffull, 0x0ull);
    {   /* 00833959 PUSH dword ptr [EDI + 0x1] */
        uint32_t v_ = rd32((c->r[7] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083395cu, 5u, 0xfff28df4e8ull, 0x0ull);
    {   /* 0083395c CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x833961u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00833961u);
    s3_instruction(c, 0x00833961u, 1u, 0x50ull, 0x0ull);
    {   /* 00833961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833962u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00833962 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00833964u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833964 MOV ECX,ESI */
    s3_instruction(c, 0x00833966u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00833966 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x833969u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833969u);
    s3_instruction(c, 0x00833969u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00833969 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x0083396du, 1u, 0x50ull, 0x0ull);
    {   /* 0083396d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083396eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083396e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00833970u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833970 MOV ECX,ESI */
    s3_instruction(c, 0x00833972u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00833972 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x833975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833975u);
    s3_instruction(c, 0x00833975u, 3u, 0x84503ull, 0x0ull);
    {   /* 00833975 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00833978u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00833978 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0083397bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083397b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083397cu, 5u, 0xbec4fe8ull, 0x0ull);
    {   /* 0083397c CALL 0x8f25d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x833981u);
        recomp_call(c, 0x8f25d0u);
    }
    s3_verify_return(c, 0x00833981u);
    s3_instruction(c, 0x00833981u, 5u, 0xcce9ull, 0x0ull);
    goto L_00833a52;  /* 00833981 JMP 0x833a52 */
L_00833986: ;
    s3_instruction(c, 0x00833986u, 2u, 0x83cull, 0x0ull);
    {   /* 00833986 CMP AL,0x8 */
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
    s3_instruction(c, 0x00833988u, 6u, 0xc4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00833a52; }  /* 00833988 JNE 0x833a52 */
    s3_instruction(c, 0x0083398eu, 3u, 0x177ffull, 0x0ull);
    {   /* 0083398e PUSH dword ptr [EDI + 0x1] */
        uint32_t v_ = rd32((c->r[7] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833991u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00833991 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00833993u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833993 MOV ECX,ESI */
    s3_instruction(c, 0x00833995u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00833995 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x833998u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833998u);
    s3_instruction(c, 0x00833998u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00833998 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x0083399cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083399c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083399du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0083399d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0083399fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083399f MOV ECX,ESI */
    s3_instruction(c, 0x008339a1u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008339a1 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8339a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008339a4u);
    s3_instruction(c, 0x008339a4u, 3u, 0x84503ull, 0x0ull);
    {   /* 008339a4 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x008339a7u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 008339a7 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x008339aau, 1u, 0x50ull, 0x0ull);
    {   /* 008339aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339abu, 5u, 0xbe8c6e8ull, 0x0ull);
    {   /* 008339ab CALL 0x8f2276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8339b0u);
        CALL_FN(008f2276);
    }
    s3_verify_return(c, 0x008339b0u);
    s3_instruction(c, 0x008339b0u, 5u, 0x9de9ull, 0x0ull);
    goto L_00833a52;  /* 008339b0 JMP 0x833a52 */
L_008339b5: ;
    s3_instruction(c, 0x008339b5u, 3u, 0x177ffull, 0x0ull);
    {   /* 008339b5 PUSH dword ptr [EDI + 0x1] */
        uint32_t v_ = rd32((c->r[7] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339b8u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008339b8 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008339beu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008339be LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008339c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008339c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339c2u, 5u, 0xffda23cee8ull, 0x0ull);
    {   /* 008339c2 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x8339c7u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x008339c7u);
    s3_instruction(c, 0x008339c7u, 2u, 0x16aull, 0x0ull);
    {   /* 008339c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339c9u, 1u, 0x51ull, 0x0ull);
    {   /* 008339c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339cau, 1u, 0x51ull, 0x0ull);
    {   /* 008339ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339cbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008339cb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008339cdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008339cd MOV ECX,ESP */
    s3_instruction(c, 0x008339cfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008339cf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008339d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008339d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339d3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008339d3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008339d6u, 5u, 0xfff8101be8ull, 0x0ull);
    {   /* 008339d6 CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8339dbu);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x008339dbu);
    s3_instruction(c, 0x008339dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008339db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008339deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008339de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008339e2u, 5u, 0xffbf485de8ull, 0x0ull);
    {   /* 008339e2 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x8339e7u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x008339e7u);
    s3_instruction(c, 0x008339e7u, 1u, 0x53ull, 0x0ull);
    {   /* 008339e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339e8u, 1u, 0x53ull, 0x0ull);
    {   /* 008339e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339e9u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008339e9 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008339ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008339eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339ecu, 1u, 0x53ull, 0x0ull);
    {   /* 008339ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339edu, 1u, 0x53ull, 0x0ull);
    {   /* 008339ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339eeu, 1u, 0x53ull, 0x0ull);
    {   /* 008339ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339efu, 1u, 0x53ull, 0x0ull);
    {   /* 008339ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f0u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f1u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f2u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f3u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f4u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f5u, 1u, 0x53ull, 0x0ull);
    {   /* 008339f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008339f6 MOV ECX,EAX */
    s3_instruction(c, 0x008339f8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008339f8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008339fbu, 3u, 0x452ffull, 0x0ull);
    {   /* 008339fb CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8339feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008339feu);
    s3_instruction(c, 0x008339feu, 1u, 0x50ull, 0x0ull);
    {   /* 008339fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008339ffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008339ff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00833a02u, 5u, 0xffbf483de8ull, 0x0ull);
    {   /* 00833a02 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x833a07u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x00833a07u);
    s3_instruction(c, 0x00833a07u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00833a07 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00833a0au, 1u, 0x50ull, 0x0ull);
    {   /* 00833a0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a0bu, 3u, 0x177ffull, 0x0ull);
    {   /* 00833a0b PUSH dword ptr [EDI + 0x1] */
        uint32_t v_ = rd32((c->r[7] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a0eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00833a0e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00833a10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833a10 MOV ECX,ESI */
    s3_instruction(c, 0x00833a12u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00833a12 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x833a15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833a15u);
    s3_instruction(c, 0x00833a15u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00833a15 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00833a18u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00833a18 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00833a1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00833a1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a1du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00833a1d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00833a1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833a1f MOV ECX,ESI */
    s3_instruction(c, 0x00833a21u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00833a21 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x833a24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833a24u);
    s3_instruction(c, 0x00833a24u, 3u, 0x84503ull, 0x0ull);
    {   /* 00833a24 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00833a27u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00833a27 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00833a2au, 1u, 0x50ull, 0x0ull);
    {   /* 00833a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a2bu, 5u, 0xba597e8ull, 0x0ull);
    {   /* 00833a2b CALL 0x8edfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x833a30u);
        recomp_call(c, 0x8edfc7u);
    }
    s3_verify_return(c, 0x00833a30u);
    s3_instruction(c, 0x00833a30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00833a30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833a34u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00833a34 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00833a37u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833a52; }  /* 00833a37 JE 0x833a52 */
    s3_instruction(c, 0x00833a39u, 1u, 0x53ull, 0x0ull);
    {   /* 00833a39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a3au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00833a3a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00833a3du, 5u, 0xffbf500ee8ull, 0x0ull);
    {   /* 00833a3d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x833a42u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00833a42u);
    s3_instruction(c, 0x00833a42u, 2u, 0xeebull, 0x0ull);
    goto L_00833a52;  /* 00833a42 JMP 0x833a52 */
L_00833a44: ;
    s3_instruction(c, 0x00833a44u, 4u, 0x1747e83ull, 0x0ull);
    {   /* 00833a44 CMP dword ptr [ESI + 0x74],0x1 */
        uint32_t ad_ = (c->r[6] + 0x74u);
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
    s3_instruction(c, 0x00833a48u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833a52; }  /* 00833a48 JE 0x833a52 */
    s3_instruction(c, 0x00833a4au, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00833a4a LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00833a4du, 5u, 0xb33d1e8ull, 0x0ull);
    {   /* 00833a4d CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x833a52u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00833a52u);
L_00833a52: ;
    s3_instruction(c, 0x00833a52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00833a52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00833a55u, 1u, 0x5full, 0x0ull);
    {   /* 00833a55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00833a56u, 1u, 0x5eull, 0x0ull);
    {   /* 00833a56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00833a57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00833a57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833a59u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00833a59 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00833a60u, 1u, 0x5bull, 0x0ull);
    {   /* 00833a60 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00833a61u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00833a61 LEAVE */
    s3_instruction(c, 0x00833a62u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00833a62 RET 0x8 */
}
void fn_00833a65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00833a65u, 1u, 0x55ull, 0x0ull);
    {   /* 00833a65 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a66u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00833a66 MOV EBP,ESP */
    s3_instruction(c, 0x00833a68u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00833a68 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00833a6bu, 1u, 0x53ull, 0x0ull);
    {   /* 00833a6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a6cu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00833a6c MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00833a6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00833a6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a70u, 1u, 0x57ull, 0x0ull);
    {   /* 00833a70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a71u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00833a71 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00833a74u, 4u, 0x86583ull, 0x0ull);
    {   /* 00833a74 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833a78u, 5u, 0xbe27e4beull, 0x0ull);
    c->r[6] = 0xbe27e4u;  /* 00833a78 MOV ESI,0xbe27e4 */
L_00833a7d: ;
    s3_instruction(c, 0x00833a7du, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00833a7d MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00833a80u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00833a80 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00833a82u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00833a82 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00833a85u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00833a85 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00833a88u, 1u, 0x53ull, 0x0ull);
    {   /* 00833a88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a89u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00833a89 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00833a8cu, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 00833a8c MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x00833a8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00833a8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a90u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00833a90 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00833a93u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00833a93 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00833a96u, 1u, 0x50ull, 0x0ull);
    {   /* 00833a96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833a97u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00833a97 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00833a9au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00833a9a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x833aa0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833aa0u);
    s3_instruction(c, 0x00833aa0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00833aa0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833aa2u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833abc; }  /* 00833aa2 JNE 0x833abc */
    s3_instruction(c, 0x00833aa4u, 3u, 0x845ffull, 0x0ull);
    {   /* 00833aa4 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00833aa7u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00833aa7 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00833aaau, 6u, 0xbe2c6cfe81ull, 0x0ull);
    {   /* 00833aaa CMP ESI,0xbe2c6c */
        uint32_t a_ = c->r[6], b_ = 0xbe2c6cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833ab0u, 2u, 0xcb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00833a7d; }  /* 00833ab0 JL 0x833a7d */
L_00833ab2: ;
    s3_instruction(c, 0x00833ab2u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00833ab2 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00833ab5: ;
    s3_instruction(c, 0x00833ab5u, 1u, 0x5full, 0x0ull);
    {   /* 00833ab5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00833ab6u, 1u, 0x5eull, 0x0ull);
    {   /* 00833ab6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00833ab7u, 1u, 0x5bull, 0x0ull);
    {   /* 00833ab7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00833ab8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00833ab8 LEAVE */
    s3_instruction(c, 0x00833ab9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00833ab9 RET 0x8 */
L_00833abc: ;
    s3_instruction(c, 0x00833abcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00833abc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00833abfu, 8u, 0xbe27e0c53c83ull, 0x0ull);
    {   /* 00833abf CMP dword ptr [EAX*0x8 + 0xbe27e0],0x0 */
        uint32_t ad_ = (c->r[0] * 8u + 0xbe27e0u);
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
    s3_instruction(c, 0x00833ac7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833ad3; }  /* 00833ac7 JNE 0x833ad3 */
    s3_instruction(c, 0x00833ac9u, 8u, 0xbe27e4c53c83ull, 0x0ull);
    {   /* 00833ac9 CMP dword ptr [EAX*0x8 + 0xbe27e4],0x0 */
        uint32_t ad_ = (c->r[0] * 8u + 0xbe27e4u);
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
    s3_instruction(c, 0x00833ad1u, 2u, 0xdf74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00833ab2; }  /* 00833ad1 JE 0x833ab2 */
L_00833ad3: ;
    s3_instruction(c, 0x00833ad3u, 3u, 0x36e883ull, 0x0ull);
    {   /* 00833ad3 SUB EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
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
    s3_instruction(c, 0x00833ad6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833af2; }  /* 00833ad6 JE 0x833af2 */
    s3_instruction(c, 0x00833ad8u, 3u, 0x23e883ull, 0x0ull);
    {   /* 00833ad8 SUB EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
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
    s3_instruction(c, 0x00833adbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833ae9; }  /* 00833adb JE 0x833ae9 */
    s3_instruction(c, 0x00833addu, 1u, 0x48ull, 0x0ull);
    {   /* 00833add DEC EAX */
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
    s3_instruction(c, 0x00833adeu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833af9; }  /* 00833ade JNE 0x833af9 */
    s3_instruction(c, 0x00833ae0u, 7u, 0x380845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x38u));  /* 00833ae0 MOV dword ptr [EBP + 0x8],0x38 */
    s3_instruction(c, 0x00833ae7u, 2u, 0x10ebull, 0x0ull);
    goto L_00833af9;  /* 00833ae7 JMP 0x833af9 */
L_00833ae9: ;
    s3_instruction(c, 0x00833ae9u, 7u, 0x1d0845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1du));  /* 00833ae9 MOV dword ptr [EBP + 0x8],0x1d */
    s3_instruction(c, 0x00833af0u, 2u, 0x7ebull, 0x0ull);
    goto L_00833af9;  /* 00833af0 JMP 0x833af9 */
L_00833af2: ;
    s3_instruction(c, 0x00833af2u, 7u, 0x2a0845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x2au));  /* 00833af2 MOV dword ptr [EBP + 0x8],0x2a */
L_00833af9: ;
    s3_instruction(c, 0x00833af9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00833af9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00833afcu, 2u, 0xb7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00833ab5;  /* 00833afc JMP 0x833ab5 */
}
static void body_0083550d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x836512u: goto L_00836512;
    default: break;
    }
    s3_instruction(c, 0x0083550du, 5u, 0xac3f0cb8ull, 0x0ull);
    c->r[0] = 0xac3f0cu;  /* 0083550d MOV EAX,0xac3f0c */
    s3_instruction(c, 0x00835512u, 5u, 0x22b681e8ull, 0x0ull);
    {   /* 00835512 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x835517u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00835517u);
    s3_instruction(c, 0x00835517u, 6u, 0x2a8ec81ull, 0x0ull);
    {   /* 00835517 SUB ESP,0x2a8 */
        uint32_t a_ = c->r[4], b_ = 0x2a8u;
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
    s3_instruction(c, 0x0083551du, 1u, 0x53ull, 0x0ull);
    {   /* 0083551d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083551eu, 1u, 0x56ull, 0x0ull);
    {   /* 0083551e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083551fu, 1u, 0x57ull, 0x0ull);
    {   /* 0083551f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835520u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00835520 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835523u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00835523 MOV EDI,ECX */
    s3_instruction(c, 0x00835525u, 3u, 0x875ffull, 0x0ull);
    {   /* 00835525 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835528u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00835528 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0083552bu, 5u, 0xffffe535e8ull, 0x0ull);
    {   /* 0083552b CALL 0x833a65 */
        c->r[4] -= 4; wr32(c->r[4], 0x835530u);
        CALL_FN(00833a65);
    }
    s3_verify_return(c, 0x00835530u);
    s3_instruction(c, 0x00835530u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00835530 MOV ESI,EAX */
    s3_instruction(c, 0x00835532u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00835532 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835535u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00835535 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00835538u, 6u, 0xff8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836536; }  /* 00835538 JE 0x836536 */
    s3_instruction(c, 0x0083553eu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0083553e MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00835544u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00835544 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00835547u, 1u, 0x50ull, 0x0ull);
    {   /* 00835547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835548u, 5u, 0xffbf07bee8ull, 0x0ull);
    {   /* 00835548 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x83554du);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0083554du);
    s3_instruction(c, 0x0083554du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0083554d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00835550u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00835550 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00835553u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00835553 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00835556u, 5u, 0xffbf345ce8ull, 0x0ull);
    {   /* 00835556 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x83555bu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x0083555bu);
    s3_instruction(c, 0x0083555bu, 3u, 0x5afe83ull, 0x0ull);
    {   /* 0083555b CMP ESI,0x5a */
        uint32_t a_ = c->r[6], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083555eu, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 0083555e MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00835563u, 2u, 0x117full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00835576; }  /* 00835563 JG 0x835576 */
    s3_instruction(c, 0x00835565u, 3u, 0x36fe83ull, 0x0ull);
    {   /* 00835565 CMP ESI,0x36 */
        uint32_t a_ = c->r[6], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835568u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083556d; }  /* 00835568 JNE 0x83556d */
    s3_instruction(c, 0x0083556au, 2u, 0x2a6aull, 0x0ull);
    {   /* 0083556a PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083556cu, 1u, 0x5eull, 0x0ull);
    {   /* 0083556c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0083556d: ;
    s3_instruction(c, 0x0083556du, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 0083556d LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00835570u, 4u, 0x406748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0x4u);  /* 00835570 LEA ESI,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00835574u, 2u, 0x1bebull, 0x0ull);
    goto L_00835591;  /* 00835574 JMP 0x835591 */
L_00835576: ;
    s3_instruction(c, 0x00835576u, 7u, 0x16876848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u + 0x168u);  /* 00835576 LEA EAX,dword ptr [ESI + ESI*0x2 + 0x168] */
    s3_instruction(c, 0x0083557du, 4u, 0x873c83ull, 0x0ull);
    {   /* 0083557d CMP dword ptr [EDI + EAX*0x4],0x0 */
        uint32_t ad_ = (c->r[7] + c->r[0] * 4u);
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
    s3_instruction(c, 0x00835581u, 6u, 0xfaf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00836536; }  /* 00835581 JNE 0x836536 */
    s3_instruction(c, 0x00835587u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 00835587 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0083558au, 7u, 0x59887b48dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0] * 4u + 0x598u);  /* 0083558a LEA ESI,dword ptr [EDI + EAX*0x4 + 0x598] */
L_00835591: ;
    s3_instruction(c, 0x00835591u, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 00835591 LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00835594u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835594 MOVSD */
    s3_instruction(c, 0x00835595u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00835595 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0083559au, 1u, 0x53ull, 0x0ull);
    {   /* 0083559a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083559bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0083559b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008355a1u, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 008355a1 MOVSB */
    s3_instruction(c, 0x008355a2u, 5u, 0xffbcd9dee8ull, 0x0ull);
    {   /* 008355a2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8355a7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008355a7u);
    s3_instruction(c, 0x008355a7u, 2u, 0xf633ull, 0x0ull);
    {   /* 008355a7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008355a9u, 2u, 0x36aull, 0x0ull);
    {   /* 008355a9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355abu, 1u, 0x56ull, 0x0ull);
    {   /* 008355ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355acu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 008355ac LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008355b2u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008355b2 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x008355b5u, 5u, 0xffbcd9f1e8ull, 0x0ull);
    {   /* 008355b5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8355bau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008355bau);
    s3_instruction(c, 0x008355bau, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 008355ba CMP dword ptr [0xbf14ec],ESI */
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
    s3_instruction(c, 0x008355c0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008355c0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008355c4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008355d0; }  /* 008355c4 JNE 0x8355d0 */
    s3_instruction(c, 0x008355c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008355c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355cbu, 5u, 0x22a814e8ull, 0x0ull);
    {   /* 008355cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8355d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008355d0u);
L_008355d0: ;
    s3_instruction(c, 0x008355d0u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 008355d0 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x008355d6u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 008355d6 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008355dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008355dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355ddu, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 008355dd LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008355e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008355e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e4u, 1u, 0x56ull, 0x0ull);
    {   /* 008355e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e5u, 1u, 0x56ull, 0x0ull);
    {   /* 008355e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e6u, 1u, 0x56ull, 0x0ull);
    {   /* 008355e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e7u, 1u, 0x56ull, 0x0ull);
    {   /* 008355e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e8u, 1u, 0x56ull, 0x0ull);
    {   /* 008355e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355e9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008355e9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008355ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008355ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355edu, 5u, 0xffbf168ce8ull, 0x0ull);
    {   /* 008355ed CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8355f2u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008355f2u);
    s3_instruction(c, 0x008355f2u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 008355f2 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x008355f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008355f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008355f9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008355f9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008355fdu, 5u, 0xffbcd31be8ull, 0x0ull);
    {   /* 008355fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835602u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835602u);
    s3_instruction(c, 0x00835602u, 2u, 0xc63bull, 0x0ull);
    {   /* 00835602 CMP EAX,ESI */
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
    s3_instruction(c, 0x00835604u, 1u, 0x59ull, 0x0ull);
    {   /* 00835604 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835605u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083560d; }  /* 00835605 JGE 0x83560d */
    s3_instruction(c, 0x00835607u, 1u, 0x50ull, 0x0ull);
    {   /* 00835607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835608u, 5u, 0x22a7d7e8ull, 0x0ull);
    {   /* 00835608 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83560du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083560du);
L_0083560d: ;
    s3_instruction(c, 0x0083560du, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0083560d LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00835613u, 1u, 0x50ull, 0x0ull);
    {   /* 00835613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835614u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00835614 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00835618u, 5u, 0xffbcd300e8ull, 0x0ull);
    {   /* 00835618 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83561du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083561du);
    s3_instruction(c, 0x0083561du, 2u, 0xc63bull, 0x0ull);
    {   /* 0083561d CMP EAX,ESI */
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
    s3_instruction(c, 0x0083561fu, 1u, 0x59ull, 0x0ull);
    {   /* 0083561f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835620u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835628; }  /* 00835620 JGE 0x835628 */
    s3_instruction(c, 0x00835622u, 1u, 0x50ull, 0x0ull);
    {   /* 00835622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835623u, 5u, 0x22a7bce8ull, 0x0ull);
    {   /* 00835623 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835628u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835628u);
L_00835628: ;
    s3_instruction(c, 0x00835628u, 3u, 0xec7539ull, 0x0ull);
    {   /* 00835628 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0083562bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835637; }  /* 0083562b JNE 0x835637 */
    s3_instruction(c, 0x0083562du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083562d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835632u, 5u, 0x22a7ade8ull, 0x0ull);
    {   /* 00835632 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835637u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835637u);
L_00835637: ;
    s3_instruction(c, 0x00835637u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00835637 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083563au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0083563a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0083563cu, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 0083563c PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835641u, 1u, 0x57ull, 0x0ull);
    {   /* 00835641 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835642u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00835642 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x835648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835648u);
    s3_instruction(c, 0x00835648u, 2u, 0xc63bull, 0x0ull);
    {   /* 00835648 CMP EAX,ESI */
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
    s3_instruction(c, 0x0083564au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835658; }  /* 0083564a JGE 0x835658 */
    s3_instruction(c, 0x0083564cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0083564c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835651u, 1u, 0x57ull, 0x0ull);
    {   /* 00835651 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835652u, 1u, 0x50ull, 0x0ull);
    {   /* 00835652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835653u, 5u, 0x22a79ae8ull, 0x0ull);
    {   /* 00835653 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835658u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00835658u);
L_00835658: ;
    s3_instruction(c, 0x00835658u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00835658 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083565bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083565b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083565eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083565e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083565fu, 5u, 0xffbf0fa0e8ull, 0x0ull);
    {   /* 0083565f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x835664u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00835664u);
    s3_instruction(c, 0x00835664u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00835664 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00835666u, 2u, 0x16aull, 0x0ull);
    {   /* 00835666 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835668u, 1u, 0x50ull, 0x0ull);
    {   /* 00835668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835669u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00835669 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0083566cu, 5u, 0xffbdb96ee8ull, 0x0ull);
    {   /* 0083566c CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x835671u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00835671u);
    s3_instruction(c, 0x00835671u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00835671 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00835674u, 2u, 0xc63bull, 0x0ull);
    {   /* 00835674 CMP EAX,ESI */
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
    s3_instruction(c, 0x00835676u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00835676 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083567au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835689; }  /* 0083567a JNE 0x835689 */
    s3_instruction(c, 0x0083567cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0083567c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835681u, 5u, 0x22a75ee8ull, 0x0ull);
    {   /* 00835681 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835686u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835686u);
    s3_instruction(c, 0x00835686u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00835686 MOV EAX,dword ptr [EBP + -0x14] */
L_00835689: ;
    s3_instruction(c, 0x00835689u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00835689 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083568bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0083568b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083568eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0083568e MOV EDI,ESP */
    s3_instruction(c, 0x00835690u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00835690 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00835693u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835693 MOVSD */
    s3_instruction(c, 0x00835694u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835694 MOVSD */
    s3_instruction(c, 0x00835695u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835695 MOVSD */
    s3_instruction(c, 0x00835696u, 1u, 0x50ull, 0x0ull);
    {   /* 00835696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835697u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00835697 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0083569au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083569a MOVSD */
    s3_instruction(c, 0x0083569bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0083569b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x83569eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083569eu);
    s3_instruction(c, 0x0083569eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083569e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008356a0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008356b0; }  /* 008356a0 JGE 0x8356b0 */
    s3_instruction(c, 0x008356a2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008356a2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008356a7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008356a7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008356aau, 1u, 0x50ull, 0x0ull);
    {   /* 008356aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008356abu, 5u, 0x22a742e8ull, 0x0ull);
    {   /* 008356ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8356b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008356b0u);
L_008356b0: ;
    s3_instruction(c, 0x008356b0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008356b0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008356b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008356b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008356b4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008356b4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008356b8u, 5u, 0xffbcd260e8ull, 0x0ull);
    {   /* 008356b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8356bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008356bdu);
    s3_instruction(c, 0x008356bdu, 2u, 0xff33ull, 0x0ull);
    {   /* 008356bd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008356bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 008356bf CMP EAX,EDI */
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
    s3_instruction(c, 0x008356c1u, 1u, 0x59ull, 0x0ull);
    {   /* 008356c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008356c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008356ca; }  /* 008356c2 JGE 0x8356ca */
    s3_instruction(c, 0x008356c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008356c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008356c5u, 5u, 0x22a71ae8ull, 0x0ull);
    {   /* 008356c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8356cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008356cau);
L_008356ca: ;
    s3_instruction(c, 0x008356cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008356ca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008356cdu, 5u, 0xffbdfff3e8ull, 0x0ull);
    {   /* 008356cd CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8356d2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008356d2u);
    s3_instruction(c, 0x008356d2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008356d2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008356d5u, 3u, 0xdc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 008356d5 MOV AL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x008356d8u, 2u, 0x13cull, 0x0ull);
    {   /* 008356d8 CMP AL,0x1 */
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
    s3_instruction(c, 0x008356dau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008356da MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008356deu, 6u, 0xb1f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836203; }  /* 008356de JE 0x836203 */
    s3_instruction(c, 0x008356e4u, 6u, 0xe28860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00836512; }  /* 008356e4 JBE 0x836512 */
    s3_instruction(c, 0x008356eau, 2u, 0x33cull, 0x0ull);
    {   /* 008356ea CMP AL,0x3 */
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
    s3_instruction(c, 0x008356ecu, 6u, 0x7fe860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00835ef0; }  /* 008356ec JBE 0x835ef0 */
    s3_instruction(c, 0x008356f2u, 2u, 0x63cull, 0x0ull);
    {   /* 008356f2 CMP AL,0x6 */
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
    s3_instruction(c, 0x008356f4u, 6u, 0x43f860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00835b39; }  /* 008356f4 JBE 0x835b39 */
    s3_instruction(c, 0x008356fau, 2u, 0x73cull, 0x0ull);
    {   /* 008356fa CMP AL,0x7 */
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
    s3_instruction(c, 0x008356fcu, 6u, 0x7ee840full, 0x0ull);
    if (c->eflags_zf) { goto L_00835ef0; }  /* 008356fc JE 0x835ef0 */
    s3_instruction(c, 0x00835702u, 2u, 0x83cull, 0x0ull);
    {   /* 00835702 CMP AL,0x8 */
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
    s3_instruction(c, 0x00835704u, 6u, 0xe08850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00836512; }  /* 00835704 JNE 0x836512 */
    s3_instruction(c, 0x0083570au, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0083570a MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0083570du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0083570d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00835710u, 5u, 0x104168ull, 0x0ull);
    {   /* 00835710 PUSH 0x1041 */
        uint32_t v_ = 0x1041u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835715u, 1u, 0x50ull, 0x0ull);
    {   /* 00835715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835716u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00835716 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0083571au, 5u, 0xfff690e6e8ull, 0x0ull);
    {   /* 0083571a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83571fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083571fu);
    s3_instruction(c, 0x0083571fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083571f MOV ECX,EAX */
    s3_instruction(c, 0x00835721u, 5u, 0xffbd0d2fe8ull, 0x0ull);
    {   /* 00835721 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x835726u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00835726u);
    s3_instruction(c, 0x00835726u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00835726 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00835728u, 3u, 0xdd75ffull, 0x0ull);
    {   /* 00835728 PUSH dword ptr [EBP + -0x23] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffddu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083572bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0083572b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0083572fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083572f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835730u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00835730 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835733u, 1u, 0x50ull, 0x0ull);
    {   /* 00835733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835734u, 5u, 0xffc10412e8ull, 0x0ull);
    {   /* 00835734 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x835739u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00835739u);
    s3_instruction(c, 0x00835739u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00835739 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0083573cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0083573c ADD ESP,0xc */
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
    s3_instruction(c, 0x0083573fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083573f CMP EAX,EDI */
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
    s3_instruction(c, 0x00835741u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00835741 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00835745u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835751; }  /* 00835745 JE 0x835751 */
    s3_instruction(c, 0x00835747u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00835747 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0083574au, 1u, 0x50ull, 0x0ull);
    {   /* 0083574a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083574bu, 5u, 0xffbf35c3e8ull, 0x0ull);
    {   /* 0083574b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x835750u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00835750u);
    s3_instruction(c, 0x00835750u, 1u, 0x59ull, 0x0ull);
    {   /* 00835750 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00835751: ;
    s3_instruction(c, 0x00835751u, 1u, 0x53ull, 0x0ull);
    {   /* 00835751 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835752u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00835752 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00835758u, 5u, 0xffbcd828e8ull, 0x0ull);
    {   /* 00835758 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83575du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083575du);
    s3_instruction(c, 0x0083575du, 1u, 0x53ull, 0x0ull);
    {   /* 0083575d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083575eu, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 0083575e LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00835764u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00835764 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00835768u, 5u, 0xffbcd818e8ull, 0x0ull);
    {   /* 00835768 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83576du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083576du);
    s3_instruction(c, 0x0083576du, 1u, 0x57ull, 0x0ull);
    {   /* 0083576d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083576eu, 1u, 0x57ull, 0x0ull);
    {   /* 0083576e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083576fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0083576f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835771u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00835771 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835774u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00835774 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00835778u, 1u, 0x57ull, 0x0ull);
    {   /* 00835778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835779u, 1u, 0x57ull, 0x0ull);
    {   /* 00835779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083577au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0083577a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x835780u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835780u);
    s3_instruction(c, 0x00835780u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00835780 SHL EAX,0x1 */
    s3_instruction(c, 0x00835782u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00835782 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00835785u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00835785 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835788u, 5u, 0x22ba03e8ull, 0x0ull);
    {   /* 00835788 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x83578du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0083578du);
    s3_instruction(c, 0x0083578du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083578d MOV EAX,ESP */
    s3_instruction(c, 0x0083578fu, 1u, 0x57ull, 0x0ull);
    {   /* 0083578f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835790u, 1u, 0x57ull, 0x0ull);
    {   /* 00835790 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835791u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00835791 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00835797u, 1u, 0x51ull, 0x0ull);
    {   /* 00835797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835798u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00835798 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x0083579eu, 1u, 0x51ull, 0x0ull);
    {   /* 0083579e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083579fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0083579f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008357a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357a2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008357a2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008357a5u, 5u, 0xffbf2a7ce8ull, 0x0ull);
    {   /* 008357a5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357aau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008357aau);
    s3_instruction(c, 0x008357aau, 1u, 0x50ull, 0x0ull);
    {   /* 008357aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357abu, 5u, 0xffc35402e8ull, 0x0ull);
    {   /* 008357ab CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357b0u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008357b0u);
    s3_instruction(c, 0x008357b0u, 1u, 0x59ull, 0x0ull);
    {   /* 008357b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008357b1u, 1u, 0x59ull, 0x0ull);
    {   /* 008357b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008357b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008357b2 MOV ECX,ESP */
    s3_instruction(c, 0x008357b4u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008357b4 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008357b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008357b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357b8u, 5u, 0xffbcdbc5e8ull, 0x0ull);
    {   /* 008357b8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357bdu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008357bdu);
    s3_instruction(c, 0x008357bdu, 6u, 0xfffffd9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd9cu);  /* 008357bd LEA EAX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x008357c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008357c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357c4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008357c4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008357c8u, 5u, 0xffbd0ca5e8ull, 0x0ull);
    {   /* 008357c8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357cdu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008357cdu);
    s3_instruction(c, 0x008357cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008357cd MOV ECX,EAX */
    s3_instruction(c, 0x008357cfu, 5u, 0xffbcceace8ull, 0x0ull);
    {   /* 008357cf CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357d4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008357d4u);
    s3_instruction(c, 0x008357d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008357d4 MOV ECX,EAX */
    s3_instruction(c, 0x008357d6u, 5u, 0xffbce2b8e8ull, 0x0ull);
    {   /* 008357d6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357dbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008357dbu);
    s3_instruction(c, 0x008357dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008357db MOV ECX,EAX */
    s3_instruction(c, 0x008357ddu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008357dd MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008357e1u, 5u, 0xffbcdacce8ull, 0x0ull);
    {   /* 008357e1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357e6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008357e6u);
    s3_instruction(c, 0x008357e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008357e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008357e8u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 008357e8 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x008357ebu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 008357eb MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x008357eeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083580d; }  /* 008357ee JE 0x83580d */
    s3_instruction(c, 0x008357f0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008357f0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008357f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008357f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008357f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008357f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008357f7u, 5u, 0xffbe8d2be8ull, 0x0ull);
    {   /* 008357f7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8357fcu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008357fcu);
    s3_instruction(c, 0x008357fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 008357fc CMP EAX,EDI */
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
    s3_instruction(c, 0x008357feu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083580d; }  /* 008357fe JGE 0x83580d */
    s3_instruction(c, 0x00835800u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00835800 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00835805u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083580d; }  /* 00835805 JE 0x83580d */
    s3_instruction(c, 0x00835807u, 1u, 0x50ull, 0x0ull);
    {   /* 00835807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835808u, 5u, 0x22a5d7e8ull, 0x0ull);
    {   /* 00835808 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83580du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083580du);
L_0083580d: ;
    s3_instruction(c, 0x0083580du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0083580d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835810u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00835810 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835813u, 5u, 0xffbcf9cde8ull, 0x0ull);
    {   /* 00835813 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x835818u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00835818u);
    s3_instruction(c, 0x00835818u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00835818 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0083581bu, 5u, 0xffbdfe8be8ull, 0x0ull);
    {   /* 0083581b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x835820u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00835820u);
    s3_instruction(c, 0x00835820u, 6u, 0xfffffd9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd9cu);  /* 00835820 LEA EAX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00835826u, 1u, 0x50ull, 0x0ull);
    {   /* 00835826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835827u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00835827 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0083582bu, 5u, 0xffbcd0ede8ull, 0x0ull);
    {   /* 0083582b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835830u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835830u);
    s3_instruction(c, 0x00835830u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835830 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835832u, 1u, 0x59ull, 0x0ull);
    {   /* 00835832 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835833u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083583b; }  /* 00835833 JGE 0x83583b */
    s3_instruction(c, 0x00835835u, 1u, 0x50ull, 0x0ull);
    {   /* 00835835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835836u, 5u, 0x22a5a9e8ull, 0x0ull);
    {   /* 00835836 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83583bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083583bu);
L_0083583b: ;
    s3_instruction(c, 0x0083583bu, 6u, 0xfffffdbc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdbcu);  /* 0083583b LEA EAX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00835841u, 1u, 0x50ull, 0x0ull);
    {   /* 00835841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835842u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00835842 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00835846u, 5u, 0xffbcd0d2e8ull, 0x0ull);
    {   /* 00835846 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83584bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083584bu);
    s3_instruction(c, 0x0083584bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083584b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083584du, 1u, 0x59ull, 0x0ull);
    {   /* 0083584d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083584eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835856; }  /* 0083584e JGE 0x835856 */
    s3_instruction(c, 0x00835850u, 1u, 0x50ull, 0x0ull);
    {   /* 00835850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835851u, 5u, 0x22a58ee8ull, 0x0ull);
    {   /* 00835851 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835856u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835856u);
L_00835856: ;
    s3_instruction(c, 0x00835856u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00835856 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0083585cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083585c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083585du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0083585d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00835861u, 5u, 0xffbcd0b7e8ull, 0x0ull);
    {   /* 00835861 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835866u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835866u);
    s3_instruction(c, 0x00835866u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835866 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835868u, 1u, 0x59ull, 0x0ull);
    {   /* 00835868 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835869u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835871; }  /* 00835869 JGE 0x835871 */
    s3_instruction(c, 0x0083586bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083586b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083586cu, 5u, 0x22a573e8ull, 0x0ull);
    {   /* 0083586c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835871u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835871u);
L_00835871: ;
    s3_instruction(c, 0x00835871u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00835871 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00835874u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835894; }  /* 00835874 JNE 0x835894 */
    s3_instruction(c, 0x00835876u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00835876 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835879u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835879 CMP EAX,EDI */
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
    s3_instruction(c, 0x0083587bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083587b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0083587fu, 6u, 0xc8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836514; }  /* 0083587f JE 0x836514 */
    s3_instruction(c, 0x00835885u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00835885 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00835888u, 1u, 0x50ull, 0x0ull);
    {   /* 00835888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835889u, 5u, 0xffbf3485e8ull, 0x0ull);
    {   /* 00835889 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x83588eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0083588eu);
    s3_instruction(c, 0x0083588eu, 1u, 0x59ull, 0x0ull);
    {   /* 0083588e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083588fu, 5u, 0xc80e9ull, 0x0ull);
    goto L_00836514;  /* 0083588f JMP 0x836514 */
L_00835894: ;
    s3_instruction(c, 0x00835894u, 1u, 0x53ull, 0x0ull);
    {   /* 00835894 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835895u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00835895 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x0083589bu, 5u, 0xffbcd6e5e8ull, 0x0ull);
    {   /* 0083589b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008358a0u);
    s3_instruction(c, 0x008358a0u, 1u, 0x53ull, 0x0ull);
    {   /* 008358a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358a1u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 008358a1 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x008358a7u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008358a7 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008358abu, 5u, 0xffbcd6d5e8ull, 0x0ull);
    {   /* 008358ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008358b0u);
    s3_instruction(c, 0x008358b0u, 1u, 0x53ull, 0x0ull);
    {   /* 008358b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358b1u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 008358b1 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x008358b7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008358b7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008358bbu, 5u, 0xffbcd6c5e8ull, 0x0ull);
    {   /* 008358bb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358c0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008358c0u);
    s3_instruction(c, 0x008358c0u, 1u, 0x53ull, 0x0ull);
    {   /* 008358c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358c1u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 008358c1 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x008358c7u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008358c7 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008358cbu, 5u, 0xffbcd6b5e8ull, 0x0ull);
    {   /* 008358cb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358d0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008358d0u);
    s3_instruction(c, 0x008358d0u, 1u, 0x53ull, 0x0ull);
    {   /* 008358d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358d1u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 008358d1 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x008358d7u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008358d7 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008358dbu, 5u, 0xffbcd6a5e8ull, 0x0ull);
    {   /* 008358db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008358e0u);
    s3_instruction(c, 0x008358e0u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008358e0 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008358e3u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008358e3 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008358e7u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008358e7 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008358ecu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008358f4; }  /* 008358ec JNE 0x8358f4 */
    s3_instruction(c, 0x008358eeu, 1u, 0x56ull, 0x0ull);
    {   /* 008358ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358efu, 5u, 0x22a4f0e8ull, 0x0ull);
    {   /* 008358ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8358f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008358f4u);
L_008358f4: ;
    s3_instruction(c, 0x008358f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008358f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008358f7u, 6u, 0xfffffe1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe1cu);  /* 008358f7 LEA EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x008358fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008358fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008358feu, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 008358fe LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00835904u, 1u, 0x50ull, 0x0ull);
    {   /* 00835904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835905u, 6u, 0xfffffdec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdecu);  /* 00835905 LEA EAX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x0083590bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083590b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083590cu, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0083590c LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00835912u, 1u, 0x50ull, 0x0ull);
    {   /* 00835912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835913u, 6u, 0xfffffe3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe3cu);  /* 00835913 LEA EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00835919u, 1u, 0x50ull, 0x0ull);
    {   /* 00835919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083591au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0083591a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083591du, 6u, 0xfffffd7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd7cu);  /* 0083591d LEA EAX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x00835923u, 1u, 0x50ull, 0x0ull);
    {   /* 00835923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835924u, 5u, 0xffbf1282e8ull, 0x0ull);
    {   /* 00835924 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x835929u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00835929u);
    s3_instruction(c, 0x00835929u, 6u, 0xfffffd7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd7cu);  /* 00835929 LEA EAX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x0083592fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083592f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835930u, 5u, 0xffbccfe8e8ull, 0x0ull);
    {   /* 00835930 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835935u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835935u);
    s3_instruction(c, 0x00835935u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835935 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835937u, 1u, 0x59ull, 0x0ull);
    {   /* 00835937 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835938u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835940; }  /* 00835938 JGE 0x835940 */
    s3_instruction(c, 0x0083593au, 1u, 0x50ull, 0x0ull);
    {   /* 0083593a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083593bu, 5u, 0x22a4a4e8ull, 0x0ull);
    {   /* 0083593b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835940u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835940u);
L_00835940: ;
    s3_instruction(c, 0x00835940u, 6u, 0xfffffe3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe3cu);  /* 00835940 LEA EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00835946u, 1u, 0x50ull, 0x0ull);
    {   /* 00835946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835947u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00835947 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0083594bu, 5u, 0xffbccfcde8ull, 0x0ull);
    {   /* 0083594b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835950u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835950u);
    s3_instruction(c, 0x00835950u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835950 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835952u, 1u, 0x59ull, 0x0ull);
    {   /* 00835952 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835953u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083595b; }  /* 00835953 JGE 0x83595b */
    s3_instruction(c, 0x00835955u, 1u, 0x50ull, 0x0ull);
    {   /* 00835955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835956u, 5u, 0x22a489e8ull, 0x0ull);
    {   /* 00835956 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83595bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083595bu);
L_0083595b: ;
    s3_instruction(c, 0x0083595bu, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0083595b LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00835961u, 1u, 0x50ull, 0x0ull);
    {   /* 00835961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835962u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00835962 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00835966u, 5u, 0xffbccfb2e8ull, 0x0ull);
    {   /* 00835966 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83596bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083596bu);
    s3_instruction(c, 0x0083596bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083596b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083596du, 1u, 0x59ull, 0x0ull);
    {   /* 0083596d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083596eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835976; }  /* 0083596e JGE 0x835976 */
    s3_instruction(c, 0x00835970u, 1u, 0x50ull, 0x0ull);
    {   /* 00835970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835971u, 5u, 0x22a46ee8ull, 0x0ull);
    {   /* 00835971 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835976u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835976u);
L_00835976: ;
    s3_instruction(c, 0x00835976u, 6u, 0xfffffdec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdecu);  /* 00835976 LEA EAX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x0083597cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083597c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083597du, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0083597d MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00835981u, 5u, 0xffbccf97e8ull, 0x0ull);
    {   /* 00835981 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835986u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835986u);
    s3_instruction(c, 0x00835986u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835986 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835988u, 1u, 0x59ull, 0x0ull);
    {   /* 00835988 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835989u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835991; }  /* 00835989 JGE 0x835991 */
    s3_instruction(c, 0x0083598bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083598b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083598cu, 5u, 0x22a453e8ull, 0x0ull);
    {   /* 0083598c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835991u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835991u);
L_00835991: ;
    s3_instruction(c, 0x00835991u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 00835991 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00835997u, 1u, 0x50ull, 0x0ull);
    {   /* 00835997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835998u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00835998 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0083599cu, 5u, 0xffbccf7ce8ull, 0x0ull);
    {   /* 0083599c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8359a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008359a1u);
    s3_instruction(c, 0x008359a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008359a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008359a3u, 1u, 0x59ull, 0x0ull);
    {   /* 008359a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008359a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008359ac; }  /* 008359a4 JGE 0x8359ac */
    s3_instruction(c, 0x008359a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008359a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359a7u, 5u, 0x22a438e8ull, 0x0ull);
    {   /* 008359a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008359acu);
L_008359ac: ;
    s3_instruction(c, 0x008359acu, 6u, 0xfffffe1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe1cu);  /* 008359ac LEA EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x008359b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008359b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359b3u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008359b3 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008359b7u, 5u, 0xffbccf61e8ull, 0x0ull);
    {   /* 008359b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8359bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008359bcu);
    s3_instruction(c, 0x008359bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 008359bc CMP EAX,EDI */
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
    s3_instruction(c, 0x008359beu, 1u, 0x59ull, 0x0ull);
    {   /* 008359be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008359bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008359c7; }  /* 008359bf JGE 0x8359c7 */
    s3_instruction(c, 0x008359c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008359c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359c2u, 5u, 0x22a41de8ull, 0x0ull);
    {   /* 008359c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008359c7u);
L_008359c7: ;
    s3_instruction(c, 0x008359c7u, 1u, 0x53ull, 0x0ull);
    {   /* 008359c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359c8u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 008359c8 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x008359ceu, 5u, 0xffbcd5b2e8ull, 0x0ull);
    {   /* 008359ce CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359d3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008359d3u);
    s3_instruction(c, 0x008359d3u, 1u, 0x53ull, 0x0ull);
    {   /* 008359d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359d4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 008359d4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008359dau, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008359da MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008359deu, 5u, 0xffbcd5a2e8ull, 0x0ull);
    {   /* 008359de CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359e3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008359e3u);
    s3_instruction(c, 0x008359e3u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008359e3 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008359e6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008359e6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008359eau, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008359fd; }  /* 008359ea JNE 0x8359fd */
    s3_instruction(c, 0x008359ecu, 1u, 0x56ull, 0x0ull);
    {   /* 008359ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359edu, 5u, 0x22a3f2e8ull, 0x0ull);
    {   /* 008359ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008359f2u);
    s3_instruction(c, 0x008359f2u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008359f2 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008359f5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008359fd; }  /* 008359f5 JNE 0x8359fd */
    s3_instruction(c, 0x008359f7u, 1u, 0x56ull, 0x0ull);
    {   /* 008359f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008359f8u, 5u, 0x22a3e7e8ull, 0x0ull);
    {   /* 008359f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8359fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008359fdu);
L_008359fd: ;
    s3_instruction(c, 0x008359fdu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008359fd CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00835a00u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00835a00 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835a03u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00835a03 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00835a06u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835a0e; }  /* 00835a06 JNE 0x835a0e */
    s3_instruction(c, 0x00835a08u, 1u, 0x56ull, 0x0ull);
    {   /* 00835a08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a09u, 5u, 0x22a3d6e8ull, 0x0ull);
    {   /* 00835a09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835a0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835a0eu);
L_00835a0e: ;
    s3_instruction(c, 0x00835a0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00835a0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835a11u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00835a11 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00835a14u, 5u, 0xffbd96a9e8ull, 0x0ull);
    {   /* 00835a14 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835a19u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00835a19u);
    s3_instruction(c, 0x00835a19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835a19 MOV ECX,EAX */
    s3_instruction(c, 0x00835a1bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00835a1b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00835a1eu, 2u, 0xc12bull, 0x0ull);
    {   /* 00835a1e SUB EAX,ECX */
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
    s3_instruction(c, 0x00835a20u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00835a20 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00835a23u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00835a23 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00835a26u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00835a26 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00835a29u, 5u, 0xffbd966de8ull, 0x0ull);
    {   /* 00835a29 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x835a2eu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00835a2eu);
    s3_instruction(c, 0x00835a2eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00835a2e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00835a31u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00835a31 MOV EDI,ESP */
    s3_instruction(c, 0x00835a33u, 6u, 0xfffffdccb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdccu);  /* 00835a33 LEA ESI,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00835a39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a39 MOVSD */
    s3_instruction(c, 0x00835a3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a3a MOVSD */
    s3_instruction(c, 0x00835a3bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a3b MOVSD */
    s3_instruction(c, 0x00835a3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a3c MOVSD */
    s3_instruction(c, 0x00835a3du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00835a3d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00835a40u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00835a40 MOV EDI,ESP */
    s3_instruction(c, 0x00835a42u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00835a42 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a45u, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 00835a45 LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00835a4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a4b MOVSD */
    s3_instruction(c, 0x00835a4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835a4c MOV ECX,EAX */
    s3_instruction(c, 0x00835a4eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00835a4e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00835a51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a51 MOVSD */
    s3_instruction(c, 0x00835a52u, 2u, 0xc12bull, 0x0ull);
    {   /* 00835a52 SUB EAX,ECX */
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
    s3_instruction(c, 0x00835a54u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00835a54 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00835a56u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00835a56 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00835a59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a59 MOVSD */
    s3_instruction(c, 0x00835a5au, 1u, 0x50ull, 0x0ull);
    {   /* 00835a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00835a5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835a5c MOVSD */
    s3_instruction(c, 0x00835a5du, 6u, 0x9091ffull, 0x0ull);
    {   /* 00835a5d CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x835a63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835a63u);
    s3_instruction(c, 0x00835a63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00835a63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835a65u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835a73; }  /* 00835a65 JGE 0x835a73 */
    s3_instruction(c, 0x00835a67u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00835a67 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00835a6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00835a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a6eu, 5u, 0x22a37fe8ull, 0x0ull);
    {   /* 00835a6e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835a73u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00835a73u);
L_00835a73: ;
    s3_instruction(c, 0x00835a73u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00835a73 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00835a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00835a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a7au, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00835a7a MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00835a7eu, 5u, 0xffbcce9ae8ull, 0x0ull);
    {   /* 00835a7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835a83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835a83u);
    s3_instruction(c, 0x00835a83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00835a83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835a85u, 1u, 0x59ull, 0x0ull);
    {   /* 00835a85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835a86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835a8e; }  /* 00835a86 JGE 0x835a8e */
    s3_instruction(c, 0x00835a88u, 1u, 0x50ull, 0x0ull);
    {   /* 00835a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a89u, 5u, 0x22a356e8ull, 0x0ull);
    {   /* 00835a89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835a8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835a8eu);
L_00835a8e: ;
    s3_instruction(c, 0x00835a8eu, 6u, 0xfffffdcc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdccu);  /* 00835a8e LEA EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00835a94u, 1u, 0x50ull, 0x0ull);
    {   /* 00835a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835a95u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00835a95 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00835a99u, 5u, 0xffbcce7fe8ull, 0x0ull);
    {   /* 00835a99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835a9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835a9eu);
    s3_instruction(c, 0x00835a9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00835a9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835aa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00835aa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835aa1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835aa9; }  /* 00835aa1 JGE 0x835aa9 */
    s3_instruction(c, 0x00835aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00835aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835aa4u, 5u, 0x22a33be8ull, 0x0ull);
    {   /* 00835aa4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835aa9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835aa9u);
L_00835aa9: ;
    s3_instruction(c, 0x00835aa9u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00835aa9 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835aabu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00835aab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00835ab0u, 5u, 0xffbcd5b0e8ull, 0x0ull);
    {   /* 00835ab0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x835ab5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00835ab5u);
    TAIL_FN2(00835ab5); return;
L_00835b39: ;
    s3_instruction(c, 0x00835b39u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00835b39 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00835b3cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00835b3c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00835b3fu, 5u, 0x96d68ull, 0x0ull);
    {   /* 00835b3f PUSH 0x96d */
        uint32_t v_ = 0x96du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b44u, 1u, 0x50ull, 0x0ull);
    {   /* 00835b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b45u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835b45 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835b49u, 5u, 0xfff68cb7e8ull, 0x0ull);
    {   /* 00835b49 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x835b4eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00835b4eu);
    s3_instruction(c, 0x00835b4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835b4e MOV ECX,EAX */
    s3_instruction(c, 0x00835b50u, 5u, 0xffbd0900e8ull, 0x0ull);
    {   /* 00835b50 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x835b55u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00835b55u);
    s3_instruction(c, 0x00835b55u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00835b55 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00835b57u, 3u, 0xdd75ffull, 0x0ull);
    {   /* 00835b57 PUSH dword ptr [EBP + -0x23] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffddu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b5au, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00835b5a MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00835b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00835b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b5fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00835b5f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835b62u, 1u, 0x50ull, 0x0ull);
    {   /* 00835b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b63u, 5u, 0xffc0ffe3e8ull, 0x0ull);
    {   /* 00835b63 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x835b68u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00835b68u);
    s3_instruction(c, 0x00835b68u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00835b68 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00835b6bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00835b6b ADD ESP,0xc */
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
    s3_instruction(c, 0x00835b6eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00835b6e CMP EAX,EDI */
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
    s3_instruction(c, 0x00835b70u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835b70 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835b74u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835b80; }  /* 00835b74 JE 0x835b80 */
    s3_instruction(c, 0x00835b76u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00835b76 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00835b79u, 1u, 0x50ull, 0x0ull);
    {   /* 00835b79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b7au, 5u, 0xffbf3194e8ull, 0x0ull);
    {   /* 00835b7a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x835b7fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00835b7fu);
    s3_instruction(c, 0x00835b7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00835b7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00835b80: ;
    s3_instruction(c, 0x00835b80u, 1u, 0x57ull, 0x0ull);
    {   /* 00835b80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b81u, 1u, 0x57ull, 0x0ull);
    {   /* 00835b81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b82u, 2u, 0xff6aull, 0x0ull);
    {   /* 00835b82 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b84u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00835b84 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b87u, 1u, 0x57ull, 0x0ull);
    {   /* 00835b87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b88u, 1u, 0x57ull, 0x0ull);
    {   /* 00835b88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b89u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00835b89 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x835b8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835b8fu);
    s3_instruction(c, 0x00835b8fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00835b8f SHL EAX,0x1 */
    s3_instruction(c, 0x00835b91u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00835b91 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00835b94u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00835b94 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835b97u, 5u, 0x22b5f4e8ull, 0x0ull);
    {   /* 00835b97 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x835b9cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00835b9cu);
    s3_instruction(c, 0x00835b9cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00835b9c MOV EAX,ESP */
    s3_instruction(c, 0x00835b9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00835b9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b9fu, 1u, 0x57ull, 0x0ull);
    {   /* 00835b9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ba0u, 2u, 0xff6aull, 0x0ull);
    {   /* 00835ba0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00835ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ba3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00835ba3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835ba6u, 5u, 0xffbf267be8ull, 0x0ull);
    {   /* 00835ba6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x835babu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00835babu);
    s3_instruction(c, 0x00835babu, 1u, 0x50ull, 0x0ull);
    {   /* 00835bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835bacu, 5u, 0xffc35001e8ull, 0x0ull);
    {   /* 00835bac CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835bb1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00835bb1u);
    s3_instruction(c, 0x00835bb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00835bb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835bb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00835bb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835bb3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00835bb3 MOV ECX,ESP */
    s3_instruction(c, 0x00835bb5u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00835bb5 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00835bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00835bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835bb9u, 5u, 0xffbcd7c4e8ull, 0x0ull);
    {   /* 00835bb9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x835bbeu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00835bbeu);
    s3_instruction(c, 0x00835bbeu, 6u, 0xfffffd5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd5cu);  /* 00835bbe LEA EAX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00835bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00835bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835bc5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00835bc5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00835bc8u, 6u, 0xc98888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xc98u);  /* 00835bc8 LEA ECX,dword ptr [EAX + 0xc98] */
    s3_instruction(c, 0x00835bceu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835bce MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835bd2u, 5u, 0xffbcca64e8ull, 0x0ull);
    {   /* 00835bd2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x835bd7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00835bd7u);
    s3_instruction(c, 0x00835bd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835bd7 MOV ECX,EAX */
    s3_instruction(c, 0x00835bd9u, 5u, 0xffbcdd57e8ull, 0x0ull);
    {   /* 00835bd9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x835bdeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00835bdeu);
    s3_instruction(c, 0x00835bdeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835bde MOV ECX,EAX */
    s3_instruction(c, 0x00835be0u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00835be0 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00835be4u, 5u, 0xffbcd6c9e8ull, 0x0ull);
    {   /* 00835be4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835be9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00835be9u);
    s3_instruction(c, 0x00835be9u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00835be9 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00835becu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00835bec LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00835befu, 1u, 0x50ull, 0x0ull);
    {   /* 00835bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835bf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00835bf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835bf3u, 5u, 0xffbe892fe8ull, 0x0ull);
    {   /* 00835bf3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x835bf8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00835bf8u);
    s3_instruction(c, 0x00835bf8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835bf8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835bfau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835c09; }  /* 00835bfa JGE 0x835c09 */
    s3_instruction(c, 0x00835bfcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00835bfc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00835c01u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835c09; }  /* 00835c01 JE 0x835c09 */
    s3_instruction(c, 0x00835c03u, 1u, 0x50ull, 0x0ull);
    {   /* 00835c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c04u, 5u, 0x22a1dbe8ull, 0x0ull);
    {   /* 00835c04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835c09u);
L_00835c09: ;
    s3_instruction(c, 0x00835c09u, 6u, 0xfffffd5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd5cu);  /* 00835c09 LEA EAX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00835c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00835c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c10u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835c10 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835c14u, 5u, 0xffbccd04e8ull, 0x0ull);
    {   /* 00835c14 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835c19u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835c19u);
    s3_instruction(c, 0x00835c19u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835c19 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835c1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00835c1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835c1cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835c24; }  /* 00835c1c JGE 0x835c24 */
    s3_instruction(c, 0x00835c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00835c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c1fu, 5u, 0x22a1c0e8ull, 0x0ull);
    {   /* 00835c1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835c24u);
L_00835c24: ;
    s3_instruction(c, 0x00835c24u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00835c24 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00835c27u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835c3a; }  /* 00835c27 JNE 0x835c3a */
    s3_instruction(c, 0x00835c29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00835c29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835c2cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00835c2c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00835c30u, 5u, 0xffbd06aae8ull, 0x0ull);
    {   /* 00835c30 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x835c35u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00835c35u);
    s3_instruction(c, 0x00835c35u, 5u, 0x8dae9ull, 0x0ull);
    goto L_00836514;  /* 00835c35 JMP 0x836514 */
L_00835c3a: ;
    s3_instruction(c, 0x00835c3au, 1u, 0x53ull, 0x0ull);
    {   /* 00835c3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c3bu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00835c3b LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00835c41u, 5u, 0xffbcd33fe8ull, 0x0ull);
    {   /* 00835c41 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c46u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835c46u);
    s3_instruction(c, 0x00835c46u, 1u, 0x53ull, 0x0ull);
    {   /* 00835c46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c47u, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00835c47 LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00835c4du, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00835c4d MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00835c51u, 5u, 0xffbcd32fe8ull, 0x0ull);
    {   /* 00835c51 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c56u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835c56u);
    s3_instruction(c, 0x00835c56u, 1u, 0x53ull, 0x0ull);
    {   /* 00835c56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c57u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00835c57 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00835c5du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00835c5d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00835c61u, 5u, 0xffbcd31fe8ull, 0x0ull);
    {   /* 00835c61 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c66u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835c66u);
    s3_instruction(c, 0x00835c66u, 1u, 0x53ull, 0x0ull);
    {   /* 00835c66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c67u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00835c67 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00835c6du, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00835c6d MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00835c71u, 5u, 0xffbcd30fe8ull, 0x0ull);
    {   /* 00835c71 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c76u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835c76u);
    s3_instruction(c, 0x00835c76u, 1u, 0x53ull, 0x0ull);
    {   /* 00835c76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c77u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00835c77 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00835c7du, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00835c7d MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00835c81u, 5u, 0xffbcd2ffe8ull, 0x0ull);
    {   /* 00835c81 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c86u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835c86u);
    s3_instruction(c, 0x00835c86u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00835c86 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00835c89u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00835c89 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00835c8du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835c99; }  /* 00835c8d JNE 0x835c99 */
    s3_instruction(c, 0x00835c8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00835c8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835c94u, 5u, 0x22a14be8ull, 0x0ull);
    {   /* 00835c94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835c99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835c99u);
L_00835c99: ;
    s3_instruction(c, 0x00835c99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00835c99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00835c9cu, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00835c9c LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00835ca2u, 1u, 0x50ull, 0x0ull);
    {   /* 00835ca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ca3u, 6u, 0xfffffdac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdacu);  /* 00835ca3 LEA EAX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00835ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00835ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835caau, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00835caa LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00835cb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00835cb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cb1u, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 00835cb1 LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00835cb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00835cb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cb8u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00835cb8 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00835cbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00835cbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cbfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00835cbf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cc2u, 6u, 0xfffffd8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd8cu);  /* 00835cc2 LEA EAX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00835cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00835cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cc9u, 5u, 0xffbf0edde8ull, 0x0ull);
    {   /* 00835cc9 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x835cceu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00835cceu);
    s3_instruction(c, 0x00835cceu, 6u, 0xfffffd8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd8cu);  /* 00835cce LEA EAX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00835cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00835cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cd5u, 5u, 0xffbccc43e8ull, 0x0ull);
    {   /* 00835cd5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835cdau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835cdau);
    s3_instruction(c, 0x00835cdau, 2u, 0xc73bull, 0x0ull);
    {   /* 00835cda CMP EAX,EDI */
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
    s3_instruction(c, 0x00835cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00835cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835ce5; }  /* 00835cdd JGE 0x835ce5 */
    s3_instruction(c, 0x00835cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00835cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ce0u, 5u, 0x22a0ffe8ull, 0x0ull);
    {   /* 00835ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835ce5u);
L_00835ce5: ;
    s3_instruction(c, 0x00835ce5u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00835ce5 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00835cebu, 1u, 0x50ull, 0x0ull);
    {   /* 00835ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cecu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00835cec MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00835cf0u, 5u, 0xffbccc28e8ull, 0x0ull);
    {   /* 00835cf0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835cf5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835cf5u);
    s3_instruction(c, 0x00835cf5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835cf5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835cf7u, 1u, 0x59ull, 0x0ull);
    {   /* 00835cf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835cf8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d00; }  /* 00835cf8 JGE 0x835d00 */
    s3_instruction(c, 0x00835cfau, 1u, 0x50ull, 0x0ull);
    {   /* 00835cfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835cfbu, 5u, 0x22a0e4e8ull, 0x0ull);
    {   /* 00835cfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d00u);
L_00835d00: ;
    s3_instruction(c, 0x00835d00u, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 00835d00 LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00835d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d07u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00835d07 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00835d0bu, 5u, 0xffbccc0de8ull, 0x0ull);
    {   /* 00835d0b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835d10u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835d10u);
    s3_instruction(c, 0x00835d10u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835d10 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835d12u, 1u, 0x59ull, 0x0ull);
    {   /* 00835d12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d1b; }  /* 00835d13 JGE 0x835d1b */
    s3_instruction(c, 0x00835d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d16u, 5u, 0x22a0c9e8ull, 0x0ull);
    {   /* 00835d16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d1bu);
L_00835d1b: ;
    s3_instruction(c, 0x00835d1bu, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00835d1b LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00835d21u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d22u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00835d22 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00835d26u, 5u, 0xffbccbf2e8ull, 0x0ull);
    {   /* 00835d26 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835d2bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835d2bu);
    s3_instruction(c, 0x00835d2bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00835d2b CMP EAX,EDI */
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
    s3_instruction(c, 0x00835d2du, 1u, 0x59ull, 0x0ull);
    {   /* 00835d2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d2eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d36; }  /* 00835d2e JGE 0x835d36 */
    s3_instruction(c, 0x00835d30u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d31u, 5u, 0x22a0aee8ull, 0x0ull);
    {   /* 00835d31 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d36u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d36u);
L_00835d36: ;
    s3_instruction(c, 0x00835d36u, 6u, 0xfffffdac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdacu);  /* 00835d36 LEA EAX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00835d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00835d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d3du, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00835d3d MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00835d41u, 5u, 0xffbccbd7e8ull, 0x0ull);
    {   /* 00835d41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835d46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835d46u);
    s3_instruction(c, 0x00835d46u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835d46 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835d48u, 1u, 0x59ull, 0x0ull);
    {   /* 00835d48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d51; }  /* 00835d49 JGE 0x835d51 */
    s3_instruction(c, 0x00835d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00835d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d4cu, 5u, 0x22a093e8ull, 0x0ull);
    {   /* 00835d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d51u);
L_00835d51: ;
    s3_instruction(c, 0x00835d51u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00835d51 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00835d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d58u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835d58 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835d5cu, 5u, 0xffbccbbce8ull, 0x0ull);
    {   /* 00835d5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835d61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835d61u);
    s3_instruction(c, 0x00835d61u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835d61 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835d63u, 1u, 0x59ull, 0x0ull);
    {   /* 00835d63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d6c; }  /* 00835d64 JGE 0x835d6c */
    s3_instruction(c, 0x00835d66u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d67u, 5u, 0x22a078e8ull, 0x0ull);
    {   /* 00835d67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d6cu);
L_00835d6c: ;
    s3_instruction(c, 0x00835d6cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00835d6c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00835d72u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00835d72 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00835d75u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d76u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00835d76 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x835d78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835d78u);
    s3_instruction(c, 0x00835d78u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00835d78 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00835d7bu, 1u, 0x53ull, 0x0ull);
    {   /* 00835d7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00835d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d7du, 5u, 0xffbcce0ae8ull, 0x0ull);
    {   /* 00835d7d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x835d82u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00835d82u);
    s3_instruction(c, 0x00835d82u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835d82 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835d84u, 1u, 0x59ull, 0x0ull);
    {   /* 00835d84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00835d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835d86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835d8e; }  /* 00835d86 JGE 0x835d8e */
    s3_instruction(c, 0x00835d88u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d89u, 5u, 0x22a056e8ull, 0x0ull);
    {   /* 00835d89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835d8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835d8eu);
L_00835d8e: ;
    s3_instruction(c, 0x00835d8eu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00835d8e LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00835d91u, 1u, 0x50ull, 0x0ull);
    {   /* 00835d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d92u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00835d92 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00835d96u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00835d96 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x835d98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835d98u);
    s3_instruction(c, 0x00835d98u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00835d98 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00835d9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00835d9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00835d9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835d9du, 5u, 0xffbccdeae8ull, 0x0ull);
    {   /* 00835d9d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x835da2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00835da2u);
    s3_instruction(c, 0x00835da2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00835da2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00835da4u, 1u, 0x59ull, 0x0ull);
    {   /* 00835da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835da5u, 1u, 0x59ull, 0x0ull);
    {   /* 00835da5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835da6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835dae; }  /* 00835da6 JGE 0x835dae */
    s3_instruction(c, 0x00835da8u, 1u, 0x50ull, 0x0ull);
    {   /* 00835da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835da9u, 5u, 0x22a036e8ull, 0x0ull);
    {   /* 00835da9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835daeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835daeu);
L_00835dae: ;
    s3_instruction(c, 0x00835daeu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00835dae CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00835db1u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00835db1 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00835db5u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00835db5 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00835dbau, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835dcd; }  /* 00835dba JNE 0x835dcd */
    s3_instruction(c, 0x00835dbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00835dbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835dbdu, 5u, 0x22a022e8ull, 0x0ull);
    {   /* 00835dbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835dc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835dc2u);
    s3_instruction(c, 0x00835dc2u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00835dc2 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00835dc5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835dcd; }  /* 00835dc5 JNE 0x835dcd */
    s3_instruction(c, 0x00835dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00835dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835dc8u, 5u, 0x22a017e8ull, 0x0ull);
    {   /* 00835dc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835dcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835dcdu);
L_00835dcd: ;
    s3_instruction(c, 0x00835dcdu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00835dcd CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00835dd0u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00835dd0 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835dd3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835ddb; }  /* 00835dd3 JNE 0x835ddb */
    s3_instruction(c, 0x00835dd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00835dd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835dd6u, 5u, 0x22a009e8ull, 0x0ull);
    {   /* 00835dd6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835ddbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835ddbu);
L_00835ddb: ;
    s3_instruction(c, 0x00835ddbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00835ddb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835ddeu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00835dde MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00835de1u, 5u, 0xffbd92dce8ull, 0x0ull);
    {   /* 00835de1 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835de6u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00835de6u);
    s3_instruction(c, 0x00835de6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835de6 MOV ECX,EAX */
    s3_instruction(c, 0x00835de8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00835de8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00835debu, 2u, 0xc12bull, 0x0ull);
    {   /* 00835deb SUB EAX,ECX */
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
    s3_instruction(c, 0x00835dedu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00835ded ADD EAX,0x10 */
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
    s3_instruction(c, 0x00835df0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00835df0 MOV ECX,ESI */
    s3_instruction(c, 0x00835df2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00835df2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00835df5u, 5u, 0xffbd92a1e8ull, 0x0ull);
    {   /* 00835df5 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x835dfau);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00835dfau);
    s3_instruction(c, 0x00835dfau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00835dfa SUB ESP,0x10 */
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
    s3_instruction(c, 0x00835dfdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00835dfd MOV EDI,ESP */
    s3_instruction(c, 0x00835dffu, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00835dff LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00835e02u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e02 MOVSD */
    s3_instruction(c, 0x00835e03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e03 MOVSD */
    s3_instruction(c, 0x00835e04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e04 MOVSD */
    s3_instruction(c, 0x00835e05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e05 MOVSD */
    s3_instruction(c, 0x00835e06u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00835e06 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00835e09u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00835e09 MOV EDI,ESP */
    s3_instruction(c, 0x00835e0bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00835e0b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e0eu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 00835e0e LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00835e11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e11 MOVSD */
    s3_instruction(c, 0x00835e12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835e12 MOV ECX,EAX */
    s3_instruction(c, 0x00835e14u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00835e14 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00835e17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e17 MOVSD */
    s3_instruction(c, 0x00835e18u, 2u, 0xc12bull, 0x0ull);
    {   /* 00835e18 SUB EAX,ECX */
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
    s3_instruction(c, 0x00835e1au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00835e1a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00835e1cu, 3u, 0x10e883ull, 0x0ull);
    {   /* 00835e1c SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00835e1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e1f MOVSD */
    s3_instruction(c, 0x00835e20u, 1u, 0x50ull, 0x0ull);
    {   /* 00835e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e21u, 1u, 0x53ull, 0x0ull);
    {   /* 00835e21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00835e22 MOVSD */
    s3_instruction(c, 0x00835e23u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00835e23 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x835e29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00835e29u);
    s3_instruction(c, 0x00835e29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00835e29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e2bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835e39; }  /* 00835e2b JGE 0x835e39 */
    s3_instruction(c, 0x00835e2du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00835e2d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e32u, 1u, 0x53ull, 0x0ull);
    {   /* 00835e32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e33u, 1u, 0x50ull, 0x0ull);
    {   /* 00835e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e34u, 5u, 0x229fb9e8ull, 0x0ull);
    {   /* 00835e34 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x835e39u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00835e39u);
L_00835e39: ;
    s3_instruction(c, 0x00835e39u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00835e39 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00835e3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00835e3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e3du, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00835e3d MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00835e41u, 5u, 0xffbccad7e8ull, 0x0ull);
    {   /* 00835e41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835e46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835e46u);
    s3_instruction(c, 0x00835e46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00835e46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e48u, 1u, 0x59ull, 0x0ull);
    {   /* 00835e48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835e49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835e51; }  /* 00835e49 JGE 0x835e51 */
    s3_instruction(c, 0x00835e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00835e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e4cu, 5u, 0x229f93e8ull, 0x0ull);
    {   /* 00835e4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835e51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835e51u);
L_00835e51: ;
    s3_instruction(c, 0x00835e51u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00835e51 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00835e54u, 1u, 0x50ull, 0x0ull);
    {   /* 00835e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e55u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835e55 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835e59u, 5u, 0xffbccabfe8ull, 0x0ull);
    {   /* 00835e59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x835e5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00835e5eu);
    s3_instruction(c, 0x00835e5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00835e5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e60u, 1u, 0x59ull, 0x0ull);
    {   /* 00835e60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835e61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00835e69; }  /* 00835e61 JGE 0x835e69 */
    s3_instruction(c, 0x00835e63u, 1u, 0x50ull, 0x0ull);
    {   /* 00835e63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e64u, 5u, 0x229f7be8ull, 0x0ull);
    {   /* 00835e64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835e69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835e69u);
L_00835e69: ;
    s3_instruction(c, 0x00835e69u, 2u, 0x286aull, 0x0ull);
    {   /* 00835e69 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e6bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00835e6b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00835e70u, 5u, 0xffbcd1f0e8ull, 0x0ull);
    {   /* 00835e70 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x835e75u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00835e75u);
    TAIL_FN2(00835e75); return;
L_00835ef0: ;
    s3_instruction(c, 0x00835ef0u, 3u, 0xdd458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffddu));  /* 00835ef0 MOV EAX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x00835ef3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00835ef3 CDQ */
    s3_instruction(c, 0x00835ef4u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00835ef4 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00835ef9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x835ef9u);  /* 00835ef9 IDIV ECX */
    s3_instruction(c, 0x00835efbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00835efb MOV EDI,EAX */
    s3_instruction(c, 0x00835efdu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00835efd MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00835f00u, 7u, 0x447b8848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 4u + 0x447u);  /* 00835f00 LEA EAX,dword ptr [EAX + EDI*0x4 + 0x447] */
    s3_instruction(c, 0x00835f07u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00835f07 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00835f09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00835f09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835f0bu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00835f0b MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00835f0eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835f13; }  /* 00835f0e JE 0x835f13 */
    s3_instruction(c, 0x00835f10u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00835f10 MOV EAX,dword ptr [EAX + -0x4] */
L_00835f13: ;
    s3_instruction(c, 0x00835f13u, 2u, 0x16aull, 0x0ull);
    {   /* 00835f13 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f15u, 1u, 0x48ull, 0x0ull);
    {   /* 00835f15 DEC EAX */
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
    s3_instruction(c, 0x00835f16u, 1u, 0x59ull, 0x0ull);
    {   /* 00835f16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835f17u, 2u, 0xc13bull, 0x0ull);
    {   /* 00835f17 CMP EAX,ECX */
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
    s3_instruction(c, 0x00835f19u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00835f19 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00835f1cu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00835f1c MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00835f1fu, 6u, 0x5ed8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00836512; }  /* 00835f1f JL 0x836512 */
L_00835f25: ;
    s3_instruction(c, 0x00835f25u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00835f25 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f28u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00835f28 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00835f2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00835f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f2cu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00835f2c LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00835f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00835f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f30u, 5u, 0xffbf23c2e8ull, 0x0ull);
    {   /* 00835f30 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x835f35u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00835f35u);
    s3_instruction(c, 0x00835f35u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00835f35 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00835f38u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00835f38 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00835f3bu, 5u, 0xffbf2981e8ull, 0x0ull);
    {   /* 00835f3b CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x835f40u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00835f40u);
    s3_instruction(c, 0x00835f40u, 2u, 0xf685ull, 0x0ull);
    {   /* 00835f40 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835f42u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835f51; }  /* 00835f42 JE 0x835f51 */
    s3_instruction(c, 0x00835f44u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00835f44 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00835f47u, 5u, 0xffbf27f1e8ull, 0x0ull);
    {   /* 00835f47 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x835f4cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00835f4cu);
    s3_instruction(c, 0x00835f4cu, 3u, 0xdd453bull, 0x0ull);
    {   /* 00835f4c CMP EAX,dword ptr [EBP + -0x23] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffddu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835f4fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835f61; }  /* 00835f4f JE 0x835f61 */
L_00835f51: ;
    s3_instruction(c, 0x00835f51u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00835f51 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x00835f54u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00835f54 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835f57u, 3u, 0xcc453bull, 0x0ull);
    {   /* 00835f57 CMP EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835f5au, 2u, 0xc97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00835f25; }  /* 00835f5a JLE 0x835f25 */
    s3_instruction(c, 0x00835f5cu, 5u, 0x5b1e9ull, 0x0ull);
    goto L_00836512;  /* 00835f5c JMP 0x836512 */
L_00835f61: ;
    s3_instruction(c, 0x00835f61u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00835f61 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00835f65u, 6u, 0x5a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836512; }  /* 00835f65 JE 0x836512 */
    s3_instruction(c, 0x00835f6bu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00835f6b MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00835f71u, 2u, 0xf633ull, 0x0ull);
    {   /* 00835f71 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835f73u, 1u, 0x56ull, 0x0ull);
    {   /* 00835f73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f74u, 1u, 0x56ull, 0x0ull);
    {   /* 00835f74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f75u, 3u, 0xdd75ffull, 0x0ull);
    {   /* 00835f75 PUSH dword ptr [EBP + -0x23] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffddu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f78u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00835f78 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00835f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00835f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f7cu, 5u, 0xffd9dc57e8ull, 0x0ull);
    {   /* 00835f7c CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x835f81u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00835f81u);
    s3_instruction(c, 0x00835f81u, 2u, 0x30ffull, 0x0ull);
    {   /* 00835f81 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f83u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00835f83 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00835f86u, 5u, 0xffbcf25ae8ull, 0x0ull);
    {   /* 00835f86 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x835f8bu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00835f8bu);
    s3_instruction(c, 0x00835f8bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00835f8b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00835f8eu, 5u, 0xffbdf718e8ull, 0x0ull);
    {   /* 00835f8e CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x835f93u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00835f93u);
    s3_instruction(c, 0x00835f93u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00835f93 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x00835f96u, 6u, 0x576840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836512; }  /* 00835f96 JE 0x836512 */
    s3_instruction(c, 0x00835f9cu, 1u, 0x53ull, 0x0ull);
    {   /* 00835f9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835f9du, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00835f9d LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00835fa3u, 5u, 0xffbccfdde8ull, 0x0ull);
    {   /* 00835fa3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835fa8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835fa8u);
    s3_instruction(c, 0x00835fa8u, 1u, 0x53ull, 0x0ull);
    {   /* 00835fa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835fa9u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00835fa9 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00835fafu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00835faf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00835fb3u, 5u, 0xffbccfcde8ull, 0x0ull);
    {   /* 00835fb3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835fb8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835fb8u);
    s3_instruction(c, 0x00835fb8u, 1u, 0x53ull, 0x0ull);
    {   /* 00835fb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835fb9u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00835fb9 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00835fbfu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00835fbf MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00835fc3u, 5u, 0xffbccfbde8ull, 0x0ull);
    {   /* 00835fc3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835fc8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835fc8u);
    s3_instruction(c, 0x00835fc8u, 1u, 0x53ull, 0x0ull);
    {   /* 00835fc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835fc9u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00835fc9 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00835fcfu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00835fcf MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00835fd3u, 5u, 0xffbccfade8ull, 0x0ull);
    {   /* 00835fd3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835fd8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835fd8u);
    s3_instruction(c, 0x00835fd8u, 1u, 0x53ull, 0x0ull);
    {   /* 00835fd8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835fd9u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00835fd9 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00835fdfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00835fdf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00835fe3u, 5u, 0xffbccf9de8ull, 0x0ull);
    {   /* 00835fe3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x835fe8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00835fe8u);
    s3_instruction(c, 0x00835fe8u, 2u, 0xff33ull, 0x0ull);
    {   /* 00835fe8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835feau, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00835fea CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00835fedu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00835fed MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00835ff1u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00835ff1 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00835ff6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00835ffe; }  /* 00835ff6 JNE 0x835ffe */
    s3_instruction(c, 0x00835ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 00835ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ff9u, 5u, 0x229de6e8ull, 0x0ull);
    {   /* 00835ff9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x835ffeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00835ffeu);
L_00835ffe: ;
    s3_instruction(c, 0x00835ffeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00835ffe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00836001u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00836001 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00836007u, 1u, 0x50ull, 0x0ull);
    {   /* 00836007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836008u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00836008 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0083600eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083600e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083600fu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0083600f LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00836015u, 1u, 0x50ull, 0x0ull);
    {   /* 00836015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836016u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00836016 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x0083601cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083601c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083601du, 6u, 0xfffffddc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffddcu);  /* 0083601d LEA EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00836023u, 1u, 0x50ull, 0x0ull);
    {   /* 00836023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836024u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00836024 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836027u, 6u, 0xfffffd6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd6cu);  /* 00836027 LEA EAX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x0083602du, 1u, 0x50ull, 0x0ull);
    {   /* 0083602d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083602eu, 5u, 0xffbf0b78e8ull, 0x0ull);
    {   /* 0083602e CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x836033u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00836033u);
    s3_instruction(c, 0x00836033u, 6u, 0xfffffd6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd6cu);  /* 00836033 LEA EAX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x00836039u, 1u, 0x50ull, 0x0ull);
    {   /* 00836039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083603au, 5u, 0xffbcc8dee8ull, 0x0ull);
    {   /* 0083603a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83603fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083603fu);
    s3_instruction(c, 0x0083603fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083603f CMP EAX,EDI */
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
    s3_instruction(c, 0x00836041u, 1u, 0x59ull, 0x0ull);
    {   /* 00836041 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836042u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083604a; }  /* 00836042 JGE 0x83604a */
    s3_instruction(c, 0x00836044u, 1u, 0x50ull, 0x0ull);
    {   /* 00836044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836045u, 5u, 0x229d9ae8ull, 0x0ull);
    {   /* 00836045 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83604au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083604au);
L_0083604a: ;
    s3_instruction(c, 0x0083604au, 6u, 0xfffffddc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffddcu);  /* 0083604a LEA EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00836050u, 1u, 0x50ull, 0x0ull);
    {   /* 00836050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836051u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00836051 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00836055u, 5u, 0xffbcc8c3e8ull, 0x0ull);
    {   /* 00836055 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83605au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083605au);
    s3_instruction(c, 0x0083605au, 2u, 0xc73bull, 0x0ull);
    {   /* 0083605a CMP EAX,EDI */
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
    s3_instruction(c, 0x0083605cu, 1u, 0x59ull, 0x0ull);
    {   /* 0083605c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083605du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836065; }  /* 0083605d JGE 0x836065 */
    s3_instruction(c, 0x0083605fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083605f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836060u, 5u, 0x229d7fe8ull, 0x0ull);
    {   /* 00836060 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836065u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836065u);
L_00836065: ;
    s3_instruction(c, 0x00836065u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00836065 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x0083606bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083606b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083606cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0083606c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00836070u, 5u, 0xffbcc8a8e8ull, 0x0ull);
    {   /* 00836070 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836075u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836075u);
    s3_instruction(c, 0x00836075u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836075 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836077u, 1u, 0x59ull, 0x0ull);
    {   /* 00836077 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836078u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836080; }  /* 00836078 JGE 0x836080 */
    s3_instruction(c, 0x0083607au, 1u, 0x50ull, 0x0ull);
    {   /* 0083607a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083607bu, 5u, 0x229d64e8ull, 0x0ull);
    {   /* 0083607b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836080u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836080u);
L_00836080: ;
    s3_instruction(c, 0x00836080u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00836080 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00836086u, 1u, 0x50ull, 0x0ull);
    {   /* 00836086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836087u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00836087 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0083608bu, 5u, 0xffbcc88de8ull, 0x0ull);
    {   /* 0083608b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836090u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836090u);
    s3_instruction(c, 0x00836090u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836090 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836092u, 1u, 0x59ull, 0x0ull);
    {   /* 00836092 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836093u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083609b; }  /* 00836093 JGE 0x83609b */
    s3_instruction(c, 0x00836095u, 1u, 0x50ull, 0x0ull);
    {   /* 00836095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836096u, 5u, 0x229d49e8ull, 0x0ull);
    {   /* 00836096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83609bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083609bu);
L_0083609b: ;
    s3_instruction(c, 0x0083609bu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0083609b LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008360a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008360a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360a2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008360a2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008360a6u, 5u, 0xffbcc872e8ull, 0x0ull);
    {   /* 008360a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8360abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008360abu);
    s3_instruction(c, 0x008360abu, 2u, 0xc73bull, 0x0ull);
    {   /* 008360ab CMP EAX,EDI */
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
    s3_instruction(c, 0x008360adu, 1u, 0x59ull, 0x0ull);
    {   /* 008360ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008360aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008360b6; }  /* 008360ae JGE 0x8360b6 */
    s3_instruction(c, 0x008360b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008360b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360b1u, 5u, 0x229d2ee8ull, 0x0ull);
    {   /* 008360b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8360b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008360b6u);
L_008360b6: ;
    s3_instruction(c, 0x008360b6u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 008360b6 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x008360bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008360bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360bdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008360bd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008360c1u, 5u, 0xffbcc857e8ull, 0x0ull);
    {   /* 008360c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8360c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008360c6u);
    s3_instruction(c, 0x008360c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008360c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008360c8u, 1u, 0x59ull, 0x0ull);
    {   /* 008360c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008360c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008360d1; }  /* 008360c9 JGE 0x8360d1 */
    s3_instruction(c, 0x008360cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008360cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360ccu, 5u, 0x229d13e8ull, 0x0ull);
    {   /* 008360cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8360d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008360d1u);
L_008360d1: ;
    s3_instruction(c, 0x008360d1u, 1u, 0x53ull, 0x0ull);
    {   /* 008360d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360d2u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 008360d2 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x008360d8u, 5u, 0xffbccea8e8ull, 0x0ull);
    {   /* 008360d8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8360ddu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008360ddu);
    s3_instruction(c, 0x008360ddu, 1u, 0x53ull, 0x0ull);
    {   /* 008360dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360deu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 008360de LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x008360e4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008360e4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008360e8u, 5u, 0xffbcce98e8ull, 0x0ull);
    {   /* 008360e8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8360edu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008360edu);
    s3_instruction(c, 0x008360edu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008360ed CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008360f0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008360f0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008360f4u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00836107; }  /* 008360f4 JNE 0x836107 */
    s3_instruction(c, 0x008360f6u, 1u, 0x56ull, 0x0ull);
    {   /* 008360f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008360f7u, 5u, 0x229ce8e8ull, 0x0ull);
    {   /* 008360f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8360fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008360fcu);
    s3_instruction(c, 0x008360fcu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008360fc CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008360ffu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00836107; }  /* 008360ff JNE 0x836107 */
    s3_instruction(c, 0x00836101u, 1u, 0x56ull, 0x0ull);
    {   /* 00836101 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836102u, 5u, 0x229cdde8ull, 0x0ull);
    {   /* 00836102 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836107u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836107u);
L_00836107: ;
    s3_instruction(c, 0x00836107u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00836107 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0083610bu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0083610b MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083610eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00836116; }  /* 0083610e JNE 0x836116 */
    s3_instruction(c, 0x00836110u, 1u, 0x56ull, 0x0ull);
    {   /* 00836110 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836111u, 5u, 0x229ccee8ull, 0x0ull);
    {   /* 00836111 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836116u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836116u);
L_00836116: ;
    s3_instruction(c, 0x00836116u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00836116 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00836119u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00836119 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083611cu, 5u, 0xffbd8fa1e8ull, 0x0ull);
    {   /* 0083611c CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x836121u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00836121u);
    s3_instruction(c, 0x00836121u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00836121 MOV ECX,EAX */
    s3_instruction(c, 0x00836123u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00836123 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00836126u, 2u, 0xc12bull, 0x0ull);
    {   /* 00836126 SUB EAX,ECX */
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
    s3_instruction(c, 0x00836128u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00836128 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0083612bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0083612b MOV ECX,EDI */
    s3_instruction(c, 0x0083612du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0083612d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00836130u, 5u, 0xffbd8f66e8ull, 0x0ull);
    {   /* 00836130 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x836135u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00836135u);
    s3_instruction(c, 0x00836135u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00836135 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00836138u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00836138 MOV EDI,ESP */
    s3_instruction(c, 0x0083613au, 6u, 0xfffffeecb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeecu);  /* 0083613a LEA ESI,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00836140u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836140 MOVSD */
    s3_instruction(c, 0x00836141u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836141 MOVSD */
    s3_instruction(c, 0x00836142u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836142 MOVSD */
    s3_instruction(c, 0x00836143u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836143 MOVSD */
    s3_instruction(c, 0x00836144u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00836144 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00836147u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00836147 MOV EDI,ESP */
    s3_instruction(c, 0x00836149u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00836149 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083614cu, 6u, 0xffffff0cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff0cu);  /* 0083614c LEA ESI,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00836152u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836152 MOVSD */
    s3_instruction(c, 0x00836153u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00836153 MOV ECX,EAX */
    s3_instruction(c, 0x00836155u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00836155 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00836158u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836158 MOVSD */
    s3_instruction(c, 0x00836159u, 2u, 0xc12bull, 0x0ull);
    {   /* 00836159 SUB EAX,ECX */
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
    s3_instruction(c, 0x0083615bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0083615b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0083615du, 3u, 0x10e883ull, 0x0ull);
    {   /* 0083615d SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00836160u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836160 MOVSD */
    s3_instruction(c, 0x00836161u, 1u, 0x50ull, 0x0ull);
    {   /* 00836161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836162u, 1u, 0x53ull, 0x0ull);
    {   /* 00836162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836163u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836163 MOVSD */
    s3_instruction(c, 0x00836164u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00836164 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x83616au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083616au);
    s3_instruction(c, 0x0083616au, 2u, 0xc085ull, 0x0ull);
    {   /* 0083616a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083616cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083617a; }  /* 0083616c JGE 0x83617a */
    s3_instruction(c, 0x0083616eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0083616e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836173u, 1u, 0x53ull, 0x0ull);
    {   /* 00836173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836174u, 1u, 0x50ull, 0x0ull);
    {   /* 00836174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836175u, 5u, 0x229c78e8ull, 0x0ull);
    {   /* 00836175 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83617au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0083617au);
L_0083617a: ;
    s3_instruction(c, 0x0083617au, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0083617a LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00836180u, 1u, 0x50ull, 0x0ull);
    {   /* 00836180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836181u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00836181 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00836185u, 5u, 0xffbcc793e8ull, 0x0ull);
    {   /* 00836185 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83618au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083618au);
    s3_instruction(c, 0x0083618au, 2u, 0xc085ull, 0x0ull);
    {   /* 0083618a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083618cu, 1u, 0x59ull, 0x0ull);
    {   /* 0083618c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083618du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836195; }  /* 0083618d JGE 0x836195 */
    s3_instruction(c, 0x0083618fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083618f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836190u, 5u, 0x229c4fe8ull, 0x0ull);
    {   /* 00836190 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836195u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836195u);
L_00836195: ;
    s3_instruction(c, 0x00836195u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00836195 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0083619bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083619b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083619cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083619c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008361a0u, 5u, 0xffbcc778e8ull, 0x0ull);
    {   /* 008361a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8361a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008361a5u);
    s3_instruction(c, 0x008361a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008361a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008361a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008361a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008361a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008361b0; }  /* 008361a8 JGE 0x8361b0 */
    s3_instruction(c, 0x008361aau, 1u, 0x50ull, 0x0ull);
    {   /* 008361aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008361abu, 5u, 0x229c34e8ull, 0x0ull);
    {   /* 008361ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8361b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008361b0u);
L_008361b0: ;
    s3_instruction(c, 0x008361b0u, 2u, 0x286aull, 0x0ull);
    {   /* 008361b0 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008361b2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008361b2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008361b7u, 5u, 0xffbccea9e8ull, 0x0ull);
    {   /* 008361b7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8361bcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008361bcu);
    TAIL_FN2(008361bc); return;
L_00836203: ;
    s3_instruction(c, 0x00836203u, 3u, 0xdd458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffddu));  /* 00836203 MOV EAX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x00836206u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00836206 CDQ */
    s3_instruction(c, 0x00836207u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00836207 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0083620cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x83620cu);  /* 0083620c IDIV ECX */
    s3_instruction(c, 0x0083620eu, 2u, 0xa6aull, 0x0ull);
    {   /* 0083620e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836210u, 1u, 0x59ull, 0x0ull);
    {   /* 00836210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836211u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00836211 CDQ */
    s3_instruction(c, 0x00836212u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x836212u);  /* 00836212 IDIV ECX */
    s3_instruction(c, 0x00836214u, 2u, 0xd73bull, 0x0ull);
    {   /* 00836214 CMP EDX,EDI */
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
    s3_instruction(c, 0x00836216u, 6u, 0x2f6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836512; }  /* 00836216 JE 0x836512 */
    s3_instruction(c, 0x0083621cu, 3u, 0x9fa83ull, 0x0ull);
    {   /* 0083621c CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083621fu, 6u, 0x2ed840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836512; }  /* 0083621f JE 0x836512 */
    s3_instruction(c, 0x00836225u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00836225 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0083622bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083622b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083622eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083622e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083622fu, 3u, 0xdd75ffull, 0x0ull);
    {   /* 0083622f PUSH dword ptr [EBP + -0x23] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffddu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836232u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00836232 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00836235u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00836235 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836238u, 5u, 0xfff2b4b9e8ull, 0x0ull);
    {   /* 00836238 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x83623du);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0083623du);
    s3_instruction(c, 0x0083623du, 2u, 0xc085ull, 0x0ull);
    {   /* 0083623d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083623fu, 6u, 0x2cd8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00836512; }  /* 0083623f JLE 0x836512 */
    s3_instruction(c, 0x00836245u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00836245 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00836248u, 6u, 0xacb0ffull, 0x0ull);
    {   /* 00836248 PUSH dword ptr [EAX + 0xac] */
        uint32_t v_ = rd32((c->r[0] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083624eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083624e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00836251u, 5u, 0xffbcef8fe8ull, 0x0ull);
    {   /* 00836251 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x836256u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00836256u);
    s3_instruction(c, 0x00836256u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00836256 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00836259u, 6u, 0x2b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00836512; }  /* 00836259 JE 0x836512 */
    s3_instruction(c, 0x0083625fu, 1u, 0x53ull, 0x0ull);
    {   /* 0083625f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836260u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00836260 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00836266u, 5u, 0xffbccd1ae8ull, 0x0ull);
    {   /* 00836266 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83626bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083626bu);
    s3_instruction(c, 0x0083626bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083626b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083626cu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 0083626c LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00836272u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00836272 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00836276u, 5u, 0xffbccd0ae8ull, 0x0ull);
    {   /* 00836276 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83627bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083627bu);
    s3_instruction(c, 0x0083627bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083627b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083627cu, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0083627c LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00836282u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00836282 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00836286u, 5u, 0xffbcccfae8ull, 0x0ull);
    {   /* 00836286 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83628bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083628bu);
    s3_instruction(c, 0x0083628bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083628b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083628cu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 0083628c LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00836292u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00836292 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00836296u, 5u, 0xffbccceae8ull, 0x0ull);
    {   /* 00836296 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83629bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083629bu);
    s3_instruction(c, 0x0083629bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083629b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083629cu, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 0083629c LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x008362a2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008362a2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008362a6u, 5u, 0xffbcccdae8ull, 0x0ull);
    {   /* 008362a6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8362abu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008362abu);
    s3_instruction(c, 0x008362abu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008362ab CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008362aeu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008362ae MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008362b2u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008362b2 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008362b7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008362bf; }  /* 008362b7 JNE 0x8362bf */
    s3_instruction(c, 0x008362b9u, 1u, 0x56ull, 0x0ull);
    {   /* 008362b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362bau, 5u, 0x229b25e8ull, 0x0ull);
    {   /* 008362ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8362bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008362bfu);
L_008362bf: ;
    s3_instruction(c, 0x008362bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008362bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008362c2u, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 008362c2 LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x008362c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008362c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362c9u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 008362c9 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x008362cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008362cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362d0u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 008362d0 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x008362d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008362d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362d7u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 008362d7 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x008362ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008362dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362deu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 008362de LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x008362e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008362e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362e5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008362e5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362e8u, 6u, 0xfffffd4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd4cu);  /* 008362e8 LEA EAX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x008362eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008362ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362efu, 5u, 0xffbf08b7e8ull, 0x0ull);
    {   /* 008362ef CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x8362f4u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x008362f4u);
    s3_instruction(c, 0x008362f4u, 6u, 0xfffffd4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd4cu);  /* 008362f4 LEA EAX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x008362fau, 1u, 0x50ull, 0x0ull);
    {   /* 008362fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008362fbu, 5u, 0xffbcc61de8ull, 0x0ull);
    {   /* 008362fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836300u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836300u);
    s3_instruction(c, 0x00836300u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836300 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836302u, 1u, 0x59ull, 0x0ull);
    {   /* 00836302 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836303u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083630b; }  /* 00836303 JGE 0x83630b */
    s3_instruction(c, 0x00836305u, 1u, 0x50ull, 0x0ull);
    {   /* 00836305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836306u, 5u, 0x229ad9e8ull, 0x0ull);
    {   /* 00836306 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83630bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083630bu);
L_0083630b: ;
    s3_instruction(c, 0x0083630bu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0083630b LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00836311u, 1u, 0x50ull, 0x0ull);
    {   /* 00836311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836312u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00836312 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00836316u, 5u, 0xffbcc602e8ull, 0x0ull);
    {   /* 00836316 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83631bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083631bu);
    s3_instruction(c, 0x0083631bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083631b CMP EAX,EDI */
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
    s3_instruction(c, 0x0083631du, 1u, 0x59ull, 0x0ull);
    {   /* 0083631d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083631eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836326; }  /* 0083631e JGE 0x836326 */
    s3_instruction(c, 0x00836320u, 1u, 0x50ull, 0x0ull);
    {   /* 00836320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836321u, 5u, 0x229abee8ull, 0x0ull);
    {   /* 00836321 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836326u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836326u);
L_00836326: ;
    s3_instruction(c, 0x00836326u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00836326 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x0083632cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083632c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083632du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0083632d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00836331u, 5u, 0xffbcc5e7e8ull, 0x0ull);
    {   /* 00836331 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836336u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836336u);
    s3_instruction(c, 0x00836336u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836336 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836338u, 1u, 0x59ull, 0x0ull);
    {   /* 00836338 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836339u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836341; }  /* 00836339 JGE 0x836341 */
    s3_instruction(c, 0x0083633bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083633b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083633cu, 5u, 0x229aa3e8ull, 0x0ull);
    {   /* 0083633c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836341u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836341u);
L_00836341: ;
    s3_instruction(c, 0x00836341u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00836341 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00836347u, 1u, 0x50ull, 0x0ull);
    {   /* 00836347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836348u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00836348 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0083634cu, 5u, 0xffbcc5cce8ull, 0x0ull);
    {   /* 0083634c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836351u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836351u);
    s3_instruction(c, 0x00836351u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836351 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836353u, 1u, 0x59ull, 0x0ull);
    {   /* 00836353 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836354u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083635c; }  /* 00836354 JGE 0x83635c */
    s3_instruction(c, 0x00836356u, 1u, 0x50ull, 0x0ull);
    {   /* 00836356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836357u, 5u, 0x229a88e8ull, 0x0ull);
    {   /* 00836357 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83635cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0083635cu);
L_0083635c: ;
    s3_instruction(c, 0x0083635cu, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 0083635c LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00836362u, 1u, 0x50ull, 0x0ull);
    {   /* 00836362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836363u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00836363 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00836367u, 5u, 0xffbcc5b1e8ull, 0x0ull);
    {   /* 00836367 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83636cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083636cu);
    s3_instruction(c, 0x0083636cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083636c CMP EAX,EDI */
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
    s3_instruction(c, 0x0083636eu, 1u, 0x59ull, 0x0ull);
    {   /* 0083636e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083636fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836377; }  /* 0083636f JGE 0x836377 */
    s3_instruction(c, 0x00836371u, 1u, 0x50ull, 0x0ull);
    {   /* 00836371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836372u, 5u, 0x229a6de8ull, 0x0ull);
    {   /* 00836372 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836377u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836377u);
L_00836377: ;
    s3_instruction(c, 0x00836377u, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 00836377 LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x0083637du, 1u, 0x50ull, 0x0ull);
    {   /* 0083637d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083637eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083637e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00836382u, 5u, 0xffbcc596e8ull, 0x0ull);
    {   /* 00836382 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836387u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836387u);
    s3_instruction(c, 0x00836387u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836387 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836389u, 1u, 0x59ull, 0x0ull);
    {   /* 00836389 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083638au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836392; }  /* 0083638a JGE 0x836392 */
    s3_instruction(c, 0x0083638cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083638c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083638du, 5u, 0x229a52e8ull, 0x0ull);
    {   /* 0083638d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836392u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836392u);
L_00836392: ;
    s3_instruction(c, 0x00836392u, 1u, 0x53ull, 0x0ull);
    {   /* 00836392 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836393u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00836393 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00836399u, 5u, 0xffbccbe7e8ull, 0x0ull);
    {   /* 00836399 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x83639eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0083639eu);
    s3_instruction(c, 0x0083639eu, 1u, 0x53ull, 0x0ull);
    {   /* 0083639e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083639fu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 0083639f LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x008363a5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008363a5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008363a9u, 5u, 0xffbccbd7e8ull, 0x0ull);
    {   /* 008363a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8363aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008363aeu);
    s3_instruction(c, 0x008363aeu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008363ae CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008363b1u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008363b1 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008363b5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008363c8; }  /* 008363b5 JNE 0x8363c8 */
    s3_instruction(c, 0x008363b7u, 1u, 0x56ull, 0x0ull);
    {   /* 008363b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008363b8u, 5u, 0x229a27e8ull, 0x0ull);
    {   /* 008363b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8363bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008363bdu);
    s3_instruction(c, 0x008363bdu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008363bd CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008363c0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008363c8; }  /* 008363c0 JNE 0x8363c8 */
    s3_instruction(c, 0x008363c2u, 1u, 0x56ull, 0x0ull);
    {   /* 008363c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008363c3u, 5u, 0x229a1ce8ull, 0x0ull);
    {   /* 008363c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8363c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008363c8u);
L_008363c8: ;
    s3_instruction(c, 0x008363c8u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008363c8 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008363cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008363cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008363ceu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008363ce MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008363d1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008363d9; }  /* 008363d1 JNE 0x8363d9 */
    s3_instruction(c, 0x008363d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008363d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008363d4u, 5u, 0x229a0be8ull, 0x0ull);
    {   /* 008363d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8363d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008363d9u);
L_008363d9: ;
    s3_instruction(c, 0x008363d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008363d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008363dcu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 008363dc MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008363dfu, 5u, 0xffbd8cdee8ull, 0x0ull);
    {   /* 008363df CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8363e4u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x008363e4u);
    s3_instruction(c, 0x008363e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008363e4 MOV ECX,EAX */
    s3_instruction(c, 0x008363e6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008363e6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008363e9u, 2u, 0xc12bull, 0x0ull);
    {   /* 008363e9 SUB EAX,ECX */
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
    s3_instruction(c, 0x008363ebu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 008363eb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008363eeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 008363ee ADD EAX,0x10 */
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
    s3_instruction(c, 0x008363f1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008363f1 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008363f4u, 5u, 0xffbd8ca2e8ull, 0x0ull);
    {   /* 008363f4 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x8363f9u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x008363f9u);
    s3_instruction(c, 0x008363f9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008363f9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008363fcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008363fc MOV EDI,ESP */
    s3_instruction(c, 0x008363feu, 6u, 0xfffffe0cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe0cu);  /* 008363fe LEA ESI,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00836404u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836404 MOVSD */
    s3_instruction(c, 0x00836405u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836405 MOVSD */
    s3_instruction(c, 0x00836406u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836406 MOVSD */
    s3_instruction(c, 0x00836407u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836407 MOVSD */
    s3_instruction(c, 0x00836408u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00836408 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0083640bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0083640b MOV EDI,ESP */
    s3_instruction(c, 0x0083640du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0083640d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836410u, 6u, 0xfffffe2cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe2cu);  /* 00836410 LEA ESI,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00836416u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836416 MOVSD */
    s3_instruction(c, 0x00836417u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00836417 MOV ECX,EAX */
    s3_instruction(c, 0x00836419u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00836419 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083641cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0083641c MOVSD */
    s3_instruction(c, 0x0083641du, 2u, 0xc12bull, 0x0ull);
    {   /* 0083641d SUB EAX,ECX */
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
    s3_instruction(c, 0x0083641fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0083641f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00836421u, 3u, 0x10e883ull, 0x0ull);
    {   /* 00836421 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00836424u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836424 MOVSD */
    s3_instruction(c, 0x00836425u, 1u, 0x50ull, 0x0ull);
    {   /* 00836425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836426u, 1u, 0x53ull, 0x0ull);
    {   /* 00836426 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836427u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00836427 MOVSD */
    s3_instruction(c, 0x00836428u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00836428 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x83642eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083642eu);
    s3_instruction(c, 0x0083642eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083642e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836430u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083643e; }  /* 00836430 JGE 0x83643e */
    s3_instruction(c, 0x00836432u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00836432 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836437u, 1u, 0x53ull, 0x0ull);
    {   /* 00836437 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836438u, 1u, 0x50ull, 0x0ull);
    {   /* 00836438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836439u, 5u, 0x2299b4e8ull, 0x0ull);
    {   /* 00836439 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x83643eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0083643eu);
L_0083643e: ;
    s3_instruction(c, 0x0083643eu, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 0083643e LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00836444u, 1u, 0x50ull, 0x0ull);
    {   /* 00836444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836445u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00836445 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00836449u, 5u, 0xffbcc4cfe8ull, 0x0ull);
    {   /* 00836449 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x83644eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0083644eu);
    s3_instruction(c, 0x0083644eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083644e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836450u, 1u, 0x59ull, 0x0ull);
    {   /* 00836450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836451u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836459; }  /* 00836451 JGE 0x836459 */
    s3_instruction(c, 0x00836453u, 1u, 0x50ull, 0x0ull);
    {   /* 00836453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836454u, 5u, 0x22998be8ull, 0x0ull);
    {   /* 00836454 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836459u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836459u);
L_00836459: ;
    s3_instruction(c, 0x00836459u, 6u, 0xfffffe0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe0cu);  /* 00836459 LEA EAX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x0083645fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083645f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836460u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00836460 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00836464u, 5u, 0xffbcc4b4e8ull, 0x0ull);
    {   /* 00836464 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x836469u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00836469u);
    s3_instruction(c, 0x00836469u, 2u, 0xc085ull, 0x0ull);
    {   /* 00836469 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083646bu, 1u, 0x59ull, 0x0ull);
    {   /* 0083646b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083646cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00836474; }  /* 0083646c JGE 0x836474 */
    s3_instruction(c, 0x0083646eu, 1u, 0x50ull, 0x0ull);
    {   /* 0083646e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083646fu, 5u, 0x229970e8ull, 0x0ull);
    {   /* 0083646f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x836474u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00836474u);
L_00836474: ;
    s3_instruction(c, 0x00836474u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00836474 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836476u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00836476 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0083647bu, 5u, 0xffbccbe5e8ull, 0x0ull);
    {   /* 0083647b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x836480u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00836480u);
    TAIL_FN2(00836480); return;
L_00836512: ;
    s3_instruction(c, 0x00836512u, 2u, 0xff33ull, 0x0ull);
    {   /* 00836512 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00836514: ;
    s3_instruction(c, 0x00836514u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00836514 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00836517u, 2u, 0xc73bull, 0x0ull);
    {   /* 00836517 CMP EAX,EDI */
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
    s3_instruction(c, 0x00836519u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00836519 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083651du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00836525; }  /* 0083651d JE 0x836525 */
    s3_instruction(c, 0x0083651fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083651f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00836521u, 1u, 0x50ull, 0x0ull);
    {   /* 00836521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836522u, 3u, 0x851ffull, 0x0ull);
    {   /* 00836522 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x836525u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00836525u);
L_00836525: ;
    s3_instruction(c, 0x00836525u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00836525 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00836528u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00836528 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083652cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0083652c CMP EAX,EDI */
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
    s3_instruction(c, 0x0083652eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00836536; }  /* 0083652e JE 0x836536 */
    s3_instruction(c, 0x00836530u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00836530 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00836532u, 1u, 0x50ull, 0x0ull);
    {   /* 00836532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836533u, 3u, 0x851ffull, 0x0ull);
    {   /* 00836533 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x836536u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00836536u);
L_00836536: ;
    s3_instruction(c, 0x00836536u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00836536 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00836539u, 6u, 0xfffffd40a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffd40u);  /* 00836539 LEA ESP,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x0083653fu, 1u, 0x5full, 0x0ull);
    {   /* 0083653f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00836540u, 1u, 0x5eull, 0x0ull);
    {   /* 00836540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00836541u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00836541 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00836548u, 1u, 0x5bull, 0x0ull);
    {   /* 00836548 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00836549u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00836549 LEAVE */
    s3_instruction(c, 0x0083654au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0083654a RET 0x8 */
}
void fn_0083550d(X86 *RECOMP_CTX c) { body_0083550d(c, 0u); }
void fn_00836512(X86 *RECOMP_CTX c) { body_0083550d(c, 0x836512u); }
void fn_00835ab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00835ab5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00835ab5 MOV ESI,EAX */
    s3_instruction(c, 0x00835ab7u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00835ab7 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00835abau, 2u, 0xf685ull, 0x0ull);
    {   /* 00835aba TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835abcu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00835abc MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00835ac0u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835afa; }  /* 00835ac0 JE 0x835afa */
    s3_instruction(c, 0x00835ac2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00835ac2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ac5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00835ac5 MOV ECX,ESI */
    s3_instruction(c, 0x00835ac7u, 5u, 0xffeca2d7e8ull, 0x0ull);
    {   /* 00835ac7 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x835accu);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x00835accu);
    s3_instruction(c, 0x00835accu, 3u, 0xdd458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffddu));  /* 00835acc MOV EAX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x00835acfu, 4u, 0xff204e83ull, 0x0ull);
    {   /* 00835acf OR dword ptr [ESI + 0x20],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835ad3u, 4u, 0xff244e83ull, 0x0ull);
    {   /* 00835ad3 OR dword ptr [ESI + 0x24],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835ad7u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00835ad7 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x00835adau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00835ada MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00835addu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835add MOV ECX,EAX */
    s3_instruction(c, 0x00835adfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00835adf NEG ECX */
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
    s3_instruction(c, 0x00835ae1u, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 00835ae1 LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00835ae4u, 2u, 0xc91bull, 0x0ull);
    {   /* 00835ae4 SBB ECX,ECX */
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
    s3_instruction(c, 0x00835ae6u, 2u, 0xca23ull, 0x0ull);
    {   /* 00835ae6 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835ae8u, 7u, 0x11c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 00835ae8 MOV dword ptr [ESI + 0x1c],0x1 */
    s3_instruction(c, 0x00835aefu, 3u, 0x284e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 00835aef MOV dword ptr [ESI + 0x28],ECX */
    s3_instruction(c, 0x00835af2u, 6u, 0xb3981006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39810u));  /* 00835af2 MOV dword ptr [ESI],0xb39810 */
    s3_instruction(c, 0x00835af8u, 2u, 0x5ebull, 0x0ull);
    goto L_00835aff;  /* 00835af8 JMP 0x835aff */
L_00835afa: ;
    s3_instruction(c, 0x00835afau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00835afa MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00835afdu, 2u, 0xf633ull, 0x0ull);
    {   /* 00835afd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00835aff: ;
    s3_instruction(c, 0x00835affu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835aff MOV ECX,EAX */
    s3_instruction(c, 0x00835b01u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00835b01 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00835b04u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00835b04 NEG ECX */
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
    s3_instruction(c, 0x00835b06u, 2u, 0xc91bull, 0x0ull);
    {   /* 00835b06 SBB ECX,ECX */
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
    s3_instruction(c, 0x00835b08u, 2u, 0xc823ull, 0x0ull);
    {   /* 00835b08 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835b0au, 1u, 0x56ull, 0x0ull);
    {   /* 00835b0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00835b0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b0cu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00835b0c MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00835b12u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00835b12 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00835b16u, 5u, 0x1ada22e8ull, 0x0ull);
    {   /* 00835b16 CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x835b1bu);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x00835b1bu);
    s3_instruction(c, 0x00835b1bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00835b1b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835b1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00835b1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835b20u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00835b20 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00835b24u, 6u, 0x9bb840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008364e5); return; }  /* 00835b24 JE 0x8364e5 */
    s3_instruction(c, 0x00835b2au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00835b2a ADD EAX,-0xc */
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
    s3_instruction(c, 0x00835b2du, 1u, 0x50ull, 0x0ull);
    {   /* 00835b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835b2eu, 5u, 0xffbf31e0e8ull, 0x0ull);
    {   /* 00835b2e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x835b33u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00835b33u);
    s3_instruction(c, 0x00835b33u, 1u, 0x59ull, 0x0ull);
    {   /* 00835b33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00835b34u, 5u, 0x9ace9ull, 0x0ull);
    TAIL_FN(008364e5); return;  /* 00835b34 JMP 0x8364e5 */
}
void fn_00835e75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00835e75u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00835e75 MOV ESI,EAX */
    s3_instruction(c, 0x00835e77u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00835e77 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00835e7au, 2u, 0xf685ull, 0x0ull);
    {   /* 00835e7a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e7cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00835e7c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00835e80u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00835ebe; }  /* 00835e80 JE 0x835ebe */
    s3_instruction(c, 0x00835e82u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00835e82 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835e85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00835e85 MOV ECX,ESI */
    s3_instruction(c, 0x00835e87u, 5u, 0xffec9f17e8ull, 0x0ull);
    {   /* 00835e87 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x835e8cu);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x00835e8cu);
    s3_instruction(c, 0x00835e8cu, 4u, 0xdc45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffdcu)));  /* 00835e8c MOVZX EAX,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x00835e90u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00835e90 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x00835e93u, 3u, 0xdd458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffddu));  /* 00835e93 MOV EAX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x00835e96u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00835e96 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00835e99u, 2u, 0xc033ull, 0x0ull);
    {   /* 00835e99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e9bu, 4u, 0x5acc7d83ull, 0x0ull);
    {   /* 00835e9b CMP dword ptr [EBP + -0x34],0x5a */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835e9fu, 6u, 0xb3980406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39804u));  /* 00835e9f MOV dword ptr [ESI],0xb39804 */
    s3_instruction(c, 0x00835ea5u, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00835ea5 SETG AL */
    s3_instruction(c, 0x00835ea8u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00835ea8 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x00835eabu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00835eab MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00835eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835eae MOV ECX,EAX */
    s3_instruction(c, 0x00835eb0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00835eb0 NEG ECX */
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
    s3_instruction(c, 0x00835eb2u, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 00835eb2 LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00835eb5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00835eb5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00835eb7u, 2u, 0xca23ull, 0x0ull);
    {   /* 00835eb7 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835eb9u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 00835eb9 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x00835ebcu, 2u, 0x5ebull, 0x0ull);
    goto L_00835ec3;  /* 00835ebc JMP 0x835ec3 */
L_00835ebe: ;
    s3_instruction(c, 0x00835ebeu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00835ebe MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00835ec1u, 2u, 0xf633ull, 0x0ull);
    {   /* 00835ec1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00835ec3: ;
    s3_instruction(c, 0x00835ec3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00835ec3 MOV ECX,EAX */
    s3_instruction(c, 0x00835ec5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00835ec5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00835ec8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00835ec8 NEG ECX */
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
    s3_instruction(c, 0x00835ecau, 2u, 0xc91bull, 0x0ull);
    {   /* 00835eca SBB ECX,ECX */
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
    s3_instruction(c, 0x00835eccu, 2u, 0xc823ull, 0x0ull);
    {   /* 00835ecc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00835eceu, 1u, 0x56ull, 0x0ull);
    {   /* 00835ece PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ecfu, 1u, 0x51ull, 0x0ull);
    {   /* 00835ecf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00835ed0u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00835ed0 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00835ed6u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00835ed6 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00835edau, 5u, 0x1ad65ee8ull, 0x0ull);
    {   /* 00835eda CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x835edfu);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x00835edfu);
    s3_instruction(c, 0x00835edfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00835edf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00835ee2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00835ee2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00835ee6u, 5u, 0xffbd03f4e8ull, 0x0ull);
    {   /* 00835ee6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x835eebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00835eebu);
    s3_instruction(c, 0x00835eebu, 5u, 0x5f5e9ull, 0x0ull);
    TAIL_FN(008364e5); return;  /* 00835eeb JMP 0x8364e5 */
}
void fn_008361bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008361bcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008361bc MOV ESI,EAX */
    s3_instruction(c, 0x008361beu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 008361be MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x008361c1u, 2u, 0xf685ull, 0x0ull);
    {   /* 008361c1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008361c3u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008361c3 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008361c7u, 6u, 0x2f7840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008364c4); return; }  /* 008361c7 JE 0x8364c4 */
    s3_instruction(c, 0x008361cdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008361cd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008361d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008361d0 MOV ECX,ESI */
    s3_instruction(c, 0x008361d2u, 5u, 0xffec9bcce8ull, 0x0ull);
    {   /* 008361d2 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8361d7u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x008361d7u);
    s3_instruction(c, 0x008361d7u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008361d7 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008361dau, 4u, 0x206683ull, 0x0ull);
    {   /* 008361da AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008361deu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 008361de MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x008361e1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008361e1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008361e4u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 008361e4 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x008361e7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008361e7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008361eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008361ea MOV ECX,EAX */
    s3_instruction(c, 0x008361ecu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008361ec NEG ECX */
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
    s3_instruction(c, 0x008361eeu, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 008361ee LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008361f1u, 2u, 0xc91bull, 0x0ull);
    {   /* 008361f1 SBB ECX,ECX */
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
    s3_instruction(c, 0x008361f3u, 2u, 0xca23ull, 0x0ull);
    {   /* 008361f3 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008361f5u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 008361f5 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x008361f8u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 008361f8 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x008361feu, 5u, 0x2c6e9ull, 0x0ull);
    TAIL_FN(008364c9); return;  /* 008361fe JMP 0x8364c9 */
}
static void body_00836480(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8364c4u: goto L_008364c4;
    case 0x8364c9u: goto L_008364c9;
    case 0x8364e5u: goto L_008364e5;
    default: break;
    }
    s3_instruction(c, 0x00836480u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00836480 MOV ESI,EAX */
    s3_instruction(c, 0x00836482u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00836482 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00836485u, 2u, 0xf685ull, 0x0ull);
    {   /* 00836485 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836487u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00836487 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0083648bu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008364c4; }  /* 0083648b JE 0x8364c4 */
    s3_instruction(c, 0x0083648du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0083648d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00836490u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00836490 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836493u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00836493 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00836495u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00836495 MOV ECX,ESI */
    s3_instruction(c, 0x00836497u, 5u, 0xffec9907e8ull, 0x0ull);
    {   /* 00836497 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x83649cu);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x0083649cu);
    s3_instruction(c, 0x0083649cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0083649c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083649fu, 4u, 0x1c6683ull, 0x0ull);
    {   /* 0083649f AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008364a3u, 4u, 0xff204e83ull, 0x0ull);
    {   /* 008364a3 OR dword ptr [ESI + 0x20],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008364a7u, 4u, 0xff244e83ull, 0x0ull);
    {   /* 008364a7 OR dword ptr [ESI + 0x24],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008364abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008364ab MOV ECX,EAX */
    s3_instruction(c, 0x008364adu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008364ad NEG ECX */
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
    s3_instruction(c, 0x008364afu, 3u, 0x4508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x4u);  /* 008364af LEA EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008364b2u, 2u, 0xc91bull, 0x0ull);
    {   /* 008364b2 SBB ECX,ECX */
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
    s3_instruction(c, 0x008364b4u, 2u, 0xca23ull, 0x0ull);
    {   /* 008364b4 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008364b6u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 008364b6 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x008364b9u, 3u, 0x284e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 008364b9 MOV dword ptr [ESI + 0x28],ECX */
    s3_instruction(c, 0x008364bcu, 6u, 0xb3981006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39810u));  /* 008364bc MOV dword ptr [ESI],0xb39810 */
    s3_instruction(c, 0x008364c2u, 2u, 0x5ebull, 0x0ull);
    goto L_008364c9;  /* 008364c2 JMP 0x8364c9 */
L_008364c4: ;
    s3_instruction(c, 0x008364c4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008364c4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008364c7u, 2u, 0xf633ull, 0x0ull);
    {   /* 008364c7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008364c9: ;
    s3_instruction(c, 0x008364c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008364c9 MOV ECX,EAX */
    s3_instruction(c, 0x008364cbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 008364cb ADD EAX,0x4 */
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
    s3_instruction(c, 0x008364ceu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008364ce NEG ECX */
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
    s3_instruction(c, 0x008364d0u, 2u, 0xc91bull, 0x0ull);
    {   /* 008364d0 SBB ECX,ECX */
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
    s3_instruction(c, 0x008364d2u, 2u, 0xc823ull, 0x0ull);
    {   /* 008364d2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008364d4u, 1u, 0x56ull, 0x0ull);
    {   /* 008364d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008364d5u, 1u, 0x51ull, 0x0ull);
    {   /* 008364d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008364d6u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008364d6 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008364dcu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008364dc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008364e0u, 5u, 0x1ad058e8ull, 0x0ull);
    {   /* 008364e0 CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x8364e5u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x008364e5u);
L_008364e5: ;
    s3_instruction(c, 0x008364e5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008364e5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008364e8u, 5u, 0x73768ull, 0x0ull);
    {   /* 008364e8 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008364edu, 1u, 0x50ull, 0x0ull);
    {   /* 008364ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008364eeu, 5u, 0xfff68312e8ull, 0x0ull);
    {   /* 008364ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8364f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008364f3u);
    s3_instruction(c, 0x008364f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008364f3 MOV ECX,EAX */
    s3_instruction(c, 0x008364f5u, 5u, 0xffbcfd7ce8ull, 0x0ull);
    {   /* 008364f5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8364fau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008364fau);
    s3_instruction(c, 0x008364fau, 2u, 0x30ffull, 0x0ull);
    {   /* 008364fa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008364fcu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008364fc MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00836500u, 5u, 0x153083e8ull, 0x0ull);
    {   /* 00836500 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x836505u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00836505u);
    s3_instruction(c, 0x00836505u, 1u, 0x59ull, 0x0ull);
    {   /* 00836505 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00836506u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00836506 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00836509u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00836509 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0083650du, 5u, 0xffbcc14ce8ull, 0x0ull);
    {   /* 0083650d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x836512u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00836512u);
    TAIL_FN2(00836512); return;
}
void fn_00836480(X86 *RECOMP_CTX c) { body_00836480(c, 0u); }
void fn_008364c4(X86 *RECOMP_CTX c) { body_00836480(c, 0x8364c4u); }
void fn_008364c9(X86 *RECOMP_CTX c) { body_00836480(c, 0x8364c9u); }
void fn_008364e5(X86 *RECOMP_CTX c) { body_00836480(c, 0x8364e5u); }
void fn_008365d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008365d8u, 5u, 0x504247c83ull, 0x0ull);
    {   /* 008365d8 CMP dword ptr [ESP + 0x4],0x5 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365ddu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 008365dd MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x008365e1u, 1u, 0x56ull, 0x0ull);
    {   /* 008365e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008365e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008365e2 MOV ESI,ECX */
    s3_instruction(c, 0x008365e4u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008365ee; }  /* 008365e4 JNE 0x8365ee */
    s3_instruction(c, 0x008365e6u, 3u, 0xea488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffeau);  /* 008365e6 LEA ECX,dword ptr [EAX + -0x16] */
    s3_instruction(c, 0x008365e9u, 3u, 0x36f983ull, 0x0ull);
    {   /* 008365e9 CMP ECX,0x36 */
        uint32_t a_ = c->r[1], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365ecu, 2u, 0x277full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00836615; }  /* 008365ec JG 0x836615 */
L_008365ee: ;
    s3_instruction(c, 0x008365eeu, 5u, 0x608247c83ull, 0x0ull);
    {   /* 008365ee CMP dword ptr [ESP + 0x8],0x6 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365f3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008365fd; }  /* 008365f3 JNE 0x8365fd */
    s3_instruction(c, 0x008365f5u, 3u, 0xbd488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffbdu);  /* 008365f5 LEA ECX,dword ptr [EAX + -0x43] */
    s3_instruction(c, 0x008365f8u, 3u, 0x36f983ull, 0x0ull);
    {   /* 008365f8 CMP ECX,0x36 */
        uint32_t a_ = c->r[1], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365fbu, 2u, 0x187full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00836615; }  /* 008365fb JG 0x836615 */
L_008365fd: ;
    s3_instruction(c, 0x008365fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008365fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008365feu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 008365fe PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836602u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00836602 MOV ECX,ESI */
    s3_instruction(c, 0x00836604u, 5u, 0x656e8ull, 0x0ull);
    {   /* 00836604 CALL 0x836c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x836609u);
        CALL_FN(00836c5f);
    }
    s3_verify_return(c, 0x00836609u);
    s3_instruction(c, 0x00836609u, 5u, 0xd305ull, 0x0ull);
    {   /* 00836609 ADD EAX,0xd3 */
        uint32_t a_ = c->r[0], b_ = 0xd3u;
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
    s3_instruction(c, 0x0083660eu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0083660e LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00836611u, 4u, 0x862483ull, 0x0ull);
    {   /* 00836611 AND dword ptr [ESI + EAX*0x4],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[0] * 4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00836615: ;
    s3_instruction(c, 0x00836615u, 1u, 0x5eull, 0x0ull);
    {   /* 00836615 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00836616u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00836616 RET 0x8 */
}
void fn_00836c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00836c5fu, 1u, 0x55ull, 0x0ull);
    {   /* 00836c5f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836c60u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00836c60 MOV EBP,ESP */
    s3_instruction(c, 0x00836c62u, 4u, 0x4087d83ull, 0x0ull);
    {   /* 00836c62 CMP dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00836c66u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00836c6d; }  /* 00836c66 JNE 0x836c6d */
    s3_instruction(c, 0x00836c68u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00836c68 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00836c6bu, 2u, 0x11ebull, 0x0ull);
    goto L_00836c7e;  /* 00836c6b JMP 0x836c7e */
L_00836c6d: ;
    s3_instruction(c, 0x00836c6du, 4u, 0x6087d83ull, 0x0ull);
    {   /* 00836c6d CMP dword ptr [EBP + 0x8],0x6 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836c71u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00836c71 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00836c74u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00836c7b; }  /* 00836c74 JNE 0x836c7b */
    s3_instruction(c, 0x00836c76u, 3u, 0xbdc083ull, 0x0ull);
    {   /* 00836c76 ADD EAX,-0x43 */
        uint32_t a_ = c->r[0], b_ = 0xffffffbdu;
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
    s3_instruction(c, 0x00836c79u, 2u, 0x3ebull, 0x0ull);
    goto L_00836c7e;  /* 00836c79 JMP 0x836c7e */
L_00836c7b: ;
    s3_instruction(c, 0x00836c7bu, 3u, 0xeac083ull, 0x0ull);
    {   /* 00836c7b ADD EAX,-0x16 */
        uint32_t a_ = c->r[0], b_ = 0xffffffeau;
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
L_00836c7e: ;
    s3_instruction(c, 0x00836c7eu, 1u, 0x5dull, 0x0ull);
    {   /* 00836c7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00836c7fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00836c7f RET 0x8 */
}
