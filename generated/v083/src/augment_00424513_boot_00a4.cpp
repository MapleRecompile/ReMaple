#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a43d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a43d52u, 5u, 0xaee55eb8ull, 0x0ull);
    c->r[0] = 0xaee55eu;  /* 00a43d52 MOV EAX,0xaee55e */
    s3_instruction(c, 0x00a43d57u, 5u, 0x1ce3ce8ull, 0x0ull);
    {   /* 00a43d57 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43d5cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a43d5cu);
    s3_instruction(c, 0x00a43d5cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a43d5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43d5du, 1u, 0x56ull, 0x0ull);
    {   /* 00a43d5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43d5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a43d5e MOV ESI,ECX */
    s3_instruction(c, 0x00a43d60u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a43d60 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a43d63u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a43d63 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a43d66u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a43d66 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a43d6du, 5u, 0xffb5499de8ull, 0x0ull);
    {   /* 00a43d6d CALL 0x59870f */
        c->r[4] -= 4; wr32(c->r[4], 0xa43d72u);
        CALL_FN(0059870f);
    }
    s3_verify_return(c, 0x00a43d72u);
    s3_instruction(c, 0x00a43d72u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00a43d72 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a43d75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a43d75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a43d79u, 5u, 0xffb54859e8ull, 0x0ull);
    {   /* 00a43d79 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43d7eu);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a43d7eu);
    s3_instruction(c, 0x00a43d7eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a43d7e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a43d82u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a43d82 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a43d85u, 5u, 0xffb5484de8ull, 0x0ull);
    {   /* 00a43d85 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43d8au);
        recomp_call(c, 0x5985d7u);
    }
    s3_verify_return(c, 0x00a43d8au);
    s3_instruction(c, 0x00a43d8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a43d8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a43d8eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a43d8e MOV ECX,ESI */
    s3_instruction(c, 0x00a43d90u, 5u, 0xffaf5698e8ull, 0x0ull);
    {   /* 00a43d90 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0xa43d95u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00a43d95u);
    s3_instruction(c, 0x00a43d95u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a43d95 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a43d98u, 1u, 0x5eull, 0x0ull);
    {   /* 00a43d98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a43d99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a43d99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a43da0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a43da0 LEAVE */
    s3_instruction(c, 0x00a43da1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a43da1 RET */
}
void fn_00a43da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a43da2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a43da2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43da3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a43da3 MOV ESI,ECX */
    s3_instruction(c, 0x00a43da5u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a43da5 CALL 0xa43dc2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43daau);
        CALL_FN(00a43dc2);
    }
    s3_verify_return(c, 0x00a43daau);
    s3_instruction(c, 0x00a43daau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a43daa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a43dafu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a43dbc; }  /* 00a43daf JE 0xa43dbc */
    s3_instruction(c, 0x00a43db1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a43db1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43db2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a43db2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a43db7u, 5u, 0xff9bf431e8ull, 0x0ull);
    {   /* 00a43db7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa43dbcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a43dbcu);
L_00a43dbc: ;
    s3_instruction(c, 0x00a43dbcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a43dbc MOV EAX,ESI */
    s3_instruction(c, 0x00a43dbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a43dbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a43dbfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a43dbf RET 0x4 */
}
void fn_00a43dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a43dc2u, 5u, 0xaee5d7b8ull, 0x0ull);
    c->r[0] = 0xaee5d7u;  /* 00a43dc2 MOV EAX,0xaee5d7 */
    s3_instruction(c, 0x00a43dc7u, 5u, 0x1cdcce8ull, 0x0ull);
    {   /* 00a43dc7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43dccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a43dccu);
    s3_instruction(c, 0x00a43dccu, 1u, 0x51ull, 0x0ull);
    {   /* 00a43dcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43dcdu, 1u, 0x53ull, 0x0ull);
    {   /* 00a43dcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43dceu, 1u, 0x56ull, 0x0ull);
    {   /* 00a43dce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43dcfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a43dcf MOV ESI,ECX */
    s3_instruction(c, 0x00a43dd1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a43dd1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a43dd4u, 6u, 0xb4036c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb4036cu));  /* 00a43dd4 MOV dword ptr [ESI],0xb4036c */
    s3_instruction(c, 0x00a43ddau, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a43dda LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a43de0u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00a43de0 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a43de7u, 5u, 0x35cee8ull, 0x0ull);
    {   /* 00a43de7 CALL 0xa473ba */
        c->r[4] -= 4; wr32(c->r[4], 0xa43decu);
        recomp_call(c, 0xa473bau);
    }
    s3_verify_return(c, 0x00a43decu);
    s3_instruction(c, 0x00a43decu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00a43dec LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00a43df2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a43df2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a43df6u, 6u, 0xb4037001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40370u));  /* 00a43df6 MOV dword ptr [ECX],0xb40370 */
    s3_instruction(c, 0x00a43dfcu, 5u, 0x3544e8ull, 0x0ull);
    {   /* 00a43dfc CALL 0xa47345 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e01u);
        CALL_FN(00a47345);
    }
    s3_verify_return(c, 0x00a43e01u);
    s3_instruction(c, 0x00a43e01u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a43e01 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a43e04u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a43e04 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a43e08u, 6u, 0xaf374801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3748u));  /* 00a43e08 MOV dword ptr [ECX],0xaf3748 */
    s3_instruction(c, 0x00a43e0eu, 5u, 0xffac52fce8ull, 0x0ull);
    {   /* 00a43e0e CALL 0x50910f */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e13u);
        recomp_call(c, 0x50910fu);
    }
    s3_verify_return(c, 0x00a43e13u);
    s3_instruction(c, 0x00a43e13u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 00a43e13 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00a43e16u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a43e16 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a43e1au, 5u, 0x1f92e8ull, 0x0ull);
    {   /* 00a43e1a CALL 0xa45db1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e1fu);
        CALL_FN(00a45db1);
    }
    s3_verify_return(c, 0x00a43e1fu);
    s3_instruction(c, 0x00a43e1fu, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00a43e1f LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00a43e22u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a43e22 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a43e26u, 5u, 0x3202e8ull, 0x0ull);
    {   /* 00a43e26 CALL 0xa4702d */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e2bu);
        CALL_FN(00a4702d);
    }
    s3_verify_return(c, 0x00a43e2bu);
    s3_instruction(c, 0x00a43e2bu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 00a43e2b LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00a43e2eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a43e2e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a43e32u, 5u, 0xffa1340ee8ull, 0x0ull);
    {   /* 00a43e32 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e37u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a43e37u);
    s3_instruction(c, 0x00a43e37u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 00a43e37 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00a43e3au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a43e3a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a43e3eu, 5u, 0x3116e8ull, 0x0ull);
    {   /* 00a43e3e CALL 0xa46f59 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e43u);
        CALL_FN(00a46f59);
    }
    s3_verify_return(c, 0x00a43e43u);
    s3_instruction(c, 0x00a43e43u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a43e43 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a43e46u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a43e46 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a43e4au, 5u, 0xffffff03e8ull, 0x0ull);
    {   /* 00a43e4a CALL 0xa43d52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e4fu);
        CALL_FN(00a43d52);
    }
    s3_verify_return(c, 0x00a43e4fu);
    s3_instruction(c, 0x00a43e4fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a43e4f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a43e51u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a43e51 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a43e54u, 3u, 0x45e39ull, 0x0ull);
    {   /* 00a43e54 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a43e57u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a43e57 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a43e5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a43e67; }  /* 00a43e5a JE 0xa43e67 */
    s3_instruction(c, 0x00a43e5cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a43e5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a43e5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a43e5d MOV ECX,ESI */
    s3_instruction(c, 0x00a43e5fu, 5u, 0x24b5e8ull, 0x0ull);
    {   /* 00a43e5f CALL 0xa46319 */
        c->r[4] -= 4; wr32(c->r[4], 0xa43e64u);
        recomp_call(c, 0xa46319u);
    }
    s3_verify_return(c, 0x00a43e64u);
    s3_instruction(c, 0x00a43e64u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00a43e64 MOV dword ptr [ESI + 0x4],EBX */
L_00a43e67: ;
    s3_instruction(c, 0x00a43e67u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a43e67 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a43e6au, 1u, 0x5eull, 0x0ull);
    {   /* 00a43e6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a43e6bu, 6u, 0xbebfa01d89ull, 0x0ull);
    wr32(0xbebfa0u, (uint32_t)(c->r[3]));  /* 00a43e6b MOV dword ptr [0xbebfa0],EBX */
    s3_instruction(c, 0x00a43e71u, 1u, 0x5bull, 0x0ull);
    {   /* 00a43e71 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a43e72u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a43e72 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a43e79u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a43e79 LEAVE */
    s3_instruction(c, 0x00a43e7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a43e7a RET */
}
void fn_00a452aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a452aau, 1u, 0x56ull, 0x0ull);
    {   /* 00a452aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a452ab MOV ESI,ECX */
    s3_instruction(c, 0x00a452adu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a452ad CALL 0xa452ca */
        c->r[4] -= 4; wr32(c->r[4], 0xa452b2u);
        CALL_FN(00a452ca);
    }
    s3_verify_return(c, 0x00a452b2u);
    s3_instruction(c, 0x00a452b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a452b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a452b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a452c4; }  /* 00a452b7 JE 0xa452c4 */
    s3_instruction(c, 0x00a452b9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a452b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a452ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a452bfu, 5u, 0xff9bdf29e8ull, 0x0ull);
    {   /* 00a452bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa452c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a452c4u);
L_00a452c4: ;
    s3_instruction(c, 0x00a452c4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a452c4 MOV EAX,ESI */
    s3_instruction(c, 0x00a452c6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a452c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a452c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a452c7 RET 0x4 */
}
void fn_00a452ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a452cau, 5u, 0xaee905b8ull, 0x0ull);
    c->r[0] = 0xaee905u;  /* 00a452ca MOV EAX,0xaee905 */
    s3_instruction(c, 0x00a452cfu, 5u, 0x1b8c4e8ull, 0x0ull);
    {   /* 00a452cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa452d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a452d4u);
    s3_instruction(c, 0x00a452d4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a452d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a452d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a452d6 MOV ESI,ECX */
    s3_instruction(c, 0x00a452d8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a452d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452d9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a452d9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a452dcu, 6u, 0xb4037406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40374u));  /* 00a452dc MOV dword ptr [ESI],0xb40374 */
    s3_instruction(c, 0x00a452e2u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00a452e2 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00a452e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a452e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a452e7u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a452e7 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a452eeu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a452ee MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a452f3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a452fd; }  /* 00a452f3 JE 0xa452fd */
    s3_instruction(c, 0x00a452f5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a452f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a452f6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a452f6 MOV ECX,EDI */
    s3_instruction(c, 0x00a452f8u, 5u, 0xff9bdef0e8ull, 0x0ull);
    {   /* 00a452f8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa452fdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a452fdu);
L_00a452fd: ;
    s3_instruction(c, 0x00a452fdu, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00a452fd MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00a45300u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a45300 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45302u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a45302 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a45306u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45310; }  /* 00a45306 JE 0xa45310 */
    s3_instruction(c, 0x00a45308u, 1u, 0x50ull, 0x0ull);
    {   /* 00a45308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45309u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a45309 MOV ECX,EDI */
    s3_instruction(c, 0x00a4530bu, 5u, 0xff9bdedde8ull, 0x0ull);
    {   /* 00a4530b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45310u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45310u);
L_00a45310: ;
    s3_instruction(c, 0x00a45310u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00a45310 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00a45313u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a45313 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45315u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a45315 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a45319u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45323; }  /* 00a45319 JE 0xa45323 */
    s3_instruction(c, 0x00a4531bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4531b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4531cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4531c MOV ECX,EDI */
    s3_instruction(c, 0x00a4531eu, 5u, 0xff9bdecae8ull, 0x0ull);
    {   /* 00a4531e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45323u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45323u);
L_00a45323: ;
    s3_instruction(c, 0x00a45323u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00a45323 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00a45326u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a45326 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4532au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4532a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4532cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45336; }  /* 00a4532c JE 0xa45336 */
    s3_instruction(c, 0x00a4532eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4532e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4532fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4532f MOV ECX,EDI */
    s3_instruction(c, 0x00a45331u, 5u, 0xff9bdeb7e8ull, 0x0ull);
    {   /* 00a45331 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45336u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45336u);
L_00a45336: ;
    s3_instruction(c, 0x00a45336u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a45336 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a45339u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a45339 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a4533fu, 1u, 0x5full, 0x0ull);
    {   /* 00a4533f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a45340u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45340 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45341u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a45341 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a45348u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a45348 LEAVE */
    s3_instruction(c, 0x00a45349u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a45349 RET */
}
void fn_00a45437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45437u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45438u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45438 MOV ESI,ECX */
    s3_instruction(c, 0x00a4543au, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a4543a CALL 0xa45457 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4543fu);
        CALL_FN(00a45457);
    }
    s3_verify_return(c, 0x00a4543fu);
    s3_instruction(c, 0x00a4543fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4543f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45444u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45451; }  /* 00a45444 JE 0xa45451 */
    s3_instruction(c, 0x00a45446u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45446 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45447u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a45447 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4544cu, 5u, 0xff9bdd9ce8ull, 0x0ull);
    {   /* 00a4544c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45451u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45451u);
L_00a45451: ;
    s3_instruction(c, 0x00a45451u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45451 MOV EAX,ESI */
    s3_instruction(c, 0x00a45453u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45454u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a45454 RET 0x4 */
}
void fn_00a45457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45457u, 5u, 0xaee938b8ull, 0x0ull);
    c->r[0] = 0xaee938u;  /* 00a45457 MOV EAX,0xaee938 */
    s3_instruction(c, 0x00a4545cu, 5u, 0x1b737e8ull, 0x0ull);
    {   /* 00a4545c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45461u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a45461u);
    s3_instruction(c, 0x00a45461u, 1u, 0x51ull, 0x0ull);
    {   /* 00a45461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45462u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45463u, 1u, 0x57ull, 0x0ull);
    {   /* 00a45463 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45464u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a45464 MOV EDI,ECX */
    s3_instruction(c, 0x00a45466u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a45466 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a45469u, 6u, 0xb4037807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb40378u));  /* 00a45469 MOV dword ptr [EDI],0xb40378 */
    s3_instruction(c, 0x00a4546fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a4546f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45473u, 4u, 0x287f83ull, 0x0ull);
    {   /* 00a45473 CMP dword ptr [EDI + 0x28],0x0 */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    s3_instruction(c, 0x00a45477u, 3u, 0x24778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x24u);  /* 00a45477 LEA ESI,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00a4547au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45489; }  /* 00a4547a JE 0xa45489 */
    s3_instruction(c, 0x00a4547cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a4547c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4547eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4547e MOV ECX,ESI */
    s3_instruction(c, 0x00a45480u, 5u, 0xe66e8ull, 0x0ull);
    {   /* 00a45480 CALL 0xa462eb */
        c->r[4] -= 4; wr32(c->r[4], 0xa45485u);
        recomp_call(c, 0xa462ebu);
    }
    s3_verify_return(c, 0x00a45485u);
    s3_instruction(c, 0x00a45485u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a45485 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a45489: ;
    s3_instruction(c, 0x00a45489u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a45489 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4548cu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00a4548c MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00a45492u, 1u, 0x5full, 0x0ull);
    {   /* 00a45492 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a45493u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45493 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45494u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a45494 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4549bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4549b LEAVE */
    s3_instruction(c, 0x00a4549cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4549c RET */
}
void fn_00a45db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45db1u, 5u, 0xaeea07b8ull, 0x0ull);
    c->r[0] = 0xaeea07u;  /* 00a45db1 MOV EAX,0xaeea07 */
    s3_instruction(c, 0x00a45db6u, 5u, 0x1addde8ull, 0x0ull);
    {   /* 00a45db6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45dbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a45dbbu);
    s3_instruction(c, 0x00a45dbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a45dbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45dbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45dbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45dbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45dbd MOV ESI,ECX */
    s3_instruction(c, 0x00a45dbfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a45dbf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a45dc2u, 6u, 0xb4037c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb4037cu));  /* 00a45dc2 MOV dword ptr [ESI],0xb4037c */
    s3_instruction(c, 0x00a45dc8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a45dc8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45dccu, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00a45dcc LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00a45dcfu, 6u, 0xb4038001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40380u));  /* 00a45dcf MOV dword ptr [ECX],0xb40380 */
    s3_instruction(c, 0x00a45dd5u, 5u, 0x1447e8ull, 0x0ull);
    {   /* 00a45dd5 CALL 0xa47221 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45ddau);
        CALL_FN(00a47221);
    }
    s3_verify_return(c, 0x00a45ddau);
    s3_instruction(c, 0x00a45ddau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a45dda OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45ddeu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00a45dde LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a45de1u, 6u, 0xb4038401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40384u));  /* 00a45de1 MOV dword ptr [ECX],0xb40384 */
    s3_instruction(c, 0x00a45de7u, 5u, 0x13bde8ull, 0x0ull);
    {   /* 00a45de7 CALL 0xa471a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45decu);
        recomp_call(c, 0xa471a9u);
    }
    s3_verify_return(c, 0x00a45decu);
    s3_instruction(c, 0x00a45decu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a45dec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a45defu, 1u, 0x5eull, 0x0ull);
    {   /* 00a45def POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45df0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a45df0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a45df7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a45df7 LEAVE */
    s3_instruction(c, 0x00a45df8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a45df8 RET */
}
void fn_00a45f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45f5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45f5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45f5du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45f5d MOV ESI,ECX */
    s3_instruction(c, 0x00a45f5fu, 5u, 0xfffffe4de8ull, 0x0ull);
    {   /* 00a45f5f CALL 0xa45db1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45f64u);
        CALL_FN(00a45db1);
    }
    s3_verify_return(c, 0x00a45f64u);
    s3_instruction(c, 0x00a45f64u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a45f64 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45f69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45f76; }  /* 00a45f69 JE 0xa45f76 */
    s3_instruction(c, 0x00a45f6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45f6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45f6cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a45f6c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a45f71u, 5u, 0xff9bd277e8ull, 0x0ull);
    {   /* 00a45f71 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45f76u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45f76u);
L_00a45f76: ;
    s3_instruction(c, 0x00a45f76u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45f76 MOV EAX,ESI */
    s3_instruction(c, 0x00a45f78u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45f78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45f79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a45f79 RET 0x4 */
}
void fn_00a45fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45fa2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45fa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45fa3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45fa3 MOV ESI,ECX */
    s3_instruction(c, 0x00a45fa5u, 6u, 0xb4038006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40380u));  /* 00a45fa5 MOV dword ptr [ESI],0xb40380 */
    s3_instruction(c, 0x00a45fabu, 5u, 0x1271e8ull, 0x0ull);
    {   /* 00a45fab CALL 0xa47221 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45fb0u);
        CALL_FN(00a47221);
    }
    s3_verify_return(c, 0x00a45fb0u);
    s3_instruction(c, 0x00a45fb0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a45fb0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45fb5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45fc2; }  /* 00a45fb5 JE 0xa45fc2 */
    s3_instruction(c, 0x00a45fb7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45fb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45fb8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a45fb8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a45fbdu, 5u, 0xff9bd22be8ull, 0x0ull);
    {   /* 00a45fbd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45fc2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45fc2u);
L_00a45fc2: ;
    s3_instruction(c, 0x00a45fc2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45fc2 MOV EAX,ESI */
    s3_instruction(c, 0x00a45fc4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45fc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45fc5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a45fc5 RET 0x4 */
}
void fn_00a45fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45fc8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45fc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45fc9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45fc9 MOV ESI,ECX */
    s3_instruction(c, 0x00a45fcbu, 6u, 0xb4037006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40370u));  /* 00a45fcb MOV dword ptr [ESI],0xb40370 */
    s3_instruction(c, 0x00a45fd1u, 5u, 0x136fe8ull, 0x0ull);
    {   /* 00a45fd1 CALL 0xa47345 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45fd6u);
        CALL_FN(00a47345);
    }
    s3_verify_return(c, 0x00a45fd6u);
    s3_instruction(c, 0x00a45fd6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a45fd6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45fdbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45fe8; }  /* 00a45fdb JE 0xa45fe8 */
    s3_instruction(c, 0x00a45fddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45fdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45fdeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a45fde MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a45fe3u, 5u, 0xff9bd205e8ull, 0x0ull);
    {   /* 00a45fe3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45fe8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45fe8u);
L_00a45fe8: ;
    s3_instruction(c, 0x00a45fe8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45fe8 MOV EAX,ESI */
    s3_instruction(c, 0x00a45feau, 1u, 0x5eull, 0x0ull);
    {   /* 00a45fea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45febu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a45feb RET 0x4 */
}
void fn_00a46f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a46f59u, 1u, 0x51ull, 0x0ull);
    {   /* 00a46f59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f5au, 1u, 0x56ull, 0x0ull);
    {   /* 00a46f5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a46f5b MOV ESI,ECX */
    s3_instruction(c, 0x00a46f5du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a46f5d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a46f5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a46f5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a46f61u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a46f78; }  /* 00a46f61 JE 0xa46f78 */
    s3_instruction(c, 0x00a46f63u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00a46f63 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00a46f67u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00a46f67 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00a46f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00a46f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f6bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a46f6b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a46f70u, 5u, 0xff9bc278e8ull, 0x0ull);
    {   /* 00a46f70 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa46f75u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a46f75u);
    s3_instruction(c, 0x00a46f75u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a46f75 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a46f78: ;
    s3_instruction(c, 0x00a46f78u, 1u, 0x5eull, 0x0ull);
    {   /* 00a46f78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a46f79u, 1u, 0x59ull, 0x0ull);
    {   /* 00a46f79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a46f7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a46f7a RET */
}
void fn_00a4702d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4702du, 1u, 0x56ull, 0x0ull);
    {   /* 00a4702d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4702eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4702e MOV ESI,ECX */
    s3_instruction(c, 0x00a47030u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a47030 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a47032u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a47032 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47034u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a47065; }  /* 00a47034 JE 0xa47065 */
    s3_instruction(c, 0x00a47036u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a47036 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a47039u, 1u, 0x53ull, 0x0ull);
    {   /* 00a47039 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4703au, 1u, 0x57ull, 0x0ull);
    {   /* 00a4703a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4703bu, 3u, 0x881c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u);  /* 00a4703b LEA EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00a4703eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a4703e MOV EDI,EAX */
L_00a47040: ;
    s3_instruction(c, 0x00a47040u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a47040 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a47042u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a47050; }  /* 00a47042 JAE 0xa47050 */
    s3_instruction(c, 0x00a47044u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a47044 MOV ECX,EDI */
    s3_instruction(c, 0x00a47046u, 5u, 0xffa58717e8ull, 0x0ull);
    {   /* 00a47046 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4704bu);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a4704bu);
    s3_instruction(c, 0x00a4704bu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00a4704b ADD EDI,0x4 */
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
    s3_instruction(c, 0x00a4704eu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a47040;  /* 00a4704e JMP 0xa47040 */
L_00a47050: ;
    s3_instruction(c, 0x00a47050u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a47050 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a47052u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a47052 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00a47055u, 1u, 0x50ull, 0x0ull);
    {   /* 00a47055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47056u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a47056 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4705bu, 5u, 0xff9bc18de8ull, 0x0ull);
    {   /* 00a4705b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa47060u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a47060u);
    s3_instruction(c, 0x00a47060u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a47060 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47063u, 1u, 0x5full, 0x0ull);
    {   /* 00a47063 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a47064u, 1u, 0x5bull, 0x0ull);
    {   /* 00a47064 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a47065: ;
    s3_instruction(c, 0x00a47065u, 1u, 0x5eull, 0x0ull);
    {   /* 00a47065 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a47066u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a47066 RET */
}
void fn_00a47221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a47221u, 1u, 0x56ull, 0x0ull);
    {   /* 00a47221 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47222u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a47222 MOV ESI,ECX */
    s3_instruction(c, 0x00a47224u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a47224 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a47227u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a47227 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47229u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4724d; }  /* 00a47229 JE 0xa4724d */
    s3_instruction(c, 0x00a4722bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a4722b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a4722c: ;
    s3_instruction(c, 0x00a4722cu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00a4722c LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a4722fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a4722f NEG EAX */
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
    s3_instruction(c, 0x00a47231u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a47231 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a47233u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a47233 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47235u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a47235 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a47238u, 1u, 0x50ull, 0x0ull);
    {   /* 00a47238 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47239u, 5u, 0xff9bbaf0e8ull, 0x0ull);
    {   /* 00a47239 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4723eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a4723eu);
    s3_instruction(c, 0x00a4723eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a4723e MOV EAX,EDI */
    s3_instruction(c, 0x00a47240u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00a47240 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00a47243u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a47243 NEG EAX */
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
    s3_instruction(c, 0x00a47245u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a47245 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a47247u, 2u, 0xc723ull, 0x0ull);
    {   /* 00a47247 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47249u, 1u, 0x59ull, 0x0ull);
    {   /* 00a47249 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4724au, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a4722c; }  /* 00a4724a JNE 0xa4722c */
    s3_instruction(c, 0x00a4724cu, 1u, 0x5full, 0x0ull);
    {   /* 00a4724c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a4724d: ;
    s3_instruction(c, 0x00a4724du, 4u, 0x106683ull, 0x0ull);
    {   /* 00a4724d AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47251u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a47251 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47255u, 4u, 0x86683ull, 0x0ull);
    {   /* 00a47255 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47259u, 1u, 0x5eull, 0x0ull);
    {   /* 00a47259 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4725au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4725a RET */
}
void fn_00a47345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a47345u, 1u, 0x56ull, 0x0ull);
    {   /* 00a47345 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47346u, 1u, 0x57ull, 0x0ull);
    {   /* 00a47346 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47347u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a47347 MOV EDI,ECX */
    s3_instruction(c, 0x00a47349u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00a47349 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a4734cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a4734c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4734eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a47393; }  /* 00a4734e JE 0xa47393 */
    s3_instruction(c, 0x00a47350u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00a47350 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a47353u, 1u, 0x55ull, 0x0ull);
    {   /* 00a47353 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47354u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00a47354 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00a47357u, 2u, 0xf53bull, 0x0ull);
    {   /* 00a47357 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47359u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a4737d; }  /* 00a47359 JAE 0xa4737d */
    s3_instruction(c, 0x00a4735bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a4735b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a4735c: ;
    s3_instruction(c, 0x00a4735cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a4735c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a4735eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a4735e ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a47361u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a47361 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47363u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a47378; }  /* 00a47363 JE 0xa47378 */
L_00a47365: ;
    s3_instruction(c, 0x00a47365u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a47365 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47367u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00a47367 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a4736au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a47372; }  /* 00a4736a JE 0xa47372 */
    s3_instruction(c, 0x00a4736cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a4736c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a4736eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a4736e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47370u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a47370 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa47372u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a47372u);
L_00a47372: ;
    s3_instruction(c, 0x00a47372u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a47372 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47374u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a47374 MOV ECX,EBX */
    s3_instruction(c, 0x00a47376u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a47365; }  /* 00a47376 JNE 0xa47365 */
L_00a47378: ;
    s3_instruction(c, 0x00a47378u, 2u, 0xf53bull, 0x0ull);
    {   /* 00a47378 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4737au, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a4735c; }  /* 00a4737a JB 0xa4735c */
    s3_instruction(c, 0x00a4737cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a4737c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a4737d: ;
    s3_instruction(c, 0x00a4737du, 3u, 0x477ffull, 0x0ull);
    {   /* 00a4737d PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47380u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a47380 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a47385u, 5u, 0xff9bbe63e8ull, 0x0ull);
    {   /* 00a47385 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4738au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4738au);
    s3_instruction(c, 0x00a4738au, 4u, 0x46783ull, 0x0ull);
    {   /* 00a4738a AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4738eu, 4u, 0xc6783ull, 0x0ull);
    {   /* 00a4738e AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47392u, 1u, 0x5dull, 0x0ull);
    {   /* 00a47392 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00a47393: ;
    s3_instruction(c, 0x00a47393u, 1u, 0x5full, 0x0ull);
    {   /* 00a47393 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a47394u, 1u, 0x5eull, 0x0ull);
    {   /* 00a47394 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a47395u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a47395 RET */
}
void fn_00a4d6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4d6fcu, 5u, 0xaeee6fb8ull, 0x0ull);
    c->r[0] = 0xaeee6fu;  /* 00a4d6fc MOV EAX,0xaeee6f */
    s3_instruction(c, 0x00a4d701u, 5u, 0x13492e8ull, 0x0ull);
    {   /* 00a4d701 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d706u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4d706u);
    s3_instruction(c, 0x00a4d706u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d707u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d708u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00a4d708 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d70cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00a4d70c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d710u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4d710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d711u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4d711 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d712u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d712 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d715u, 3u, 0x2783ull, 0x0ull);
    {   /* 00a4d715 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d718u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4d718 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d71au, 1u, 0x5eull, 0x0ull);
    {   /* 00a4d71a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4d71bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a4d71b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d71eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d71e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d71fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d71f MOV ECX,EDI */
    s3_instruction(c, 0x00a4d721u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a4d721 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a4d724u, 5u, 0xff9caaa0e8ull, 0x0ull);
    {   /* 00a4d724 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d729u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d729u);
    s3_instruction(c, 0x00a4d729u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a4d729 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a4d72cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d72c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d730u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d730 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d733u, 5u, 0xff9b8ba7e8ull, 0x0ull);
    {   /* 00a4d733 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d738u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4d738u);
    s3_instruction(c, 0x00a4d738u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4d738 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4d73bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a4d73b MOV EAX,EDI */
    s3_instruction(c, 0x00a4d73du, 1u, 0x5full, 0x0ull);
    {   /* 00a4d73d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4d73eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4d73e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4d73fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4d73f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4d746u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4d746 LEAVE */
    s3_instruction(c, 0x00a4d747u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4d747 RET 0x4 */
}
void fn_00a4d74a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4d74au, 5u, 0xaeef53b8ull, 0x0ull);
    c->r[0] = 0xaeef53u;  /* 00a4d74a MOV EAX,0xaeef53 */
    s3_instruction(c, 0x00a4d74fu, 5u, 0x13444e8ull, 0x0ull);
    {   /* 00a4d74f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d754u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4d754u);
    s3_instruction(c, 0x00a4d754u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 00a4d754 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x00a4d757u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4d757 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d758u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4d758 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d759u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a4d759 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d75bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a4d75b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d75cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4d75c MOV EDI,ECX */
    s3_instruction(c, 0x00a4d75eu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a4d75e MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a4d761u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4d761 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4d764u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4d764 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d766u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4d766 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4d767u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4d767 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d76au, 5u, 0x131f68ull, 0x0ull);
    {   /* 00a4d76a PUSH 0x131f */
        uint32_t v_ = 0x131fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d76fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d76f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d770u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a4d770 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a4d773u, 5u, 0xffd5108de8ull, 0x0ull);
    {   /* 00a4d773 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d778u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d778u);
    s3_instruction(c, 0x00a4d778u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d778 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d77au, 5u, 0xff9b8cd6e8ull, 0x0ull);
    {   /* 00a4d77a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d77fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d77fu);
    s3_instruction(c, 0x00a4d77fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4d77f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d781u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a4d781 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a4d784u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d785u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d786u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d786 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d787u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a4d787 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d78au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d78a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d78bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4d78b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4d78fu, 5u, 0xff9f83b7e8ull, 0x0ull);
    {   /* 00a4d78f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d794u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a4d794u);
    s3_instruction(c, 0x00a4d794u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4d794 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d797u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a4d797 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a4d79au, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d79a CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d79cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d79c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d79fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d7ab; }  /* 00a4d79f JE 0xa4d7ab */
    s3_instruction(c, 0x00a4d7a1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d7a1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a4d7a4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d7a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d7a5u, 5u, 0xff9db569e8ull, 0x0ull);
    {   /* 00a4d7a5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d7aau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d7aau);
    s3_instruction(c, 0x00a4d7aau, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d7aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d7ab: ;
    s3_instruction(c, 0x00a4d7abu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00a4d7ab MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a4d7aeu, 5u, 0x10501b8ull, 0x0ull);
    c->r[0] = 0x10501u;  /* 00a4d7ae MOV EAX,0x10501 */
    s3_instruction(c, 0x00a4d7b3u, 2u, 0xf83bull, 0x0ull);
    {   /* 00a4d7b3 CMP EDI,EAX */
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
    s3_instruction(c, 0x00a4d7b5u, 6u, 0x3bf870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a4db7a; }  /* 00a4d7b5 JA 0xa4db7a */
    s3_instruction(c, 0x00a4d7bbu, 6u, 0x36e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4db2f; }  /* 00a4d7bb JE 0xa4db2f */
    s3_instruction(c, 0x00a4d7c1u, 5u, 0x10303b8ull, 0x0ull);
    c->r[0] = 0x10303u;  /* 00a4d7c1 MOV EAX,0x10303 */
    s3_instruction(c, 0x00a4d7c6u, 2u, 0xf83bull, 0x0ull);
    {   /* 00a4d7c6 CMP EDI,EAX */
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
    s3_instruction(c, 0x00a4d7c8u, 6u, 0x216870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a4d9e4; }  /* 00a4d7c8 JA 0xa4d9e4 */
    s3_instruction(c, 0x00a4d7ceu, 6u, 0x1c5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d999; }  /* 00a4d7ce JE 0xa4d999 */
    s3_instruction(c, 0x00a4d7d4u, 6u, 0x10101ef81ull, 0x0ull);
    {   /* 00a4d7d4 SUB EDI,0x10101 */
        uint32_t a_ = c->r[7], b_ = 0x10101u;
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
    s3_instruction(c, 0x00a4d7dau, 6u, 0x16e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d94e; }  /* 00a4d7da JE 0xa4d94e */
    s3_instruction(c, 0x00a4d7e0u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d7e0 DEC EDI */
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
    s3_instruction(c, 0x00a4d7e1u, 6u, 0x11c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d903; }  /* 00a4d7e1 JE 0xa4d903 */
    s3_instruction(c, 0x00a4d7e7u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d7e7 DEC EDI */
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
    s3_instruction(c, 0x00a4d7e8u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d7e8 DEC EDI */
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
    s3_instruction(c, 0x00a4d7e9u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d8b8; }  /* 00a4d7e9 JE 0xa4d8b8 */
    s3_instruction(c, 0x00a4d7efu, 6u, 0x1fdef81ull, 0x0ull);
    {   /* 00a4d7ef SUB EDI,0x1fd */
        uint32_t a_ = c->r[7], b_ = 0x1fdu;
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
    s3_instruction(c, 0x00a4d7f5u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d870; }  /* 00a4d7f5 JE 0xa4d870 */
    s3_instruction(c, 0x00a4d7f7u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d7f7 DEC EDI */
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
    s3_instruction(c, 0x00a4d7f8u, 6u, 0x5ab850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4dda9; }  /* 00a4d7f8 JNE 0xa4dda9 */
    s3_instruction(c, 0x00a4d7feu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4d7fe LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d801u, 5u, 0x136b68ull, 0x0ull);
    {   /* 00a4d801 PUSH 0x136b */
        uint32_t v_ = 0x136bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d806u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d807u, 5u, 0xffd50ff9e8ull, 0x0ull);
    {   /* 00a4d807 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d80cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d80cu);
    s3_instruction(c, 0x00a4d80cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d80c MOV ECX,EAX */
    s3_instruction(c, 0x00a4d80eu, 5u, 0xff9b8c42e8ull, 0x0ull);
    {   /* 00a4d80e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d813u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d813u);
    s3_instruction(c, 0x00a4d813u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d813 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d815u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d815 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d817u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a4d817 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a4d81bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d822; }  /* 00a4d81b JE 0xa4d822 */
    s3_instruction(c, 0x00a4d81du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d81d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d820u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d824;  /* 00a4d820 JMP 0xa4d824 */
L_00a4d822: ;
    s3_instruction(c, 0x00a4d822u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d822 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d824: ;
    s3_instruction(c, 0x00a4d824u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d824 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d825u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d826u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d826 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d829u, 5u, 0xff9db502e8ull, 0x0ull);
    {   /* 00a4d829 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d82eu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d82eu);
    s3_instruction(c, 0x00a4d82eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d82e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d831u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d832u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d832 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d834u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d834 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d836u, 5u, 0xff9ca98ee8ull, 0x0ull);
    {   /* 00a4d836 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d83bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d83bu);
    s3_instruction(c, 0x00a4d83bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4d83b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d83eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d83e MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d841u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d841 MOV byte ptr [EBP + -0x4],BL */
L_00a4d844: ;
    s3_instruction(c, 0x00a4d844u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d844 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d846u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d852; }  /* 00a4d846 JE 0xa4d852 */
    s3_instruction(c, 0x00a4d848u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d848 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a4d84bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d84b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d84cu, 5u, 0xff9db4c2e8ull, 0x0ull);
    {   /* 00a4d84c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d851u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d851u);
    s3_instruction(c, 0x00a4d851u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d851 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d852: ;
    s3_instruction(c, 0x00a4d852u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a4d852 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d855u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d855 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d859u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d859 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d85bu, 6u, 0x67f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dee0; }  /* 00a4d85b JE 0xa4dee0 */
    s3_instruction(c, 0x00a4d861u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d861 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a4d864u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d865u, 5u, 0xff9db4a9e8ull, 0x0ull);
    {   /* 00a4d865 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d86au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d86au);
    s3_instruction(c, 0x00a4d86au, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d86a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4d86bu, 5u, 0x670e9ull, 0x0ull);
    goto L_00a4dee0;  /* 00a4d86b JMP 0xa4dee0 */
L_00a4d870: ;
    s3_instruction(c, 0x00a4d870u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a4d870 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d873u, 5u, 0x136a68ull, 0x0ull);
    {   /* 00a4d873 PUSH 0x136a */
        uint32_t v_ = 0x136au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d878u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d879u, 5u, 0xffd50f87e8ull, 0x0ull);
    {   /* 00a4d879 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d87eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d87eu);
    s3_instruction(c, 0x00a4d87eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d87e MOV ECX,EAX */
    s3_instruction(c, 0x00a4d880u, 5u, 0xff9b8bd0e8ull, 0x0ull);
    {   /* 00a4d880 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d885u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d885u);
    s3_instruction(c, 0x00a4d885u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d885 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d887u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d887 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d889u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a4d889 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a4d88du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d894; }  /* 00a4d88d JE 0xa4d894 */
    s3_instruction(c, 0x00a4d88fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d88f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d892u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d896;  /* 00a4d892 JMP 0xa4d896 */
L_00a4d894: ;
    s3_instruction(c, 0x00a4d894u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d894 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d896: ;
    s3_instruction(c, 0x00a4d896u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d896 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d897u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d898u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d898 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d89bu, 5u, 0xff9db490e8ull, 0x0ull);
    {   /* 00a4d89b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8a0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d8a0u);
    s3_instruction(c, 0x00a4d8a0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d8a0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8a4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d8a4 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d8a6u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d8a6 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d8a8u, 5u, 0xff9ca91ce8ull, 0x0ull);
    {   /* 00a4d8a8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8adu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d8adu);
    s3_instruction(c, 0x00a4d8adu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a4d8ad MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d8b0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d8b0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d8b3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d8b3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d8b6u, 2u, 0x8cebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4d8b6 JMP 0xa4d844 */
L_00a4d8b8: ;
    s3_instruction(c, 0x00a4d8b8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a4d8b8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d8bbu, 5u, 0x136968ull, 0x0ull);
    {   /* 00a4d8bb PUSH 0x1369 */
        uint32_t v_ = 0x1369u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d8c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8c1u, 5u, 0xffd50f3fe8ull, 0x0ull);
    {   /* 00a4d8c1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8c6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d8c6u);
    s3_instruction(c, 0x00a4d8c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d8c6 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d8c8u, 5u, 0xff9b8b88e8ull, 0x0ull);
    {   /* 00a4d8c8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8cdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d8cdu);
    s3_instruction(c, 0x00a4d8cdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d8cd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d8cfu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d8cf CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d8d1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4d8d1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4d8d5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d8dc; }  /* 00a4d8d5 JE 0xa4d8dc */
    s3_instruction(c, 0x00a4d8d7u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d8d7 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d8dau, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d8de;  /* 00a4d8da JMP 0xa4d8de */
L_00a4d8dc: ;
    s3_instruction(c, 0x00a4d8dcu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d8dc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d8de: ;
    s3_instruction(c, 0x00a4d8deu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d8de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d8e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d8e3u, 5u, 0xff9db448e8ull, 0x0ull);
    {   /* 00a4d8e3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8e8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d8e8u);
    s3_instruction(c, 0x00a4d8e8u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d8e8 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d8ebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d8eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d8ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d8ec MOV ECX,EDI */
    s3_instruction(c, 0x00a4d8eeu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d8ee MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d8f0u, 5u, 0xff9ca8d4e8ull, 0x0ull);
    {   /* 00a4d8f0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d8f5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d8f5u);
    s3_instruction(c, 0x00a4d8f5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a4d8f5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d8f8u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d8f8 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d8fbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d8fb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d8feu, 5u, 0xffffff41e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4d8fe JMP 0xa4d844 */
L_00a4d903: ;
    s3_instruction(c, 0x00a4d903u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a4d903 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d906u, 5u, 0x136868ull, 0x0ull);
    {   /* 00a4d906 PUSH 0x1368 */
        uint32_t v_ = 0x1368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d90bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d90b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d90cu, 5u, 0xffd50ef4e8ull, 0x0ull);
    {   /* 00a4d90c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d911u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d911u);
    s3_instruction(c, 0x00a4d911u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d911 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d913u, 5u, 0xff9b8b3de8ull, 0x0ull);
    {   /* 00a4d913 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d918u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d918u);
    s3_instruction(c, 0x00a4d918u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d918 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d91au, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d91a CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d91cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4d91c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4d920u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d927; }  /* 00a4d920 JE 0xa4d927 */
    s3_instruction(c, 0x00a4d922u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d922 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d925u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d929;  /* 00a4d925 JMP 0xa4d929 */
L_00a4d927: ;
    s3_instruction(c, 0x00a4d927u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d927 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d929: ;
    s3_instruction(c, 0x00a4d929u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d929 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d92au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d92bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d92b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d92eu, 5u, 0xff9db3fde8ull, 0x0ull);
    {   /* 00a4d92e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d933u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d933u);
    s3_instruction(c, 0x00a4d933u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d933 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d936u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d937u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d937 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d939u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d939 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d93bu, 5u, 0xff9ca889e8ull, 0x0ull);
    {   /* 00a4d93b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d940u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d940u);
    s3_instruction(c, 0x00a4d940u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a4d940 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d943u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d943 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d946u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d946 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d949u, 5u, 0xfffffef6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4d949 JMP 0xa4d844 */
L_00a4d94e: ;
    s3_instruction(c, 0x00a4d94eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4d94e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4d951u, 5u, 0x136768ull, 0x0ull);
    {   /* 00a4d951 PUSH 0x1367 */
        uint32_t v_ = 0x1367u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d956u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d957u, 5u, 0xffd50ea9e8ull, 0x0ull);
    {   /* 00a4d957 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d95cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d95cu);
    s3_instruction(c, 0x00a4d95cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d95c MOV ECX,EAX */
    s3_instruction(c, 0x00a4d95eu, 5u, 0xff9b8af2e8ull, 0x0ull);
    {   /* 00a4d95e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d963u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d963u);
    s3_instruction(c, 0x00a4d963u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d963 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d965u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d965 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d967u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4d967 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4d96bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d972; }  /* 00a4d96b JE 0xa4d972 */
    s3_instruction(c, 0x00a4d96du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d96d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d970u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d974;  /* 00a4d970 JMP 0xa4d974 */
L_00a4d972: ;
    s3_instruction(c, 0x00a4d972u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d972 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d974: ;
    s3_instruction(c, 0x00a4d974u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d974 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d975u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d976u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d976 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d979u, 5u, 0xff9db3b2e8ull, 0x0ull);
    {   /* 00a4d979 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d97eu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d97eu);
    s3_instruction(c, 0x00a4d97eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d97e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d981u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d982u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d982 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d984u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d984 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d986u, 5u, 0xff9ca83ee8ull, 0x0ull);
    {   /* 00a4d986 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d98bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d98bu);
    s3_instruction(c, 0x00a4d98bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d98b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d98eu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a4d98e MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4d991u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d991 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d994u, 5u, 0xfffffeabe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4d994 JMP 0xa4d844 */
L_00a4d999: ;
    s3_instruction(c, 0x00a4d999u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a4d999 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d99cu, 5u, 0x159e68ull, 0x0ull);
    {   /* 00a4d99c PUSH 0x159e */
        uint32_t v_ = 0x159eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d9a1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d9a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d9a2u, 5u, 0xffd50e5ee8ull, 0x0ull);
    {   /* 00a4d9a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d9a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d9a7u);
    s3_instruction(c, 0x00a4d9a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d9a7 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d9a9u, 5u, 0xff9b8aa7e8ull, 0x0ull);
    {   /* 00a4d9a9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d9aeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d9aeu);
    s3_instruction(c, 0x00a4d9aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d9ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d9b0u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d9b0 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4d9b2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a4d9b2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a4d9b6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d9bd; }  /* 00a4d9b6 JE 0xa4d9bd */
    s3_instruction(c, 0x00a4d9b8u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d9b8 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d9bbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d9bf;  /* 00a4d9bb JMP 0xa4d9bf */
L_00a4d9bd: ;
    s3_instruction(c, 0x00a4d9bdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d9bd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d9bf: ;
    s3_instruction(c, 0x00a4d9bfu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d9bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d9c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d9c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d9c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d9c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d9c4u, 5u, 0xff9db367e8ull, 0x0ull);
    {   /* 00a4d9c4 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d9c9u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d9c9u);
    s3_instruction(c, 0x00a4d9c9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d9c9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d9ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d9cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d9cdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d9cd MOV ECX,EDI */
    s3_instruction(c, 0x00a4d9cfu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d9cf MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d9d1u, 5u, 0xff9ca7f3e8ull, 0x0ull);
    {   /* 00a4d9d1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d9d6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d9d6u);
    s3_instruction(c, 0x00a4d9d6u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a4d9d6 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d9d9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d9d9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d9dcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d9dc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d9dfu, 5u, 0xfffffe60e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4d9df JMP 0xa4d844 */
L_00a4d9e4: ;
    s3_instruction(c, 0x00a4d9e4u, 6u, 0x10306ef81ull, 0x0ull);
    {   /* 00a4d9e4 SUB EDI,0x10306 */
        uint32_t a_ = c->r[7], b_ = 0x10306u;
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
    s3_instruction(c, 0x00a4d9eau, 6u, 0xf4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dae4; }  /* 00a4d9ea JE 0xa4dae4 */
    s3_instruction(c, 0x00a4d9f0u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d9f0 DEC EDI */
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
    s3_instruction(c, 0x00a4d9f1u, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4da99; }  /* 00a4d9f1 JE 0xa4da99 */
    s3_instruction(c, 0x00a4d9f7u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d9f7 DEC EDI */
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
    s3_instruction(c, 0x00a4d9f8u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4da4e; }  /* 00a4d9f8 JE 0xa4da4e */
    s3_instruction(c, 0x00a4d9fau, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00a4d9fa SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00a4d9fdu, 6u, 0x3a6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4dda9; }  /* 00a4d9fd JNE 0xa4dda9 */
    s3_instruction(c, 0x00a4da03u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a4da03 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4da06u, 5u, 0x136f68ull, 0x0ull);
    {   /* 00a4da06 PUSH 0x136f */
        uint32_t v_ = 0x136fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da0cu, 5u, 0xffd50df4e8ull, 0x0ull);
    {   /* 00a4da0c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da11u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4da11u);
    s3_instruction(c, 0x00a4da11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4da11 MOV ECX,EAX */
    s3_instruction(c, 0x00a4da13u, 5u, 0xff9b8a3de8ull, 0x0ull);
    {   /* 00a4da13 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da18u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4da18u);
    s3_instruction(c, 0x00a4da18u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4da18 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4da1au, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4da1a CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4da1cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a4da1c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a4da20u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4da27; }  /* 00a4da20 JE 0xa4da27 */
    s3_instruction(c, 0x00a4da22u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4da22 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4da25u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4da29;  /* 00a4da25 JMP 0xa4da29 */
L_00a4da27: ;
    s3_instruction(c, 0x00a4da27u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4da27 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4da29: ;
    s3_instruction(c, 0x00a4da29u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4da29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da2au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da2bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4da2b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4da2eu, 5u, 0xff9db2fde8ull, 0x0ull);
    {   /* 00a4da2e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da33u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4da33u);
    s3_instruction(c, 0x00a4da33u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4da33 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4da36u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da37u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4da37 MOV ECX,EDI */
    s3_instruction(c, 0x00a4da39u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4da39 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4da3bu, 5u, 0xff9ca789e8ull, 0x0ull);
    {   /* 00a4da3b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da40u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4da40u);
    s3_instruction(c, 0x00a4da40u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a4da40 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4da43u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4da43 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4da46u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4da46 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4da49u, 5u, 0xfffffdf6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4da49 JMP 0xa4d844 */
L_00a4da4e: ;
    s3_instruction(c, 0x00a4da4eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a4da4e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4da51u, 5u, 0x136e68ull, 0x0ull);
    {   /* 00a4da51 PUSH 0x136e */
        uint32_t v_ = 0x136eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da56u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da57u, 5u, 0xffd50da9e8ull, 0x0ull);
    {   /* 00a4da57 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da5cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4da5cu);
    s3_instruction(c, 0x00a4da5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4da5c MOV ECX,EAX */
    s3_instruction(c, 0x00a4da5eu, 5u, 0xff9b89f2e8ull, 0x0ull);
    {   /* 00a4da5e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da63u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4da63u);
    s3_instruction(c, 0x00a4da63u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4da63 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4da65u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4da65 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4da67u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4da67 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4da6bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4da72; }  /* 00a4da6b JE 0xa4da72 */
    s3_instruction(c, 0x00a4da6du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4da6d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4da70u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4da74;  /* 00a4da70 JMP 0xa4da74 */
L_00a4da72: ;
    s3_instruction(c, 0x00a4da72u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4da72 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4da74: ;
    s3_instruction(c, 0x00a4da74u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4da74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da75u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da76u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4da76 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4da79u, 5u, 0xff9db2b2e8ull, 0x0ull);
    {   /* 00a4da79 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da7eu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4da7eu);
    s3_instruction(c, 0x00a4da7eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4da7e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4da81u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4da81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4da82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4da82 MOV ECX,EDI */
    s3_instruction(c, 0x00a4da84u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4da84 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4da86u, 5u, 0xff9ca73ee8ull, 0x0ull);
    {   /* 00a4da86 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4da8bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4da8bu);
    s3_instruction(c, 0x00a4da8bu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00a4da8b MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4da8eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4da8e MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4da91u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4da91 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4da94u, 5u, 0xfffffdabe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4da94 JMP 0xa4d844 */
L_00a4da99: ;
    s3_instruction(c, 0x00a4da99u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4da99 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4da9cu, 5u, 0x136d68ull, 0x0ull);
    {   /* 00a4da9c PUSH 0x136d */
        uint32_t v_ = 0x136du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4daa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4daa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4daa2u, 5u, 0xffd50d5ee8ull, 0x0ull);
    {   /* 00a4daa2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4daa7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4daa7u);
    s3_instruction(c, 0x00a4daa7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4daa7 MOV ECX,EAX */
    s3_instruction(c, 0x00a4daa9u, 5u, 0xff9b89a7e8ull, 0x0ull);
    {   /* 00a4daa9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4daaeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4daaeu);
    s3_instruction(c, 0x00a4daaeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4daae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dab0u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dab0 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dab2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a4dab2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a4dab6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dabd; }  /* 00a4dab6 JE 0xa4dabd */
    s3_instruction(c, 0x00a4dab8u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dab8 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dabbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dabf;  /* 00a4dabb JMP 0xa4dabf */
L_00a4dabd: ;
    s3_instruction(c, 0x00a4dabdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dabd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dabf: ;
    s3_instruction(c, 0x00a4dabfu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dabf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dac0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dac1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dac1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dac4u, 5u, 0xff9db267e8ull, 0x0ull);
    {   /* 00a4dac4 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dac9u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dac9u);
    s3_instruction(c, 0x00a4dac9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dac9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4daccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dacc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dacdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dacd MOV ECX,EDI */
    s3_instruction(c, 0x00a4dacfu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dacf MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dad1u, 5u, 0xff9ca6f3e8ull, 0x0ull);
    {   /* 00a4dad1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dad6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dad6u);
    s3_instruction(c, 0x00a4dad6u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00a4dad6 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4dad9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dad9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dadcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dadc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dadfu, 5u, 0xfffffd60e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dadf JMP 0xa4d844 */
L_00a4dae4: ;
    s3_instruction(c, 0x00a4dae4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a4dae4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a4dae7u, 5u, 0x136c68ull, 0x0ull);
    {   /* 00a4dae7 PUSH 0x136c */
        uint32_t v_ = 0x136cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4daecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4daec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4daedu, 5u, 0xffd50d13e8ull, 0x0ull);
    {   /* 00a4daed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4daf2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4daf2u);
    s3_instruction(c, 0x00a4daf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4daf2 MOV ECX,EAX */
    s3_instruction(c, 0x00a4daf4u, 5u, 0xff9b895ce8ull, 0x0ull);
    {   /* 00a4daf4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4daf9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4daf9u);
    s3_instruction(c, 0x00a4daf9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4daf9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dafbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dafb CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dafdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a4dafd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a4db01u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4db08; }  /* 00a4db01 JE 0xa4db08 */
    s3_instruction(c, 0x00a4db03u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4db03 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4db06u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4db0a;  /* 00a4db06 JMP 0xa4db0a */
L_00a4db08: ;
    s3_instruction(c, 0x00a4db08u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4db08 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4db0a: ;
    s3_instruction(c, 0x00a4db0au, 1u, 0x51ull, 0x0ull);
    {   /* 00a4db0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4db0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4db0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4db0fu, 5u, 0xff9db21ce8ull, 0x0ull);
    {   /* 00a4db0f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db14u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4db14u);
    s3_instruction(c, 0x00a4db14u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4db14 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4db17u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4db17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db18u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4db18 MOV ECX,EDI */
    s3_instruction(c, 0x00a4db1au, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4db1a MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4db1cu, 5u, 0xff9ca6a8e8ull, 0x0ull);
    {   /* 00a4db1c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db21u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4db21u);
    s3_instruction(c, 0x00a4db21u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00a4db21 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a4db24u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4db24 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4db27u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4db27 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4db2au, 5u, 0xfffffd15e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4db2a JMP 0xa4d844 */
L_00a4db2f: ;
    s3_instruction(c, 0x00a4db2fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a4db2f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a4db32u, 5u, 0x137068ull, 0x0ull);
    {   /* 00a4db32 PUSH 0x1370 */
        uint32_t v_ = 0x1370u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db37u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4db37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db38u, 5u, 0xffd50cc8e8ull, 0x0ull);
    {   /* 00a4db38 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db3du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4db3du);
    s3_instruction(c, 0x00a4db3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4db3d MOV ECX,EAX */
    s3_instruction(c, 0x00a4db3fu, 5u, 0xff9b8911e8ull, 0x0ull);
    {   /* 00a4db3f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db44u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4db44u);
    s3_instruction(c, 0x00a4db44u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4db44 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4db46u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4db46 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4db48u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a4db48 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a4db4cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4db53; }  /* 00a4db4c JE 0xa4db53 */
    s3_instruction(c, 0x00a4db4eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4db4e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4db51u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4db55;  /* 00a4db51 JMP 0xa4db55 */
L_00a4db53: ;
    s3_instruction(c, 0x00a4db53u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4db53 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4db55: ;
    s3_instruction(c, 0x00a4db55u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4db55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db56u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4db56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db57u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4db57 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4db5au, 5u, 0xff9db1d1e8ull, 0x0ull);
    {   /* 00a4db5a CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db5fu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4db5fu);
    s3_instruction(c, 0x00a4db5fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4db5f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4db62u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4db62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4db63u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4db63 MOV ECX,EDI */
    s3_instruction(c, 0x00a4db65u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4db65 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4db67u, 5u, 0xff9ca65de8ull, 0x0ull);
    {   /* 00a4db67 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4db6cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4db6cu);
    s3_instruction(c, 0x00a4db6cu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00a4db6c MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a4db6fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4db6f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4db72u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4db72 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4db75u, 5u, 0xfffffccae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4db75 JMP 0xa4d844 */
L_00a4db7a: ;
    s3_instruction(c, 0x00a4db7au, 5u, 0x10704b8ull, 0x0ull);
    c->r[0] = 0x10704u;  /* 00a4db7a MOV EAX,0x10704 */
    s3_instruction(c, 0x00a4db7fu, 2u, 0xf83bull, 0x0ull);
    {   /* 00a4db7f CMP EDI,EAX */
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
    s3_instruction(c, 0x00a4db81u, 6u, 0x1f6870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a4dd7d; }  /* 00a4db81 JA 0xa4dd7d */
    s3_instruction(c, 0x00a4db87u, 6u, 0x1a5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dd32; }  /* 00a4db87 JE 0xa4dd32 */
    s3_instruction(c, 0x00a4db8du, 6u, 0x10503ef81ull, 0x0ull);
    {   /* 00a4db8d SUB EDI,0x10503 */
        uint32_t a_ = c->r[7], b_ = 0x10503u;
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
    s3_instruction(c, 0x00a4db93u, 6u, 0x14e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dce7; }  /* 00a4db93 JE 0xa4dce7 */
    s3_instruction(c, 0x00a4db99u, 6u, 0xfeef81ull, 0x0ull);
    {   /* 00a4db99 SUB EDI,0xfe */
        uint32_t a_ = c->r[7], b_ = 0xfeu;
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
    s3_instruction(c, 0x00a4db9fu, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dc9c; }  /* 00a4db9f JE 0xa4dc9c */
    s3_instruction(c, 0x00a4dba5u, 6u, 0x100ef81ull, 0x0ull);
    {   /* 00a4dba5 SUB EDI,0x100 */
        uint32_t a_ = c->r[7], b_ = 0x100u;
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
    s3_instruction(c, 0x00a4dbabu, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dc51; }  /* 00a4dbab JE 0xa4dc51 */
    s3_instruction(c, 0x00a4dbb1u, 1u, 0x4full, 0x0ull);
    {   /* 00a4dbb1 DEC EDI */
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
    s3_instruction(c, 0x00a4dbb2u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dc06; }  /* 00a4dbb2 JE 0xa4dc06 */
    s3_instruction(c, 0x00a4dbb4u, 1u, 0x4full, 0x0ull);
    {   /* 00a4dbb4 DEC EDI */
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
    s3_instruction(c, 0x00a4dbb5u, 6u, 0x1ee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4dda9; }  /* 00a4dbb5 JNE 0xa4dda9 */
    s3_instruction(c, 0x00a4dbbbu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00a4dbbb LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a4dbbeu, 5u, 0x137668ull, 0x0ull);
    {   /* 00a4dbbe PUSH 0x1376 */
        uint32_t v_ = 0x1376u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dbc4u, 5u, 0xffd50c3ce8ull, 0x0ull);
    {   /* 00a4dbc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dbc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dbc9u);
    s3_instruction(c, 0x00a4dbc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dbc9 MOV ECX,EAX */
    s3_instruction(c, 0x00a4dbcbu, 5u, 0xff9b8885e8ull, 0x0ull);
    {   /* 00a4dbcb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dbd0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dbd0u);
    s3_instruction(c, 0x00a4dbd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dbd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dbd2u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dbd2 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dbd4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a4dbd4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a4dbd8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dbdf; }  /* 00a4dbd8 JE 0xa4dbdf */
    s3_instruction(c, 0x00a4dbdau, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dbda MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dbddu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dbe1;  /* 00a4dbdd JMP 0xa4dbe1 */
L_00a4dbdf: ;
    s3_instruction(c, 0x00a4dbdfu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dbdf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dbe1: ;
    s3_instruction(c, 0x00a4dbe1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dbe1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dbe2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dbe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dbe3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dbe3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dbe6u, 5u, 0xff9db145e8ull, 0x0ull);
    {   /* 00a4dbe6 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dbebu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dbebu);
    s3_instruction(c, 0x00a4dbebu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dbeb MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dbeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dbee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dbefu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dbef MOV ECX,EDI */
    s3_instruction(c, 0x00a4dbf1u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dbf1 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dbf3u, 5u, 0xff9ca5d1e8ull, 0x0ull);
    {   /* 00a4dbf3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dbf8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dbf8u);
    s3_instruction(c, 0x00a4dbf8u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00a4dbf8 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a4dbfbu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dbfb MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dbfeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dbfe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dc01u, 5u, 0xfffffc3ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dc01 JMP 0xa4d844 */
L_00a4dc06: ;
    s3_instruction(c, 0x00a4dc06u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00a4dc06 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a4dc09u, 5u, 0x137568ull, 0x0ull);
    {   /* 00a4dc09 PUSH 0x1375 */
        uint32_t v_ = 0x1375u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc0fu, 5u, 0xffd50bf1e8ull, 0x0ull);
    {   /* 00a4dc0f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc14u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dc14u);
    s3_instruction(c, 0x00a4dc14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dc14 MOV ECX,EAX */
    s3_instruction(c, 0x00a4dc16u, 5u, 0xff9b883ae8ull, 0x0ull);
    {   /* 00a4dc16 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc1bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dc1bu);
    s3_instruction(c, 0x00a4dc1bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dc1b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dc1du, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dc1d CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dc1fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a4dc1f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a4dc23u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dc2a; }  /* 00a4dc23 JE 0xa4dc2a */
    s3_instruction(c, 0x00a4dc25u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dc25 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dc28u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dc2c;  /* 00a4dc28 JMP 0xa4dc2c */
L_00a4dc2a: ;
    s3_instruction(c, 0x00a4dc2au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dc2a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dc2c: ;
    s3_instruction(c, 0x00a4dc2cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dc2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc2du, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc2eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dc2e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dc31u, 5u, 0xff9db0fae8ull, 0x0ull);
    {   /* 00a4dc31 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc36u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dc36u);
    s3_instruction(c, 0x00a4dc36u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dc36 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dc39u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc3au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dc3a MOV ECX,EDI */
    s3_instruction(c, 0x00a4dc3cu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dc3c MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dc3eu, 5u, 0xff9ca586e8ull, 0x0ull);
    {   /* 00a4dc3e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc43u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dc43u);
    s3_instruction(c, 0x00a4dc43u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00a4dc43 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a4dc46u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dc46 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dc49u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dc49 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dc4cu, 5u, 0xfffffbf3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dc4c JMP 0xa4d844 */
L_00a4dc51: ;
    s3_instruction(c, 0x00a4dc51u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00a4dc51 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a4dc54u, 5u, 0x137468ull, 0x0ull);
    {   /* 00a4dc54 PUSH 0x1374 */
        uint32_t v_ = 0x1374u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc59u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc5au, 5u, 0xffd50ba6e8ull, 0x0ull);
    {   /* 00a4dc5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dc5fu);
    s3_instruction(c, 0x00a4dc5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dc5f MOV ECX,EAX */
    s3_instruction(c, 0x00a4dc61u, 5u, 0xff9b87efe8ull, 0x0ull);
    {   /* 00a4dc61 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc66u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dc66u);
    s3_instruction(c, 0x00a4dc66u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dc66 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dc68u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dc68 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dc6au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a4dc6a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a4dc6eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dc75; }  /* 00a4dc6e JE 0xa4dc75 */
    s3_instruction(c, 0x00a4dc70u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dc70 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dc73u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dc77;  /* 00a4dc73 JMP 0xa4dc77 */
L_00a4dc75: ;
    s3_instruction(c, 0x00a4dc75u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dc75 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dc77: ;
    s3_instruction(c, 0x00a4dc77u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dc77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc78u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc79u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dc79 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dc7cu, 5u, 0xff9db0afe8ull, 0x0ull);
    {   /* 00a4dc7c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc81u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dc81u);
    s3_instruction(c, 0x00a4dc81u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dc81 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dc84u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dc84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dc85u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dc85 MOV ECX,EDI */
    s3_instruction(c, 0x00a4dc87u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dc87 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dc89u, 5u, 0xff9ca53be8ull, 0x0ull);
    {   /* 00a4dc89 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dc8eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dc8eu);
    s3_instruction(c, 0x00a4dc8eu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00a4dc8e MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a4dc91u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dc91 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dc94u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dc94 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dc97u, 5u, 0xfffffba8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dc97 JMP 0xa4d844 */
L_00a4dc9c: ;
    s3_instruction(c, 0x00a4dc9cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a4dc9c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a4dc9fu, 5u, 0x137368ull, 0x0ull);
    {   /* 00a4dc9f PUSH 0x1373 */
        uint32_t v_ = 0x1373u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dca4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dca5u, 5u, 0xffd50b5be8ull, 0x0ull);
    {   /* 00a4dca5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dcaau);
    s3_instruction(c, 0x00a4dcaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dcaa MOV ECX,EAX */
    s3_instruction(c, 0x00a4dcacu, 5u, 0xff9b87a4e8ull, 0x0ull);
    {   /* 00a4dcac CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcb1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dcb1u);
    s3_instruction(c, 0x00a4dcb1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dcb1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dcb3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dcb3 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dcb5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a4dcb5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a4dcb9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dcc0; }  /* 00a4dcb9 JE 0xa4dcc0 */
    s3_instruction(c, 0x00a4dcbbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dcbb MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dcbeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dcc2;  /* 00a4dcbe JMP 0xa4dcc2 */
L_00a4dcc0: ;
    s3_instruction(c, 0x00a4dcc0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dcc0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dcc2: ;
    s3_instruction(c, 0x00a4dcc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dcc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dcc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dcc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dcc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dcc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dcc7u, 5u, 0xff9db064e8ull, 0x0ull);
    {   /* 00a4dcc7 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcccu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dcccu);
    s3_instruction(c, 0x00a4dcccu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dccc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dcd0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dcd0 MOV ECX,EDI */
    s3_instruction(c, 0x00a4dcd2u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dcd2 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dcd4u, 5u, 0xff9ca4f0e8ull, 0x0ull);
    {   /* 00a4dcd4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcd9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dcd9u);
    s3_instruction(c, 0x00a4dcd9u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00a4dcd9 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a4dcdcu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dcdc MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dcdfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dcdf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dce2u, 5u, 0xfffffb5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dce2 JMP 0xa4d844 */
L_00a4dce7: ;
    s3_instruction(c, 0x00a4dce7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00a4dce7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a4dceau, 5u, 0x137268ull, 0x0ull);
    {   /* 00a4dcea PUSH 0x1372 */
        uint32_t v_ = 0x1372u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dcefu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dcef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dcf0u, 5u, 0xffd50b10e8ull, 0x0ull);
    {   /* 00a4dcf0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcf5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dcf5u);
    s3_instruction(c, 0x00a4dcf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dcf5 MOV ECX,EAX */
    s3_instruction(c, 0x00a4dcf7u, 5u, 0xff9b8759e8ull, 0x0ull);
    {   /* 00a4dcf7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dcfcu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dcfcu);
    s3_instruction(c, 0x00a4dcfcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dcfc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dcfeu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dcfe CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dd00u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a4dd00 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a4dd04u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dd0b; }  /* 00a4dd04 JE 0xa4dd0b */
    s3_instruction(c, 0x00a4dd06u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dd06 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dd09u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dd0d;  /* 00a4dd09 JMP 0xa4dd0d */
L_00a4dd0b: ;
    s3_instruction(c, 0x00a4dd0bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dd0b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dd0d: ;
    s3_instruction(c, 0x00a4dd0du, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dd0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dd0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dd0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dd12u, 5u, 0xff9db019e8ull, 0x0ull);
    {   /* 00a4dd12 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd17u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dd17u);
    s3_instruction(c, 0x00a4dd17u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dd17 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dd1au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dd1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dd1b MOV ECX,EDI */
    s3_instruction(c, 0x00a4dd1du, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dd1d MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dd1fu, 5u, 0xff9ca4a5e8ull, 0x0ull);
    {   /* 00a4dd1f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd24u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dd24u);
    s3_instruction(c, 0x00a4dd24u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00a4dd24 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a4dd27u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dd27 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dd2au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dd2a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dd2du, 5u, 0xfffffb12e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d844;  /* 00a4dd2d JMP 0xa4d844 */
L_00a4dd32: ;
    s3_instruction(c, 0x00a4dd32u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a4dd32 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a4dd35u, 5u, 0x137768ull, 0x0ull);
    {   /* 00a4dd35 PUSH 0x1377 */
        uint32_t v_ = 0x1377u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd3au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dd3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd3bu, 5u, 0xffd50ac5e8ull, 0x0ull);
    {   /* 00a4dd3b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd40u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dd40u);
    s3_instruction(c, 0x00a4dd40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dd40 MOV ECX,EAX */
    s3_instruction(c, 0x00a4dd42u, 5u, 0xff9b870ee8ull, 0x0ull);
    {   /* 00a4dd42 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd47u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4dd47u);
    s3_instruction(c, 0x00a4dd47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4dd47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4dd49u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4dd49 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a4dd4bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a4dd4b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a4dd4fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dd56; }  /* 00a4dd4f JE 0xa4dd56 */
    s3_instruction(c, 0x00a4dd51u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4dd51 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4dd54u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4dd58;  /* 00a4dd54 JMP 0xa4dd58 */
L_00a4dd56: ;
    s3_instruction(c, 0x00a4dd56u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4dd56 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4dd58: ;
    s3_instruction(c, 0x00a4dd58u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4dd58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd59u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dd59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dd5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dd5du, 5u, 0xff9dafcee8ull, 0x0ull);
    {   /* 00a4dd5d CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd62u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4dd62u);
    s3_instruction(c, 0x00a4dd62u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4dd62 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4dd65u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4dd65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dd66u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4dd66 MOV ECX,EDI */
    s3_instruction(c, 0x00a4dd68u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4dd68 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dd6au, 5u, 0xff9ca45ae8ull, 0x0ull);
    {   /* 00a4dd6a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dd6fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dd6fu);
    s3_instruction(c, 0x00a4dd6fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dd6f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dd72u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dd72 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dd75u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a4dd75 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a4dd78u, 5u, 0x152e9ull, 0x0ull);
    goto L_00a4decf;  /* 00a4dd78 JMP 0xa4decf */
L_00a4dd7d: ;
    s3_instruction(c, 0x00a4dd7du, 6u, 0x10705ff81ull, 0x0ull);
    {   /* 00a4dd7d CMP EDI,0x10705 */
        uint32_t a_ = c->r[7], b_ = 0x10705u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4dd83u, 6u, 0x10e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4de97; }  /* 00a4dd83 JE 0xa4de97 */
    s3_instruction(c, 0x00a4dd89u, 6u, 0x10801ff81ull, 0x0ull);
    {   /* 00a4dd89 CMP EDI,0x10801 */
        uint32_t a_ = c->r[7], b_ = 0x10801u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4dd8fu, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4de5d; }  /* 00a4dd8f JE 0xa4de5d */
    s3_instruction(c, 0x00a4dd95u, 6u, 0x10901ff81ull, 0x0ull);
    {   /* 00a4dd95 CMP EDI,0x10901 */
        uint32_t a_ = c->r[7], b_ = 0x10901u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4dd9bu, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4de23; }  /* 00a4dd9b JE 0xa4de23 */
    s3_instruction(c, 0x00a4dda1u, 6u, 0x10a01ff81ull, 0x0ull);
    {   /* 00a4dda1 CMP EDI,0x10a01 */
        uint32_t a_ = c->r[7], b_ = 0x10a01u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4dda7u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4dde6; }  /* 00a4dda7 JE 0xa4dde6 */
L_00a4dda9: ;
    s3_instruction(c, 0x00a4dda9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00a4dda9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a4ddacu, 5u, 0x148268ull, 0x0ull);
    {   /* 00a4ddac PUSH 0x1482 */
        uint32_t v_ = 0x1482u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ddb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddb2u, 5u, 0xffd50a4ee8ull, 0x0ull);
    {   /* 00a4ddb2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddb7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4ddb7u);
    s3_instruction(c, 0x00a4ddb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4ddb7 MOV ECX,EAX */
    s3_instruction(c, 0x00a4ddb9u, 5u, 0xff9b8697e8ull, 0x0ull);
    {   /* 00a4ddb9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddbeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4ddbeu);
    s3_instruction(c, 0x00a4ddbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ddbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddbfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4ddbf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4ddc2u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a4ddc2 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a4ddc6u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00a4ddc6 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddcbu);
        recomp_call(c, 0xa4def3u);
    }
    s3_verify_return(c, 0x00a4ddcbu);
    s3_instruction(c, 0x00a4ddcbu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4ddcb MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4ddceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ddce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddcfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4ddcf MOV ECX,EDI */
    s3_instruction(c, 0x00a4ddd1u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4ddd1 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4ddd3u, 5u, 0xff9ca3f1e8ull, 0x0ull);
    {   /* 00a4ddd3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddd8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4ddd8u);
    s3_instruction(c, 0x00a4ddd8u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4ddd8 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dddbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dddb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4dddeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a4ddde LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a4dde1u, 5u, 0xe9e9ull, 0x0ull);
    goto L_00a4decf;  /* 00a4dde1 JMP 0xa4decf */
L_00a4dde6: ;
    s3_instruction(c, 0x00a4dde6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a4dde6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a4dde9u, 5u, 0x137b68ull, 0x0ull);
    {   /* 00a4dde9 PUSH 0x137b */
        uint32_t v_ = 0x137bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ddee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddefu, 5u, 0xffd50a11e8ull, 0x0ull);
    {   /* 00a4ddef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddf4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4ddf4u);
    s3_instruction(c, 0x00a4ddf4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4ddf4 MOV ECX,EAX */
    s3_instruction(c, 0x00a4ddf6u, 5u, 0xff9b865ae8ull, 0x0ull);
    {   /* 00a4ddf6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ddfbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4ddfbu);
    s3_instruction(c, 0x00a4ddfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ddfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ddfcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4ddfc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4ddffu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a4ddff MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a4de03u, 5u, 0xebe8ull, 0x0ull);
    {   /* 00a4de03 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de08u);
        recomp_call(c, 0xa4def3u);
    }
    s3_verify_return(c, 0x00a4de08u);
    s3_instruction(c, 0x00a4de08u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4de08 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4de0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de0cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4de0c MOV ECX,EDI */
    s3_instruction(c, 0x00a4de0eu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4de0e MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4de10u, 5u, 0xff9ca3b4e8ull, 0x0ull);
    {   /* 00a4de10 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de15u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4de15u);
    s3_instruction(c, 0x00a4de15u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4de15 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4de18u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4de18 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4de1bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a4de1b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a4de1eu, 5u, 0xace9ull, 0x0ull);
    goto L_00a4decf;  /* 00a4de1e JMP 0xa4decf */
L_00a4de23: ;
    s3_instruction(c, 0x00a4de23u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00a4de23 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a4de26u, 5u, 0x137a68ull, 0x0ull);
    {   /* 00a4de26 PUSH 0x137a */
        uint32_t v_ = 0x137au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de2cu, 5u, 0xffd509d4e8ull, 0x0ull);
    {   /* 00a4de2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4de31u);
    s3_instruction(c, 0x00a4de31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4de31 MOV ECX,EAX */
    s3_instruction(c, 0x00a4de33u, 5u, 0xff9b861de8ull, 0x0ull);
    {   /* 00a4de33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4de38u);
    s3_instruction(c, 0x00a4de38u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4de39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4de3cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a4de3c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a4de40u, 5u, 0xaee8ull, 0x0ull);
    {   /* 00a4de40 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de45u);
        recomp_call(c, 0xa4def3u);
    }
    s3_verify_return(c, 0x00a4de45u);
    s3_instruction(c, 0x00a4de45u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4de45 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4de48u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de49u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4de49 MOV ECX,EDI */
    s3_instruction(c, 0x00a4de4bu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4de4b MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4de4du, 5u, 0xff9ca377e8ull, 0x0ull);
    {   /* 00a4de4d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de52u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4de52u);
    s3_instruction(c, 0x00a4de52u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4de52 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4de55u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4de55 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4de58u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a4de58 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a4de5bu, 2u, 0x72ebull, 0x0ull);
    goto L_00a4decf;  /* 00a4de5b JMP 0xa4decf */
L_00a4de5d: ;
    s3_instruction(c, 0x00a4de5du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00a4de5d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a4de60u, 5u, 0x137968ull, 0x0ull);
    {   /* 00a4de60 PUSH 0x1379 */
        uint32_t v_ = 0x1379u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de65u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de66u, 5u, 0xffd5099ae8ull, 0x0ull);
    {   /* 00a4de66 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de6bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4de6bu);
    s3_instruction(c, 0x00a4de6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4de6b MOV ECX,EAX */
    s3_instruction(c, 0x00a4de6du, 5u, 0xff9b85e3e8ull, 0x0ull);
    {   /* 00a4de6d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de72u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4de72u);
    s3_instruction(c, 0x00a4de72u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de73u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4de73 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4de76u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a4de76 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a4de7au, 5u, 0x74e8ull, 0x0ull);
    {   /* 00a4de7a CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de7fu);
        recomp_call(c, 0xa4def3u);
    }
    s3_verify_return(c, 0x00a4de7fu);
    s3_instruction(c, 0x00a4de7fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4de7f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4de82u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de83u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4de83 MOV ECX,EDI */
    s3_instruction(c, 0x00a4de85u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4de85 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4de87u, 5u, 0xff9ca33de8ull, 0x0ull);
    {   /* 00a4de87 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4de8cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4de8cu);
    s3_instruction(c, 0x00a4de8cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4de8c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4de8fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4de8f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4de92u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a4de92 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a4de95u, 2u, 0x38ebull, 0x0ull);
    goto L_00a4decf;  /* 00a4de95 JMP 0xa4decf */
L_00a4de97: ;
    s3_instruction(c, 0x00a4de97u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00a4de97 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a4de9au, 5u, 0x137868ull, 0x0ull);
    {   /* 00a4de9a PUSH 0x1378 */
        uint32_t v_ = 0x1378u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4de9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4de9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4dea0u, 5u, 0xffd50960e8ull, 0x0ull);
    {   /* 00a4dea0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dea5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4dea5u);
    s3_instruction(c, 0x00a4dea5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4dea5 MOV ECX,EAX */
    s3_instruction(c, 0x00a4dea7u, 5u, 0xff9b85a9e8ull, 0x0ull);
    {   /* 00a4dea7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4deacu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4deacu);
    s3_instruction(c, 0x00a4deacu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4deac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4deadu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4dead LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4deb0u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a4deb0 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a4deb4u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00a4deb4 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4deb9u);
        recomp_call(c, 0xa4def3u);
    }
    s3_verify_return(c, 0x00a4deb9u);
    s3_instruction(c, 0x00a4deb9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4deb9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4debcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4debc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4debdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4debd MOV ECX,EDI */
    s3_instruction(c, 0x00a4debfu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4debf MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4dec1u, 5u, 0xff9ca303e8ull, 0x0ull);
    {   /* 00a4dec1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dec6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4dec6u);
    s3_instruction(c, 0x00a4dec6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4dec6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4dec9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4dec9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4deccu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a4decc LEA ECX,dword ptr [EBP + -0x6c] */
L_00a4decf: ;
    s3_instruction(c, 0x00a4decfu, 5u, 0xff9b840be8ull, 0x0ull);
    {   /* 00a4decf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ded4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4ded4u);
    s3_instruction(c, 0x00a4ded4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4ded4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4ded8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4ded8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4dedbu, 5u, 0xff9b83ffe8ull, 0x0ull);
    {   /* 00a4dedb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4dee0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4dee0u);
L_00a4dee0: ;
    s3_instruction(c, 0x00a4dee0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4dee0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4dee3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a4dee3 MOV EAX,EDI */
    s3_instruction(c, 0x00a4dee5u, 1u, 0x5full, 0x0ull);
    {   /* 00a4dee5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4dee6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4dee6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4dee7u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4dee7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4dee8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4dee8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4deefu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4deef LEAVE */
    s3_instruction(c, 0x00a4def0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4def0 RET 0x4 */
}
void fn_00a4f0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f0b8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f0b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f0b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f0b9 MOV ESI,ECX */
    s3_instruction(c, 0x00a4f0bbu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a4f0bb CALL 0xa4f0d8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f0c0u);
        CALL_FN(00a4f0d8);
    }
    s3_verify_return(c, 0x00a4f0c0u);
    s3_instruction(c, 0x00a4f0c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4f0c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f0c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f0d2; }  /* 00a4f0c5 JE 0xa4f0d2 */
    s3_instruction(c, 0x00a4f0c7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f0c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f0c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4f0c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4f0cdu, 5u, 0xff9b411be8ull, 0x0ull);
    {   /* 00a4f0cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f0d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4f0d2u);
L_00a4f0d2: ;
    s3_instruction(c, 0x00a4f0d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4f0d2 MOV EAX,ESI */
    s3_instruction(c, 0x00a4f0d4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f0d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f0d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f0d5 RET 0x4 */
}
void fn_00a4f0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f0d8u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00a4f0d8 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00a4f0deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f0de RET */
}
void fn_00a4f0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f0dfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f0df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f0e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f0e0 MOV ESI,ECX */
    s3_instruction(c, 0x00a4f0e2u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a4f0e2 CALL 0xa4f103 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f0e7u);
        CALL_FN(00a4f103);
    }
    s3_verify_return(c, 0x00a4f0e7u);
    s3_instruction(c, 0x00a4f0e7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4f0e7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f0ecu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f0fc; }  /* 00a4f0ec JE 0xa4f0fc */
    s3_instruction(c, 0x00a4f0eeu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a4f0ee LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a4f0f1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f0f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f0f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4f0f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4f0f7u, 5u, 0xff9b40f1e8ull, 0x0ull);
    {   /* 00a4f0f7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f0fcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4f0fcu);
L_00a4f0fc: ;
    s3_instruction(c, 0x00a4f0fcu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a4f0fc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a4f0ffu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f0ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f100u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f100 RET 0x4 */
}
void fn_00a4f103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f103u, 5u, 0xaef064b8ull, 0x0ull);
    c->r[0] = 0xaef064u;  /* 00a4f103 MOV EAX,0xaef064 */
    s3_instruction(c, 0x00a4f108u, 5u, 0x11a8be8ull, 0x0ull);
    {   /* 00a4f108 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f10du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4f10du);
    s3_instruction(c, 0x00a4f10du, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f10d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f10eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f10e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f10fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f10f MOV ESI,ECX */
    s3_instruction(c, 0x00a4f111u, 7u, 0xb404e4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb404e4u));  /* 00a4f111 MOV dword ptr [ESI + -0x8],0xb404e4 */
    s3_instruction(c, 0x00a4f118u, 7u, 0xb40498fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb40498u));  /* 00a4f118 MOV dword ptr [ESI + -0x4],0xb40498 */
    s3_instruction(c, 0x00a4f11fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4f11f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4f122u, 6u, 0xb4049406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40494u));  /* 00a4f122 MOV dword ptr [ESI],0xb40494 */
    s3_instruction(c, 0x00a4f128u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 00a4f128 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00a4f12eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f12e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f130u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00a4f130 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4f137u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f13f; }  /* 00a4f137 JE 0xa4f13f */
    s3_instruction(c, 0x00a4f139u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4f139 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4f13bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f13cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00a4f13c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4f13fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f13fu);
L_00a4f13f: ;
    s3_instruction(c, 0x00a4f13fu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a4f13f LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a4f145u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4f145 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4f149u, 5u, 0xffa255fee8ull, 0x0ull);
    {   /* 00a4f149 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f14eu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a4f14eu);
    s3_instruction(c, 0x00a4f14eu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a4f14e LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a4f154u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4f154 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4f158u, 5u, 0xff9d97c8e8ull, 0x0ull);
    {   /* 00a4f158 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f15du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a4f15du);
    s3_instruction(c, 0x00a4f15du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a4f15d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a4f163u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4f163 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4f167u, 5u, 0xff9b7173e8ull, 0x0ull);
    {   /* 00a4f167 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f16cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f16cu);
    s3_instruction(c, 0x00a4f16cu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a4f16c LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a4f16fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f16f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f173u, 5u, 0xff9b7167e8ull, 0x0ull);
    {   /* 00a4f173 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f178u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f178u);
    s3_instruction(c, 0x00a4f178u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4f178 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f17cu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a4f17c LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a4f17fu, 5u, 0xff9b715be8ull, 0x0ull);
    {   /* 00a4f17f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f184u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f184u);
    s3_instruction(c, 0x00a4f184u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a4f184 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f188u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4f188 MOV ECX,ESI */
    s3_instruction(c, 0x00a4f18au, 5u, 0xff9d5294e8ull, 0x0ull);
    {   /* 00a4f18a CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f18fu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00a4f18fu);
    s3_instruction(c, 0x00a4f18fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4f18f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4f192u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f192 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f193u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4f193 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4f19au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4f19a LEAVE */
    s3_instruction(c, 0x00a4f19bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f19b RET */
}
void fn_00a4f261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f261u, 1u, 0x55ull, 0x0ull);
    {   /* 00a4f261 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f262u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a4f262 MOV EBP,ESP */
    s3_instruction(c, 0x00a4f264u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00a4f264 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f268u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f282; }  /* 00a4f268 JNE 0xa4f282 */
    s3_instruction(c, 0x00a4f26au, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00a4f26a CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f26eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f28d; }  /* 00a4f26e JE 0xa4f28d */
    s3_instruction(c, 0x00a4f270u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 00a4f270 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f274u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f282; }  /* 00a4f274 JNE 0xa4f282 */
    s3_instruction(c, 0x00a4f276u, 2u, 0x26aull, 0x0ull);
    {   /* 00a4f276 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f278u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00a4f278 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x00a4f27bu, 5u, 0x320e8ull, 0x0ull);
    {   /* 00a4f27b CALL 0xa4f5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f280u);
        recomp_call(c, 0xa4f5a0u);
    }
    s3_verify_return(c, 0x00a4f280u);
    s3_instruction(c, 0x00a4f280u, 2u, 0xbebull, 0x0ull);
    goto L_00a4f28d;  /* 00a4f280 JMP 0xa4f28d */
L_00a4f282: ;
    s3_instruction(c, 0x00a4f282u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a4f282 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f285u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a4f285 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f288u, 5u, 0xffa9ea94e8ull, 0x0ull);
    {   /* 00a4f288 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f28du);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a4f28du);
L_00a4f28d: ;
    s3_instruction(c, 0x00a4f28du, 1u, 0x5dull, 0x0ull);
    {   /* 00a4f28d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a4f28eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a4f28e RET 0x8 */
}
