#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00592a55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592a55u, 1u, 0x56ull, 0x0ull);
    {   /* 00592a55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592a56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00592a56 MOV ESI,ECX */
    s3_instruction(c, 0x00592a58u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00592a58 CALL 0x592a79 */
        c->r[4] -= 4; wr32(c->r[4], 0x592a5du);
        CALL_FN(00592a79);
    }
    s3_verify_return(c, 0x00592a5du);
    s3_instruction(c, 0x00592a5du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00592a5d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592a62u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592a72; }  /* 00592a62 JE 0x592a72 */
    s3_instruction(c, 0x00592a64u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00592a64 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00592a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00592a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592a68u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00592a68 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00592a6du, 5u, 0xffe7077be8ull, 0x0ull);
    {   /* 00592a6d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x592a72u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00592a72u);
L_00592a72: ;
    s3_instruction(c, 0x00592a72u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00592a72 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00592a75u, 1u, 0x5eull, 0x0ull);
    {   /* 00592a75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00592a76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00592a76 RET 0x4 */
}
void fn_00592a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592a79u, 5u, 0xa8f5cbb8ull, 0x0ull);
    c->r[0] = 0xa8f5cbu;  /* 00592a79 MOV EAX,0xa8f5cb */
    s3_instruction(c, 0x00592a7eu, 5u, 0x4ce115e8ull, 0x0ull);
    {   /* 00592a7e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x592a83u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00592a83u);
    s3_instruction(c, 0x00592a83u, 1u, 0x51ull, 0x0ull);
    {   /* 00592a83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592a84u, 1u, 0x56ull, 0x0ull);
    {   /* 00592a84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592a85u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00592a85 MOV ESI,ECX */
    s3_instruction(c, 0x00592a87u, 7u, 0xaf5700f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5700u));  /* 00592a87 MOV dword ptr [ESI + -0x8],0xaf5700 */
    s3_instruction(c, 0x00592a8eu, 7u, 0xaf56b4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf56b4u));  /* 00592a8e MOV dword ptr [ESI + -0x4],0xaf56b4 */
    s3_instruction(c, 0x00592a95u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00592a95 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00592a98u, 6u, 0xaf56b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf56b0u));  /* 00592a98 MOV dword ptr [ESI],0xaf56b0 */
    s3_instruction(c, 0x00592a9eu, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 00592a9e MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00592aa4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00592aa4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592aa6u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00592aa6 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00592aadu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592ab5; }  /* 00592aad JE 0x592ab5 */
    s3_instruction(c, 0x00592aafu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592aaf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592ab1u, 1u, 0x50ull, 0x0ull);
    {   /* 00592ab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ab2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00592ab2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592ab5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592ab5u);
L_00592ab5: ;
    s3_instruction(c, 0x00592ab5u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 00592ab5 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00592abbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00592abb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592abdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00592abd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00592ac1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592ac9; }  /* 00592ac1 JE 0x592ac9 */
    s3_instruction(c, 0x00592ac3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592ac3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592ac5u, 1u, 0x50ull, 0x0ull);
    {   /* 00592ac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ac6u, 3u, 0x851ffull, 0x0ull);
    {   /* 00592ac6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592ac9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592ac9u);
L_00592ac9: ;
    s3_instruction(c, 0x00592ac9u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 00592ac9 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00592acfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00592acf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592ad1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592ad1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592ad5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592add; }  /* 00592ad5 JE 0x592add */
    s3_instruction(c, 0x00592ad7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592ad7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592ad9u, 1u, 0x50ull, 0x0ull);
    {   /* 00592ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592adau, 3u, 0x851ffull, 0x0ull);
    {   /* 00592ada CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592addu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592addu);
L_00592add: ;
    s3_instruction(c, 0x00592addu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00592add LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00592ae3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00592ae3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00592ae7u, 5u, 0xffe95e39e8ull, 0x0ull);
    {   /* 00592ae7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x592aecu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00592aecu);
    s3_instruction(c, 0x00592aecu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00592aec LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00592aefu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00592aef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00592af3u, 5u, 0xffe95e2de8ull, 0x0ull);
    {   /* 00592af3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x592af8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00592af8u);
    s3_instruction(c, 0x00592af8u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00592af8 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00592afbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00592afb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00592affu, 5u, 0xffe737dbe8ull, 0x0ull);
    {   /* 00592aff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x592b04u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00592b04u);
    s3_instruction(c, 0x00592b04u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00592b04 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592b08u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00592b08 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00592b0bu, 5u, 0xffe737cfe8ull, 0x0ull);
    {   /* 00592b0b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x592b10u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00592b10u);
    s3_instruction(c, 0x00592b10u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00592b10 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592b14u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00592b14 MOV ECX,ESI */
    s3_instruction(c, 0x00592b16u, 5u, 0xfff5af30e8ull, 0x0ull);
    {   /* 00592b16 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x592b1bu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00592b1bu);
    s3_instruction(c, 0x00592b1bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00592b1b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00592b1eu, 1u, 0x5eull, 0x0ull);
    {   /* 00592b1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00592b1fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00592b1f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00592b26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00592b26 LEAVE */
    s3_instruction(c, 0x00592b27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00592b27 RET */
}
void fn_00592b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592b28u, 5u, 0xa8f624b8ull, 0x0ull);
    c->r[0] = 0xa8f624u;  /* 00592b28 MOV EAX,0xa8f624 */
    s3_instruction(c, 0x00592b2du, 5u, 0x4ce066e8ull, 0x0ull);
    {   /* 00592b2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00592b32u);
    s3_instruction(c, 0x00592b32u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00592b32 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00592b35u, 1u, 0x53ull, 0x0ull);
    {   /* 00592b35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b36u, 1u, 0x56ull, 0x0ull);
    {   /* 00592b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b37u, 1u, 0x57ull, 0x0ull);
    {   /* 00592b37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b38u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00592b38 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592b3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00592b3b MOV ESI,ECX */
    s3_instruction(c, 0x00592b3du, 5u, 0x58268ull, 0x0ull);
    {   /* 00592b3d PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b42u, 2u, 0xff33ull, 0x0ull);
    {   /* 00592b42 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592b44u, 1u, 0x50ull, 0x0ull);
    {   /* 00592b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b45u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 00592b45 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x00592b4bu, 5u, 0x20bcb5e8ull, 0x0ull);
    {   /* 00592b4b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b50u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592b50u);
    s3_instruction(c, 0x00592b50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592b50 MOV ECX,EAX */
    s3_instruction(c, 0x00592b52u, 5u, 0xffe7371fe8ull, 0x0ull);
    {   /* 00592b52 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b57u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00592b57u);
    s3_instruction(c, 0x00592b57u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00592b57 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00592b59u, 1u, 0x57ull, 0x0ull);
    {   /* 00592b59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b5au, 6u, 0x949e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x94u);  /* 00592b5a LEA EBX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00592b60u, 1u, 0x53ull, 0x0ull);
    {   /* 00592b60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b61u, 1u, 0x50ull, 0x0ull);
    {   /* 00592b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b62u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00592b62 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00592b65u, 5u, 0xffed0b06e8ull, 0x0ull);
    {   /* 00592b65 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b6au);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00592b6au);
    s3_instruction(c, 0x00592b6au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00592b6a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592b6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00592b6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592b71u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00592b71 ADD ESP,0xc */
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
    s3_instruction(c, 0x00592b74u, 2u, 0xc73bull, 0x0ull);
    {   /* 00592b74 CMP EAX,EDI */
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
    s3_instruction(c, 0x00592b76u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592b82; }  /* 00592b76 JE 0x592b82 */
    s3_instruction(c, 0x00592b78u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00592b78 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00592b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00592b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b7cu, 5u, 0xffe70826e8ull, 0x0ull);
    {   /* 00592b7c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b81u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00592b81u);
    s3_instruction(c, 0x00592b81u, 1u, 0x59ull, 0x0ull);
    {   /* 00592b81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00592b82: ;
    s3_instruction(c, 0x00592b82u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00592b82 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592b85u, 5u, 0x58368ull, 0x0ull);
    {   /* 00592b85 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b8au, 1u, 0x50ull, 0x0ull);
    {   /* 00592b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b8bu, 5u, 0x20bc75e8ull, 0x0ull);
    {   /* 00592b8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592b90u);
    s3_instruction(c, 0x00592b90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592b90 MOV ECX,EAX */
    s3_instruction(c, 0x00592b92u, 5u, 0xffe736fbe8ull, 0x0ull);
    {   /* 00592b92 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x592b97u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00592b97u);
    s3_instruction(c, 0x00592b97u, 1u, 0x50ull, 0x0ull);
    {   /* 00592b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592b98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00592b98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592b9bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00592b9b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00592ba2u, 5u, 0xffecfb0ce8ull, 0x0ull);
    {   /* 00592ba2 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x592ba7u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00592ba7u);
    s3_instruction(c, 0x00592ba7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00592ba7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592baau, 1u, 0x50ull, 0x0ull);
    {   /* 00592baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592babu, 5u, 0xffffff0068ull, 0x0ull);
    {   /* 00592bab PUSH 0xffffff00 */
        uint32_t v_ = 0xffffff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bb0u, 2u, 0xc6aull, 0x0ull);
    {   /* 00592bb0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bb2u, 1u, 0x51ull, 0x0ull);
    {   /* 00592bb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bb3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00592bb3 MOV EAX,ESP */
    s3_instruction(c, 0x00592bb5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00592bb5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00592bb8u, 5u, 0x159768ull, 0x0ull);
    {   /* 00592bb8 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00592bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bbeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00592bbe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00592bc2u, 5u, 0x20bc3ee8ull, 0x0ull);
    {   /* 00592bc2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592bc7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592bc7u);
    s3_instruction(c, 0x00592bc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592bc7 MOV ECX,EAX */
    s3_instruction(c, 0x00592bc9u, 5u, 0xffe736c4e8ull, 0x0ull);
    {   /* 00592bc9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x592bceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00592bceu);
    s3_instruction(c, 0x00592bceu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00592bce MOV ECX,EBX */
    s3_instruction(c, 0x00592bd0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00592bd0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00592bd4u, 5u, 0xffe958cfe8ull, 0x0ull);
    {   /* 00592bd4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x592bd9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00592bd9u);
    s3_instruction(c, 0x00592bd9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592bd9 MOV ECX,EAX */
    s3_instruction(c, 0x00592bdbu, 5u, 0xffed083ae8ull, 0x0ull);
    {   /* 00592bdb CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x592be0u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00592be0u);
    s3_instruction(c, 0x00592be0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00592be0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592be3u, 1u, 0x50ull, 0x0ull);
    {   /* 00592be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592be4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00592be4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00592be8u, 5u, 0xffe6fd30e8ull, 0x0ull);
    {   /* 00592be8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x592bedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00592bedu);
    s3_instruction(c, 0x00592bedu, 2u, 0xc73bull, 0x0ull);
    {   /* 00592bed CMP EAX,EDI */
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
    s3_instruction(c, 0x00592befu, 1u, 0x59ull, 0x0ull);
    {   /* 00592bef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592bf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592bf8; }  /* 00592bf0 JGE 0x592bf8 */
    s3_instruction(c, 0x00592bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00592bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592bf3u, 5u, 0x4cd1ece8ull, 0x0ull);
    {   /* 00592bf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592bf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592bf8u);
L_00592bf8: ;
    s3_instruction(c, 0x00592bf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00592bf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592bfbu, 5u, 0xffe7019ae8ull, 0x0ull);
    {   /* 00592bfb CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x592c00u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00592c00u);
    s3_instruction(c, 0x00592c00u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00592c00 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00592c03u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00592c03 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00592c0au, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00592c0a MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00592c0du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00592c0d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00592c10u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00592c10 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592c13u, 5u, 0x84b68ull, 0x0ull);
    {   /* 00592c13 PUSH 0x84b */
        uint32_t v_ = 0x84bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00592c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c19u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00592c19 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592c20u, 5u, 0x20bbe0e8ull, 0x0ull);
    {   /* 00592c20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592c25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592c25u);
    s3_instruction(c, 0x00592c25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592c25 MOV ECX,EAX */
    s3_instruction(c, 0x00592c27u, 5u, 0xffe7364ae8ull, 0x0ull);
    {   /* 00592c27 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x592c2cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00592c2cu);
    s3_instruction(c, 0x00592c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00592c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c2du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00592c2d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00592c30u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00592c30 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00592c34u, 5u, 0xffe8a35ae8ull, 0x0ull);
    {   /* 00592c34 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x592c39u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00592c39u);
    s3_instruction(c, 0x00592c39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00592c39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592c3cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592c3c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592c40u, 5u, 0xffe6fa19e8ull, 0x0ull);
    {   /* 00592c40 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x592c45u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00592c45u);
    s3_instruction(c, 0x00592c45u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 00592c45 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x00592c4au, 5u, 0x5a468ull, 0x0ull);
    {   /* 00592c4a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c4fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00592c4f MOV ECX,EBX */
    s3_instruction(c, 0x00592c51u, 5u, 0xffe7040fe8ull, 0x0ull);
    {   /* 00592c51 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x592c56u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00592c56u);
    TAIL_FN(00592c56); return;
}
void fn_00592c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592c56u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00592c56 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00592c59u, 2u, 0xc73bull, 0x0ull);
    {   /* 00592c59 CMP EAX,EDI */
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
    s3_instruction(c, 0x00592c5bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00592c5b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00592c5fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592c6a; }  /* 00592c5f JE 0x592c6a */
    s3_instruction(c, 0x00592c61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592c61 MOV ECX,EAX */
    s3_instruction(c, 0x00592c63u, 5u, 0xffe92c7ce8ull, 0x0ull);
    {   /* 00592c63 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592c68u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00592c68u);
    s3_instruction(c, 0x00592c68u, 2u, 0x2ebull, 0x0ull);
    goto L_00592c6c;  /* 00592c68 JMP 0x592c6c */
L_00592c6a: ;
    s3_instruction(c, 0x00592c6au, 2u, 0xc033ull, 0x0ull);
    {   /* 00592c6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00592c6c: ;
    s3_instruction(c, 0x00592c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00592c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c6du, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00592c6d LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00592c73u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592c73 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592c77u, 5u, 0xffe95883e8ull, 0x0ull);
    {   /* 00592c77 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x592c7cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00592c7cu);
    s3_instruction(c, 0x00592c7cu, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00592c7c MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00592c82u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592c82 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592c84u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00592c84 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00592c87u, 1u, 0x52ull, 0x0ull);
    {   /* 00592c87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c88u, 1u, 0x57ull, 0x0ull);
    {   /* 00592c88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c89u, 5u, 0xdb68ull, 0x0ull);
    {   /* 00592c89 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c8eu, 2u, 0x1c6aull, 0x0ull);
    {   /* 00592c8e PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c90u, 2u, 0x16aull, 0x0ull);
    {   /* 00592c90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c92u, 1u, 0x56ull, 0x0ull);
    {   /* 00592c92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592c93u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00592c93 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x592c96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592c96u);
    s3_instruction(c, 0x00592c96u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00592c96 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00592c9cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00592c9c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00592c9fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592c9f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592ca1u, 1u, 0x57ull, 0x0ull);
    {   /* 00592ca1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ca2u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00592ca2 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x592ca5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592ca5u);
    s3_instruction(c, 0x00592ca5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00592ca5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00592ca8u, 5u, 0x84c68ull, 0x0ull);
    {   /* 00592ca8 PUSH 0x84c */
        uint32_t v_ = 0x84cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592cadu, 1u, 0x50ull, 0x0ull);
    {   /* 00592cad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592caeu, 5u, 0x20bb52e8ull, 0x0ull);
    {   /* 00592cae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592cb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592cb3u);
    s3_instruction(c, 0x00592cb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592cb3 MOV ECX,EAX */
    s3_instruction(c, 0x00592cb5u, 5u, 0xffe735bce8ull, 0x0ull);
    {   /* 00592cb5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x592cbau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00592cbau);
    s3_instruction(c, 0x00592cbau, 1u, 0x50ull, 0x0ull);
    {   /* 00592cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592cbbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00592cbb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00592cbeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00592cbe MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00592cc2u, 5u, 0xffe8a2cce8ull, 0x0ull);
    {   /* 00592cc2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x592cc7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00592cc7u);
    s3_instruction(c, 0x00592cc7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00592cc7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00592ccau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592cca MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592cceu, 5u, 0xffe6f98be8ull, 0x0ull);
    {   /* 00592cce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x592cd3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00592cd3u);
    s3_instruction(c, 0x00592cd3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00592cd3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592cd8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00592cd8 MOV ECX,EBX */
    s3_instruction(c, 0x00592cdau, 5u, 0xffe70386e8ull, 0x0ull);
    {   /* 00592cda CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x592cdfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00592cdfu);
    s3_instruction(c, 0x00592cdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592cdf MOV ECX,EAX */
    s3_instruction(c, 0x00592ce1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00592ce1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00592ce4u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00592ce4 CMP ECX,EDI */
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
    s3_instruction(c, 0x00592ce6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00592ce6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00592ceau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592cf3; }  /* 00592cea JE 0x592cf3 */
    s3_instruction(c, 0x00592cecu, 5u, 0xffe92bf3e8ull, 0x0ull);
    {   /* 00592cec CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592cf1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00592cf1u);
    s3_instruction(c, 0x00592cf1u, 2u, 0x2ebull, 0x0ull);
    goto L_00592cf5;  /* 00592cf1 JMP 0x592cf5 */
L_00592cf3: ;
    s3_instruction(c, 0x00592cf3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00592cf3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00592cf5: ;
    s3_instruction(c, 0x00592cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00592cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592cf6u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00592cf6 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00592cfcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592cfc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592d00u, 5u, 0xffe957fae8ull, 0x0ull);
    {   /* 00592d00 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x592d05u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00592d05u);
    s3_instruction(c, 0x00592d05u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 00592d05 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00592d0bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592d0b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592d0du, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00592d0d LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00592d10u, 1u, 0x52ull, 0x0ull);
    {   /* 00592d10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d11u, 1u, 0x57ull, 0x0ull);
    {   /* 00592d11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00592d12); return;
}
void fn_00592d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592d12u, 5u, 0xe268ull, 0x0ull);
    {   /* 00592d12 PUSH 0xe2 */
        uint32_t v_ = 0xe2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d17u, 5u, 0x9368ull, 0x0ull);
    {   /* 00592d17 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d1cu, 2u, 0x26aull, 0x0ull);
    {   /* 00592d1c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00592d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d1fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00592d1f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x592d22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592d22u);
    s3_instruction(c, 0x00592d22u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 00592d22 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00592d28u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00592d28 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00592d2bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592d2b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592d2du, 1u, 0x57ull, 0x0ull);
    {   /* 00592d2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d2eu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00592d2e CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x592d31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592d31u);
    s3_instruction(c, 0x00592d31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00592d31 MOV ECX,ESI */
    s3_instruction(c, 0x00592d33u, 10u, 0x3e8000000a886c7ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x3e8u));  /* 00592d33 MOV dword ptr [ESI + 0xa8],0x3e8 */
    s3_instruction(c, 0x00592d3du, 10u, 0x7d0000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x7d0u));  /* 00592d3d MOV dword ptr [ESI + 0xac],0x7d0 */
    s3_instruction(c, 0x00592d47u, 10u, 0x7530000000b086c7ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(0x7530u));  /* 00592d47 MOV dword ptr [ESI + 0xb0],0x7530 */
    s3_instruction(c, 0x00592d51u, 5u, 0x1de8ull, 0x0ull);
    {   /* 00592d51 CALL 0x592d73 */
        c->r[4] -= 4; wr32(c->r[4], 0x592d56u);
        CALL_FN(00592d73);
    }
    s3_verify_return(c, 0x00592d56u);
    s3_instruction(c, 0x00592d56u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00592d56 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592d5au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00592d5a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00592d5du, 5u, 0xffe6f8fce8ull, 0x0ull);
    {   /* 00592d5d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x592d62u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00592d62u);
    s3_instruction(c, 0x00592d62u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00592d62 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00592d65u, 1u, 0x5full, 0x0ull);
    {   /* 00592d65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00592d66u, 1u, 0x5eull, 0x0ull);
    {   /* 00592d66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00592d67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00592d67 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00592d6eu, 1u, 0x5bull, 0x0ull);
    {   /* 00592d6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00592d6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00592d6f LEAVE */
    s3_instruction(c, 0x00592d70u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00592d70 RET 0x4 */
}
void fn_00592d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592d73u, 5u, 0xa8f668b8ull, 0x0ull);
    c->r[0] = 0xa8f668u;  /* 00592d73 MOV EAX,0xa8f668 */
    s3_instruction(c, 0x00592d78u, 5u, 0x4cde1be8ull, 0x0ull);
    {   /* 00592d78 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x592d7du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00592d7du);
    s3_instruction(c, 0x00592d7du, 3u, 0x38ec83ull, 0x0ull);
    {   /* 00592d7d SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00592d80u, 1u, 0x53ull, 0x0ull);
    {   /* 00592d80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d81u, 1u, 0x56ull, 0x0ull);
    {   /* 00592d81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d82u, 1u, 0x57ull, 0x0ull);
    {   /* 00592d82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d83u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00592d83 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592d85u, 1u, 0x53ull, 0x0ull);
    {   /* 00592d85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d86u, 5u, 0xff68ull, 0x0ull);
    {   /* 00592d86 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00592d8b MOV ESI,ECX */
    s3_instruction(c, 0x00592d8du, 2u, 0xff6aull, 0x0ull);
    {   /* 00592d8d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00592d8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d90u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00592d90 MOV EAX,ESP */
    s3_instruction(c, 0x00592d92u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00592d92 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00592d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00592d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d96u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00592d96 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00592d99u, 5u, 0xffe93866e8ull, 0x0ull);
    {   /* 00592d99 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x592d9eu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00592d9eu);
    s3_instruction(c, 0x00592d9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00592d9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592d9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00592d9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592da0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00592da0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00592da3u, 1u, 0x50ull, 0x0ull);
    {   /* 00592da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592da4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00592da4 MOV ECX,ESI */
    s3_instruction(c, 0x00592da6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00592da6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00592da9u, 5u, 0xffe93856e8ull, 0x0ull);
    {   /* 00592da9 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x592daeu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00592daeu);
    s3_instruction(c, 0x00592daeu, 1u, 0x51ull, 0x0ull);
    {   /* 00592dae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592dafu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00592daf MOV ECX,ESP */
    s3_instruction(c, 0x00592db1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00592db1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00592db4u, 1u, 0x51ull, 0x0ull);
    {   /* 00592db4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592db5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592db5 MOV ECX,EAX */
    s3_instruction(c, 0x00592db7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00592db7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00592dbbu, 5u, 0xffe9543be8ull, 0x0ull);
    {   /* 00592dbb CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x592dc0u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00592dc0u);
    s3_instruction(c, 0x00592dc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592dc0 MOV ECX,EAX */
    s3_instruction(c, 0x00592dc2u, 5u, 0xffeade8de8ull, 0x0ull);
    {   /* 00592dc2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x592dc7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00592dc7u);
    s3_instruction(c, 0x00592dc7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00592dc7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00592dcau, 5u, 0x84968ull, 0x0ull);
    {   /* 00592dca PUSH 0x849 */
        uint32_t v_ = 0x849u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592dcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00592dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592dd0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00592dd0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00592dd4u, 5u, 0x20ba2ce8ull, 0x0ull);
    {   /* 00592dd4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592dd9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592dd9u);
    s3_instruction(c, 0x00592dd9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592dd9 MOV ECX,EAX */
    s3_instruction(c, 0x00592ddbu, 5u, 0xffe73496e8ull, 0x0ull);
    {   /* 00592ddb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x592de0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00592de0u);
    s3_instruction(c, 0x00592de0u, 1u, 0x53ull, 0x0ull);
    {   /* 00592de0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592de1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592de1 MOV ECX,EAX */
    s3_instruction(c, 0x00592de3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00592de3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00592de7u, 5u, 0xffe818a0e8ull, 0x0ull);
    {   /* 00592de7 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x592decu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00592decu);
    s3_instruction(c, 0x00592decu, 1u, 0x50ull, 0x0ull);
    {   /* 00592dec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592dedu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00592ded LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00592df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592df1u, 5u, 0xffeaba79e8ull, 0x0ull);
    {   /* 00592df1 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x592df6u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00592df6u);
    s3_instruction(c, 0x00592df6u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00592df6 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00592df9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00592df9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00592dfbu, 6u, 0x98be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x98u));  /* 00592dfb MOV EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00592e01u, 6u, 0x98c681ull, 0x0ull);
    {   /* 00592e01 ADD ESI,0x98 */
        uint32_t a_ = c->r[6], b_ = 0x98u;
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
    s3_instruction(c, 0x00592e07u, 2u, 0xf83bull, 0x0ull);
    {   /* 00592e07 CMP EDI,EAX */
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
    s3_instruction(c, 0x00592e09u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00592e09 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00592e0du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592e22; }  /* 00592e0d JE 0x592e22 */
    s3_instruction(c, 0x00592e0fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00592e0f MOV ECX,ESI */
    s3_instruction(c, 0x00592e11u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00592e11 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00592e13u, 5u, 0xffe9ff20e8ull, 0x0ull);
    {   /* 00592e13 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x592e18u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00592e18u);
    s3_instruction(c, 0x00592e18u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00592e18 CMP EDI,EBX */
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
    s3_instruction(c, 0x00592e1au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592e22; }  /* 00592e1a JE 0x592e22 */
    s3_instruction(c, 0x00592e1cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00592e1c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00592e1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00592e1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e1fu, 3u, 0x850ffull, 0x0ull);
    {   /* 00592e1f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592e22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592e22u);
L_00592e22: ;
    s3_instruction(c, 0x00592e22u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00592e22 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00592e25u, 2u, 0xc33bull, 0x0ull);
    {   /* 00592e25 CMP EAX,EBX */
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
    s3_instruction(c, 0x00592e27u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00592e27 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00592e2bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592e33; }  /* 00592e2b JE 0x592e33 */
    s3_instruction(c, 0x00592e2du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592e2d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00592e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e30u, 3u, 0x851ffull, 0x0ull);
    {   /* 00592e30 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592e33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592e33u);
L_00592e33: ;
    s3_instruction(c, 0x00592e33u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00592e33 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00592e36u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00592e36 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00592e3au, 5u, 0xffe6f81fe8ull, 0x0ull);
    {   /* 00592e3a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x592e3fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00592e3fu);
    s3_instruction(c, 0x00592e3fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00592e3f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00592e42u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00592e42 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592e46u, 2u, 0xc33bull, 0x0ull);
    {   /* 00592e46 CMP EAX,EBX */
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
    s3_instruction(c, 0x00592e48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592e50; }  /* 00592e48 JE 0x592e50 */
    s3_instruction(c, 0x00592e4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592e4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592e4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00592e4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e4du, 3u, 0x851ffull, 0x0ull);
    {   /* 00592e4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x592e50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592e50u);
L_00592e50: ;
    s3_instruction(c, 0x00592e50u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00592e50 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00592e56u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00592e56 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00592e59u, 1u, 0x50ull, 0x0ull);
    {   /* 00592e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e5au, 2u, 0xd7ffull, 0x0ull);
    {   /* 00592e5a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x592e5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592e5cu);
    s3_instruction(c, 0x00592e5cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00592e5c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00592e5fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00592e5f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00592e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e65u, 5u, 0xffe6fd22e8ull, 0x0ull);
    {   /* 00592e65 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x592e6au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00592e6au);
    s3_instruction(c, 0x00592e6au, 2u, 0xc33bull, 0x0ull);
    {   /* 00592e6a CMP EAX,EBX */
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
    s3_instruction(c, 0x00592e6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00592e6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592e6du, 1u, 0x59ull, 0x0ull);
    {   /* 00592e6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592e6eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592e76; }  /* 00592e6e JGE 0x592e76 */
    s3_instruction(c, 0x00592e70u, 1u, 0x50ull, 0x0ull);
    {   /* 00592e70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e71u, 5u, 0x4ccf6ee8ull, 0x0ull);
    {   /* 00592e71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592e76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592e76u);
L_00592e76: ;
    s3_instruction(c, 0x00592e76u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00592e76 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00592e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e7au, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00592e7a MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00592e81u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00592e81 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x592e83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592e83u);
    s3_instruction(c, 0x00592e83u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00592e83 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592e86u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00592e86 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00592e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e8cu, 5u, 0xffe6fcfbe8ull, 0x0ull);
    {   /* 00592e8c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x592e91u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00592e91u);
    s3_instruction(c, 0x00592e91u, 2u, 0xc33bull, 0x0ull);
    {   /* 00592e91 CMP EAX,EBX */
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
    s3_instruction(c, 0x00592e93u, 1u, 0x59ull, 0x0ull);
    {   /* 00592e93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592e94u, 1u, 0x59ull, 0x0ull);
    {   /* 00592e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592e95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592e9d; }  /* 00592e95 JGE 0x592e9d */
    s3_instruction(c, 0x00592e97u, 1u, 0x50ull, 0x0ull);
    {   /* 00592e97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592e98u, 5u, 0x4ccf47e8ull, 0x0ull);
    {   /* 00592e98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592e9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592e9du);
L_00592e9d: ;
    s3_instruction(c, 0x00592e9du, 2u, 0x1e39ull, 0x0ull);
    {   /* 00592e9d CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00592e9fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00592e9f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00592ea3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00592eaf; }  /* 00592ea3 JNE 0x592eaf */
    s3_instruction(c, 0x00592ea5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00592ea5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592eaau, 5u, 0x4ccf35e8ull, 0x0ull);
    {   /* 00592eaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592eafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592eafu);
L_00592eaf: ;
    s3_instruction(c, 0x00592eafu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00592eaf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00592eb1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00592eb1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00592eb4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00592eb4 MOV EDI,ESP */
    s3_instruction(c, 0x00592eb6u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00592eb6 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00592eb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592eb9 MOVSD */
    s3_instruction(c, 0x00592ebau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592eba MOVSD */
    s3_instruction(c, 0x00592ebbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00592ebb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00592ebdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ebd MOVSD */
    s3_instruction(c, 0x00592ebeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ebe MOVSD */
    s3_instruction(c, 0x00592ebfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00592ebf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00592ec2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00592ec2 MOV EDI,ESP */
    s3_instruction(c, 0x00592ec4u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00592ec4 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592ec7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ec7 MOVSD */
    s3_instruction(c, 0x00592ec8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ec8 MOVSD */
    s3_instruction(c, 0x00592ec9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ec9 MOVSD */
    s3_instruction(c, 0x00592ecau, 1u, 0x53ull, 0x0ull);
    {   /* 00592eca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00592ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592eccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00592ecc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00592ecfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00592ecf MOVSD */
    s3_instruction(c, 0x00592ed0u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00592ed0 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x592ed6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592ed6u);
    s3_instruction(c, 0x00592ed6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00592ed6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00592ed8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592ee8; }  /* 00592ed8 JGE 0x592ee8 */
    s3_instruction(c, 0x00592edau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00592eda PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592edfu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00592edf PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ee2u, 1u, 0x50ull, 0x0ull);
    {   /* 00592ee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ee3u, 5u, 0x4ccf0ae8ull, 0x0ull);
    {   /* 00592ee3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x592ee8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00592ee8u);
L_00592ee8: ;
    s3_instruction(c, 0x00592ee8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00592ee8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00592eebu, 1u, 0x50ull, 0x0ull);
    {   /* 00592eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592eecu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00592eec MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00592ef0u, 5u, 0xffe6fa28e8ull, 0x0ull);
    {   /* 00592ef0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x592ef5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00592ef5u);
    s3_instruction(c, 0x00592ef5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00592ef5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00592ef7u, 1u, 0x59ull, 0x0ull);
    {   /* 00592ef7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592ef8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592f00; }  /* 00592ef8 JGE 0x592f00 */
    s3_instruction(c, 0x00592efau, 1u, 0x50ull, 0x0ull);
    {   /* 00592efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592efbu, 5u, 0x4ccee4e8ull, 0x0ull);
    {   /* 00592efb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592f00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592f00u);
L_00592f00: ;
    s3_instruction(c, 0x00592f00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00592f00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592f04u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00592f04 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00592f07u, 1u, 0x50ull, 0x0ull);
    {   /* 00592f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f08u, 5u, 0xffe6fa10e8ull, 0x0ull);
    {   /* 00592f08 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x592f0du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00592f0du);
    s3_instruction(c, 0x00592f0du, 2u, 0xc33bull, 0x0ull);
    {   /* 00592f0d CMP EAX,EBX */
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
    s3_instruction(c, 0x00592f0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00592f0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00592f10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00592f18; }  /* 00592f10 JGE 0x592f18 */
    s3_instruction(c, 0x00592f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00592f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f13u, 5u, 0x4ccecce8ull, 0x0ull);
    {   /* 00592f13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x592f18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00592f18u);
L_00592f18: ;
    s3_instruction(c, 0x00592f18u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00592f18 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00592f1bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00592f1b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00592f1eu, 1u, 0x5full, 0x0ull);
    {   /* 00592f1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00592f1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00592f1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00592f20u, 10u, 0x1000000a080c7ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(0x1u));  /* 00592f20 MOV dword ptr [EAX + 0xa0],0x1 */
    s3_instruction(c, 0x00592f2au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00592f2a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00592f31u, 1u, 0x5bull, 0x0ull);
    {   /* 00592f31 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00592f32u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00592f32 LEAVE */
    s3_instruction(c, 0x00592f33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00592f33 RET */
}
void fn_00592f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00592f34u, 5u, 0xa8f80cb8ull, 0x0ull);
    c->r[0] = 0xa8f80cu;  /* 00592f34 MOV EAX,0xa8f80c */
    s3_instruction(c, 0x00592f39u, 5u, 0x4cdc5ae8ull, 0x0ull);
    {   /* 00592f39 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x592f3eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00592f3eu);
    s3_instruction(c, 0x00592f3eu, 6u, 0x1f8ec81ull, 0x0ull);
    {   /* 00592f3e SUB ESP,0x1f8 */
        uint32_t a_ = c->r[4], b_ = 0x1f8u;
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
    s3_instruction(c, 0x00592f44u, 1u, 0x53ull, 0x0ull);
    {   /* 00592f44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f45u, 1u, 0x56ull, 0x0ull);
    {   /* 00592f45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f46u, 1u, 0x57ull, 0x0ull);
    {   /* 00592f46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00592f47 MOV ESI,ECX */
    s3_instruction(c, 0x00592f49u, 2u, 0xff33ull, 0x0ull);
    {   /* 00592f49 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00592f4bu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00592f4b MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00592f4eu, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 00592f4e MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x00592f51u, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 00592f51 MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00592f57u, 1u, 0x48ull, 0x0ull);
    {   /* 00592f57 DEC EAX */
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
    s3_instruction(c, 0x00592f58u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00592f58 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00592f5bu, 6u, 0xad1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00593a32; }  /* 00592f5b JE 0x593a32 */
    s3_instruction(c, 0x00592f61u, 1u, 0x48ull, 0x0ull);
    {   /* 00592f61 DEC EAX */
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
    s3_instruction(c, 0x00592f62u, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00593023; }  /* 00592f62 JE 0x593023 */
    s3_instruction(c, 0x00592f68u, 1u, 0x48ull, 0x0ull);
    {   /* 00592f68 DEC EAX */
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
    s3_instruction(c, 0x00592f69u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592f73; }  /* 00592f69 JE 0x592f73 */
    s3_instruction(c, 0x00592f6bu, 1u, 0x48ull, 0x0ull);
    {   /* 00592f6b DEC EAX */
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
    s3_instruction(c, 0x00592f6cu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592fb7; }  /* 00592f6c JE 0x592fb7 */
    s3_instruction(c, 0x00592f6eu, 5u, 0xaf7e9ull, 0x0ull);
    goto L_00593a6a;  /* 00592f6e JMP 0x593a6a */
L_00592f73: ;
    s3_instruction(c, 0x00592f73u, 7u, 0xe2000000ac8683ull, 0x0ull);
    {   /* 00592f73 ADD dword ptr [ESI + 0xac],-0x1e */
        uint32_t ad_ = (c->r[6] + 0xacu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00592f7au, 6u, 0xacbe39ull, 0x0ull);
    {   /* 00592f7a CMP dword ptr [ESI + 0xac],EDI */
        uint32_t ad_ = (c->r[6] + 0xacu);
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
    s3_instruction(c, 0x00592f80u, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 00592f80 LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00592f86u, 2u, 0x2f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00592fb7; }  /* 00592f86 JG 0x592fb7 */
    s3_instruction(c, 0x00592f88u, 2u, 0x46aull, 0x0ull);
    {   /* 00592f88 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f8au, 1u, 0x5bull, 0x0ull);
    {   /* 00592f8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00592f8bu, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00592f8b MOV dword ptr [ESI + 0xa0],EBX */
    s3_instruction(c, 0x00592f91u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00592f91 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00592f97u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00592f97 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00592f9au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592f9a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592f9cu, 2u, 0x16aull, 0x0ull);
    {   /* 00592f9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592f9eu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00592f9e CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x592fa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592fa1u);
    s3_instruction(c, 0x00592fa1u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 00592fa1 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00592fa7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00592fa7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00592faau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00592faa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00592facu, 2u, 0x16aull, 0x0ull);
    {   /* 00592fac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592faeu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00592fae CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x592fb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00592fb1u);
    s3_instruction(c, 0x00592fb1u, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00592fb1 MOV dword ptr [ESI + 0xa0],EBX */
L_00592fb7: ;
    s3_instruction(c, 0x00592fb7u, 7u, 0xe2000000b08683ull, 0x0ull);
    {   /* 00592fb7 ADD dword ptr [ESI + 0xb0],-0x1e */
        uint32_t ad_ = (c->r[6] + 0xb0u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00592fbeu, 6u, 0xb0be39ull, 0x0ull);
    {   /* 00592fbe CMP dword ptr [ESI + 0xb0],EDI */
        uint32_t ad_ = (c->r[6] + 0xb0u);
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
    s3_instruction(c, 0x00592fc4u, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 00592fc4 LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00592fcau, 6u, 0xa9a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00593a6a; }  /* 00592fca JG 0x593a6a */
    s3_instruction(c, 0x00592fd0u, 3u, 0x707e39ull, 0x0ull);
    {   /* 00592fd0 CMP dword ptr [ESI + 0x70],EDI */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x00592fd3u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00592fef; }  /* 00592fd3 JNE 0x592fef */
    s3_instruction(c, 0x00592fd5u, 3u, 0x147e39ull, 0x0ull);
    {   /* 00592fd5 CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x00592fd8u, 7u, 0x76c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(0x7u));  /* 00592fd8 MOV dword ptr [ESI + 0x6c],0x7 */
    s3_instruction(c, 0x00592fdfu, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 00592fdf MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x00592fe6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00592fef; }  /* 00592fe6 JE 0x592fef */
    s3_instruction(c, 0x00592fe8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00592fe8 MOV ECX,ESI */
    s3_instruction(c, 0x00592feau, 5u, 0x44d0c0e8ull, 0x0ull);
    {   /* 00592fea CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x592fefu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00592fefu);
L_00592fef: ;
    s3_instruction(c, 0x00592fefu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00592fef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00592ff2u, 5u, 0x14d68ull, 0x0ull);
    {   /* 00592ff2 PUSH 0x14d */
        uint32_t v_ = 0x14du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ff7u, 1u, 0x50ull, 0x0ull);
    {   /* 00592ff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00592ff8u, 5u, 0x20b808e8ull, 0x0ull);
    {   /* 00592ff8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x592ffdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00592ffdu);
    s3_instruction(c, 0x00592ffdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00592ffd MOV ECX,EAX */
    s3_instruction(c, 0x00592fffu, 5u, 0xffe73451e8ull, 0x0ull);
    {   /* 00592fff CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x593004u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00593004u);
    s3_instruction(c, 0x00593004u, 2u, 0xc6aull, 0x0ull);
    {   /* 00593004 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593006u, 1u, 0x50ull, 0x0ull);
    {   /* 00593006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593007u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00593007 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0059300bu, 5u, 0xffefd6a5e8ull, 0x0ull);
    {   /* 0059300b CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x593010u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00593010u);
    s3_instruction(c, 0x00593010u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00593010 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593014u, 1u, 0x59ull, 0x0ull);
    {   /* 00593014 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593015u, 1u, 0x59ull, 0x0ull);
    {   /* 00593015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593016u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00593016 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00593019u, 5u, 0xffe732c1e8ull, 0x0ull);
    {   /* 00593019 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59301eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059301eu);
    s3_instruction(c, 0x0059301eu, 5u, 0xa47e9ull, 0x0ull);
    goto L_00593a6a;  /* 0059301e JMP 0x593a6a */
L_00593023: ;
    s3_instruction(c, 0x00593023u, 7u, 0xe2000000a88683ull, 0x0ull);
    {   /* 00593023 ADD dword ptr [ESI + 0xa8],-0x1e */
        uint32_t ad_ = (c->r[6] + 0xa8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0059302au, 6u, 0xa8be39ull, 0x0ull);
    {   /* 0059302a CMP dword ptr [ESI + 0xa8],EDI */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x00593030u, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 00593030 LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00593036u, 6u, 0xa2e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00593a6a; }  /* 00593036 JG 0x593a6a */
    s3_instruction(c, 0x0059303cu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0059303c MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00593041u, 1u, 0x53ull, 0x0ull);
    {   /* 00593041 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593042u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00593042 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00593048u, 5u, 0xffe6ff38e8ull, 0x0ull);
    {   /* 00593048 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59304du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059304du);
    s3_instruction(c, 0x0059304du, 1u, 0x53ull, 0x0ull);
    {   /* 0059304d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059304eu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 0059304e LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00593054u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00593054 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00593058u, 5u, 0xffe6ff28e8ull, 0x0ull);
    {   /* 00593058 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59305du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059305du);
    s3_instruction(c, 0x0059305du, 1u, 0x57ull, 0x0ull);
    {   /* 0059305d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059305eu, 1u, 0x57ull, 0x0ull);
    {   /* 0059305e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059305fu, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 0059305f LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00593065u, 1u, 0x50ull, 0x0ull);
    {   /* 00593065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593066u, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 00593066 LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x0059306cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059306c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059306du, 1u, 0x51ull, 0x0ull);
    {   /* 0059306d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059306eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059306e MOV EAX,ESP */
    s3_instruction(c, 0x00593070u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00593070 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00593073u, 5u, 0x84a68ull, 0x0ull);
    {   /* 00593073 PUSH 0x84a */
        uint32_t v_ = 0x84au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593078u, 1u, 0x50ull, 0x0ull);
    {   /* 00593078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593079u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00593079 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059307du, 5u, 0x20b783e8ull, 0x0ull);
    {   /* 0059307d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593082u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593082u);
    s3_instruction(c, 0x00593082u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593082 MOV ECX,EAX */
    s3_instruction(c, 0x00593084u, 5u, 0xffe73209e8ull, 0x0ull);
    {   /* 00593084 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x593089u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00593089u);
    s3_instruction(c, 0x00593089u, 6u, 0xfffffe0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe0cu);  /* 00593089 LEA EAX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x0059308fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059308f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593090u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00593090 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00593094u, 5u, 0xffe733d9e8ull, 0x0ull);
    {   /* 00593094 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x593099u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00593099u);
    s3_instruction(c, 0x00593099u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593099 MOV ECX,EAX */
    s3_instruction(c, 0x0059309bu, 5u, 0xffe6f5e0e8ull, 0x0ull);
    {   /* 0059309b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930a0u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005930a0u);
    s3_instruction(c, 0x005930a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005930a0 MOV ECX,EAX */
    s3_instruction(c, 0x005930a2u, 5u, 0xffe709ece8ull, 0x0ull);
    {   /* 005930a2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930a7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005930a7u);
    s3_instruction(c, 0x005930a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005930a7 MOV ECX,EAX */
    s3_instruction(c, 0x005930a9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005930a9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005930adu, 5u, 0xffe70200e8ull, 0x0ull);
    {   /* 005930ad CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930b2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005930b2u);
    s3_instruction(c, 0x005930b2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005930b2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005930b4u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 005930b4 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x005930b7u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 005930b7 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x005930bau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005930d9; }  /* 005930ba JE 0x5930d9 */
    s3_instruction(c, 0x005930bcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005930bc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005930bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005930bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005930c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005930c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005930c3u, 5u, 0xffe8b45fe8ull, 0x0ull);
    {   /* 005930c3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930c8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005930c8u);
    s3_instruction(c, 0x005930c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 005930c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x005930cau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005930d9; }  /* 005930ca JGE 0x5930d9 */
    s3_instruction(c, 0x005930ccu, 5u, 0x800040023dull, 0x0ull);
    {   /* 005930cc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005930d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005930d9; }  /* 005930d1 JE 0x5930d9 */
    s3_instruction(c, 0x005930d3u, 1u, 0x50ull, 0x0ull);
    {   /* 005930d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005930d4u, 5u, 0x4ccd0be8ull, 0x0ull);
    {   /* 005930d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005930d9u);
L_005930d9: ;
    s3_instruction(c, 0x005930d9u, 6u, 0xfffffe0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe0cu);  /* 005930d9 LEA EAX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x005930dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005930df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005930e0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005930e0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005930e4u, 5u, 0xffe6f834e8ull, 0x0ull);
    {   /* 005930e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5930e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005930e9u);
    s3_instruction(c, 0x005930e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 005930e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x005930ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005930eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005930ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005930f4; }  /* 005930ec JGE 0x5930f4 */
    s3_instruction(c, 0x005930eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005930ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005930efu, 5u, 0x4cccf0e8ull, 0x0ull);
    {   /* 005930ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5930f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005930f4u);
L_005930f4: ;
    s3_instruction(c, 0x005930f4u, 6u, 0xfffffe4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe4cu);  /* 005930f4 LEA EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x005930fau, 1u, 0x50ull, 0x0ull);
    {   /* 005930fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005930fbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005930fb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005930ffu, 5u, 0xffe6f819e8ull, 0x0ull);
    {   /* 005930ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593104u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593104u);
    s3_instruction(c, 0x00593104u, 2u, 0xc73bull, 0x0ull);
    {   /* 00593104 CMP EAX,EDI */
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
    s3_instruction(c, 0x00593106u, 1u, 0x59ull, 0x0ull);
    {   /* 00593106 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593107u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059310f; }  /* 00593107 JGE 0x59310f */
    s3_instruction(c, 0x00593109u, 1u, 0x50ull, 0x0ull);
    {   /* 00593109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059310au, 5u, 0x4cccd5e8ull, 0x0ull);
    {   /* 0059310a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59310fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059310fu);
L_0059310f: ;
    s3_instruction(c, 0x0059310fu, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 0059310f LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00593115u, 1u, 0x50ull, 0x0ull);
    {   /* 00593115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593116u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00593116 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059311au, 5u, 0xffe6f7fee8ull, 0x0ull);
    {   /* 0059311a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59311fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059311fu);
    s3_instruction(c, 0x0059311fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059311f CMP EAX,EDI */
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
    s3_instruction(c, 0x00593121u, 1u, 0x59ull, 0x0ull);
    {   /* 00593121 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593122u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059312a; }  /* 00593122 JGE 0x59312a */
    s3_instruction(c, 0x00593124u, 1u, 0x50ull, 0x0ull);
    {   /* 00593124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593125u, 5u, 0x4cccbae8ull, 0x0ull);
    {   /* 00593125 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59312au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059312au);
L_0059312a: ;
    s3_instruction(c, 0x0059312au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0059312a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0059312du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0059312d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00593130u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00593130 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593135u, 1u, 0x50ull, 0x0ull);
    {   /* 00593135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593136u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00593136 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059313au, 5u, 0x20b6c6e8ull, 0x0ull);
    {   /* 0059313a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59313fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059313fu);
    s3_instruction(c, 0x0059313fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059313f MOV ECX,EAX */
    s3_instruction(c, 0x00593141u, 5u, 0xffe73130e8ull, 0x0ull);
    {   /* 00593141 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593146u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593146u);
    s3_instruction(c, 0x00593146u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00593146 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00593148u, 1u, 0x57ull, 0x0ull);
    {   /* 00593148 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593149u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593149 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059314cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059314c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059314du, 1u, 0x50ull, 0x0ull);
    {   /* 0059314d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059314eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0059314e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00593152u, 5u, 0xffe706c2e8ull, 0x0ull);
    {   /* 00593152 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x593157u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00593157u);
    s3_instruction(c, 0x00593157u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00593157 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0059315au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0059315a ADD ESP,0xc */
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
    s3_instruction(c, 0x0059315du, 2u, 0xc73bull, 0x0ull);
    {   /* 0059315d CMP EAX,EDI */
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
    s3_instruction(c, 0x0059315fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059315f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593163u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059316f; }  /* 00593163 JE 0x59316f */
    s3_instruction(c, 0x00593165u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00593165 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00593168u, 1u, 0x50ull, 0x0ull);
    {   /* 00593168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593169u, 5u, 0xffe70239e8ull, 0x0ull);
    {   /* 00593169 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x59316eu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0059316eu);
    s3_instruction(c, 0x0059316eu, 1u, 0x59ull, 0x0ull);
    {   /* 0059316e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0059316f: ;
    s3_instruction(c, 0x0059316fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059316f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593170u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00593170 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00593176u, 5u, 0xffe6fe0ae8ull, 0x0ull);
    {   /* 00593176 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59317bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059317bu);
    s3_instruction(c, 0x0059317bu, 1u, 0x53ull, 0x0ull);
    {   /* 0059317b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059317cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0059317c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00593182u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00593182 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00593186u, 5u, 0xffe6fdfae8ull, 0x0ull);
    {   /* 00593186 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59318bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059318bu);
    s3_instruction(c, 0x0059318bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059318b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059318eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059318e CMP EAX,EDI */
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
    s3_instruction(c, 0x00593190u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00593190 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00593194u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005931a3; }  /* 00593194 JNE 0x5931a3 */
    s3_instruction(c, 0x00593196u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00593196 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059319bu, 5u, 0x4ccc44e8ull, 0x0ull);
    {   /* 0059319b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5931a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005931a0u);
    s3_instruction(c, 0x005931a0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005931a0 MOV EAX,dword ptr [EBP + -0x10] */
L_005931a3: ;
    s3_instruction(c, 0x005931a3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005931a3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005931a6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005931a6 MOV EDI,ESP */
    s3_instruction(c, 0x005931a8u, 6u, 0xfffffeacb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeacu);  /* 005931a8 LEA ESI,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x005931aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931ae MOVSD */
    s3_instruction(c, 0x005931afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931af MOVSD */
    s3_instruction(c, 0x005931b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005931b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005931b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931b2 MOVSD */
    s3_instruction(c, 0x005931b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931b3 MOVSD */
    s3_instruction(c, 0x005931b4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005931b4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005931b7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005931b7 MOV EDI,ESP */
    s3_instruction(c, 0x005931b9u, 6u, 0xffffff6cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff6cu);  /* 005931b9 LEA ESI,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x005931bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931bf MOVSD */
    s3_instruction(c, 0x005931c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931c0 MOVSD */
    s3_instruction(c, 0x005931c1u, 5u, 0x13a68ull, 0x0ull);
    {   /* 005931c1 PUSH 0x13a */
        uint32_t v_ = 0x13au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931c6 MOVSD */
    s3_instruction(c, 0x005931c7u, 5u, 0xfa68ull, 0x0ull);
    {   /* 005931c7 PUSH 0xfa */
        uint32_t v_ = 0xfau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005931cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931cdu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005931cd MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005931d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005931d0 MOVSD */
    s3_instruction(c, 0x005931d1u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 005931d1 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5931d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005931d4u);
    s3_instruction(c, 0x005931d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005931d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005931d6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005931e6; }  /* 005931d6 JGE 0x5931e6 */
    s3_instruction(c, 0x005931d8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005931d8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931ddu, 3u, 0xe475ffull, 0x0ull);
    {   /* 005931dd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005931e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931e1u, 5u, 0x4ccc0ce8ull, 0x0ull);
    {   /* 005931e1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5931e6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005931e6u);
L_005931e6: ;
    s3_instruction(c, 0x005931e6u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 005931e6 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x005931ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005931ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931edu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005931ed MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005931f1u, 5u, 0xffe6f727e8ull, 0x0ull);
    {   /* 005931f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5931f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005931f6u);
    s3_instruction(c, 0x005931f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005931f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005931f8u, 1u, 0x59ull, 0x0ull);
    {   /* 005931f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005931f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593201; }  /* 005931f9 JGE 0x593201 */
    s3_instruction(c, 0x005931fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005931fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005931fcu, 5u, 0x4ccbe3e8ull, 0x0ull);
    {   /* 005931fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593201u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593201u);
L_00593201: ;
    s3_instruction(c, 0x00593201u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00593201 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00593207u, 1u, 0x50ull, 0x0ull);
    {   /* 00593207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593208u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00593208 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059320cu, 5u, 0xffe6f70ce8ull, 0x0ull);
    {   /* 0059320c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593211u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593211u);
    s3_instruction(c, 0x00593211u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593211 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593213u, 1u, 0x59ull, 0x0ull);
    {   /* 00593213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593214u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059321c; }  /* 00593214 JGE 0x59321c */
    s3_instruction(c, 0x00593216u, 1u, 0x50ull, 0x0ull);
    {   /* 00593216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593217u, 5u, 0x4ccbc8e8ull, 0x0ull);
    {   /* 00593217 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59321cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059321cu);
L_0059321c: ;
    s3_instruction(c, 0x0059321cu, 1u, 0x53ull, 0x0ull);
    {   /* 0059321c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059321du, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0059321d LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00593223u, 5u, 0xffe6fd5de8ull, 0x0ull);
    {   /* 00593223 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593228u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593228u);
    s3_instruction(c, 0x00593228u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00593228 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059322bu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0059322b LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00593231u, 1u, 0x50ull, 0x0ull);
    {   /* 00593231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593232u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00593232 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00593235u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00593235 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00593239u, 5u, 0xffe94fe8e8ull, 0x0ull);
    {   /* 00593239 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x59323eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0059323eu);
    s3_instruction(c, 0x0059323eu, 1u, 0x51ull, 0x0ull);
    {   /* 0059323e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059323fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059323f MOV ECX,ESP */
    s3_instruction(c, 0x00593241u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00593241 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00593244u, 1u, 0x50ull, 0x0ull);
    {   /* 00593244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593245u, 5u, 0xffe92893e8ull, 0x0ull);
    {   /* 00593245 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x59324au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0059324au);
    s3_instruction(c, 0x0059324au, 6u, 0x94be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x94u);  /* 0059324a LEA EDI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00593250u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00593250 MOV ECX,EDI */
    s3_instruction(c, 0x00593252u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00593252 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00593256u, 5u, 0xffe9524de8ull, 0x0ull);
    {   /* 00593256 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59325bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0059325bu);
    s3_instruction(c, 0x0059325bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059325b MOV ECX,EAX */
    s3_instruction(c, 0x0059325du, 5u, 0xffe945cce8ull, 0x0ull);
    {   /* 0059325d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x593262u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00593262u);
    s3_instruction(c, 0x00593262u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00593262 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00593265u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00593265 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0059326bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059326b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059326cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059326c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593270u, 5u, 0xffe6f6a8e8ull, 0x0ull);
    {   /* 00593270 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593275u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593275u);
    s3_instruction(c, 0x00593275u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593275 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593277u, 1u, 0x59ull, 0x0ull);
    {   /* 00593277 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593278u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593280; }  /* 00593278 JGE 0x593280 */
    s3_instruction(c, 0x0059327au, 1u, 0x50ull, 0x0ull);
    {   /* 0059327a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059327bu, 5u, 0x4ccb64e8ull, 0x0ull);
    {   /* 0059327b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593280u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593280u);
L_00593280: ;
    s3_instruction(c, 0x00593280u, 1u, 0x53ull, 0x0ull);
    {   /* 00593280 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593281u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00593281 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00593284u, 5u, 0xffe6fcfce8ull, 0x0ull);
    {   /* 00593284 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593289u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593289u);
    s3_instruction(c, 0x00593289u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00593289 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0059328cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059328c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059328du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0059328d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00593293u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00593293 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00593297u, 5u, 0xffe94f8ae8ull, 0x0ull);
    {   /* 00593297 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x59329cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0059329cu);
    s3_instruction(c, 0x0059329cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059329c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059329du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059329d MOV ECX,ESP */
    s3_instruction(c, 0x0059329fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0059329f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005932a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005932a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005932a3u, 5u, 0xffe92835e8ull, 0x0ull);
    {   /* 005932a3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5932a8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005932a8u);
    s3_instruction(c, 0x005932a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005932a8 MOV ECX,EDI */
    s3_instruction(c, 0x005932aau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005932aa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005932aeu, 5u, 0xffe951f5e8ull, 0x0ull);
    {   /* 005932ae CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5932b3u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x005932b3u);
    s3_instruction(c, 0x005932b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005932b3 MOV ECX,EAX */
    s3_instruction(c, 0x005932b5u, 5u, 0xffe94574e8ull, 0x0ull);
    {   /* 005932b5 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x5932bau);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x005932bau);
    s3_instruction(c, 0x005932bau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005932ba MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005932bdu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005932bd LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005932c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005932c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005932c1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005932c1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005932c5u, 5u, 0xffe6f653e8ull, 0x0ull);
    {   /* 005932c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5932cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005932cau);
    s3_instruction(c, 0x005932cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005932ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005932ccu, 1u, 0x59ull, 0x0ull);
    {   /* 005932cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005932cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005932d5; }  /* 005932cd JGE 0x5932d5 */
    s3_instruction(c, 0x005932cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005932cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005932d0u, 5u, 0x4ccb0fe8ull, 0x0ull);
    {   /* 005932d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5932d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005932d5u);
L_005932d5: ;
    s3_instruction(c, 0x005932d5u, 1u, 0x53ull, 0x0ull);
    {   /* 005932d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005932d6u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 005932d6 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x005932dcu, 5u, 0xffe6fca4e8ull, 0x0ull);
    {   /* 005932dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5932e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005932e1u);
    s3_instruction(c, 0x005932e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005932e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005932e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005932e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005932e6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005932e6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005932eau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005932f9; }  /* 005932ea JNE 0x5932f9 */
    s3_instruction(c, 0x005932ecu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005932ec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005932f1u, 5u, 0x4ccaeee8ull, 0x0ull);
    {   /* 005932f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5932f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005932f6u);
    s3_instruction(c, 0x005932f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005932f6 MOV EAX,dword ptr [EBP + -0x10] */
L_005932f9: ;
    s3_instruction(c, 0x005932f9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005932f9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005932fbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005932fb SUB ESP,0x10 */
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
    s3_instruction(c, 0x005932feu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005932fe MOV EDI,ESP */
    s3_instruction(c, 0x00593300u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00593300 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593303u, 6u, 0xffffff2cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff2cu);  /* 00593303 LEA ESI,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00593309u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593309 MOVSD */
    s3_instruction(c, 0x0059330au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059330a MOVSD */
    s3_instruction(c, 0x0059330bu, 2u, 0x6aull, 0x0ull);
    {   /* 0059330b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059330du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059330d MOVSD */
    s3_instruction(c, 0x0059330eu, 2u, 0x6aull, 0x0ull);
    {   /* 0059330e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593310u, 1u, 0x50ull, 0x0ull);
    {   /* 00593310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593311u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00593311 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00593314u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593314 MOVSD */
    s3_instruction(c, 0x00593315u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00593315 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x59331bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059331bu);
    s3_instruction(c, 0x0059331bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059331b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059331du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059332d; }  /* 0059331d JGE 0x59332d */
    s3_instruction(c, 0x0059331fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0059331f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593324u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00593324 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593327u, 1u, 0x50ull, 0x0ull);
    {   /* 00593327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593328u, 5u, 0x4ccac5e8ull, 0x0ull);
    {   /* 00593328 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59332du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059332du);
L_0059332d: ;
    s3_instruction(c, 0x0059332du, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0059332d LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00593333u, 1u, 0x50ull, 0x0ull);
    {   /* 00593333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593334u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00593334 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593338u, 5u, 0xffe6f5e0e8ull, 0x0ull);
    {   /* 00593338 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59333du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059333du);
    s3_instruction(c, 0x0059333du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059333d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059333fu, 1u, 0x59ull, 0x0ull);
    {   /* 0059333f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593340u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593348; }  /* 00593340 JGE 0x593348 */
    s3_instruction(c, 0x00593342u, 1u, 0x50ull, 0x0ull);
    {   /* 00593342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593343u, 5u, 0x4cca9ce8ull, 0x0ull);
    {   /* 00593343 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593348u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593348u);
L_00593348: ;
    s3_instruction(c, 0x00593348u, 1u, 0x53ull, 0x0ull);
    {   /* 00593348 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593349u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00593349 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0059334fu, 5u, 0xffe6fc31e8ull, 0x0ull);
    {   /* 0059334f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593354u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593354u);
    s3_instruction(c, 0x00593354u, 1u, 0x53ull, 0x0ull);
    {   /* 00593354 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593355u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00593355 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x0059335bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0059335b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0059335fu, 5u, 0xffe6fc21e8ull, 0x0ull);
    {   /* 0059335f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593364u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593364u);
    s3_instruction(c, 0x00593364u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00593364 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593367u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00593367 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0059336du, 1u, 0x50ull, 0x0ull);
    {   /* 0059336d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059336eu, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 0059336e LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00593374u, 6u, 0x94be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x94u);  /* 00593374 LEA EDI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0059337au, 1u, 0x50ull, 0x0ull);
    {   /* 0059337a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059337bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059337b MOV ECX,EDI */
    s3_instruction(c, 0x0059337du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0059337d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00593381u, 5u, 0xffe9511fe8ull, 0x0ull);
    {   /* 00593381 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x593386u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00593386u);
    s3_instruction(c, 0x00593386u, 1u, 0x50ull, 0x0ull);
    {   /* 00593386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593387u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00593387 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0059338au, 5u, 0xffe94e97e8ull, 0x0ull);
    {   /* 0059338a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x59338fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0059338fu);
    s3_instruction(c, 0x0059338fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059338f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593390u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00593390 MOV ECX,ESP */
    s3_instruction(c, 0x00593392u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00593392 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00593395u, 1u, 0x50ull, 0x0ull);
    {   /* 00593395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593396u, 5u, 0xffe92742e8ull, 0x0ull);
    {   /* 00593396 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x59339bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0059339bu);
    s3_instruction(c, 0x0059339bu, 2u, 0x696aull, 0x0ull);
    {   /* 0059339b PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059339du, 1u, 0x58ull, 0x0ull);
    {   /* 0059339d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0059339eu, 3u, 0xe0452bull, 0x0ull);
    {   /* 0059339e SUB EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x005933a1u, 2u, 0x296aull, 0x0ull);
    {   /* 005933a1 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005933a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005933a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005933a7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005933a7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005933abu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005933ab MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005933aeu, 5u, 0xffe811c3e8ull, 0x0ull);
    {   /* 005933ae CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x5933b3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x005933b3u);
    s3_instruction(c, 0x005933b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005933b3 MOV ECX,EAX */
    s3_instruction(c, 0x005933b5u, 5u, 0xffe943f3e8ull, 0x0ull);
    {   /* 005933b5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5933bau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x005933bau);
    s3_instruction(c, 0x005933bau, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 005933ba LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x005933c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005933c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933c1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005933c1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005933c5u, 5u, 0xffe6f553e8ull, 0x0ull);
    {   /* 005933c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5933cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005933cau);
    s3_instruction(c, 0x005933cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005933ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005933ccu, 1u, 0x59ull, 0x0ull);
    {   /* 005933cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005933cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005933d5; }  /* 005933cd JGE 0x5933d5 */
    s3_instruction(c, 0x005933cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005933cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933d0u, 5u, 0x4cca0fe8ull, 0x0ull);
    {   /* 005933d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5933d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005933d5u);
L_005933d5: ;
    s3_instruction(c, 0x005933d5u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 005933d5 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x005933dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005933db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933dcu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005933dc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005933e0u, 5u, 0xffe6f538e8ull, 0x0ull);
    {   /* 005933e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5933e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005933e5u);
    s3_instruction(c, 0x005933e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005933e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005933e7u, 1u, 0x59ull, 0x0ull);
    {   /* 005933e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005933e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005933f0; }  /* 005933e8 JGE 0x5933f0 */
    s3_instruction(c, 0x005933eau, 1u, 0x50ull, 0x0ull);
    {   /* 005933ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933ebu, 5u, 0x4cc9f4e8ull, 0x0ull);
    {   /* 005933eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5933f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005933f0u);
L_005933f0: ;
    s3_instruction(c, 0x005933f0u, 1u, 0x53ull, 0x0ull);
    {   /* 005933f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933f1u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 005933f1 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x005933f7u, 5u, 0xffe6fb89e8ull, 0x0ull);
    {   /* 005933f7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5933fcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005933fcu);
    s3_instruction(c, 0x005933fcu, 1u, 0x53ull, 0x0ull);
    {   /* 005933fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005933fdu, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 005933fd LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00593403u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00593403 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00593407u, 5u, 0xffe6fb79e8ull, 0x0ull);
    {   /* 00593407 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59340cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059340cu);
    s3_instruction(c, 0x0059340cu, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0059340c LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00593412u, 1u, 0x50ull, 0x0ull);
    {   /* 00593412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593413u, 6u, 0xfffffe1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe1cu);  /* 00593413 LEA EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00593419u, 1u, 0x50ull, 0x0ull);
    {   /* 00593419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059341au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059341a MOV ECX,EDI */
    s3_instruction(c, 0x0059341cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0059341c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00593420u, 5u, 0xffe95080e8ull, 0x0ull);
    {   /* 00593420 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x593425u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00593425u);
    s3_instruction(c, 0x00593425u, 1u, 0x50ull, 0x0ull);
    {   /* 00593425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593426u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00593426 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0059342cu, 5u, 0xffe94df5e8ull, 0x0ull);
    {   /* 0059342c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x593431u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00593431u);
    s3_instruction(c, 0x00593431u, 1u, 0x51ull, 0x0ull);
    {   /* 00593431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593432u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00593432 MOV ECX,ESP */
    s3_instruction(c, 0x00593434u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00593434 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00593437u, 1u, 0x50ull, 0x0ull);
    {   /* 00593437 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593438u, 5u, 0xffe926a0e8ull, 0x0ull);
    {   /* 00593438 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x59343du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0059343du);
    s3_instruction(c, 0x0059343du, 2u, 0x696aull, 0x0ull);
    {   /* 0059343d PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059343fu, 1u, 0x58ull, 0x0ull);
    {   /* 0059343f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00593440u, 3u, 0xec452bull, 0x0ull);
    {   /* 00593440 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00593443u, 2u, 0x4f6aull, 0x0ull);
    {   /* 00593443 PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593445u, 1u, 0x50ull, 0x0ull);
    {   /* 00593445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593446u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593446 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593449u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00593449 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0059344du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0059344d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593450u, 5u, 0xffe81121e8ull, 0x0ull);
    {   /* 00593450 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x593455u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00593455u);
    s3_instruction(c, 0x00593455u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593455 MOV ECX,EAX */
    s3_instruction(c, 0x00593457u, 5u, 0xffe94351e8ull, 0x0ull);
    {   /* 00593457 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x59345cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0059345cu);
    s3_instruction(c, 0x0059345cu, 6u, 0xfffffe1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe1cu);  /* 0059345c LEA EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00593462u, 1u, 0x50ull, 0x0ull);
    {   /* 00593462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593463u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00593463 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00593467u, 5u, 0xffe6f4b1e8ull, 0x0ull);
    {   /* 00593467 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59346cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059346cu);
    s3_instruction(c, 0x0059346cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059346c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059346eu, 1u, 0x59ull, 0x0ull);
    {   /* 0059346e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059346fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593477; }  /* 0059346f JGE 0x593477 */
    s3_instruction(c, 0x00593471u, 1u, 0x50ull, 0x0ull);
    {   /* 00593471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593472u, 5u, 0x4cc96de8ull, 0x0ull);
    {   /* 00593472 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593477u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593477u);
L_00593477: ;
    s3_instruction(c, 0x00593477u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00593477 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0059347du, 1u, 0x50ull, 0x0ull);
    {   /* 0059347d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059347eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059347e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593482u, 5u, 0xffe6f496e8ull, 0x0ull);
    {   /* 00593482 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593487u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593487u);
    s3_instruction(c, 0x00593487u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593487 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593489u, 1u, 0x59ull, 0x0ull);
    {   /* 00593489 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059348au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593492; }  /* 0059348a JGE 0x593492 */
    s3_instruction(c, 0x0059348cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059348c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059348du, 5u, 0x4cc952e8ull, 0x0ull);
    {   /* 0059348d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593492u);
L_00593492: ;
    s3_instruction(c, 0x00593492u, 1u, 0x53ull, 0x0ull);
    {   /* 00593492 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593493u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00593493 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00593499u, 5u, 0xffe6fae7e8ull, 0x0ull);
    {   /* 00593499 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59349eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059349eu);
    s3_instruction(c, 0x0059349eu, 1u, 0x53ull, 0x0ull);
    {   /* 0059349e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059349fu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 0059349f LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x005934a5u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005934a5 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005934a9u, 5u, 0xffe6fad7e8ull, 0x0ull);
    {   /* 005934a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5934aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005934aeu);
    s3_instruction(c, 0x005934aeu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 005934ae LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x005934b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005934b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934b5u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 005934b5 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x005934bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005934bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934bcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005934bc MOV ECX,EDI */
    s3_instruction(c, 0x005934beu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005934be MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005934c2u, 5u, 0xffe94fdee8ull, 0x0ull);
    {   /* 005934c2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5934c7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x005934c7u);
    s3_instruction(c, 0x005934c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005934c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934c8u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 005934c8 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x005934cbu, 5u, 0xffe94d56e8ull, 0x0ull);
    {   /* 005934cb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5934d0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005934d0u);
    s3_instruction(c, 0x005934d0u, 1u, 0x51ull, 0x0ull);
    {   /* 005934d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934d1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005934d1 MOV ECX,ESP */
    s3_instruction(c, 0x005934d3u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005934d3 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005934d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005934d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934d7u, 5u, 0xffe92601e8ull, 0x0ull);
    {   /* 005934d7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5934dcu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005934dcu);
    s3_instruction(c, 0x005934dcu, 2u, 0x6e6aull, 0x0ull);
    {   /* 005934dc PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934deu, 3u, 0xe075ffull, 0x0ull);
    {   /* 005934de PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005934e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005934e4u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005934e4 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005934e8u, 5u, 0xffe81089e8ull, 0x0ull);
    {   /* 005934e8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x5934edu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x005934edu);
    s3_instruction(c, 0x005934edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005934ed MOV ECX,EAX */
    s3_instruction(c, 0x005934efu, 5u, 0xffe942b9e8ull, 0x0ull);
    {   /* 005934ef CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5934f4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x005934f4u);
    s3_instruction(c, 0x005934f4u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 005934f4 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x005934fau, 1u, 0x50ull, 0x0ull);
    {   /* 005934fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005934fbu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005934fb MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005934ffu, 5u, 0xffe6f419e8ull, 0x0ull);
    {   /* 005934ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593504u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593504u);
    s3_instruction(c, 0x00593504u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593504 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593506u, 1u, 0x59ull, 0x0ull);
    {   /* 00593506 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593507u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059350f; }  /* 00593507 JGE 0x59350f */
    s3_instruction(c, 0x00593509u, 1u, 0x50ull, 0x0ull);
    {   /* 00593509 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059350au, 5u, 0x4cc8d5e8ull, 0x0ull);
    {   /* 0059350a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59350fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059350fu);
L_0059350f: ;
    s3_instruction(c, 0x0059350fu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0059350f LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00593515u, 1u, 0x50ull, 0x0ull);
    {   /* 00593515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593516u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00593516 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059351au, 5u, 0xffe6f3fee8ull, 0x0ull);
    {   /* 0059351a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59351fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059351fu);
    s3_instruction(c, 0x0059351fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059351f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593521u, 1u, 0x59ull, 0x0ull);
    {   /* 00593521 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593522u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059352a; }  /* 00593522 JGE 0x59352a */
    s3_instruction(c, 0x00593524u, 1u, 0x50ull, 0x0ull);
    {   /* 00593524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593525u, 5u, 0x4cc8bae8ull, 0x0ull);
    {   /* 00593525 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59352au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059352au);
L_0059352a: ;
    s3_instruction(c, 0x0059352au, 1u, 0x53ull, 0x0ull);
    {   /* 0059352a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059352bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0059352b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00593531u, 5u, 0xffe6fa4fe8ull, 0x0ull);
    {   /* 00593531 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593536u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593536u);
    s3_instruction(c, 0x00593536u, 1u, 0x53ull, 0x0ull);
    {   /* 00593536 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593537u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00593537 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0059353au, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0059353a MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0059353eu, 5u, 0xffe6fa42e8ull, 0x0ull);
    {   /* 0059353e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593543u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593543u);
    s3_instruction(c, 0x00593543u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00593543 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00593549u, 1u, 0x50ull, 0x0ull);
    {   /* 00593549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059354au, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0059354a LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0059354du, 1u, 0x50ull, 0x0ull);
    {   /* 0059354d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059354eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059354e MOV ECX,EDI */
    s3_instruction(c, 0x00593550u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00593550 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00593554u, 5u, 0xffe94f4ce8ull, 0x0ull);
    {   /* 00593554 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x593559u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00593559u);
    s3_instruction(c, 0x00593559u, 1u, 0x50ull, 0x0ull);
    {   /* 00593559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059355au, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0059355a LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00593560u, 5u, 0xffe94cc1e8ull, 0x0ull);
    {   /* 00593560 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x593565u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00593565u);
    s3_instruction(c, 0x00593565u, 1u, 0x51ull, 0x0ull);
    {   /* 00593565 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593566u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00593566 MOV ECX,ESP */
    s3_instruction(c, 0x00593568u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00593568 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0059356bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059356b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059356cu, 5u, 0xffe9256ce8ull, 0x0ull);
    {   /* 0059356c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x593571u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00593571u);
    s3_instruction(c, 0x00593571u, 5u, 0x9468ull, 0x0ull);
    {   /* 00593571 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593576u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00593576 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593579u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593579 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059357cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0059357c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00593580u, 5u, 0xffe80ff1e8ull, 0x0ull);
    {   /* 00593580 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x593585u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00593585u);
    s3_instruction(c, 0x00593585u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593585 MOV ECX,EAX */
    s3_instruction(c, 0x00593587u, 5u, 0xffe94221e8ull, 0x0ull);
    {   /* 00593587 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x59358cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0059358cu);
    s3_instruction(c, 0x0059358cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0059358c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0059358fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059358f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593590u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00593590 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00593594u, 5u, 0xffe6f384e8ull, 0x0ull);
    {   /* 00593594 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593599u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593599u);
    s3_instruction(c, 0x00593599u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593599 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059359bu, 1u, 0x59ull, 0x0ull);
    {   /* 0059359b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059359cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005935a4; }  /* 0059359c JGE 0x5935a4 */
    s3_instruction(c, 0x0059359eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059359e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059359fu, 5u, 0x4cc840e8ull, 0x0ull);
    {   /* 0059359f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5935a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005935a4u);
L_005935a4: ;
    s3_instruction(c, 0x005935a4u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 005935a4 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x005935aau, 1u, 0x50ull, 0x0ull);
    {   /* 005935aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935abu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005935ab MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005935afu, 5u, 0xffe6f369e8ull, 0x0ull);
    {   /* 005935af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5935b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005935b4u);
    s3_instruction(c, 0x005935b4u, 2u, 0xff33ull, 0x0ull);
    {   /* 005935b4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005935b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 005935b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x005935b8u, 1u, 0x59ull, 0x0ull);
    {   /* 005935b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005935b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005935c1; }  /* 005935b9 JGE 0x5935c1 */
    s3_instruction(c, 0x005935bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005935bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935bcu, 5u, 0x4cc823e8ull, 0x0ull);
    {   /* 005935bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5935c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005935c1u);
L_005935c1: ;
    s3_instruction(c, 0x005935c1u, 1u, 0x53ull, 0x0ull);
    {   /* 005935c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935c2u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 005935c2 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x005935c8u, 5u, 0xffe6f9b8e8ull, 0x0ull);
    {   /* 005935c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5935cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005935cdu);
    s3_instruction(c, 0x005935cdu, 2u, 0x36aull, 0x0ull);
    {   /* 005935cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935cfu, 1u, 0x57ull, 0x0ull);
    {   /* 005935cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935d0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 005935d0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x005935d6u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 005935d6 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x005935dau, 5u, 0xffe6f9cce8ull, 0x0ull);
    {   /* 005935da CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5935dfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005935dfu);
    s3_instruction(c, 0x005935dfu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 005935df CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005935e5u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005935e5 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005935e9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005935f5; }  /* 005935e9 JNE 0x5935f5 */
    s3_instruction(c, 0x005935ebu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005935eb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005935f0u, 5u, 0x4cc7efe8ull, 0x0ull);
    {   /* 005935f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5935f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005935f5u);
L_005935f5: ;
    s3_instruction(c, 0x005935f5u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005935f5 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005935fbu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 005935fb LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00593601u, 1u, 0x50ull, 0x0ull);
    {   /* 00593601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593602u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00593602 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00593608u, 1u, 0x50ull, 0x0ull);
    {   /* 00593608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593609u, 1u, 0x57ull, 0x0ull);
    {   /* 00593609 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059360au, 5u, 0x13a68ull, 0x0ull);
    {   /* 0059360a PUSH 0x13a */
        uint32_t v_ = 0x13au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059360fu, 5u, 0xfa68ull, 0x0ull);
    {   /* 0059360f PUSH 0xfa */
        uint32_t v_ = 0xfau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593614u, 2u, 0x336aull, 0x0ull);
    {   /* 00593614 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593616u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00593616 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593618u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00593618 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059361bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059361b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059361cu, 5u, 0xffe9365de8ull, 0x0ull);
    {   /* 0059361c CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x593621u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00593621u);
    s3_instruction(c, 0x00593621u, 2u, 0x30ffull, 0x0ull);
    {   /* 00593621 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593623u, 6u, 0x9cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x9cu);  /* 00593623 LEA EDI,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00593629u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00593629 MOV ECX,EDI */
    s3_instruction(c, 0x0059362bu, 5u, 0xffe950e2e8ull, 0x0ull);
    {   /* 0059362b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x593630u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00593630u);
    s3_instruction(c, 0x00593630u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00593630 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00593633u, 5u, 0xffe8208de8ull, 0x0ull);
    {   /* 00593633 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x593638u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00593638u);
    s3_instruction(c, 0x00593638u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00593638 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0059363eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059363e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059363fu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0059363f MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00593643u, 5u, 0xffe6f2d5e8ull, 0x0ull);
    {   /* 00593643 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593648u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593648u);
    s3_instruction(c, 0x00593648u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593648 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059364au, 1u, 0x59ull, 0x0ull);
    {   /* 0059364a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059364bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593653; }  /* 0059364b JGE 0x593653 */
    s3_instruction(c, 0x0059364du, 1u, 0x50ull, 0x0ull);
    {   /* 0059364d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059364eu, 5u, 0x4cc791e8ull, 0x0ull);
    {   /* 0059364e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593653u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593653u);
L_00593653: ;
    s3_instruction(c, 0x00593653u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00593653 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00593659u, 1u, 0x50ull, 0x0ull);
    {   /* 00593659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059365au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059365a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059365eu, 5u, 0xffe6f2bae8ull, 0x0ull);
    {   /* 0059365e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593663u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593663u);
    s3_instruction(c, 0x00593663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593665u, 1u, 0x59ull, 0x0ull);
    {   /* 00593665 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593666u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059366e; }  /* 00593666 JGE 0x59366e */
    s3_instruction(c, 0x00593668u, 1u, 0x50ull, 0x0ull);
    {   /* 00593668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593669u, 5u, 0x4cc776e8ull, 0x0ull);
    {   /* 00593669 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59366eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059366eu);
L_0059366e: ;
    s3_instruction(c, 0x0059366eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0059366e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00593671u, 1u, 0x50ull, 0x0ull);
    {   /* 00593671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593672u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00593672 MOV ECX,ESI */
    s3_instruction(c, 0x00593674u, 5u, 0xffe92f8be8ull, 0x0ull);
    {   /* 00593674 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x593679u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00593679u);
    s3_instruction(c, 0x00593679u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00593679 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059367bu, 2u, 0x16aull, 0x0ull);
    {   /* 0059367b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059367du, 1u, 0x50ull, 0x0ull);
    {   /* 0059367d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059367eu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 0059367e LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00593684u, 5u, 0xffe7d956e8ull, 0x0ull);
    {   /* 00593684 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x593689u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00593689u);
    s3_instruction(c, 0x00593689u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00593689 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0059368cu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0059368c MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00593690u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059369c; }  /* 00593690 JNE 0x59369c */
    s3_instruction(c, 0x00593692u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00593692 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593697u, 5u, 0x4cc748e8ull, 0x0ull);
    {   /* 00593697 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59369cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059369cu);
L_0059369c: ;
    s3_instruction(c, 0x0059369cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0059369c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059369fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059369f SUB ESP,0x10 */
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
    s3_instruction(c, 0x005936a2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005936a2 MOV EDI,ESP */
    s3_instruction(c, 0x005936a4u, 6u, 0xffffff1cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff1cu);  /* 005936a4 LEA ESI,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x005936aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005936aa MOVSD */
    s3_instruction(c, 0x005936abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005936ab MOVSD */
    s3_instruction(c, 0x005936acu, 5u, 0x9c05ull, 0x0ull);
    {   /* 005936ac ADD EAX,0x9c */
        uint32_t a_ = c->r[0], b_ = 0x9cu;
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
    s3_instruction(c, 0x005936b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005936b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005936b3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005936b3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005936b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005936b5 MOVSD */
    s3_instruction(c, 0x005936b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005936b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936b7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005936b7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005936bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005936ba MOVSD */
    s3_instruction(c, 0x005936bbu, 3u, 0x6451ffull, 0x0ull);
    {   /* 005936bb CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x5936beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005936beu);
    s3_instruction(c, 0x005936beu, 2u, 0xc085ull, 0x0ull);
    {   /* 005936be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005936c0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005936d0; }  /* 005936c0 JGE 0x5936d0 */
    s3_instruction(c, 0x005936c2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005936c2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936c7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005936c7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936cau, 1u, 0x50ull, 0x0ull);
    {   /* 005936ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936cbu, 5u, 0x4cc722e8ull, 0x0ull);
    {   /* 005936cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5936d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005936d0u);
L_005936d0: ;
    s3_instruction(c, 0x005936d0u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 005936d0 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x005936d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005936d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936d7u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 005936d7 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005936dbu, 5u, 0xffe6f23de8ull, 0x0ull);
    {   /* 005936db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5936e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005936e0u);
    s3_instruction(c, 0x005936e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005936e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005936e2u, 1u, 0x59ull, 0x0ull);
    {   /* 005936e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005936e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005936eb; }  /* 005936e3 JGE 0x5936eb */
    s3_instruction(c, 0x005936e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005936e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936e6u, 5u, 0x4cc6f9e8ull, 0x0ull);
    {   /* 005936e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5936ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005936ebu);
L_005936eb: ;
    s3_instruction(c, 0x005936ebu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 005936eb MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005936eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005936ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005936f0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005936f0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005936f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005936fc; }  /* 005936f4 JE 0x5936fc */
    s3_instruction(c, 0x005936f6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005936f6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005936f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005936f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005936f9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005936f9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5936fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005936fcu);
L_005936fc: ;
    s3_instruction(c, 0x005936fcu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 005936fc MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005936ffu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005936ff LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00593702u, 1u, 0x50ull, 0x0ull);
    {   /* 00593702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593703u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00593703 MOV ECX,ESI */
    s3_instruction(c, 0x00593705u, 5u, 0xffe92efae8ull, 0x0ull);
    {   /* 00593705 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x59370au);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0059370au);
    s3_instruction(c, 0x0059370au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059370a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059370cu, 2u, 0x16aull, 0x0ull);
    {   /* 0059370c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059370eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059370e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059370fu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 0059370f LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00593715u, 5u, 0xffe7d8c5e8ull, 0x0ull);
    {   /* 00593715 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x59371au);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0059371au);
    s3_instruction(c, 0x0059371au, 7u, 0x9cbe83ull, 0x0ull);
    {   /* 0059371a CMP dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
    s3_instruction(c, 0x00593721u, 6u, 0x9c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9cu);  /* 00593721 LEA EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00593727u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00593727 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0059372bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593737; }  /* 0059372b JNE 0x593737 */
    s3_instruction(c, 0x0059372du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059372d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593732u, 5u, 0x4cc6ade8ull, 0x0ull);
    {   /* 00593732 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593737u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593737u);
L_00593737: ;
    s3_instruction(c, 0x00593737u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00593737 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059373au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059373a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059373du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0059373d MOV EDI,ESP */
    s3_instruction(c, 0x0059373fu, 6u, 0xfffffefcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffefcu);  /* 0059373f LEA ESI,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00593745u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593745 MOVSD */
    s3_instruction(c, 0x00593746u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593746 MOVSD */
    s3_instruction(c, 0x00593747u, 5u, 0x9c05ull, 0x0ull);
    {   /* 00593747 ADD EAX,0x9c */
        uint32_t a_ = c->r[0], b_ = 0x9cu;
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
    s3_instruction(c, 0x0059374cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059374c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059374eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059374e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593750u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593750 MOVSD */
    s3_instruction(c, 0x00593751u, 1u, 0x50ull, 0x0ull);
    {   /* 00593751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593752u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593752 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593755u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00593755 MOVSD */
    s3_instruction(c, 0x00593756u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00593756 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x59375cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059375cu);
    s3_instruction(c, 0x0059375cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059375c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059375eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059376e; }  /* 0059375e JGE 0x59376e */
    s3_instruction(c, 0x00593760u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00593760 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593765u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00593765 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593768u, 1u, 0x50ull, 0x0ull);
    {   /* 00593768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593769u, 5u, 0x4cc684e8ull, 0x0ull);
    {   /* 00593769 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59376eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059376eu);
L_0059376e: ;
    s3_instruction(c, 0x0059376eu, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0059376e LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00593774u, 1u, 0x50ull, 0x0ull);
    {   /* 00593774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593775u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00593775 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00593779u, 5u, 0xffe6f19fe8ull, 0x0ull);
    {   /* 00593779 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59377eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059377eu);
    s3_instruction(c, 0x0059377eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059377e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593780u, 1u, 0x59ull, 0x0ull);
    {   /* 00593780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593781u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593789; }  /* 00593781 JGE 0x593789 */
    s3_instruction(c, 0x00593783u, 1u, 0x50ull, 0x0ull);
    {   /* 00593783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593784u, 5u, 0x4cc65be8ull, 0x0ull);
    {   /* 00593784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593789u);
L_00593789: ;
    s3_instruction(c, 0x00593789u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00593789 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0059378cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059378c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059378eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059378e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593792u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059379a; }  /* 00593792 JE 0x59379a */
    s3_instruction(c, 0x00593794u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593794 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593796u, 1u, 0x50ull, 0x0ull);
    {   /* 00593796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593797u, 3u, 0x851ffull, 0x0ull);
    {   /* 00593797 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59379au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059379au);
L_0059379a: ;
    s3_instruction(c, 0x0059379au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0059379a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059379du, 7u, 0x9cb883ull, 0x0ull);
    {   /* 0059379d CMP dword ptr [EAX + 0x9c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x9cu);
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
    s3_instruction(c, 0x005937a4u, 6u, 0x9cb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x9cu);  /* 005937a4 LEA ESI,dword ptr [EAX + 0x9c] */
    s3_instruction(c, 0x005937aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005937b6; }  /* 005937aa JNE 0x5937b6 */
    s3_instruction(c, 0x005937acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005937ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937b1u, 5u, 0x4cc62ee8ull, 0x0ull);
    {   /* 005937b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5937b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005937b6u);
L_005937b6: ;
    s3_instruction(c, 0x005937b6u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 005937b6 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x005937b8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005937b8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005937bau, 5u, 0xffffff68ull, 0x0ull);
    {   /* 005937ba PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937bfu, 1u, 0x57ull, 0x0ull);
    {   /* 005937bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937c0u, 6u, 0xe090ffull, 0x0ull);
    {   /* 005937c0 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x5937c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005937c6u);
    s3_instruction(c, 0x005937c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005937c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005937c8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005937d6; }  /* 005937c8 JGE 0x5937d6 */
    s3_instruction(c, 0x005937cau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005937ca PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937cfu, 1u, 0x57ull, 0x0ull);
    {   /* 005937cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937d0u, 1u, 0x50ull, 0x0ull);
    {   /* 005937d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937d1u, 5u, 0x4cc61ce8ull, 0x0ull);
    {   /* 005937d1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5937d6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005937d6u);
L_005937d6: ;
    s3_instruction(c, 0x005937d6u, 1u, 0x53ull, 0x0ull);
    {   /* 005937d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937d7u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 005937d7 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x005937ddu, 5u, 0xffe6f7a3e8ull, 0x0ull);
    {   /* 005937dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5937e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005937e2u);
    s3_instruction(c, 0x005937e2u, 1u, 0x53ull, 0x0ull);
    {   /* 005937e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937e3u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 005937e3 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x005937e9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005937e9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005937edu, 5u, 0xffe6f793e8ull, 0x0ull);
    {   /* 005937ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5937f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005937f2u);
    s3_instruction(c, 0x005937f2u, 1u, 0x53ull, 0x0ull);
    {   /* 005937f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005937f3u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 005937f3 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x005937f9u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005937f9 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005937fdu, 5u, 0xffe6f783e8ull, 0x0ull);
    {   /* 005937fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593802u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593802u);
    s3_instruction(c, 0x00593802u, 1u, 0x53ull, 0x0ull);
    {   /* 00593802 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593803u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00593803 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00593809u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00593809 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0059380du, 5u, 0xffe6f773e8ull, 0x0ull);
    {   /* 0059380d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593812u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593812u);
    s3_instruction(c, 0x00593812u, 1u, 0x53ull, 0x0ull);
    {   /* 00593812 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593813u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00593813 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00593819u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00593819 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0059381du, 5u, 0xffe6f763e8ull, 0x0ull);
    {   /* 0059381d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x593822u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00593822u);
    s3_instruction(c, 0x00593822u, 2u, 0xff33ull, 0x0ull);
    {   /* 00593822 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593824u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00593824 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00593826u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00593826 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0059382au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593836; }  /* 0059382a JNE 0x593836 */
    s3_instruction(c, 0x0059382cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059382c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593831u, 5u, 0x4cc5aee8ull, 0x0ull);
    {   /* 00593831 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593836u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593836u);
L_00593836: ;
    s3_instruction(c, 0x00593836u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00593836 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00593838u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00593838 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x0059383eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059383e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059383fu, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 0059383f LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00593845u, 1u, 0x50ull, 0x0ull);
    {   /* 00593845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593846u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00593846 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x0059384cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059384c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059384du, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0059384d LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00593853u, 1u, 0x50ull, 0x0ull);
    {   /* 00593853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593854u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00593854 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0059385au, 1u, 0x50ull, 0x0ull);
    {   /* 0059385a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059385bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0059385b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059385eu, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 0059385e LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00593864u, 1u, 0x50ull, 0x0ull);
    {   /* 00593864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593865u, 5u, 0xffe93341e8ull, 0x0ull);
    {   /* 00593865 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x59386au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0059386au);
    s3_instruction(c, 0x0059386au, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 0059386a LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00593870u, 1u, 0x50ull, 0x0ull);
    {   /* 00593870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593871u, 5u, 0xffe6f0a7e8ull, 0x0ull);
    {   /* 00593871 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593876u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593876u);
    s3_instruction(c, 0x00593876u, 2u, 0xc73bull, 0x0ull);
    {   /* 00593876 CMP EAX,EDI */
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
    s3_instruction(c, 0x00593878u, 1u, 0x59ull, 0x0ull);
    {   /* 00593878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593879u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593881; }  /* 00593879 JGE 0x593881 */
    s3_instruction(c, 0x0059387bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059387b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059387cu, 5u, 0x4cc563e8ull, 0x0ull);
    {   /* 0059387c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593881u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593881u);
L_00593881: ;
    s3_instruction(c, 0x00593881u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00593881 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00593887u, 1u, 0x50ull, 0x0ull);
    {   /* 00593887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593888u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00593888 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0059388cu, 5u, 0xffe6f08ce8ull, 0x0ull);
    {   /* 0059388c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593891u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593891u);
    s3_instruction(c, 0x00593891u, 2u, 0xc73bull, 0x0ull);
    {   /* 00593891 CMP EAX,EDI */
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
    s3_instruction(c, 0x00593893u, 1u, 0x59ull, 0x0ull);
    {   /* 00593893 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593894u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059389c; }  /* 00593894 JGE 0x59389c */
    s3_instruction(c, 0x00593896u, 1u, 0x50ull, 0x0ull);
    {   /* 00593896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593897u, 5u, 0x4cc548e8ull, 0x0ull);
    {   /* 00593897 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59389cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059389cu);
L_0059389c: ;
    s3_instruction(c, 0x0059389cu, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0059389c LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x005938a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005938a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938a3u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005938a3 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005938a7u, 5u, 0xffe6f071e8ull, 0x0ull);
    {   /* 005938a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5938acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005938acu);
    s3_instruction(c, 0x005938acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005938ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005938aeu, 1u, 0x59ull, 0x0ull);
    {   /* 005938ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005938afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005938b7; }  /* 005938af JGE 0x5938b7 */
    s3_instruction(c, 0x005938b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005938b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938b2u, 5u, 0x4cc52de8ull, 0x0ull);
    {   /* 005938b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5938b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005938b7u);
L_005938b7: ;
    s3_instruction(c, 0x005938b7u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 005938b7 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x005938bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005938bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938beu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005938be MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005938c2u, 5u, 0xffe6f056e8ull, 0x0ull);
    {   /* 005938c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5938c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005938c7u);
    s3_instruction(c, 0x005938c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 005938c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x005938c9u, 1u, 0x59ull, 0x0ull);
    {   /* 005938c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005938cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005938d2; }  /* 005938ca JGE 0x5938d2 */
    s3_instruction(c, 0x005938ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005938cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938cdu, 5u, 0x4cc512e8ull, 0x0ull);
    {   /* 005938cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5938d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005938d2u);
L_005938d2: ;
    s3_instruction(c, 0x005938d2u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 005938d2 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x005938d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005938d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938d9u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005938d9 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005938ddu, 5u, 0xffe6f03be8ull, 0x0ull);
    {   /* 005938dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5938e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005938e2u);
    s3_instruction(c, 0x005938e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005938e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005938e4u, 1u, 0x59ull, 0x0ull);
    {   /* 005938e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005938e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005938ed; }  /* 005938e5 JGE 0x5938ed */
    s3_instruction(c, 0x005938e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005938e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938e8u, 5u, 0x4cc4f7e8ull, 0x0ull);
    {   /* 005938e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5938edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005938edu);
L_005938ed: ;
    s3_instruction(c, 0x005938edu, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 005938ed LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x005938f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005938f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005938f4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005938f4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005938f8u, 5u, 0xffe6f020e8ull, 0x0ull);
    {   /* 005938f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5938fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005938fdu);
    s3_instruction(c, 0x005938fdu, 2u, 0xc73bull, 0x0ull);
    {   /* 005938fd CMP EAX,EDI */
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
    s3_instruction(c, 0x005938ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005938ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593900u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593908; }  /* 00593900 JGE 0x593908 */
    s3_instruction(c, 0x00593902u, 1u, 0x50ull, 0x0ull);
    {   /* 00593902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593903u, 5u, 0x4cc4dce8ull, 0x0ull);
    {   /* 00593903 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593908u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593908u);
L_00593908: ;
    s3_instruction(c, 0x00593908u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00593908 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0059390bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059390b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059390cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0059390c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x593912u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593912u);
    s3_instruction(c, 0x00593912u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00593912 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00593915u, 1u, 0x53ull, 0x0ull);
    {   /* 00593915 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593916u, 1u, 0x50ull, 0x0ull);
    {   /* 00593916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593917u, 5u, 0xffe6f270e8ull, 0x0ull);
    {   /* 00593917 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x59391cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0059391cu);
    s3_instruction(c, 0x0059391cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059391c CMP EAX,EDI */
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
    s3_instruction(c, 0x0059391eu, 1u, 0x59ull, 0x0ull);
    {   /* 0059391e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059391fu, 1u, 0x59ull, 0x0ull);
    {   /* 0059391f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593920u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593928; }  /* 00593920 JGE 0x593928 */
    s3_instruction(c, 0x00593922u, 1u, 0x50ull, 0x0ull);
    {   /* 00593922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593923u, 5u, 0x4cc4bce8ull, 0x0ull);
    {   /* 00593923 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593928u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593928u);
L_00593928: ;
    s3_instruction(c, 0x00593928u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00593928 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0059392au, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0059392a MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0059392eu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0059392e MOV EBX,0x80004003 */
    s3_instruction(c, 0x00593933u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059393b; }  /* 00593933 JNE 0x59393b */
    s3_instruction(c, 0x00593935u, 1u, 0x53ull, 0x0ull);
    {   /* 00593935 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593936u, 5u, 0x4cc4a9e8ull, 0x0ull);
    {   /* 00593936 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59393bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059393bu);
L_0059393b: ;
    s3_instruction(c, 0x0059393bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0059393b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0059393du, 5u, 0xffea3b34e8ull, 0x0ull);
    {   /* 0059393d CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x593942u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00593942u);
    s3_instruction(c, 0x00593942u, 5u, 0x3e805ull, 0x0ull);
    {   /* 00593942 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00593947u, 2u, 0x36aull, 0x0ull);
    {   /* 00593947 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593949u, 1u, 0x50ull, 0x0ull);
    {   /* 00593949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059394au, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 0059394a LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00593950u, 5u, 0xffe6f656e8ull, 0x0ull);
    {   /* 00593950 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x593955u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00593955u);
    s3_instruction(c, 0x00593955u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00593955 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00593957u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00593957 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0059395bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593963; }  /* 0059395b JNE 0x593963 */
    s3_instruction(c, 0x0059395du, 1u, 0x53ull, 0x0ull);
    {   /* 0059395d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059395eu, 5u, 0x4cc481e8ull, 0x0ull);
    {   /* 0059395e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593963u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593963u);
L_00593963: ;
    s3_instruction(c, 0x00593963u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00593963 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00593965u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00593965 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00593968u, 1u, 0x50ull, 0x0ull);
    {   /* 00593968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593969u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00593969 MOV ECX,ESI */
    s3_instruction(c, 0x0059396bu, 5u, 0xffe80a56e8ull, 0x0ull);
    {   /* 0059396b CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x593970u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00593970u);
    s3_instruction(c, 0x00593970u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00593970 MOV ESI,EAX */
    s3_instruction(c, 0x00593972u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00593972 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00593974u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00593974 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00593978u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593980; }  /* 00593978 JNE 0x593980 */
    s3_instruction(c, 0x0059397au, 1u, 0x53ull, 0x0ull);
    {   /* 0059397a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059397bu, 5u, 0x4cc464e8ull, 0x0ull);
    {   /* 0059397b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593980u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593980u);
L_00593980: ;
    s3_instruction(c, 0x00593980u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00593980 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00593982u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00593982 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00593985u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00593985 MOV EDI,ESP */
    s3_instruction(c, 0x00593987u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 00593987 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0059398au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059398a MOVSD */
    s3_instruction(c, 0x0059398bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059398b MOVSD */
    s3_instruction(c, 0x0059398cu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0059398c MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0059398eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059398e MOVSD */
    s3_instruction(c, 0x0059398fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059398f MOVSD */
    s3_instruction(c, 0x00593990u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00593990 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00593993u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00593993 MOV EDI,ESP */
    s3_instruction(c, 0x00593995u, 6u, 0xfffffe3cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe3cu);  /* 00593995 LEA ESI,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x0059399bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059399b MOVSD */
    s3_instruction(c, 0x0059399cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059399c MOVSD */
    s3_instruction(c, 0x0059399du, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0059399d MOV EAX,0xff */
    s3_instruction(c, 0x005939a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005939a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005939a3 MOVSD */
    s3_instruction(c, 0x005939a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005939a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005939a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005939a6 MOVSD */
    s3_instruction(c, 0x005939a7u, 6u, 0x9091ffull, 0x0ull);
    {   /* 005939a7 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5939adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005939adu);
    s3_instruction(c, 0x005939adu, 2u, 0xc085ull, 0x0ull);
    {   /* 005939ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005939afu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005939bd; }  /* 005939af JGE 0x5939bd */
    s3_instruction(c, 0x005939b1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005939b1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939b6u, 1u, 0x53ull, 0x0ull);
    {   /* 005939b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005939b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939b8u, 5u, 0x4cc435e8ull, 0x0ull);
    {   /* 005939b8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5939bdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005939bdu);
L_005939bd: ;
    s3_instruction(c, 0x005939bdu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005939bd MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005939c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005939c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005939c2u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 005939c2 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x005939c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005939ce; }  /* 005939c6 JE 0x5939ce */
    s3_instruction(c, 0x005939c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005939c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005939cau, 1u, 0x50ull, 0x0ull);
    {   /* 005939ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005939cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5939ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005939ceu);
L_005939ce: ;
    s3_instruction(c, 0x005939ceu, 6u, 0xfffffe3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe3cu);  /* 005939ce LEA EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x005939d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005939d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939d5u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 005939d5 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x005939d9u, 5u, 0xffe6ef3fe8ull, 0x0ull);
    {   /* 005939d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5939deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005939deu);
    s3_instruction(c, 0x005939deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005939de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005939e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005939e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005939e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005939e9; }  /* 005939e1 JGE 0x5939e9 */
    s3_instruction(c, 0x005939e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005939e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939e4u, 5u, 0x4cc3fbe8ull, 0x0ull);
    {   /* 005939e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5939e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005939e9u);
L_005939e9: ;
    s3_instruction(c, 0x005939e9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005939e9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005939ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005939ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939edu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005939ed MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005939f1u, 5u, 0xffe6ef27e8ull, 0x0ull);
    {   /* 005939f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5939f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005939f6u);
    s3_instruction(c, 0x005939f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005939f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005939f8u, 1u, 0x59ull, 0x0ull);
    {   /* 005939f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005939f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593a01; }  /* 005939f9 JGE 0x593a01 */
    s3_instruction(c, 0x005939fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005939fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005939fcu, 5u, 0x4cc3e3e8ull, 0x0ull);
    {   /* 005939fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593a01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593a01u);
L_00593a01: ;
    s3_instruction(c, 0x00593a01u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00593a01 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593a04u, 10u, 0x3000000a080c7ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(0x3u));  /* 00593a04 MOV dword ptr [EAX + 0xa0],0x3 */
    s3_instruction(c, 0x00593a0eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00593a0e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593a11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593a11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593a13u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00593a13 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00593a17u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593a1f; }  /* 00593a17 JE 0x593a1f */
    s3_instruction(c, 0x00593a19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593a19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00593a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593a1cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00593a1c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x593a1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593a1fu);
L_00593a1f: ;
    s3_instruction(c, 0x00593a1fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00593a1f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593a22u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00593a22 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593a26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593a26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593a28u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593a6a; }  /* 00593a28 JE 0x593a6a */
    s3_instruction(c, 0x00593a2au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593a2a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00593a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593a2du, 3u, 0x851ffull, 0x0ull);
    {   /* 00593a2d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x593a30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593a30u);
    s3_instruction(c, 0x00593a30u, 2u, 0x38ebull, 0x0ull);
    goto L_00593a6a;  /* 00593a30 JMP 0x593a6a */
L_00593a32: ;
    s3_instruction(c, 0x00593a32u, 6u, 0x98be39ull, 0x0ull);
    {   /* 00593a32 CMP dword ptr [ESI + 0x98],EDI */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x00593a38u, 6u, 0x989e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x98u);  /* 00593a38 LEA EBX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00593a3eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593a4a; }  /* 00593a3e JNE 0x593a4a */
    s3_instruction(c, 0x00593a40u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00593a40 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593a45u, 5u, 0x4cc39ae8ull, 0x0ull);
    {   /* 00593a45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593a4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593a4au);
L_00593a4a: ;
    s3_instruction(c, 0x00593a4au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00593a4a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00593a4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593a4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593a4eu, 6u, 0xa49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xa4u);  /* 00593a4e LEA EBX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00593a54u, 1u, 0x53ull, 0x0ull);
    {   /* 00593a54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593a55u, 1u, 0x50ull, 0x0ull);
    {   /* 00593a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593a56u, 6u, 0x11491ffull, 0x0ull);
    {   /* 00593a56 CALL dword ptr [ECX + 0x114] */
        uint32_t t_ = rd32((c->r[1] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x593a5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593a5cu);
    s3_instruction(c, 0x00593a5cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 00593a5c CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x00593a5eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00593a6a; }  /* 00593a5e JNE 0x593a6a */
    s3_instruction(c, 0x00593a60u, 10u, 0x2000000a086c7ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(0x2u));  /* 00593a60 MOV dword ptr [ESI + 0xa0],0x2 */
L_00593a6a: ;
    s3_instruction(c, 0x00593a6au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00593a6a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593a6du, 5u, 0x44cc0ce8ull, 0x0ull);
    {   /* 00593a6d CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x593a72u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x00593a72u);
    s3_instruction(c, 0x00593a72u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00593a72 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593a76u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00593a76 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00593a79u, 5u, 0xffe72861e8ull, 0x0ull);
    {   /* 00593a79 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x593a7eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00593a7eu);
    s3_instruction(c, 0x00593a7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00593a7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00593a81u, 1u, 0x5full, 0x0ull);
    {   /* 00593a81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00593a82u, 1u, 0x5eull, 0x0ull);
    {   /* 00593a82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00593a83u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00593a83 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00593a8au, 1u, 0x5bull, 0x0ull);
    {   /* 00593a8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00593a8bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00593a8b LEAVE */
    s3_instruction(c, 0x00593a8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00593a8c RET */
}
void fn_00593b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593b7au, 1u, 0x56ull, 0x0ull);
    {   /* 00593b7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593b7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00593b7b MOV ESI,ECX */
    s3_instruction(c, 0x00593b7du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00593b7d CALL 0x593b9e */
        c->r[4] -= 4; wr32(c->r[4], 0x593b82u);
        CALL_FN(00593b9e);
    }
    s3_verify_return(c, 0x00593b82u);
    s3_instruction(c, 0x00593b82u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00593b82 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593b87u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593b97; }  /* 00593b87 JE 0x593b97 */
    s3_instruction(c, 0x00593b89u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00593b89 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00593b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00593b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593b8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00593b8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00593b92u, 5u, 0xffe6f656e8ull, 0x0ull);
    {   /* 00593b92 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x593b97u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00593b97u);
L_00593b97: ;
    s3_instruction(c, 0x00593b97u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00593b97 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00593b9au, 1u, 0x5eull, 0x0ull);
    {   /* 00593b9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00593b9bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00593b9b RET 0x4 */
}
void fn_00593b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593b9eu, 5u, 0xa8f96ab8ull, 0x0ull);
    c->r[0] = 0xa8f96au;  /* 00593b9e MOV EAX,0xa8f96a */
    s3_instruction(c, 0x00593ba3u, 5u, 0x4ccff0e8ull, 0x0ull);
    {   /* 00593ba3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x593ba8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00593ba8u);
    s3_instruction(c, 0x00593ba8u, 1u, 0x51ull, 0x0ull);
    {   /* 00593ba8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ba9u, 1u, 0x53ull, 0x0ull);
    {   /* 00593ba9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593baau, 1u, 0x56ull, 0x0ull);
    {   /* 00593baa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593babu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00593bab MOV ESI,ECX */
    s3_instruction(c, 0x00593badu, 7u, 0xaf5788f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5788u));  /* 00593bad MOV dword ptr [ESI + -0x8],0xaf5788 */
    s3_instruction(c, 0x00593bb4u, 7u, 0xaf573cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf573cu));  /* 00593bb4 MOV dword ptr [ESI + -0x4],0xaf573c */
    s3_instruction(c, 0x00593bbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00593bbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593bbcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00593bbc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00593bbfu, 6u, 0xaf573806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5738u));  /* 00593bbf MOV dword ptr [ESI],0xaf5738 */
    s3_instruction(c, 0x00593bc5u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 00593bc5 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00593bcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00593bcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593bcdu, 2u, 0x86aull, 0x0ull);
    {   /* 00593bcd PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593bcfu, 1u, 0x5bull, 0x0ull);
    {   /* 00593bcf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00593bd0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00593bd0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00593bd3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593bdb; }  /* 00593bd3 JE 0x593bdb */
    s3_instruction(c, 0x00593bd5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593bd5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00593bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593bd8u, 3u, 0x851ffull, 0x0ull);
    {   /* 00593bd8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x593bdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593bdbu);
L_00593bdb: ;
    s3_instruction(c, 0x00593bdbu, 6u, 0xcc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 00593bdb MOV EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00593be1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593be1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593be3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00593be3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00593be7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593bef; }  /* 00593be7 JE 0x593bef */
    s3_instruction(c, 0x00593be9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00593be9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00593bebu, 1u, 0x50ull, 0x0ull);
    {   /* 00593beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593becu, 3u, 0x851ffull, 0x0ull);
    {   /* 00593bec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x593befu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593befu);
L_00593bef: ;
    s3_instruction(c, 0x00593befu, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00593bef LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00593bf5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00593bf5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00593bf9u, 5u, 0xffee021de8ull, 0x0ull);
    {   /* 00593bf9 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x593bfeu);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x00593bfeu);
    s3_instruction(c, 0x00593bfeu, 5u, 0x4284fabfull, 0x0ull);
    c->r[7] = 0x4284fau;  /* 00593bfe MOV EDI,0x4284fa */
    s3_instruction(c, 0x00593c03u, 1u, 0x57ull, 0x0ull);
    {   /* 00593c03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c04u, 2u, 0x26aull, 0x0ull);
    {   /* 00593c04 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c06u, 1u, 0x53ull, 0x0ull);
    {   /* 00593c06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c07u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 00593c07 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00593c0du, 1u, 0x50ull, 0x0ull);
    {   /* 00593c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c0eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00593c0e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00593c12u, 5u, 0x4cd481e8ull, 0x0ull);
    {   /* 00593c12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00593c17u);
    s3_instruction(c, 0x00593c17u, 1u, 0x57ull, 0x0ull);
    {   /* 00593c17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c18u, 2u, 0x26aull, 0x0ull);
    {   /* 00593c18 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c1au, 1u, 0x53ull, 0x0ull);
    {   /* 00593c1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c1bu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 00593c1b LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00593c21u, 1u, 0x50ull, 0x0ull);
    {   /* 00593c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c22u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593c22 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593c26u, 5u, 0x4cd46de8ull, 0x0ull);
    {   /* 00593c26 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c2bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00593c2bu);
    s3_instruction(c, 0x00593c2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00593c2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c2cu, 2u, 0x26aull, 0x0ull);
    {   /* 00593c2c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00593c2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c2fu, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 00593c2f LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00593c35u, 1u, 0x50ull, 0x0ull);
    {   /* 00593c35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c36u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00593c36 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00593c3au, 5u, 0x4cd459e8ull, 0x0ull);
    {   /* 00593c3a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c3fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00593c3fu);
    s3_instruction(c, 0x00593c3fu, 1u, 0x57ull, 0x0ull);
    {   /* 00593c3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c40u, 2u, 0x26aull, 0x0ull);
    {   /* 00593c40 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c42u, 1u, 0x53ull, 0x0ull);
    {   /* 00593c42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c43u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00593c43 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00593c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00593c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c4au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00593c4a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00593c4eu, 5u, 0x4cd445e8ull, 0x0ull);
    {   /* 00593c4e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c53u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00593c53u);
    s3_instruction(c, 0x00593c53u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00593c53 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00593c56u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00593c56 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00593c5au, 5u, 0xffe94cc6e8ull, 0x0ull);
    {   /* 00593c5a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c5fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00593c5fu);
    s3_instruction(c, 0x00593c5fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00593c5f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593c63u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00593c63 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00593c66u, 5u, 0xffe94cbae8ull, 0x0ull);
    {   /* 00593c66 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c6bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00593c6bu);
    s3_instruction(c, 0x00593c6bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00593c6b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593c6fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00593c6f MOV ECX,ESI */
    s3_instruction(c, 0x00593c71u, 5u, 0xfff59dd5e8ull, 0x0ull);
    {   /* 00593c71 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x593c76u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00593c76u);
    s3_instruction(c, 0x00593c76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00593c76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00593c79u, 1u, 0x5full, 0x0ull);
    {   /* 00593c79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00593c7au, 1u, 0x5eull, 0x0ull);
    {   /* 00593c7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00593c7bu, 1u, 0x5bull, 0x0ull);
    {   /* 00593c7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00593c7cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00593c7c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00593c83u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00593c83 LEAVE */
    s3_instruction(c, 0x00593c84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00593c84 RET */
}
void fn_00593c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593c85u, 5u, 0xa8fa5db8ull, 0x0ull);
    c->r[0] = 0xa8fa5du;  /* 00593c85 MOV EAX,0xa8fa5d */
    s3_instruction(c, 0x00593c8au, 5u, 0x4ccf09e8ull, 0x0ull);
    {   /* 00593c8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x593c8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00593c8fu);
    s3_instruction(c, 0x00593c8fu, 3u, 0x78ec83ull, 0x0ull);
    {   /* 00593c8f SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x00593c92u, 1u, 0x53ull, 0x0ull);
    {   /* 00593c92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c93u, 1u, 0x56ull, 0x0ull);
    {   /* 00593c93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c94u, 1u, 0x57ull, 0x0ull);
    {   /* 00593c94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c95u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593c95 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593c98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00593c98 MOV ESI,ECX */
    s3_instruction(c, 0x00593c9au, 5u, 0x58268ull, 0x0ull);
    {   /* 00593c9a PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593c9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00593c9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00593ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ca2u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 00593ca2 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x00593ca8u, 5u, 0x20ab58e8ull, 0x0ull);
    {   /* 00593ca8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cadu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593cadu);
    s3_instruction(c, 0x00593cadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593cad MOV ECX,EAX */
    s3_instruction(c, 0x00593cafu, 5u, 0xffe725c2e8ull, 0x0ull);
    {   /* 00593caf CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cb4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593cb4u);
    s3_instruction(c, 0x00593cb4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00593cb4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00593cb6u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 00593cb6 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00593cbcu, 1u, 0x57ull, 0x0ull);
    {   /* 00593cbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cbdu, 1u, 0x51ull, 0x0ull);
    {   /* 00593cbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00593cbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cbfu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00593cbf MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00593cc2u, 5u, 0xffecf9a9e8ull, 0x0ull);
    {   /* 00593cc2 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cc7u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00593cc7u);
    s3_instruction(c, 0x00593cc7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00593cc7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593ccau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00593cca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593cceu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00593cce ADD ESP,0xc */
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
    s3_instruction(c, 0x00593cd1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00593cd1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00593cd3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593cdf; }  /* 00593cd3 JE 0x593cdf */
    s3_instruction(c, 0x00593cd5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00593cd5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00593cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00593cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cd9u, 5u, 0xffe6f6c9e8ull, 0x0ull);
    {   /* 00593cd9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cdeu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00593cdeu);
    s3_instruction(c, 0x00593cdeu, 1u, 0x59ull, 0x0ull);
    {   /* 00593cde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00593cdf: ;
    s3_instruction(c, 0x00593cdfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593cdf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593ce2u, 5u, 0x58368ull, 0x0ull);
    {   /* 00593ce2 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00593ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ce8u, 5u, 0x20ab18e8ull, 0x0ull);
    {   /* 00593ce8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593cedu);
    s3_instruction(c, 0x00593cedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593ced MOV ECX,EAX */
    s3_instruction(c, 0x00593cefu, 5u, 0xffe7259ee8ull, 0x0ull);
    {   /* 00593cef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x593cf4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00593cf4u);
    s3_instruction(c, 0x00593cf4u, 2u, 0x16aull, 0x0ull);
    {   /* 00593cf4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cf6u, 1u, 0x5bull, 0x0ull);
    {   /* 00593cf6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00593cf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00593cf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593cf8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00593cf8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00593cfbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00593cfb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00593cfeu, 5u, 0xffece9b0e8ull, 0x0ull);
    {   /* 00593cfe CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d03u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00593d03u);
    s3_instruction(c, 0x00593d03u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00593d03 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00593d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00593d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d07u, 5u, 0xffffff0068ull, 0x0ull);
    {   /* 00593d07 PUSH 0xffffff00 */
        uint32_t v_ = 0xffffff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d0cu, 2u, 0xc6aull, 0x0ull);
    {   /* 00593d0c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00593d0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d0fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00593d0f MOV EAX,ESP */
    s3_instruction(c, 0x00593d11u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00593d11 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00593d14u, 5u, 0x159768ull, 0x0ull);
    {   /* 00593d14 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d19u, 1u, 0x50ull, 0x0ull);
    {   /* 00593d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d1au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00593d1a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00593d1eu, 5u, 0x20aae2e8ull, 0x0ull);
    {   /* 00593d1e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d23u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593d23u);
    s3_instruction(c, 0x00593d23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593d23 MOV ECX,EAX */
    s3_instruction(c, 0x00593d25u, 5u, 0xffe72568e8ull, 0x0ull);
    {   /* 00593d25 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d2au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00593d2au);
    s3_instruction(c, 0x00593d2au, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 00593d2a LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00593d30u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00593d30 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00593d34u, 5u, 0xffe9476fe8ull, 0x0ull);
    {   /* 00593d34 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d39u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00593d39u);
    s3_instruction(c, 0x00593d39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593d39 MOV ECX,EAX */
    s3_instruction(c, 0x00593d3bu, 5u, 0xffecf6dae8ull, 0x0ull);
    {   /* 00593d3b CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x593d40u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00593d40u);
    s3_instruction(c, 0x00593d40u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00593d40 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00593d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00593d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d44u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00593d44 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00593d47u, 5u, 0xffe6ebd1e8ull, 0x0ull);
    {   /* 00593d47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x593d4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00593d4cu);
    s3_instruction(c, 0x00593d4cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00593d4c CMP EAX,EDI */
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
    s3_instruction(c, 0x00593d4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00593d4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00593d4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00593d57; }  /* 00593d4f JGE 0x593d57 */
    s3_instruction(c, 0x00593d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00593d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d52u, 5u, 0x4cc08de8ull, 0x0ull);
    {   /* 00593d52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00593d57u);
L_00593d57: ;
    s3_instruction(c, 0x00593d57u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593d57 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593d5au, 5u, 0xffe6f03be8ull, 0x0ull);
    {   /* 00593d5a CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x593d5fu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00593d5fu);
    s3_instruction(c, 0x00593d5fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00593d5f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00593d62u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00593d62 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00593d65u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593d65 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593d68u, 5u, 0xcef68ull, 0x0ull);
    {   /* 00593d68 PUSH 0xcef */
        uint32_t v_ = 0xcefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00593d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d6eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00593d6e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593d75u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00593d75 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00593d78u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00593d78 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00593d7bu, 5u, 0x20aa85e8ull, 0x0ull);
    {   /* 00593d7b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d80u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593d80u);
    s3_instruction(c, 0x00593d80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593d80 MOV ECX,EAX */
    s3_instruction(c, 0x00593d82u, 5u, 0xffe724efe8ull, 0x0ull);
    {   /* 00593d82 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d87u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593d87u);
    s3_instruction(c, 0x00593d87u, 1u, 0x50ull, 0x0ull);
    {   /* 00593d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593d88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00593d88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593d8bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00593d8b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00593d8fu, 5u, 0xffe891ffe8ull, 0x0ull);
    {   /* 00593d8f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x593d94u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00593d94u);
    s3_instruction(c, 0x00593d94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593d94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593d97u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593d97 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593d9bu, 5u, 0xffe6e8bee8ull, 0x0ull);
    {   /* 00593d9b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x593da0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00593da0u);
    s3_instruction(c, 0x00593da0u, 5u, 0x5a4bfull, 0x0ull);
    c->r[7] = 0x5a4u;  /* 00593da0 MOV EDI,0x5a4 */
    s3_instruction(c, 0x00593da5u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 00593da5 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x00593daau, 1u, 0x57ull, 0x0ull);
    {   /* 00593daa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593dabu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593dab MOV ECX,EBX */
    s3_instruction(c, 0x00593dadu, 5u, 0xffe6f2b3e8ull, 0x0ull);
    {   /* 00593dad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593db2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593db2u);
    TAIL_FN(00593db2); return;
}
void fn_00593db2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593db2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593db2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593db5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593db5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593db7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00593db7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00593dbbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593dc6; }  /* 00593dbb JE 0x593dc6 */
    s3_instruction(c, 0x00593dbdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593dbd MOV ECX,EAX */
    s3_instruction(c, 0x00593dbfu, 5u, 0xffe91b20e8ull, 0x0ull);
    {   /* 00593dbf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593dc4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593dc4u);
    s3_instruction(c, 0x00593dc4u, 2u, 0x2ebull, 0x0ull);
    goto L_00593dc8;  /* 00593dc4 JMP 0x593dc8 */
L_00593dc6: ;
    s3_instruction(c, 0x00593dc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00593dc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593dc8: ;
    s3_instruction(c, 0x00593dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00593dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593dc9u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00593dc9 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00593dccu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593dcc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593dd0u, 5u, 0xffe9472ae8ull, 0x0ull);
    {   /* 00593dd0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593dd5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593dd5u);
    s3_instruction(c, 0x00593dd5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593dd5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593dd8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593dd8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593ddau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593dda LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593dddu, 1u, 0x51ull, 0x0ull);
    {   /* 00593ddd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ddeu, 2u, 0x6aull, 0x0ull);
    {   /* 00593dde PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593de0u, 5u, 0x12068ull, 0x0ull);
    {   /* 00593de0 PUSH 0x120 */
        uint32_t v_ = 0x120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593de5u, 2u, 0x526aull, 0x0ull);
    {   /* 00593de5 PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593de7u, 2u, 0x16aull, 0x0ull);
    {   /* 00593de7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593de9u, 1u, 0x56ull, 0x0ull);
    {   /* 00593de9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593deau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593dea MOV ECX,EAX */
    s3_instruction(c, 0x00593decu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593dec CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593defu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593defu);
    s3_instruction(c, 0x00593defu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00593def MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00593df5u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00593df5 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593df8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00593df8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00593dfau, 2u, 0x6aull, 0x0ull);
    {   /* 00593dfa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593dfcu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00593dfc CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x593dffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593dffu);
    s3_instruction(c, 0x00593dffu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593dff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593e02u, 5u, 0xcf068ull, 0x0ull);
    {   /* 00593e02 PUSH 0xcf0 */
        uint32_t v_ = 0xcf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e07u, 1u, 0x50ull, 0x0ull);
    {   /* 00593e07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e08u, 5u, 0x20a9f8e8ull, 0x0ull);
    {   /* 00593e08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593e0du);
    s3_instruction(c, 0x00593e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593e0d MOV ECX,EAX */
    s3_instruction(c, 0x00593e0fu, 5u, 0xffe72462e8ull, 0x0ull);
    {   /* 00593e0f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e14u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593e14u);
    s3_instruction(c, 0x00593e14u, 1u, 0x50ull, 0x0ull);
    {   /* 00593e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e15u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00593e15 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593e18u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00593e18 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00593e1cu, 5u, 0xffe89172e8ull, 0x0ull);
    {   /* 00593e1c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e21u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00593e21u);
    s3_instruction(c, 0x00593e21u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593e21 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593e24u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593e24 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593e28u, 5u, 0xffe6e831e8ull, 0x0ull);
    {   /* 00593e28 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x593e2du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00593e2du);
    s3_instruction(c, 0x00593e2du, 1u, 0x57ull, 0x0ull);
    {   /* 00593e2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e2eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593e2e MOV ECX,EBX */
    s3_instruction(c, 0x00593e30u, 5u, 0xffe6f230e8ull, 0x0ull);
    {   /* 00593e30 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e35u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593e35u);
    s3_instruction(c, 0x00593e35u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593e35 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593e38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593e38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593e3au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00593e3a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00593e3eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593e49; }  /* 00593e3e JE 0x593e49 */
    s3_instruction(c, 0x00593e40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593e40 MOV ECX,EAX */
    s3_instruction(c, 0x00593e42u, 5u, 0xffe91a9de8ull, 0x0ull);
    {   /* 00593e42 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e47u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593e47u);
    s3_instruction(c, 0x00593e47u, 2u, 0x2ebull, 0x0ull);
    goto L_00593e4b;  /* 00593e47 JMP 0x593e4b */
L_00593e49: ;
    s3_instruction(c, 0x00593e49u, 2u, 0xc033ull, 0x0ull);
    {   /* 00593e49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593e4b: ;
    s3_instruction(c, 0x00593e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00593e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e4cu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00593e4c LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00593e52u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593e52 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593e56u, 5u, 0xffe946a4e8ull, 0x0ull);
    {   /* 00593e56 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593e5bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593e5bu);
    s3_instruction(c, 0x00593e5bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593e5b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593e5eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593e5e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593e60u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593e60 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593e63u, 1u, 0x51ull, 0x0ull);
    {   /* 00593e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e64u, 2u, 0x6aull, 0x0ull);
    {   /* 00593e64 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e66u, 5u, 0x12068ull, 0x0ull);
    {   /* 00593e66 PUSH 0x120 */
        uint32_t v_ = 0x120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e6bu, 5u, 0x8568ull, 0x0ull);
    {   /* 00593e6b PUSH 0x85 */
        uint32_t v_ = 0x85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e70u, 2u, 0x26aull, 0x0ull);
    {   /* 00593e70 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00593e72); return;
}
void fn_00593e72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593e72u, 1u, 0x56ull, 0x0ull);
    {   /* 00593e72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593e73 MOV ECX,EAX */
    s3_instruction(c, 0x00593e75u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593e75 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593e78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593e78u);
    s3_instruction(c, 0x00593e78u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00593e78 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00593e7eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00593e7e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593e81u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00593e81 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00593e83u, 2u, 0x6aull, 0x0ull);
    {   /* 00593e83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e85u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00593e85 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x593e88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593e88u);
    s3_instruction(c, 0x00593e88u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593e88 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593e8bu, 5u, 0xcf168ull, 0x0ull);
    {   /* 00593e8b PUSH 0xcf1 */
        uint32_t v_ = 0xcf1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e90u, 1u, 0x50ull, 0x0ull);
    {   /* 00593e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e91u, 5u, 0x20a96fe8ull, 0x0ull);
    {   /* 00593e91 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e96u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593e96u);
    s3_instruction(c, 0x00593e96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593e96 MOV ECX,EAX */
    s3_instruction(c, 0x00593e98u, 5u, 0xffe723d9e8ull, 0x0ull);
    {   /* 00593e98 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593e9du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593e9du);
    s3_instruction(c, 0x00593e9du, 1u, 0x50ull, 0x0ull);
    {   /* 00593e9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593e9eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00593e9e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00593ea1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00593ea1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00593ea5u, 5u, 0xffe890e9e8ull, 0x0ull);
    {   /* 00593ea5 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x593eaau);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00593eaau);
    s3_instruction(c, 0x00593eaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00593eaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593eadu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593ead MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593eb1u, 5u, 0xffe6e7a8e8ull, 0x0ull);
    {   /* 00593eb1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x593eb6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00593eb6u);
    s3_instruction(c, 0x00593eb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00593eb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593eb7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593eb7 MOV ECX,EBX */
    s3_instruction(c, 0x00593eb9u, 5u, 0xffe6f1a7e8ull, 0x0ull);
    {   /* 00593eb9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593ebeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593ebeu);
    s3_instruction(c, 0x00593ebeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593ebe MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593ec1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593ec1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593ec3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00593ec3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00593ec7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593ed2; }  /* 00593ec7 JE 0x593ed2 */
    s3_instruction(c, 0x00593ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593ec9 MOV ECX,EAX */
    s3_instruction(c, 0x00593ecbu, 5u, 0xffe91a14e8ull, 0x0ull);
    {   /* 00593ecb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593ed0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593ed0u);
    s3_instruction(c, 0x00593ed0u, 2u, 0x2ebull, 0x0ull);
    goto L_00593ed4;  /* 00593ed0 JMP 0x593ed4 */
L_00593ed2: ;
    s3_instruction(c, 0x00593ed2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00593ed2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593ed4: ;
    s3_instruction(c, 0x00593ed4u, 1u, 0x50ull, 0x0ull);
    {   /* 00593ed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ed5u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 00593ed5 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00593edbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593edb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593edfu, 5u, 0xffe9461be8ull, 0x0ull);
    {   /* 00593edf CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593ee4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593ee4u);
    s3_instruction(c, 0x00593ee4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593ee4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593ee7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593ee7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593ee9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593ee9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593eecu, 1u, 0x51ull, 0x0ull);
    {   /* 00593eec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593eedu, 2u, 0x6aull, 0x0ull);
    {   /* 00593eed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593eefu, 5u, 0xac68ull, 0x0ull);
    {   /* 00593eef PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ef4u, 2u, 0x256aull, 0x0ull);
    {   /* 00593ef4 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ef6u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00593ef6 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593efbu, 1u, 0x56ull, 0x0ull);
    {   /* 00593efb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593efcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593efc MOV ECX,EAX */
    s3_instruction(c, 0x00593efeu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593efe CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593f01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593f01u);
    s3_instruction(c, 0x00593f01u, 1u, 0x57ull, 0x0ull);
    {   /* 00593f01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f02u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593f02 MOV ECX,EBX */
    s3_instruction(c, 0x00593f04u, 5u, 0xffe6f15ce8ull, 0x0ull);
    {   /* 00593f04 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593f09u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593f09u);
    s3_instruction(c, 0x00593f09u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593f09 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593f0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00593f0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593f0eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00593f0e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00593f12u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593f1d; }  /* 00593f12 JE 0x593f1d */
    s3_instruction(c, 0x00593f14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593f14 MOV ECX,EAX */
    s3_instruction(c, 0x00593f16u, 5u, 0xffe919c9e8ull, 0x0ull);
    {   /* 00593f16 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593f1bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593f1bu);
    s3_instruction(c, 0x00593f1bu, 2u, 0x2ebull, 0x0ull);
    goto L_00593f1f;  /* 00593f1b JMP 0x593f1f */
L_00593f1d: ;
    s3_instruction(c, 0x00593f1du, 2u, 0xc033ull, 0x0ull);
    {   /* 00593f1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593f1f: ;
    s3_instruction(c, 0x00593f1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00593f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f20u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00593f20 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00593f26u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593f26 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593f2au, 5u, 0xffe945d0e8ull, 0x0ull);
    {   /* 00593f2a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593f2fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593f2fu);
    s3_instruction(c, 0x00593f2fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593f2f MOV EAX,dword ptr [EAX + 0x4] */
    TAIL_FN(00593f32); return;
}
void fn_00593f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593f32u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593f32 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593f34u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593f34 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593f37u, 1u, 0x51ull, 0x0ull);
    {   /* 00593f37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f38u, 2u, 0x6aull, 0x0ull);
    {   /* 00593f38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f3au, 5u, 0xe468ull, 0x0ull);
    {   /* 00593f3a PUSH 0xe4 */
        uint32_t v_ = 0xe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f3fu, 2u, 0x256aull, 0x0ull);
    {   /* 00593f3f PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f41u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00593f41 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f46u, 1u, 0x56ull, 0x0ull);
    {   /* 00593f46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593f47 MOV ECX,EAX */
    s3_instruction(c, 0x00593f49u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593f49 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593f4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593f4cu);
    s3_instruction(c, 0x00593f4cu, 1u, 0x57ull, 0x0ull);
    {   /* 00593f4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f4du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593f4d MOV ECX,EBX */
    s3_instruction(c, 0x00593f4fu, 5u, 0xffe6f111e8ull, 0x0ull);
    {   /* 00593f4f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593f54u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593f54u);
    s3_instruction(c, 0x00593f54u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593f54 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593f57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593f57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593f59u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00593f59 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00593f5du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593f68; }  /* 00593f5d JE 0x593f68 */
    s3_instruction(c, 0x00593f5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593f5f MOV ECX,EAX */
    s3_instruction(c, 0x00593f61u, 5u, 0xffe9197ee8ull, 0x0ull);
    {   /* 00593f61 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593f66u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593f66u);
    s3_instruction(c, 0x00593f66u, 2u, 0x2ebull, 0x0ull);
    goto L_00593f6a;  /* 00593f66 JMP 0x593f6a */
L_00593f68: ;
    s3_instruction(c, 0x00593f68u, 2u, 0xc033ull, 0x0ull);
    {   /* 00593f68 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593f6a: ;
    s3_instruction(c, 0x00593f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00593f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f6bu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00593f6b LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00593f71u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593f71 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593f75u, 5u, 0xffe94585e8ull, 0x0ull);
    {   /* 00593f75 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593f7au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593f7au);
    s3_instruction(c, 0x00593f7au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593f7a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593f7du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593f7d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593f7fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593f7f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593f82u, 1u, 0x51ull, 0x0ull);
    {   /* 00593f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f83u, 2u, 0x6aull, 0x0ull);
    {   /* 00593f83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f85u, 5u, 0xac68ull, 0x0ull);
    {   /* 00593f85 PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f8au, 5u, 0x8268ull, 0x0ull);
    {   /* 00593f8a PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f8fu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00593f8f PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f94u, 1u, 0x56ull, 0x0ull);
    {   /* 00593f94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593f95 MOV ECX,EAX */
    s3_instruction(c, 0x00593f97u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593f97 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593f9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593f9au);
    s3_instruction(c, 0x00593f9au, 1u, 0x57ull, 0x0ull);
    {   /* 00593f9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593f9bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00593f9b MOV ECX,EBX */
    s3_instruction(c, 0x00593f9du, 5u, 0xffe6f0c3e8ull, 0x0ull);
    {   /* 00593f9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x593fa2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00593fa2u);
    s3_instruction(c, 0x00593fa2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00593fa2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00593fa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00593fa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00593fa7u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00593fa7 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00593fabu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00593fb6; }  /* 00593fab JE 0x593fb6 */
    s3_instruction(c, 0x00593fadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593fad MOV ECX,EAX */
    s3_instruction(c, 0x00593fafu, 5u, 0xffe91930e8ull, 0x0ull);
    {   /* 00593faf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x593fb4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00593fb4u);
    s3_instruction(c, 0x00593fb4u, 2u, 0x2ebull, 0x0ull);
    goto L_00593fb8;  /* 00593fb4 JMP 0x593fb8 */
L_00593fb6: ;
    s3_instruction(c, 0x00593fb6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00593fb6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00593fb8: ;
    s3_instruction(c, 0x00593fb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00593fb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fb9u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00593fb9 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00593fbfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00593fbf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00593fc3u, 5u, 0xffe94537e8ull, 0x0ull);
    {   /* 00593fc3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x593fc8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00593fc8u);
    s3_instruction(c, 0x00593fc8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00593fc8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00593fcbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00593fcb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00593fcdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00593fcd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00593fd0u, 1u, 0x51ull, 0x0ull);
    {   /* 00593fd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fd1u, 2u, 0x6aull, 0x0ull);
    {   /* 00593fd1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fd3u, 5u, 0xe468ull, 0x0ull);
    {   /* 00593fd3 PUSH 0xe4 */
        uint32_t v_ = 0xe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fd8u, 5u, 0x8268ull, 0x0ull);
    {   /* 00593fd8 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fddu, 5u, 0x3ee68ull, 0x0ull);
    {   /* 00593fdd PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fe2u, 1u, 0x56ull, 0x0ull);
    {   /* 00593fe2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593fe3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593fe3 MOV ECX,EAX */
    s3_instruction(c, 0x00593fe5u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00593fe5 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x593fe8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00593fe8u);
    s3_instruction(c, 0x00593fe8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00593fe8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00593febu, 5u, 0xcf268ull, 0x0ull);
    {   /* 00593feb PUSH 0xcf2 */
        uint32_t v_ = 0xcf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 00593ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00593ff1); return;
}
void fn_00593ff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00593ff1u, 5u, 0x20a80fe8ull, 0x0ull);
    {   /* 00593ff1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x593ff6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00593ff6u);
    s3_instruction(c, 0x00593ff6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00593ff6 MOV ECX,EAX */
    s3_instruction(c, 0x00593ff8u, 5u, 0xffe72279e8ull, 0x0ull);
    {   /* 00593ff8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x593ffdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00593ffdu);
    s3_instruction(c, 0x00593ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00593ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00593ffeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00593ffe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00594001u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00594001 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00594005u, 5u, 0xffe88f89e8ull, 0x0ull);
    {   /* 00594005 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x59400au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0059400au);
    s3_instruction(c, 0x0059400au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059400a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059400du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059400d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00594011u, 5u, 0xffe6e648e8ull, 0x0ull);
    {   /* 00594011 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x594016u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00594016u);
    s3_instruction(c, 0x00594016u, 1u, 0x57ull, 0x0ull);
    {   /* 00594016 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594017u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00594017 MOV ECX,EBX */
    s3_instruction(c, 0x00594019u, 5u, 0xffe6f047e8ull, 0x0ull);
    {   /* 00594019 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x59401eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0059401eu);
    s3_instruction(c, 0x0059401eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0059401e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00594021u, 2u, 0xc085ull, 0x0ull);
    {   /* 00594021 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594023u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00594023 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00594027u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594032; }  /* 00594027 JE 0x594032 */
    s3_instruction(c, 0x00594029u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594029 MOV ECX,EAX */
    s3_instruction(c, 0x0059402bu, 5u, 0xffe918b4e8ull, 0x0ull);
    {   /* 0059402b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594030u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00594030u);
    s3_instruction(c, 0x00594030u, 2u, 0x2ebull, 0x0ull);
    goto L_00594034;  /* 00594030 JMP 0x594034 */
L_00594032: ;
    s3_instruction(c, 0x00594032u, 2u, 0xc033ull, 0x0ull);
    {   /* 00594032 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00594034: ;
    s3_instruction(c, 0x00594034u, 1u, 0x50ull, 0x0ull);
    {   /* 00594034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594035u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00594035 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0059403bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059403b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059403fu, 5u, 0xffe944bbe8ull, 0x0ull);
    {   /* 0059403f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x594044u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00594044u);
    s3_instruction(c, 0x00594044u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00594044 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00594047u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00594047 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00594049u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00594049 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0059404cu, 1u, 0x51ull, 0x0ull);
    {   /* 0059404c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059404du, 2u, 0x6aull, 0x0ull);
    {   /* 0059404d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059404fu, 5u, 0xac68ull, 0x0ull);
    {   /* 0059404f PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594054u, 2u, 0x506aull, 0x0ull);
    {   /* 00594054 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594056u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00594056 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059405bu, 1u, 0x56ull, 0x0ull);
    {   /* 0059405b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059405cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059405c MOV ECX,EAX */
    s3_instruction(c, 0x0059405eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0059405e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x594061u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594061u);
    s3_instruction(c, 0x00594061u, 1u, 0x57ull, 0x0ull);
    {   /* 00594061 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594062u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00594062 MOV ECX,EBX */
    s3_instruction(c, 0x00594064u, 5u, 0xffe6effce8ull, 0x0ull);
    {   /* 00594064 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x594069u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00594069u);
    s3_instruction(c, 0x00594069u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00594069 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0059406cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059406c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059406eu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0059406e MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00594072u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059407d; }  /* 00594072 JE 0x59407d */
    s3_instruction(c, 0x00594074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594074 MOV ECX,EAX */
    s3_instruction(c, 0x00594076u, 5u, 0xffe91869e8ull, 0x0ull);
    {   /* 00594076 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59407bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0059407bu);
    s3_instruction(c, 0x0059407bu, 2u, 0x2ebull, 0x0ull);
    goto L_0059407f;  /* 0059407b JMP 0x59407f */
L_0059407d: ;
    s3_instruction(c, 0x0059407du, 2u, 0xc033ull, 0x0ull);
    {   /* 0059407d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059407f: ;
    s3_instruction(c, 0x0059407fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059407f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594080u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00594080 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00594086u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00594086 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0059408au, 5u, 0xffe94470e8ull, 0x0ull);
    {   /* 0059408a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x59408fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0059408fu);
    s3_instruction(c, 0x0059408fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059408f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00594092u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00594092 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00594094u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00594094 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00594097u, 1u, 0x51ull, 0x0ull);
    {   /* 00594097 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594098u, 2u, 0x6aull, 0x0ull);
    {   /* 00594098 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059409au, 5u, 0xe468ull, 0x0ull);
    {   /* 0059409a PUSH 0xe4 */
        uint32_t v_ = 0xe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059409fu, 2u, 0x506aull, 0x0ull);
    {   /* 0059409f PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940a1u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 005940a1 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940a6u, 1u, 0x56ull, 0x0ull);
    {   /* 005940a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005940a7 MOV ECX,EAX */
    s3_instruction(c, 0x005940a9u, 3u, 0x2052ffull, 0x0ull);
    {   /* 005940a9 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5940acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005940acu);
    s3_instruction(c, 0x005940acu, 1u, 0x57ull, 0x0ull);
    {   /* 005940ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940adu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005940ad MOV ECX,EBX */
    TAIL_FN(005940af); return;
}
static void body_005940af(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x594155u: goto L_00594155;
    default: break;
    }
    s3_instruction(c, 0x005940afu, 5u, 0xffe6efb1e8ull, 0x0ull);
    {   /* 005940af CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5940b4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005940b4u);
    s3_instruction(c, 0x005940b4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005940b4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005940b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005940b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005940b9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005940b9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005940bdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005940c8; }  /* 005940bd JE 0x5940c8 */
    s3_instruction(c, 0x005940bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005940bf MOV ECX,EAX */
    s3_instruction(c, 0x005940c1u, 5u, 0xffe9181ee8ull, 0x0ull);
    {   /* 005940c1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5940c6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x005940c6u);
    s3_instruction(c, 0x005940c6u, 2u, 0x2ebull, 0x0ull);
    goto L_005940ca;  /* 005940c6 JMP 0x5940ca */
L_005940c8: ;
    s3_instruction(c, 0x005940c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 005940c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005940ca: ;
    s3_instruction(c, 0x005940cau, 1u, 0x50ull, 0x0ull);
    {   /* 005940ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940cbu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 005940cb LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x005940d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005940d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005940d5u, 5u, 0xffe94425e8ull, 0x0ull);
    {   /* 005940d5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5940dau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x005940dau);
    s3_instruction(c, 0x005940dau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005940da MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005940ddu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005940dd MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005940dfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005940df LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005940e2u, 1u, 0x51ull, 0x0ull);
    {   /* 005940e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940e3u, 2u, 0x6aull, 0x0ull);
    {   /* 005940e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940e5u, 5u, 0xac68ull, 0x0ull);
    {   /* 005940e5 PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940eau, 5u, 0xad68ull, 0x0ull);
    {   /* 005940ea PUSH 0xad */
        uint32_t v_ = 0xadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940efu, 5u, 0x3eb68ull, 0x0ull);
    {   /* 005940ef PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940f4u, 1u, 0x56ull, 0x0ull);
    {   /* 005940f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005940f5 MOV ECX,EAX */
    s3_instruction(c, 0x005940f7u, 3u, 0x2052ffull, 0x0ull);
    {   /* 005940f7 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5940fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005940fau);
    s3_instruction(c, 0x005940fau, 1u, 0x57ull, 0x0ull);
    {   /* 005940fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005940fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005940fb MOV ECX,EBX */
    s3_instruction(c, 0x005940fdu, 5u, 0xffe6ef63e8ull, 0x0ull);
    {   /* 005940fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x594102u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00594102u);
    s3_instruction(c, 0x00594102u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00594102 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00594105u, 2u, 0xc085ull, 0x0ull);
    {   /* 00594105 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594107u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00594107 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0059410bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594116; }  /* 0059410b JE 0x594116 */
    s3_instruction(c, 0x0059410du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059410d MOV ECX,EAX */
    s3_instruction(c, 0x0059410fu, 5u, 0xffe917d0e8ull, 0x0ull);
    {   /* 0059410f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594114u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00594114u);
    s3_instruction(c, 0x00594114u, 2u, 0x2ebull, 0x0ull);
    goto L_00594118;  /* 00594114 JMP 0x594118 */
L_00594116: ;
    s3_instruction(c, 0x00594116u, 2u, 0xc033ull, 0x0ull);
    {   /* 00594116 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00594118: ;
    s3_instruction(c, 0x00594118u, 1u, 0x50ull, 0x0ull);
    {   /* 00594118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594119u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00594119 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0059411fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0059411f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00594123u, 5u, 0xffe943d7e8ull, 0x0ull);
    {   /* 00594123 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x594128u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00594128u);
    s3_instruction(c, 0x00594128u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00594128 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059412bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0059412b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0059412du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0059412d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00594130u, 1u, 0x51ull, 0x0ull);
    {   /* 00594130 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594131u, 2u, 0x6aull, 0x0ull);
    {   /* 00594131 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594133u, 5u, 0xe468ull, 0x0ull);
    {   /* 00594133 PUSH 0xe4 */
        uint32_t v_ = 0xe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594138u, 5u, 0xad68ull, 0x0ull);
    {   /* 00594138 PUSH 0xad */
        uint32_t v_ = 0xadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059413du, 5u, 0x3ef68ull, 0x0ull);
    {   /* 0059413d PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594142u, 1u, 0x56ull, 0x0ull);
    {   /* 00594142 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594143u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594143 MOV ECX,EAX */
    s3_instruction(c, 0x00594145u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00594145 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x594148u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594148u);
    s3_instruction(c, 0x00594148u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 00594148 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0059414eu, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 0059414e MOV dword ptr [EBP + -0x10],0x2 */
L_00594155: ;
    s3_instruction(c, 0x00594155u, 3u, 0xe0478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xffffffe0u));  /* 00594155 MOV EAX,dword ptr [EDI + -0x20] */
    s3_instruction(c, 0x00594158u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00594158 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059415bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0059415b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0059415du, 2u, 0x6aull, 0x0ull);
    {   /* 0059415d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059415fu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0059415f CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x594162u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594162u);
    s3_instruction(c, 0x00594162u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00594162 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00594164u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00594164 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00594167u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00594167 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00594169u, 2u, 0x6aull, 0x0ull);
    {   /* 00594169 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059416bu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0059416b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x59416eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059416eu);
    TAIL_FN2(0059416e); return;
}
void fn_005940af(X86 *RECOMP_CTX c) { body_005940af(c, 0u); }
void fn_00594155(X86 *RECOMP_CTX c) { body_005940af(c, 0x594155u); }
void fn_0059416e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059416eu, 3u, 0xf0478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffff0u));  /* 0059416e MOV EAX,dword ptr [EDI + -0x10] */
    s3_instruction(c, 0x00594171u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00594171 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00594174u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00594174 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00594176u, 2u, 0x6aull, 0x0ull);
    {   /* 00594176 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594178u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00594178 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x59417bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059417bu);
    s3_instruction(c, 0x0059417bu, 3u, 0xd0478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xffffffd0u));  /* 0059417b MOV EAX,dword ptr [EDI + -0x30] */
    s3_instruction(c, 0x0059417eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0059417e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00594181u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00594181 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00594183u, 2u, 0x6aull, 0x0ull);
    {   /* 00594183 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594185u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00594185 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x594188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594188u);
    s3_instruction(c, 0x00594188u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00594188 ADD EDI,0x8 */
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
    s3_instruction(c, 0x0059418bu, 3u, 0xf04dffull, 0x0ull);
    {   /* 0059418b DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0059418eu, 2u, 0xc575ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00594155); return; }  /* 0059418e JNE 0x594155 */
    s3_instruction(c, 0x00594190u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00594190 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00594196u, 5u, 0xfff22071e8ull, 0x0ull);
    {   /* 00594196 CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x59419bu);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x0059419bu);
    s3_instruction(c, 0x0059419bu, 5u, 0x10c68ull, 0x0ull);
    {   /* 0059419b PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005941a0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005941a0 MOV ECX,EBX */
    s3_instruction(c, 0x005941a2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005941a2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005941a6u, 10u, 0xeeeeffffff7c85c7ull, 0xffeeull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(0xffeeeeeeu));  /* 005941a6 MOV dword ptr [EBP + -0x84],0xffeeeeee */
    s3_instruction(c, 0x005941b0u, 7u, 0xffa5a1988045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(0xffa5a198u));  /* 005941b0 MOV dword ptr [EBP + -0x80],0xffa5a198 */
    s3_instruction(c, 0x005941b7u, 7u, 0xff9999998445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0xff999999u));  /* 005941b7 MOV dword ptr [EBP + -0x7c],0xff999999 */
    s3_instruction(c, 0x005941beu, 5u, 0xffe6eea2e8ull, 0x0ull);
    {   /* 005941be CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5941c3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005941c3u);
    s3_instruction(c, 0x005941c3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005941c3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005941c6u, 2u, 0xff33ull, 0x0ull);
    {   /* 005941c6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005941c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 005941c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x005941cau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005941ca MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005941ceu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005941d9; }  /* 005941ce JE 0x5941d9 */
    s3_instruction(c, 0x005941d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005941d0 MOV ECX,EAX */
    s3_instruction(c, 0x005941d2u, 5u, 0xfff30082e8ull, 0x0ull);
    {   /* 005941d2 CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x5941d7u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x005941d7u);
    s3_instruction(c, 0x005941d7u, 2u, 0x2ebull, 0x0ull);
    goto L_005941db;  /* 005941d7 JMP 0x5941db */
L_005941d9: ;
    s3_instruction(c, 0x005941d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005941d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005941db: ;
    s3_instruction(c, 0x005941dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005941db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005941dcu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 005941dc LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x005941e2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005941e2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005941e6u, 5u, 0xfff28bd3e8ull, 0x0ull);
    {   /* 005941e6 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x5941ebu);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x005941ebu);
    s3_instruction(c, 0x005941ebu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005941eb MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x005941f1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005941f1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005941f3u, 6u, 0xffffff7c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 005941f3 LEA EDX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x005941f9u, 1u, 0x52ull, 0x0ull);
    {   /* 005941f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005941fau, 2u, 0x126aull, 0x0ull);
    {   /* 005941fa PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005941fcu, 2u, 0x586aull, 0x0ull);
    {   /* 005941fc PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005941feu, 5u, 0xfc68ull, 0x0ull);
    {   /* 005941fe PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594203u, 2u, 0x246aull, 0x0ull);
    {   /* 00594203 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594205u, 2u, 0x26aull, 0x0ull);
    {   /* 00594205 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594207u, 5u, 0x3f068ull, 0x0ull);
    {   /* 00594207 PUSH 0x3f0 */
        uint32_t v_ = 0x3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059420cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059420c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059420du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0059420d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x594210u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594210u);
    s3_instruction(c, 0x00594210u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00594210 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00594213u, 5u, 0xcf368ull, 0x0ull);
    {   /* 00594213 PUSH 0xcf3 */
        uint32_t v_ = 0xcf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594218u, 1u, 0x50ull, 0x0ull);
    {   /* 00594218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594219u, 5u, 0x20a5e7e8ull, 0x0ull);
    {   /* 00594219 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59421eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059421eu);
    s3_instruction(c, 0x0059421eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059421e MOV ECX,EAX */
    s3_instruction(c, 0x00594220u, 5u, 0xffe72230e8ull, 0x0ull);
    {   /* 00594220 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x594225u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00594225u);
    s3_instruction(c, 0x00594225u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00594225 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00594227u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 00594227 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0059422du, 1u, 0x57ull, 0x0ull);
    {   /* 0059422d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0059422e); return;
}
void fn_0059422e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059422eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059422e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059422fu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0059422f MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00594233u, 5u, 0xfff32b9ee8ull, 0x0ull);
    {   /* 00594233 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x594238u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00594238u);
    s3_instruction(c, 0x00594238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00594238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059423bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0059423b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0059423fu, 5u, 0xffe7209be8ull, 0x0ull);
    {   /* 0059423f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x594244u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00594244u);
    s3_instruction(c, 0x00594244u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00594244 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00594247u, 5u, 0xcf468ull, 0x0ull);
    {   /* 00594247 PUSH 0xcf4 */
        uint32_t v_ = 0xcf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059424cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059424c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059424du, 5u, 0x20a5b3e8ull, 0x0ull);
    {   /* 0059424d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594252u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594252u);
    s3_instruction(c, 0x00594252u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594252 MOV ECX,EAX */
    s3_instruction(c, 0x00594254u, 5u, 0xffe721fce8ull, 0x0ull);
    {   /* 00594254 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x594259u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00594259u);
    s3_instruction(c, 0x00594259u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00594259 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059425bu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0059425b MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00594261u, 2u, 0x16aull, 0x0ull);
    {   /* 00594261 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594263u, 1u, 0x50ull, 0x0ull);
    {   /* 00594263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594264u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00594264 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00594268u, 5u, 0xfff32b69e8ull, 0x0ull);
    {   /* 00594268 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59426du);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x0059426du);
    s3_instruction(c, 0x0059426du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059426d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00594270u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00594270 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00594274u, 5u, 0xffe72066e8ull, 0x0ull);
    {   /* 00594274 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x594279u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00594279u);
    s3_instruction(c, 0x00594279u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00594279 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059427cu, 5u, 0xcf568ull, 0x0ull);
    {   /* 0059427c PUSH 0xcf5 */
        uint32_t v_ = 0xcf5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594281u, 1u, 0x50ull, 0x0ull);
    {   /* 00594281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594282u, 5u, 0x20a57ee8ull, 0x0ull);
    {   /* 00594282 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594287u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594287u);
    s3_instruction(c, 0x00594287u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594287 MOV ECX,EAX */
    s3_instruction(c, 0x00594289u, 5u, 0xffe721c7e8ull, 0x0ull);
    {   /* 00594289 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59428eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059428eu);
    s3_instruction(c, 0x0059428eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059428e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00594290u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 00594290 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00594296u, 2u, 0x26aull, 0x0ull);
    {   /* 00594296 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594298u, 1u, 0x50ull, 0x0ull);
    {   /* 00594298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594299u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00594299 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0059429du, 5u, 0xfff32b34e8ull, 0x0ull);
    {   /* 0059429d CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942a2u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x005942a2u);
    s3_instruction(c, 0x005942a2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005942a2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005942a5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005942a5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005942a9u, 5u, 0xffe72031e8ull, 0x0ull);
    {   /* 005942a9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5942aeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005942aeu);
    s3_instruction(c, 0x005942aeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005942ae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005942b1u, 5u, 0xcf668ull, 0x0ull);
    {   /* 005942b1 PUSH 0xcf6 */
        uint32_t v_ = 0xcf6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005942b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005942b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005942b7u, 5u, 0x20a549e8ull, 0x0ull);
    {   /* 005942b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005942bcu);
    s3_instruction(c, 0x005942bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005942bc MOV ECX,EAX */
    s3_instruction(c, 0x005942beu, 5u, 0xffe72192e8ull, 0x0ull);
    {   /* 005942be CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942c3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005942c3u);
    s3_instruction(c, 0x005942c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005942c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005942c5u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005942c5 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x005942cbu, 2u, 0x36aull, 0x0ull);
    {   /* 005942cb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005942cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005942cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005942ceu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005942ce MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005942d2u, 5u, 0xfff32affe8ull, 0x0ull);
    {   /* 005942d2 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942d7u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x005942d7u);
    s3_instruction(c, 0x005942d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005942d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005942dau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005942da MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005942deu, 5u, 0xffe71ffce8ull, 0x0ull);
    {   /* 005942de CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5942e3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005942e3u);
    s3_instruction(c, 0x005942e3u, 5u, 0xcf768ull, 0x0ull);
    {   /* 005942e3 PUSH 0xcf7 */
        uint32_t v_ = 0xcf7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005942e8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005942e8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005942ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005942eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(005942ec); return;
}
void fn_005942ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005942ecu, 5u, 0x20a514e8ull, 0x0ull);
    {   /* 005942ec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942f1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005942f1u);
    s3_instruction(c, 0x005942f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005942f1 MOV ECX,EAX */
    s3_instruction(c, 0x005942f3u, 5u, 0xffe7215de8ull, 0x0ull);
    {   /* 005942f3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5942f8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005942f8u);
    s3_instruction(c, 0x005942f8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005942f8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005942fau, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005942fa MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00594300u, 2u, 0x46aull, 0x0ull);
    {   /* 00594300 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594302u, 1u, 0x50ull, 0x0ull);
    {   /* 00594302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594303u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00594303 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00594307u, 5u, 0xfff32acae8ull, 0x0ull);
    {   /* 00594307 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59430cu);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x0059430cu);
    s3_instruction(c, 0x0059430cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0059430c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059430fu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0059430f MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00594313u, 5u, 0xffe71fc7e8ull, 0x0ull);
    {   /* 00594313 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x594318u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00594318u);
    s3_instruction(c, 0x00594318u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 00594318 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0059431eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0059431e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00594321u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00594321 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00594324u, 1u, 0x57ull, 0x0ull);
    {   /* 00594324 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594325u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00594325 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x594328u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594328u);
    s3_instruction(c, 0x00594328u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00594328 MOV ECX,ESI */
    s3_instruction(c, 0x0059432au, 10u, 0x3e8000000e486c7ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x3e8u));  /* 0059432a MOV dword ptr [ESI + 0xe4],0x3e8 */
    s3_instruction(c, 0x00594334u, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 00594334 MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x0059433au, 5u, 0x33e8ull, 0x0ull);
    {   /* 0059433a CALL 0x594372 */
        c->r[4] -= 4; wr32(c->r[4], 0x59433fu);
        CALL_FN(00594372);
    }
    s3_verify_return(c, 0x0059433fu);
    s3_instruction(c, 0x0059433fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059433f MOV ECX,ESI */
    s3_instruction(c, 0x00594341u, 5u, 0xd7de8ull, 0x0ull);
    {   /* 00594341 CALL 0x5950c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x594346u);
        CALL_FN(005950c3);
    }
    s3_verify_return(c, 0x00594346u);
    s3_instruction(c, 0x00594346u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00594346 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00594349u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00594349 CMP ECX,EDI */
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
    s3_instruction(c, 0x0059434bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594355; }  /* 0059434b JE 0x594355 */
    s3_instruction(c, 0x0059434du, 5u, 0xffe6eb53e8ull, 0x0ull);
    {   /* 0059434d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x594352u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00594352u);
    s3_instruction(c, 0x00594352u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 00594352 MOV dword ptr [EBP + -0x3c],EDI */
L_00594355: ;
    s3_instruction(c, 0x00594355u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00594355 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594359u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00594359 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059435cu, 5u, 0xffe6e2fde8ull, 0x0ull);
    {   /* 0059435c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x594361u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00594361u);
    s3_instruction(c, 0x00594361u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00594361 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00594364u, 1u, 0x5full, 0x0ull);
    {   /* 00594364 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00594365u, 1u, 0x5eull, 0x0ull);
    {   /* 00594365 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00594366u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00594366 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059436du, 1u, 0x5bull, 0x0ull);
    {   /* 0059436d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059436eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059436e LEAVE */
    s3_instruction(c, 0x0059436fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059436f RET 0x4 */
}
void fn_00594372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00594372u, 5u, 0xa8faa0b8ull, 0x0ull);
    c->r[0] = 0xa8faa0u;  /* 00594372 MOV EAX,0xa8faa0 */
    s3_instruction(c, 0x00594377u, 5u, 0x4cc81ce8ull, 0x0ull);
    {   /* 00594377 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59437cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059437cu);
    s3_instruction(c, 0x0059437cu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0059437c SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x0059437fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059437f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594380u, 1u, 0x56ull, 0x0ull);
    {   /* 00594380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594381u, 1u, 0x57ull, 0x0ull);
    {   /* 00594381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594382u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00594382 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594384u, 1u, 0x53ull, 0x0ull);
    {   /* 00594384 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594385u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594385 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059438au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059438a MOV ESI,ECX */
    s3_instruction(c, 0x0059438cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0059438c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059438eu, 1u, 0x51ull, 0x0ull);
    {   /* 0059438e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059438fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059438f MOV EAX,ESP */
    s3_instruction(c, 0x00594391u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00594391 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00594394u, 1u, 0x50ull, 0x0ull);
    {   /* 00594394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594395u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00594395 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00594398u, 5u, 0xffe92267e8ull, 0x0ull);
    {   /* 00594398 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x59439du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0059439du);
    s3_instruction(c, 0x0059439du, 1u, 0x53ull, 0x0ull);
    {   /* 0059439d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059439eu, 1u, 0x53ull, 0x0ull);
    {   /* 0059439e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059439fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059439f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005943a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005943a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005943a3 MOV ECX,ESI */
    s3_instruction(c, 0x005943a5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005943a5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005943a8u, 5u, 0xffe92257e8ull, 0x0ull);
    {   /* 005943a8 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5943adu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005943adu);
    s3_instruction(c, 0x005943adu, 1u, 0x51ull, 0x0ull);
    {   /* 005943ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005943ae MOV ECX,ESP */
    s3_instruction(c, 0x005943b0u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005943b0 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005943b3u, 1u, 0x51ull, 0x0ull);
    {   /* 005943b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005943b4 MOV ECX,EAX */
    s3_instruction(c, 0x005943b6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005943b6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005943bau, 5u, 0xffe93e3ce8ull, 0x0ull);
    {   /* 005943ba CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5943bfu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x005943bfu);
    s3_instruction(c, 0x005943bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005943bf MOV ECX,EAX */
    s3_instruction(c, 0x005943c1u, 5u, 0xffeac88ee8ull, 0x0ull);
    {   /* 005943c1 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x5943c6u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x005943c6u);
    s3_instruction(c, 0x005943c6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005943c6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005943c9u, 5u, 0xcf868ull, 0x0ull);
    {   /* 005943c9 PUSH 0xcf8 */
        uint32_t v_ = 0xcf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943ceu, 1u, 0x50ull, 0x0ull);
    {   /* 005943ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943cfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005943cf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005943d3u, 5u, 0x20a42de8ull, 0x0ull);
    {   /* 005943d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5943d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005943d8u);
    s3_instruction(c, 0x005943d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005943d8 MOV ECX,EAX */
    s3_instruction(c, 0x005943dau, 5u, 0xffe71e97e8ull, 0x0ull);
    {   /* 005943da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5943dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005943dfu);
    s3_instruction(c, 0x005943dfu, 1u, 0x53ull, 0x0ull);
    {   /* 005943df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005943e0 MOV ECX,EAX */
    s3_instruction(c, 0x005943e2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005943e2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005943e6u, 5u, 0xffe802a1e8ull, 0x0ull);
    {   /* 005943e6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5943ebu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005943ebu);
    s3_instruction(c, 0x005943ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005943eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943ecu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005943ec LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005943efu, 1u, 0x50ull, 0x0ull);
    {   /* 005943ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005943f0u, 5u, 0xffeaa47ae8ull, 0x0ull);
    {   /* 005943f0 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x5943f5u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x005943f5u);
    s3_instruction(c, 0x005943f5u, 3u, 0x28c483ull, 0x0ull);
    {   /* 005943f5 ADD ESP,0x28 */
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
    s3_instruction(c, 0x005943f8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005943f8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005943fau, 6u, 0xd8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xd8u));  /* 005943fa MOV EDI,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00594400u, 6u, 0xd8c681ull, 0x0ull);
    {   /* 00594400 ADD ESI,0xd8 */
        uint32_t a_ = c->r[6], b_ = 0xd8u;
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
    s3_instruction(c, 0x00594406u, 2u, 0xf83bull, 0x0ull);
    {   /* 00594406 CMP EDI,EAX */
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
    s3_instruction(c, 0x00594408u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00594408 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059440cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594421; }  /* 0059440c JE 0x594421 */
    s3_instruction(c, 0x0059440eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059440e MOV ECX,ESI */
    s3_instruction(c, 0x00594410u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00594410 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00594412u, 5u, 0xffe9e921e8ull, 0x0ull);
    {   /* 00594412 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x594417u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00594417u);
    s3_instruction(c, 0x00594417u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00594417 CMP EDI,EBX */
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
    s3_instruction(c, 0x00594419u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594421; }  /* 00594419 JE 0x594421 */
    s3_instruction(c, 0x0059441bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0059441b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0059441du, 1u, 0x57ull, 0x0ull);
    {   /* 0059441d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059441eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0059441e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x594421u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594421u);
L_00594421: ;
    s3_instruction(c, 0x00594421u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00594421 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00594424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594426u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00594426 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059442au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594432; }  /* 0059442a JE 0x594432 */
    s3_instruction(c, 0x0059442cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059442c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059442eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059442e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059442fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059442f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x594432u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594432u);
L_00594432: ;
    s3_instruction(c, 0x00594432u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00594432 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594435u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00594435 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00594439u, 5u, 0xffe6e220e8ull, 0x0ull);
    {   /* 00594439 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x59443eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0059443eu);
    s3_instruction(c, 0x0059443eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0059443e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00594441u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00594441 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594445u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594445 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594447u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059444f; }  /* 00594447 JE 0x59444f */
    s3_instruction(c, 0x00594449u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594449 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059444bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059444b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059444cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059444c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59444fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059444fu);
L_0059444f: ;
    s3_instruction(c, 0x0059444fu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0059444f MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00594455u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00594455 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00594458u, 1u, 0x50ull, 0x0ull);
    {   /* 00594458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594459u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00594459 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x59445bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059445bu);
    s3_instruction(c, 0x0059445bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0059445b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0059445eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0059445e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594463u, 1u, 0x50ull, 0x0ull);
    {   /* 00594463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594464u, 5u, 0xffe6e723e8ull, 0x0ull);
    {   /* 00594464 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x594469u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00594469u);
    s3_instruction(c, 0x00594469u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594469 CMP EAX,EBX */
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
    s3_instruction(c, 0x0059446bu, 1u, 0x59ull, 0x0ull);
    {   /* 0059446b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059446cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059446c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059446du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594475; }  /* 0059446d JGE 0x594475 */
    s3_instruction(c, 0x0059446fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059446f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594470u, 5u, 0x4cb96fe8ull, 0x0ull);
    {   /* 00594470 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594475u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594475u);
L_00594475: ;
    s3_instruction(c, 0x00594475u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00594475 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00594478u, 1u, 0x50ull, 0x0ull);
    {   /* 00594478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594479u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00594479 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00594480u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00594480 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x594482u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594482u);
    s3_instruction(c, 0x00594482u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00594482 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00594485u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00594485 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059448au, 1u, 0x50ull, 0x0ull);
    {   /* 0059448a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059448bu, 5u, 0xffe6e6fce8ull, 0x0ull);
    {   /* 0059448b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x594490u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00594490u);
    s3_instruction(c, 0x00594490u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594490 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594492u, 1u, 0x59ull, 0x0ull);
    {   /* 00594492 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594493u, 1u, 0x59ull, 0x0ull);
    {   /* 00594493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594494u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059449c; }  /* 00594494 JGE 0x59449c */
    s3_instruction(c, 0x00594496u, 1u, 0x50ull, 0x0ull);
    {   /* 00594496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594497u, 5u, 0x4cb948e8ull, 0x0ull);
    {   /* 00594497 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59449cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059449cu);
L_0059449c: ;
    s3_instruction(c, 0x0059449cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0059449c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0059449eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0059449e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005944a2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005944ae; }  /* 005944a2 JNE 0x5944ae */
    s3_instruction(c, 0x005944a4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005944a4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944a9u, 5u, 0x4cb936e8ull, 0x0ull);
    {   /* 005944a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5944aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005944aeu);
L_005944ae: ;
    s3_instruction(c, 0x005944aeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005944ae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005944b0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005944b0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005944b3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005944b3 MOV EDI,ESP */
    s3_instruction(c, 0x005944b5u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 005944b5 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005944b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944b8 MOVSD */
    s3_instruction(c, 0x005944b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944b9 MOVSD */
    s3_instruction(c, 0x005944bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005944ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005944bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944bc MOVSD */
    s3_instruction(c, 0x005944bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944bd MOVSD */
    s3_instruction(c, 0x005944beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005944be SUB ESP,0x10 */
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
    s3_instruction(c, 0x005944c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005944c1 MOV EDI,ESP */
    s3_instruction(c, 0x005944c3u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 005944c3 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005944c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944c6 MOVSD */
    s3_instruction(c, 0x005944c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944c7 MOVSD */
    s3_instruction(c, 0x005944c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944c8 MOVSD */
    s3_instruction(c, 0x005944c9u, 1u, 0x53ull, 0x0ull);
    {   /* 005944c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944cau, 1u, 0x50ull, 0x0ull);
    {   /* 005944ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944cbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005944cb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005944ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005944ce MOVSD */
    s3_instruction(c, 0x005944cfu, 6u, 0x11091ffull, 0x0ull);
    {   /* 005944cf CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5944d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005944d5u);
    s3_instruction(c, 0x005944d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005944d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005944d7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005944e7; }  /* 005944d7 JGE 0x5944e7 */
    s3_instruction(c, 0x005944d9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005944d9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944deu, 3u, 0xe875ffull, 0x0ull);
    {   /* 005944de PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944e1u, 1u, 0x50ull, 0x0ull);
    {   /* 005944e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944e2u, 5u, 0x4cb90be8ull, 0x0ull);
    {   /* 005944e2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5944e7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005944e7u);
L_005944e7: ;
    s3_instruction(c, 0x005944e7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005944e7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005944eau, 1u, 0x50ull, 0x0ull);
    {   /* 005944ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944ebu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005944eb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005944efu, 5u, 0xffe6e429e8ull, 0x0ull);
    {   /* 005944ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5944f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005944f4u);
    s3_instruction(c, 0x005944f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005944f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005944f6u, 1u, 0x59ull, 0x0ull);
    {   /* 005944f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005944f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005944ff; }  /* 005944f7 JGE 0x5944ff */
    s3_instruction(c, 0x005944f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005944f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005944fau, 5u, 0x4cb8e5e8ull, 0x0ull);
    {   /* 005944fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5944ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005944ffu);
L_005944ff: ;
    s3_instruction(c, 0x005944ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005944ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594503u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00594503 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00594506u, 1u, 0x50ull, 0x0ull);
    {   /* 00594506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594507u, 5u, 0xffe6e411e8ull, 0x0ull);
    {   /* 00594507 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59450cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059450cu);
    s3_instruction(c, 0x0059450cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0059450c CMP EAX,EBX */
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
    s3_instruction(c, 0x0059450eu, 1u, 0x59ull, 0x0ull);
    {   /* 0059450e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059450fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594517; }  /* 0059450f JGE 0x594517 */
    s3_instruction(c, 0x00594511u, 1u, 0x50ull, 0x0ull);
    {   /* 00594511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594512u, 5u, 0x4cb8cde8ull, 0x0ull);
    {   /* 00594512 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594517u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594517u);
L_00594517: ;
    s3_instruction(c, 0x00594517u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00594517 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059451au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059451a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059451du, 1u, 0x5full, 0x0ull);
    {   /* 0059451d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059451eu, 1u, 0x5eull, 0x0ull);
    {   /* 0059451e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059451fu, 10u, 0x1000000dc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdcu), (uint32_t)(0x1u));  /* 0059451f MOV dword ptr [EAX + 0xdc],0x1 */
    s3_instruction(c, 0x00594529u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00594529 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00594530u, 1u, 0x5bull, 0x0ull);
    {   /* 00594530 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00594531u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00594531 LEAVE */
    s3_instruction(c, 0x00594532u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00594532 RET */
}
void fn_00594533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00594533u, 5u, 0xa8fc3cb8ull, 0x0ull);
    c->r[0] = 0xa8fc3cu;  /* 00594533 MOV EAX,0xa8fc3c */
    s3_instruction(c, 0x00594538u, 5u, 0x4cc65be8ull, 0x0ull);
    {   /* 00594538 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59453du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059453du);
    s3_instruction(c, 0x0059453du, 6u, 0x1f0ec81ull, 0x0ull);
    {   /* 0059453d SUB ESP,0x1f0 */
        uint32_t a_ = c->r[4], b_ = 0x1f0u;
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
    s3_instruction(c, 0x00594543u, 1u, 0x53ull, 0x0ull);
    {   /* 00594543 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594544u, 1u, 0x56ull, 0x0ull);
    {   /* 00594544 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594545u, 1u, 0x57ull, 0x0ull);
    {   /* 00594545 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594546u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00594546 MOV EDI,ECX */
    s3_instruction(c, 0x00594548u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00594548 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059454au, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 0059454a MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0059454du, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 0059454d MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00594550u, 6u, 0xdc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdcu));  /* 00594550 MOV EAX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x00594556u, 1u, 0x48ull, 0x0ull);
    {   /* 00594556 DEC EAX */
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
    s3_instruction(c, 0x00594557u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00594557 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0059455au, 6u, 0xb08840full, 0x0ull);
    if (c->eflags_zf) { goto L_00595068; }  /* 0059455a JE 0x595068 */
    s3_instruction(c, 0x00594560u, 1u, 0x48ull, 0x0ull);
    {   /* 00594560 DEC EAX */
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
    s3_instruction(c, 0x00594561u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0059460b; }  /* 00594561 JE 0x59460b */
    s3_instruction(c, 0x00594567u, 1u, 0x48ull, 0x0ull);
    {   /* 00594567 DEC EAX */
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
    s3_instruction(c, 0x00594568u, 6u, 0xb32850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005950a0; }  /* 00594568 JNE 0x5950a0 */
    s3_instruction(c, 0x0059456eu, 7u, 0xe2000000e88783ull, 0x0ull);
    {   /* 0059456e ADD dword ptr [EDI + 0xe8],-0x1e */
        uint32_t ad_ = (c->r[7] + 0xe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00594575u, 6u, 0xe89f39ull, 0x0ull);
    {   /* 00594575 CMP dword ptr [EDI + 0xe8],EBX */
        uint32_t ad_ = (c->r[7] + 0xe8u);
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
    s3_instruction(c, 0x0059457bu, 6u, 0xe8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe8u);  /* 0059457b LEA EAX,dword ptr [EDI + 0xe8] */
    s3_instruction(c, 0x00594581u, 6u, 0xb198f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005950a0; }  /* 00594581 JG 0x5950a0 */
    s3_instruction(c, 0x00594587u, 10u, 0x4000000dc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xdcu), (uint32_t)(0x4u));  /* 00594587 MOV dword ptr [EDI + 0xdc],0x4 */
    s3_instruction(c, 0x00594591u, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 00594591 MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x00594597u, 2u, 0x16aull, 0x0ull);
    {   /* 00594597 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594599u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00594599 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059459cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0059459c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0059459eu, 1u, 0x5bull, 0x0ull);
    {   /* 0059459e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059459fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059459f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945a0u, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945a0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945a3u);
    s3_instruction(c, 0x005945a3u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 005945a3 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x005945a9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005945a9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005945acu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005945ac MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005945aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005945ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945afu, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945af CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945b2u);
    s3_instruction(c, 0x005945b2u, 6u, 0xc0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xc0u);  /* 005945b2 LEA ESI,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x005945b8u, 7u, 0x2e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x2u));  /* 005945b8 MOV dword ptr [EBP + -0x1c],0x2 */
L_005945bf: ;
    s3_instruction(c, 0x005945bfu, 3u, 0xe0468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffe0u));  /* 005945bf MOV EAX,dword ptr [ESI + -0x20] */
    s3_instruction(c, 0x005945c2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005945c2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005945c5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005945c5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005945c7u, 1u, 0x53ull, 0x0ull);
    {   /* 005945c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945c8u, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945c8 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945cbu);
    s3_instruction(c, 0x005945cbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005945cb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005945cdu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005945cd LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005945d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005945d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005945d2u, 1u, 0x53ull, 0x0ull);
    {   /* 005945d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945d3u, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945d3 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945d6u);
    s3_instruction(c, 0x005945d6u, 3u, 0xf0468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffff0u));  /* 005945d6 MOV EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005945d9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005945d9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005945dcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005945dc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005945deu, 1u, 0x53ull, 0x0ull);
    {   /* 005945de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945dfu, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945df CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945e2u);
    s3_instruction(c, 0x005945e2u, 3u, 0xd0468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffd0u));  /* 005945e2 MOV EAX,dword ptr [ESI + -0x30] */
    s3_instruction(c, 0x005945e5u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005945e5 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005945e8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005945e8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005945eau, 1u, 0x53ull, 0x0ull);
    {   /* 005945ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005945ebu, 3u, 0x2450ffull, 0x0ull);
    {   /* 005945eb CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x5945eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005945eeu);
    s3_instruction(c, 0x005945eeu, 3u, 0x8c683ull, 0x0ull);
    {   /* 005945ee ADD ESI,0x8 */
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
    s3_instruction(c, 0x005945f1u, 3u, 0xe44dffull, 0x0ull);
    {   /* 005945f1 DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x005945f4u, 2u, 0xc975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005945bf; }  /* 005945f4 JNE 0x5945bf */
    s3_instruction(c, 0x005945f6u, 6u, 0xd0bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xd0u));  /* 005945f6 MOV EDI,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x005945fcu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005945fc MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005945ffu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 005945ff LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00594602u, 1u, 0x53ull, 0x0ull);
    {   /* 00594602 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594603u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00594603 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x594606u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594606u);
    s3_instruction(c, 0x00594606u, 5u, 0xa95e9ull, 0x0ull);
    goto L_005950a0;  /* 00594606 JMP 0x5950a0 */
L_0059460b: ;
    s3_instruction(c, 0x0059460bu, 7u, 0xe2000000e48783ull, 0x0ull);
    {   /* 0059460b ADD dword ptr [EDI + 0xe4],-0x1e */
        uint32_t ad_ = (c->r[7] + 0xe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00594612u, 6u, 0xe49f39ull, 0x0ull);
    {   /* 00594612 CMP dword ptr [EDI + 0xe4],EBX */
        uint32_t ad_ = (c->r[7] + 0xe4u);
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
    s3_instruction(c, 0x00594618u, 6u, 0xe4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe4u);  /* 00594618 LEA EAX,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x0059461eu, 6u, 0xa7c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005950a0; }  /* 0059461e JG 0x5950a0 */
    s3_instruction(c, 0x00594624u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00594624 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594627u, 1u, 0x50ull, 0x0ull);
    {   /* 00594627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594628u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00594628 MOV ECX,EDI */
    s3_instruction(c, 0x0059462au, 5u, 0xffe9161de8ull, 0x0ull);
    {   /* 0059462a CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x59462fu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0059462fu);
    s3_instruction(c, 0x0059462fu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0059462f MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00594634u, 1u, 0x56ull, 0x0ull);
    {   /* 00594634 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594635u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00594635 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x0059463bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059463b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059463fu, 5u, 0xffe6e941e8ull, 0x0ull);
    {   /* 0059463f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594644u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594644u);
    s3_instruction(c, 0x00594644u, 1u, 0x56ull, 0x0ull);
    {   /* 00594644 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594645u, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00594645 LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x0059464bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059464b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059464fu, 5u, 0xffe6e931e8ull, 0x0ull);
    {   /* 0059464f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594654u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594654u);
    s3_instruction(c, 0x00594654u, 1u, 0x53ull, 0x0ull);
    {   /* 00594654 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594655u, 1u, 0x53ull, 0x0ull);
    {   /* 00594655 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594656u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 00594656 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x0059465cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059465c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059465du, 6u, 0xfffffe64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe64u);  /* 0059465d LEA EAX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00594663u, 1u, 0x50ull, 0x0ull);
    {   /* 00594663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594664u, 1u, 0x51ull, 0x0ull);
    {   /* 00594664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594665u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00594665 MOV EAX,ESP */
    s3_instruction(c, 0x00594667u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00594667 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0059466au, 5u, 0xcf968ull, 0x0ull);
    {   /* 0059466a PUSH 0xcf9 */
        uint32_t v_ = 0xcf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059466fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059466f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594670u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00594670 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00594674u, 5u, 0x20a18ce8ull, 0x0ull);
    {   /* 00594674 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594679u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594679u);
    s3_instruction(c, 0x00594679u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594679 MOV ECX,EAX */
    s3_instruction(c, 0x0059467bu, 5u, 0xffe71c12e8ull, 0x0ull);
    {   /* 0059467b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x594680u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00594680u);
    s3_instruction(c, 0x00594680u, 6u, 0xfffffe54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe54u);  /* 00594680 LEA EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00594686u, 1u, 0x50ull, 0x0ull);
    {   /* 00594686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594687u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00594687 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059468bu, 5u, 0xffe71de2e8ull, 0x0ull);
    {   /* 0059468b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x594690u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00594690u);
    s3_instruction(c, 0x00594690u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594690 MOV ECX,EAX */
    s3_instruction(c, 0x00594692u, 5u, 0xffe6dfe9e8ull, 0x0ull);
    {   /* 00594692 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594697u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594697u);
    s3_instruction(c, 0x00594697u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594697 MOV ECX,EAX */
    s3_instruction(c, 0x00594699u, 5u, 0xffe6f3f5e8ull, 0x0ull);
    {   /* 00594699 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x59469eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0059469eu);
    s3_instruction(c, 0x0059469eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059469e MOV ECX,EAX */
    s3_instruction(c, 0x005946a0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005946a0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005946a4u, 5u, 0xffe6ec09e8ull, 0x0ull);
    {   /* 005946a4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5946a9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005946a9u);
    s3_instruction(c, 0x005946a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 005946a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x005946abu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 005946ab MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x005946aeu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005946ae MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005946b1u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005946b1 MOV EDI,0x80004002 */
    s3_instruction(c, 0x005946b6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005946d2; }  /* 005946b6 JE 0x5946d2 */
    s3_instruction(c, 0x005946b8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005946b8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005946bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005946bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005946bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005946bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005946bfu, 5u, 0xffe89e63e8ull, 0x0ull);
    {   /* 005946bf CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5946c4u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005946c4u);
    s3_instruction(c, 0x005946c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005946c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005946c6u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005946d2; }  /* 005946c6 JGE 0x5946d2 */
    s3_instruction(c, 0x005946c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 005946c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x005946cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005946d2; }  /* 005946ca JE 0x5946d2 */
    s3_instruction(c, 0x005946ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005946cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005946cdu, 5u, 0x4cb712e8ull, 0x0ull);
    {   /* 005946cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5946d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005946d2u);
L_005946d2: ;
    s3_instruction(c, 0x005946d2u, 6u, 0xfffffe54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe54u);  /* 005946d2 LEA EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x005946d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005946d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005946d9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005946d9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005946ddu, 5u, 0xffe6e23be8ull, 0x0ull);
    {   /* 005946dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5946e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005946e2u);
    s3_instruction(c, 0x005946e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005946e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005946e4u, 1u, 0x59ull, 0x0ull);
    {   /* 005946e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005946e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005946ed; }  /* 005946e5 JGE 0x5946ed */
    s3_instruction(c, 0x005946e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005946e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005946e8u, 5u, 0x4cb6f7e8ull, 0x0ull);
    {   /* 005946e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5946edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005946edu);
L_005946ed: ;
    s3_instruction(c, 0x005946edu, 6u, 0xfffffe64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe64u);  /* 005946ed LEA EAX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x005946f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005946f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005946f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005946f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005946f8u, 5u, 0xffe6e220e8ull, 0x0ull);
    {   /* 005946f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5946fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005946fdu);
    s3_instruction(c, 0x005946fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005946fd CMP EAX,EBX */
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
    s3_instruction(c, 0x005946ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005946ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594700u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594708; }  /* 00594700 JGE 0x594708 */
    s3_instruction(c, 0x00594702u, 1u, 0x50ull, 0x0ull);
    {   /* 00594702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594703u, 5u, 0x4cb6dce8ull, 0x0ull);
    {   /* 00594703 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594708u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594708u);
L_00594708: ;
    s3_instruction(c, 0x00594708u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 00594708 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x0059470eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059470e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059470fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0059470f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00594713u, 5u, 0xffe6e205e8ull, 0x0ull);
    {   /* 00594713 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594718u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594718u);
    s3_instruction(c, 0x00594718u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594718 CMP EAX,EBX */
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
    s3_instruction(c, 0x0059471au, 1u, 0x59ull, 0x0ull);
    {   /* 0059471a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059471bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594723; }  /* 0059471b JGE 0x594723 */
    s3_instruction(c, 0x0059471du, 1u, 0x50ull, 0x0ull);
    {   /* 0059471d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059471eu, 5u, 0x4cb6c1e8ull, 0x0ull);
    {   /* 0059471e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594723u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594723u);
L_00594723: ;
    s3_instruction(c, 0x00594723u, 1u, 0x56ull, 0x0ull);
    {   /* 00594723 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594724u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00594724 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0059472au, 5u, 0xffe6e856e8ull, 0x0ull);
    {   /* 0059472a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59472fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059472fu);
    s3_instruction(c, 0x0059472fu, 1u, 0x56ull, 0x0ull);
    {   /* 0059472f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594730u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00594730 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00594736u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00594736 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0059473au, 5u, 0xffe6e846e8ull, 0x0ull);
    {   /* 0059473a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59473fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059473fu);
    s3_instruction(c, 0x0059473fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059473f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594740u, 1u, 0x53ull, 0x0ull);
    {   /* 00594740 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594741u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00594741 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00594747u, 1u, 0x50ull, 0x0ull);
    {   /* 00594747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594748u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00594748 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0059474eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059474e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059474fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059474f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594750u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00594750 MOV EAX,ESP */
    s3_instruction(c, 0x00594752u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00594752 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00594755u, 5u, 0xcfa68ull, 0x0ull);
    {   /* 00594755 PUSH 0xcfa */
        uint32_t v_ = 0xcfau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059475au, 1u, 0x50ull, 0x0ull);
    {   /* 0059475a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059475bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0059475b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0059475fu, 5u, 0x20a0a1e8ull, 0x0ull);
    {   /* 0059475f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594764u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594764u);
    s3_instruction(c, 0x00594764u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594764 MOV ECX,EAX */
    s3_instruction(c, 0x00594766u, 5u, 0xffe71b27e8ull, 0x0ull);
    {   /* 00594766 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x59476bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0059476bu);
    s3_instruction(c, 0x0059476bu, 6u, 0xfffffe34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe34u);  /* 0059476b LEA EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00594771u, 1u, 0x50ull, 0x0ull);
    {   /* 00594771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594772u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00594772 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00594776u, 5u, 0xffe71cf7e8ull, 0x0ull);
    {   /* 00594776 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x59477bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0059477bu);
    s3_instruction(c, 0x0059477bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059477b MOV ECX,EAX */
    s3_instruction(c, 0x0059477du, 5u, 0xffe6defee8ull, 0x0ull);
    {   /* 0059477d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594782u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594782u);
    s3_instruction(c, 0x00594782u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594782 MOV ECX,EAX */
    s3_instruction(c, 0x00594784u, 5u, 0xffe6f30ae8ull, 0x0ull);
    {   /* 00594784 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x594789u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00594789u);
    s3_instruction(c, 0x00594789u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594789 MOV ECX,EAX */
    s3_instruction(c, 0x0059478bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0059478b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0059478fu, 5u, 0xffe6eb1ee8ull, 0x0ull);
    {   /* 0059478f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594794u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00594794u);
    s3_instruction(c, 0x00594794u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594794 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594796u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00594796 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00594799u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00594799 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0059479cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005947b8; }  /* 0059479c JE 0x5947b8 */
    s3_instruction(c, 0x0059479eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0059479e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005947a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005947a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947a2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005947a2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005947a5u, 5u, 0xffe89d7de8ull, 0x0ull);
    {   /* 005947a5 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5947aau);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005947aau);
    s3_instruction(c, 0x005947aau, 2u, 0xc33bull, 0x0ull);
    {   /* 005947aa CMP EAX,EBX */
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
    s3_instruction(c, 0x005947acu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005947b8; }  /* 005947ac JGE 0x5947b8 */
    s3_instruction(c, 0x005947aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 005947ae CMP EAX,EDI */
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
    s3_instruction(c, 0x005947b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005947b8; }  /* 005947b0 JE 0x5947b8 */
    s3_instruction(c, 0x005947b2u, 1u, 0x50ull, 0x0ull);
    {   /* 005947b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947b3u, 5u, 0x4cb62ce8ull, 0x0ull);
    {   /* 005947b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5947b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005947b8u);
L_005947b8: ;
    s3_instruction(c, 0x005947b8u, 6u, 0xfffffe34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe34u);  /* 005947b8 LEA EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x005947beu, 1u, 0x50ull, 0x0ull);
    {   /* 005947be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947bfu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005947bf MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005947c3u, 5u, 0xffe6e155e8ull, 0x0ull);
    {   /* 005947c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5947c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005947c8u);
    s3_instruction(c, 0x005947c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005947c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005947cau, 1u, 0x59ull, 0x0ull);
    {   /* 005947ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005947cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005947d3; }  /* 005947cb JGE 0x5947d3 */
    s3_instruction(c, 0x005947cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005947cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947ceu, 5u, 0x4cb611e8ull, 0x0ull);
    {   /* 005947ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5947d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005947d3u);
L_005947d3: ;
    s3_instruction(c, 0x005947d3u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005947d3 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005947d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005947d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947dau, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005947da MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005947deu, 5u, 0xffe6e13ae8ull, 0x0ull);
    {   /* 005947de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5947e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005947e3u);
    s3_instruction(c, 0x005947e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005947e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005947e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005947e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005947e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005947ee; }  /* 005947e6 JGE 0x5947ee */
    s3_instruction(c, 0x005947e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005947e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947e9u, 5u, 0x4cb5f6e8ull, 0x0ull);
    {   /* 005947e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5947eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005947eeu);
L_005947ee: ;
    s3_instruction(c, 0x005947eeu, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 005947ee LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x005947f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005947f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005947f5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005947f5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005947f9u, 5u, 0xffe6e11fe8ull, 0x0ull);
    {   /* 005947f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5947feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005947feu);
    s3_instruction(c, 0x005947feu, 2u, 0xc33bull, 0x0ull);
    {   /* 005947fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00594800u, 1u, 0x59ull, 0x0ull);
    {   /* 00594800 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594801u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594809; }  /* 00594801 JGE 0x594809 */
    s3_instruction(c, 0x00594803u, 1u, 0x50ull, 0x0ull);
    {   /* 00594803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594804u, 5u, 0x4cb5dbe8ull, 0x0ull);
    {   /* 00594804 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594809u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594809u);
L_00594809: ;
    s3_instruction(c, 0x00594809u, 1u, 0x56ull, 0x0ull);
    {   /* 00594809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059480au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0059480a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0059480du, 5u, 0xffe6e773e8ull, 0x0ull);
    {   /* 0059480d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594812u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594812u);
    s3_instruction(c, 0x00594812u, 1u, 0x56ull, 0x0ull);
    {   /* 00594812 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594813u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00594813 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00594819u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00594819 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0059481du, 5u, 0xffe6e763e8ull, 0x0ull);
    {   /* 0059481d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594822u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594822u);
    s3_instruction(c, 0x00594822u, 1u, 0x53ull, 0x0ull);
    {   /* 00594822 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594823u, 1u, 0x53ull, 0x0ull);
    {   /* 00594823 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594824u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00594824 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00594827u, 1u, 0x50ull, 0x0ull);
    {   /* 00594827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594828u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00594828 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0059482eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059482e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059482fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059482f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594830u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00594830 MOV EAX,ESP */
    s3_instruction(c, 0x00594832u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00594832 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00594835u, 5u, 0xcfb68ull, 0x0ull);
    {   /* 00594835 PUSH 0xcfb */
        uint32_t v_ = 0xcfbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059483au, 1u, 0x50ull, 0x0ull);
    {   /* 0059483a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059483bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0059483b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0059483fu, 5u, 0x209fc1e8ull, 0x0ull);
    {   /* 0059483f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594844u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594844u);
    s3_instruction(c, 0x00594844u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594844 MOV ECX,EAX */
    s3_instruction(c, 0x00594846u, 5u, 0xffe71a47e8ull, 0x0ull);
    {   /* 00594846 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x59484bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0059484bu);
    s3_instruction(c, 0x0059484bu, 6u, 0xfffffe14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe14u);  /* 0059484b LEA EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00594851u, 1u, 0x50ull, 0x0ull);
    {   /* 00594851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594852u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00594852 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00594856u, 5u, 0xffe71c17e8ull, 0x0ull);
    {   /* 00594856 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x59485bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0059485bu);
    s3_instruction(c, 0x0059485bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059485b MOV ECX,EAX */
    s3_instruction(c, 0x0059485du, 5u, 0xffe6de1ee8ull, 0x0ull);
    {   /* 0059485d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594862u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594862u);
    s3_instruction(c, 0x00594862u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594862 MOV ECX,EAX */
    s3_instruction(c, 0x00594864u, 5u, 0xffe6f22ae8ull, 0x0ull);
    {   /* 00594864 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x594869u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00594869u);
    s3_instruction(c, 0x00594869u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594869 MOV ECX,EAX */
    s3_instruction(c, 0x0059486bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0059486b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0059486fu, 5u, 0xffe6ea3ee8ull, 0x0ull);
    {   /* 0059486f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594874u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00594874u);
    s3_instruction(c, 0x00594874u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594874 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594876u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00594876 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00594879u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00594879 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0059487cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594898; }  /* 0059487c JE 0x594898 */
    s3_instruction(c, 0x0059487eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0059487e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00594881u, 1u, 0x50ull, 0x0ull);
    {   /* 00594881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594882u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00594882 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00594885u, 5u, 0xffe89c9de8ull, 0x0ull);
    {   /* 00594885 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x59488au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0059488au);
    s3_instruction(c, 0x0059488au, 2u, 0xc33bull, 0x0ull);
    {   /* 0059488a CMP EAX,EBX */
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
    s3_instruction(c, 0x0059488cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594898; }  /* 0059488c JGE 0x594898 */
    s3_instruction(c, 0x0059488eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059488e CMP EAX,EDI */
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
    s3_instruction(c, 0x00594890u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594898; }  /* 00594890 JE 0x594898 */
    s3_instruction(c, 0x00594892u, 1u, 0x50ull, 0x0ull);
    {   /* 00594892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594893u, 5u, 0x4cb54ce8ull, 0x0ull);
    {   /* 00594893 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594898u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594898u);
L_00594898: ;
    s3_instruction(c, 0x00594898u, 6u, 0xfffffe14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe14u);  /* 00594898 LEA EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x0059489eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059489e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059489fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0059489f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005948a3u, 5u, 0xffe6e075e8ull, 0x0ull);
    {   /* 005948a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5948a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005948a8u);
    s3_instruction(c, 0x005948a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005948a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005948aau, 1u, 0x59ull, 0x0ull);
    {   /* 005948aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005948abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005948b3; }  /* 005948ab JGE 0x5948b3 */
    s3_instruction(c, 0x005948adu, 1u, 0x50ull, 0x0ull);
    {   /* 005948ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948aeu, 5u, 0x4cb531e8ull, 0x0ull);
    {   /* 005948ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5948b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005948b3u);
L_005948b3: ;
    s3_instruction(c, 0x005948b3u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005948b3 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005948b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005948b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948bau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005948ba MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005948beu, 5u, 0xffe6e05ae8ull, 0x0ull);
    {   /* 005948be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5948c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005948c3u);
    s3_instruction(c, 0x005948c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005948c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005948c5u, 1u, 0x59ull, 0x0ull);
    {   /* 005948c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005948c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005948ce; }  /* 005948c6 JGE 0x5948ce */
    s3_instruction(c, 0x005948c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005948c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948c9u, 5u, 0x4cb516e8ull, 0x0ull);
    {   /* 005948c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5948ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005948ceu);
L_005948ce: ;
    s3_instruction(c, 0x005948ceu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005948ce LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005948d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005948d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948d2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 005948d2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x005948d6u, 5u, 0xffe6e042e8ull, 0x0ull);
    {   /* 005948d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5948dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005948dbu);
    s3_instruction(c, 0x005948dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005948db CMP EAX,EBX */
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
    s3_instruction(c, 0x005948ddu, 1u, 0x59ull, 0x0ull);
    {   /* 005948dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005948deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005948e6; }  /* 005948de JGE 0x5948e6 */
    s3_instruction(c, 0x005948e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005948e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948e1u, 5u, 0x4cb4fee8ull, 0x0ull);
    {   /* 005948e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5948e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005948e6u);
L_005948e6: ;
    s3_instruction(c, 0x005948e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005948e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948e7u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 005948e7 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x005948edu, 5u, 0xffe6e693e8ull, 0x0ull);
    {   /* 005948ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5948f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005948f2u);
    s3_instruction(c, 0x005948f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005948f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005948f3u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 005948f3 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005948f9u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 005948f9 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x005948fdu, 5u, 0xffe6e683e8ull, 0x0ull);
    {   /* 005948fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594902u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594902u);
    s3_instruction(c, 0x00594902u, 1u, 0x53ull, 0x0ull);
    {   /* 00594902 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594903u, 1u, 0x53ull, 0x0ull);
    {   /* 00594903 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594904u, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 00594904 LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x0059490au, 1u, 0x50ull, 0x0ull);
    {   /* 0059490a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059490bu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0059490b LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00594911u, 1u, 0x50ull, 0x0ull);
    {   /* 00594911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594912u, 1u, 0x51ull, 0x0ull);
    {   /* 00594912 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594913u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00594913 MOV EAX,ESP */
    s3_instruction(c, 0x00594915u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00594915 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00594918u, 5u, 0xcfc68ull, 0x0ull);
    {   /* 00594918 PUSH 0xcfc */
        uint32_t v_ = 0xcfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059491du, 1u, 0x50ull, 0x0ull);
    {   /* 0059491d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059491eu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0059491e MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00594922u, 5u, 0x209edee8ull, 0x0ull);
    {   /* 00594922 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594927u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594927u);
    s3_instruction(c, 0x00594927u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594927 MOV ECX,EAX */
    s3_instruction(c, 0x00594929u, 5u, 0xffe71964e8ull, 0x0ull);
    {   /* 00594929 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x59492eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0059492eu);
    s3_instruction(c, 0x0059492eu, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 0059492e LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00594934u, 1u, 0x50ull, 0x0ull);
    {   /* 00594934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594935u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00594935 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00594939u, 5u, 0xffe71b34e8ull, 0x0ull);
    {   /* 00594939 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x59493eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0059493eu);
    s3_instruction(c, 0x0059493eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059493e MOV ECX,EAX */
    s3_instruction(c, 0x00594940u, 5u, 0xffe6dd3be8ull, 0x0ull);
    {   /* 00594940 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594945u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594945u);
    s3_instruction(c, 0x00594945u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594945 MOV ECX,EAX */
    s3_instruction(c, 0x00594947u, 5u, 0xffe6f147e8ull, 0x0ull);
    {   /* 00594947 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x59494cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0059494cu);
    s3_instruction(c, 0x0059494cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059494c MOV ECX,EAX */
    s3_instruction(c, 0x0059494eu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0059494e MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00594952u, 5u, 0xffe6e95be8ull, 0x0ull);
    {   /* 00594952 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594957u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00594957u);
    s3_instruction(c, 0x00594957u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594957 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594959u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00594959 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0059495cu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0059495c MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0059495fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059497b; }  /* 0059495f JE 0x59497b */
    s3_instruction(c, 0x00594961u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00594961 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00594964u, 1u, 0x50ull, 0x0ull);
    {   /* 00594964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594965u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00594965 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00594968u, 5u, 0xffe89bbae8ull, 0x0ull);
    {   /* 00594968 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x59496du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0059496du);
    s3_instruction(c, 0x0059496du, 2u, 0xc33bull, 0x0ull);
    {   /* 0059496d CMP EAX,EBX */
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
    s3_instruction(c, 0x0059496fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059497b; }  /* 0059496f JGE 0x59497b */
    s3_instruction(c, 0x00594971u, 2u, 0xc73bull, 0x0ull);
    {   /* 00594971 CMP EAX,EDI */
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
    s3_instruction(c, 0x00594973u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059497b; }  /* 00594973 JE 0x59497b */
    s3_instruction(c, 0x00594975u, 1u, 0x50ull, 0x0ull);
    {   /* 00594975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594976u, 5u, 0x4cb469e8ull, 0x0ull);
    {   /* 00594976 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59497bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059497bu);
L_0059497b: ;
    s3_instruction(c, 0x0059497bu, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 0059497b LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00594981u, 1u, 0x50ull, 0x0ull);
    {   /* 00594981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594982u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00594982 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00594986u, 5u, 0xffe6df92e8ull, 0x0ull);
    {   /* 00594986 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59498bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059498bu);
    s3_instruction(c, 0x0059498bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0059498b CMP EAX,EBX */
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
    s3_instruction(c, 0x0059498du, 1u, 0x59ull, 0x0ull);
    {   /* 0059498d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059498eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594996; }  /* 0059498e JGE 0x594996 */
    s3_instruction(c, 0x00594990u, 1u, 0x50ull, 0x0ull);
    {   /* 00594990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594991u, 5u, 0x4cb44ee8ull, 0x0ull);
    {   /* 00594991 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594996u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594996u);
L_00594996: ;
    s3_instruction(c, 0x00594996u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00594996 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0059499cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059499c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059499du, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0059499d MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005949a1u, 5u, 0xffe6df77e8ull, 0x0ull);
    {   /* 005949a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5949a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005949a6u);
    s3_instruction(c, 0x005949a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005949a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005949a8u, 1u, 0x59ull, 0x0ull);
    {   /* 005949a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005949a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005949b1; }  /* 005949a9 JGE 0x5949b1 */
    s3_instruction(c, 0x005949abu, 1u, 0x50ull, 0x0ull);
    {   /* 005949ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949acu, 5u, 0x4cb433e8ull, 0x0ull);
    {   /* 005949ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5949b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005949b1u);
L_005949b1: ;
    s3_instruction(c, 0x005949b1u, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 005949b1 LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x005949b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005949b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949b8u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005949b8 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005949bcu, 5u, 0xffe6df5ce8ull, 0x0ull);
    {   /* 005949bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5949c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005949c1u);
    s3_instruction(c, 0x005949c1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005949c1 CMP EAX,EBX */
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
    s3_instruction(c, 0x005949c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005949c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005949c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005949cc; }  /* 005949c4 JGE 0x5949cc */
    s3_instruction(c, 0x005949c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005949c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949c7u, 5u, 0x4cb418e8ull, 0x0ull);
    {   /* 005949c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5949ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005949ccu);
L_005949cc: ;
    s3_instruction(c, 0x005949ccu, 1u, 0x56ull, 0x0ull);
    {   /* 005949cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949cdu, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 005949cd LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x005949d3u, 5u, 0xffe6e5ade8ull, 0x0ull);
    {   /* 005949d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5949d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005949d8u);
    s3_instruction(c, 0x005949d8u, 1u, 0x56ull, 0x0ull);
    {   /* 005949d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949d9u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 005949d9 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005949dfu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 005949df MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x005949e3u, 5u, 0xffe6e59de8ull, 0x0ull);
    {   /* 005949e3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5949e8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005949e8u);
    s3_instruction(c, 0x005949e8u, 1u, 0x53ull, 0x0ull);
    {   /* 005949e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949e9u, 1u, 0x53ull, 0x0ull);
    {   /* 005949e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949eau, 6u, 0xfffffe74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe74u);  /* 005949ea LEA EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x005949f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005949f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949f1u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005949f1 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005949f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005949f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949f8u, 1u, 0x51ull, 0x0ull);
    {   /* 005949f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005949f9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005949f9 MOV EAX,ESP */
    s3_instruction(c, 0x005949fbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005949fb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005949feu, 5u, 0xcfd68ull, 0x0ull);
    {   /* 005949fe PUSH 0xcfd */
        uint32_t v_ = 0xcfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00594a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a04u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00594a04 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00594a08u, 5u, 0x209df8e8ull, 0x0ull);
    {   /* 00594a08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594a0du);
    s3_instruction(c, 0x00594a0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594a0d MOV ECX,EAX */
    s3_instruction(c, 0x00594a0fu, 5u, 0xffe7187ee8ull, 0x0ull);
    {   /* 00594a0f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a14u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00594a14u);
    s3_instruction(c, 0x00594a14u, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 00594a14 LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00594a1au, 1u, 0x50ull, 0x0ull);
    {   /* 00594a1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a1bu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00594a1b MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00594a1fu, 5u, 0xffe71a4ee8ull, 0x0ull);
    {   /* 00594a1f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a24u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00594a24u);
    s3_instruction(c, 0x00594a24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594a24 MOV ECX,EAX */
    s3_instruction(c, 0x00594a26u, 5u, 0xffe6dc55e8ull, 0x0ull);
    {   /* 00594a26 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a2bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594a2bu);
    s3_instruction(c, 0x00594a2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594a2b MOV ECX,EAX */
    s3_instruction(c, 0x00594a2du, 5u, 0xffe6f061e8ull, 0x0ull);
    {   /* 00594a2d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a32u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00594a32u);
    s3_instruction(c, 0x00594a32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594a32 MOV ECX,EAX */
    s3_instruction(c, 0x00594a34u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00594a34 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00594a38u, 5u, 0xffe6e875e8ull, 0x0ull);
    {   /* 00594a38 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a3du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00594a3du);
    s3_instruction(c, 0x00594a3du, 2u, 0xc33bull, 0x0ull);
    {   /* 00594a3d CMP EAX,EBX */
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
    s3_instruction(c, 0x00594a3fu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00594a3f MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00594a42u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00594a42 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00594a45u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594a61; }  /* 00594a45 JE 0x594a61 */
    s3_instruction(c, 0x00594a47u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00594a47 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00594a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00594a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a4bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00594a4b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00594a4eu, 5u, 0xffe89ad4e8ull, 0x0ull);
    {   /* 00594a4e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a53u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00594a53u);
    s3_instruction(c, 0x00594a53u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594a53 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594a55u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594a61; }  /* 00594a55 JGE 0x594a61 */
    s3_instruction(c, 0x00594a57u, 2u, 0xc73bull, 0x0ull);
    {   /* 00594a57 CMP EAX,EDI */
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
    s3_instruction(c, 0x00594a59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594a61; }  /* 00594a59 JE 0x594a61 */
    s3_instruction(c, 0x00594a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00594a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a5cu, 5u, 0x4cb383e8ull, 0x0ull);
    {   /* 00594a5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594a61u);
L_00594a61: ;
    s3_instruction(c, 0x00594a61u, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 00594a61 LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00594a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00594a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a68u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00594a68 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00594a6cu, 5u, 0xffe6deace8ull, 0x0ull);
    {   /* 00594a6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594a71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594a71u);
    s3_instruction(c, 0x00594a71u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594a71 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594a73u, 1u, 0x59ull, 0x0ull);
    {   /* 00594a73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594a74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594a7c; }  /* 00594a74 JGE 0x594a7c */
    s3_instruction(c, 0x00594a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00594a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a77u, 5u, 0x4cb368e8ull, 0x0ull);
    {   /* 00594a77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594a7cu);
L_00594a7c: ;
    s3_instruction(c, 0x00594a7cu, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00594a7c LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00594a82u, 1u, 0x50ull, 0x0ull);
    {   /* 00594a82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a83u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00594a83 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00594a87u, 5u, 0xffe6de91e8ull, 0x0ull);
    {   /* 00594a87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594a8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594a8cu);
    s3_instruction(c, 0x00594a8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594a8c CMP EAX,EBX */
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
    s3_instruction(c, 0x00594a8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00594a8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594a8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594a97; }  /* 00594a8f JGE 0x594a97 */
    s3_instruction(c, 0x00594a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00594a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a92u, 5u, 0x4cb34de8ull, 0x0ull);
    {   /* 00594a92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594a97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594a97u);
L_00594a97: ;
    s3_instruction(c, 0x00594a97u, 6u, 0xfffffe74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe74u);  /* 00594a97 LEA EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00594a9du, 1u, 0x50ull, 0x0ull);
    {   /* 00594a9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594a9eu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00594a9e MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00594aa2u, 5u, 0xffe6de76e8ull, 0x0ull);
    {   /* 00594aa2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594aa7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594aa7u);
    s3_instruction(c, 0x00594aa7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594aa7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594aa9u, 1u, 0x59ull, 0x0ull);
    {   /* 00594aa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594aaau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594ab2; }  /* 00594aaa JGE 0x594ab2 */
    s3_instruction(c, 0x00594aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00594aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594aadu, 5u, 0x4cb332e8ull, 0x0ull);
    {   /* 00594aad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594ab2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594ab2u);
L_00594ab2: ;
    s3_instruction(c, 0x00594ab2u, 1u, 0x56ull, 0x0ull);
    {   /* 00594ab2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ab3u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00594ab3 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00594ab9u, 5u, 0xffe6e4c7e8ull, 0x0ull);
    {   /* 00594ab9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594abeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594abeu);
    s3_instruction(c, 0x00594abeu, 1u, 0x56ull, 0x0ull);
    {   /* 00594abe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594abfu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00594abf LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00594ac5u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00594ac5 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00594ac9u, 5u, 0xffe6e4b7e8ull, 0x0ull);
    {   /* 00594ac9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x594aceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00594aceu);
    s3_instruction(c, 0x00594aceu, 1u, 0x53ull, 0x0ull);
    {   /* 00594ace PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594acfu, 1u, 0x53ull, 0x0ull);
    {   /* 00594acf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ad0u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00594ad0 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00594ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ad7u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00594ad7 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00594addu, 1u, 0x50ull, 0x0ull);
    {   /* 00594add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594adeu, 1u, 0x51ull, 0x0ull);
    {   /* 00594ade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594adfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00594adf MOV EAX,ESP */
    s3_instruction(c, 0x00594ae1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00594ae1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00594ae4u, 5u, 0xcfe68ull, 0x0ull);
    {   /* 00594ae4 PUSH 0xcfe */
        uint32_t v_ = 0xcfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594aeau, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00594aea MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00594aeeu, 5u, 0x209d12e8ull, 0x0ull);
    {   /* 00594aee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x594af3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00594af3u);
    s3_instruction(c, 0x00594af3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594af3 MOV ECX,EAX */
    s3_instruction(c, 0x00594af5u, 5u, 0xffe71798e8ull, 0x0ull);
    {   /* 00594af5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x594afau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00594afau);
    s3_instruction(c, 0x00594afau, 6u, 0xfffffe04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe04u);  /* 00594afa LEA EAX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00594b00u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b01u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00594b01 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00594b05u, 5u, 0xffe71968e8ull, 0x0ull);
    {   /* 00594b05 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b0au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00594b0au);
    s3_instruction(c, 0x00594b0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594b0a MOV ECX,EAX */
    s3_instruction(c, 0x00594b0cu, 5u, 0xffe6db6fe8ull, 0x0ull);
    {   /* 00594b0c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b11u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00594b11u);
    s3_instruction(c, 0x00594b11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594b11 MOV ECX,EAX */
    s3_instruction(c, 0x00594b13u, 5u, 0xffe6ef7be8ull, 0x0ull);
    {   /* 00594b13 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b18u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00594b18u);
    s3_instruction(c, 0x00594b18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00594b18 MOV ECX,EAX */
    s3_instruction(c, 0x00594b1au, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00594b1a MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00594b1eu, 5u, 0xffe6e78fe8ull, 0x0ull);
    {   /* 00594b1e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b23u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00594b23u);
    s3_instruction(c, 0x00594b23u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594b23 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594b25u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00594b25 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00594b28u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00594b28 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00594b2bu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594b47; }  /* 00594b2b JE 0x594b47 */
    s3_instruction(c, 0x00594b2du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00594b2d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00594b30u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b31u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00594b31 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00594b34u, 5u, 0xffe899eee8ull, 0x0ull);
    {   /* 00594b34 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b39u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00594b39u);
    s3_instruction(c, 0x00594b39u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594b39 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594b3bu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594b47; }  /* 00594b3b JGE 0x594b47 */
    s3_instruction(c, 0x00594b3du, 2u, 0xc73bull, 0x0ull);
    {   /* 00594b3d CMP EAX,EDI */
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
    s3_instruction(c, 0x00594b3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00594b47; }  /* 00594b3f JE 0x594b47 */
    s3_instruction(c, 0x00594b41u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b42u, 5u, 0x4cb29de8ull, 0x0ull);
    {   /* 00594b42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594b47u);
L_00594b47: ;
    s3_instruction(c, 0x00594b47u, 6u, 0xfffffe04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe04u);  /* 00594b47 LEA EAX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00594b4du, 1u, 0x50ull, 0x0ull);
    {   /* 00594b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b4eu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00594b4e MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00594b52u, 5u, 0xffe6ddc6e8ull, 0x0ull);
    {   /* 00594b52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594b57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594b57u);
    s3_instruction(c, 0x00594b57u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594b57 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594b59u, 1u, 0x59ull, 0x0ull);
    {   /* 00594b59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594b5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594b62; }  /* 00594b5a JGE 0x594b62 */
    s3_instruction(c, 0x00594b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00594b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b5du, 5u, 0x4cb282e8ull, 0x0ull);
    {   /* 00594b5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594b62u);
L_00594b62: ;
    s3_instruction(c, 0x00594b62u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00594b62 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00594b68u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b69u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00594b69 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00594b6du, 5u, 0xffe6ddabe8ull, 0x0ull);
    {   /* 00594b6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594b72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594b72u);
    s3_instruction(c, 0x00594b72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594b72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594b74u, 1u, 0x59ull, 0x0ull);
    {   /* 00594b74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594b75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594b7d; }  /* 00594b75 JGE 0x594b7d */
    s3_instruction(c, 0x00594b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b78u, 5u, 0x4cb267e8ull, 0x0ull);
    {   /* 00594b78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594b7du);
L_00594b7d: ;
    s3_instruction(c, 0x00594b7du, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00594b7d LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00594b83u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b84u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594b84 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594b88u, 5u, 0xffe6dd90e8ull, 0x0ull);
    {   /* 00594b88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594b8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594b8du);
    s3_instruction(c, 0x00594b8du, 2u, 0xc33bull, 0x0ull);
    {   /* 00594b8d CMP EAX,EBX */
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
    s3_instruction(c, 0x00594b8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00594b8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594b90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594b98; }  /* 00594b90 JGE 0x594b98 */
    s3_instruction(c, 0x00594b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00594b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b93u, 5u, 0x4cb24ce8ull, 0x0ull);
    {   /* 00594b93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594b98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594b98u);
L_00594b98: ;
    s3_instruction(c, 0x00594b98u, 2u, 0x36aull, 0x0ull);
    {   /* 00594b98 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b9au, 5u, 0xff68ull, 0x0ull);
    {   /* 00594b9a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594b9fu, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00594b9f LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00594ba5u, 5u, 0xffe6e401e8ull, 0x0ull);
    {   /* 00594ba5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594baau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594baau);
    s3_instruction(c, 0x00594baau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594baa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594badu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594bad CMP EAX,EBX */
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
    s3_instruction(c, 0x00594bafu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00594baf MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00594bb3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594bc2; }  /* 00594bb3 JNE 0x594bc2 */
    s3_instruction(c, 0x00594bb5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594bb5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bbau, 5u, 0x4cb225e8ull, 0x0ull);
    {   /* 00594bba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594bbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594bbfu);
    s3_instruction(c, 0x00594bbfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594bbf MOV EAX,dword ptr [EBP + -0x14] */
L_00594bc2: ;
    s3_instruction(c, 0x00594bc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594bc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594bc4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594bc4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594bc7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594bc7 MOV EDI,ESP */
    s3_instruction(c, 0x00594bc9u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00594bc9 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bccu, 6u, 0xfffffed4b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed4u);  /* 00594bcc LEA ESI,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00594bd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594bd2 MOVSD */
    s3_instruction(c, 0x00594bd3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594bd3 MOVSD */
    s3_instruction(c, 0x00594bd4u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00594bd4 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bd6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594bd6 MOVSD */
    s3_instruction(c, 0x00594bd7u, 2u, 0x4a6aull, 0x0ull);
    {   /* 00594bd7 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00594bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bdau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594bda MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594bddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594bdd MOVSD */
    s3_instruction(c, 0x00594bdeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594bde CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594be4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594be4u);
    s3_instruction(c, 0x00594be4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594be4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594be6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594bf6; }  /* 00594be6 JGE 0x594bf6 */
    s3_instruction(c, 0x00594be8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594be8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bedu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594bed PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00594bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bf1u, 5u, 0x4cb1fce8ull, 0x0ull);
    {   /* 00594bf1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594bf6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594bf6u);
L_00594bf6: ;
    s3_instruction(c, 0x00594bf6u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00594bf6 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00594bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00594bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594bfdu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594bfd MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594c01u, 5u, 0xffe6dd17e8ull, 0x0ull);
    {   /* 00594c01 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594c06u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594c06u);
    s3_instruction(c, 0x00594c06u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594c06 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594c08u, 1u, 0x59ull, 0x0ull);
    {   /* 00594c08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594c09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594c11; }  /* 00594c09 JGE 0x594c11 */
    s3_instruction(c, 0x00594c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00594c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c0cu, 5u, 0x4cb1d3e8ull, 0x0ull);
    {   /* 00594c0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594c11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594c11u);
L_00594c11: ;
    s3_instruction(c, 0x00594c11u, 2u, 0x36aull, 0x0ull);
    {   /* 00594c11 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c13u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594c13 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c18u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00594c18 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00594c1bu, 5u, 0xffe6e38be8ull, 0x0ull);
    {   /* 00594c1b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594c20u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594c20u);
    s3_instruction(c, 0x00594c20u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594c20 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594c23u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594c23 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594c25u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00594c25 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00594c29u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594c38; }  /* 00594c29 JNE 0x594c38 */
    s3_instruction(c, 0x00594c2bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594c2b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c30u, 5u, 0x4cb1afe8ull, 0x0ull);
    {   /* 00594c30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594c35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594c35u);
    s3_instruction(c, 0x00594c35u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594c35 MOV EAX,dword ptr [EBP + -0x14] */
L_00594c38: ;
    s3_instruction(c, 0x00594c38u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594c38 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594c3au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594c3a SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594c3du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594c3d MOV EDI,ESP */
    s3_instruction(c, 0x00594c3fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00594c3f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c42u, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 00594c42 LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00594c45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594c45 MOVSD */
    s3_instruction(c, 0x00594c46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594c46 MOVSD */
    s3_instruction(c, 0x00594c47u, 5u, 0x9768ull, 0x0ull);
    {   /* 00594c47 PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594c4c MOVSD */
    s3_instruction(c, 0x00594c4du, 2u, 0x226aull, 0x0ull);
    {   /* 00594c4d PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00594c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c50u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594c50 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594c53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594c53 MOVSD */
    s3_instruction(c, 0x00594c54u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594c54 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594c5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594c5au);
    s3_instruction(c, 0x00594c5au, 2u, 0xc33bull, 0x0ull);
    {   /* 00594c5a CMP EAX,EBX */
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
    s3_instruction(c, 0x00594c5cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594c6c; }  /* 00594c5c JGE 0x594c6c */
    s3_instruction(c, 0x00594c5eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594c5e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c63u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594c63 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00594c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c67u, 5u, 0x4cb186e8ull, 0x0ull);
    {   /* 00594c67 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594c6cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594c6cu);
L_00594c6c: ;
    s3_instruction(c, 0x00594c6cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00594c6c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00594c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00594c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c70u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594c70 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594c74u, 5u, 0xffe6dca4e8ull, 0x0ull);
    {   /* 00594c74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594c79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594c79u);
    s3_instruction(c, 0x00594c79u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594c79 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594c7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00594c7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594c7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594c84; }  /* 00594c7c JGE 0x594c84 */
    s3_instruction(c, 0x00594c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00594c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c7fu, 5u, 0x4cb160e8ull, 0x0ull);
    {   /* 00594c7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594c84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594c84u);
L_00594c84: ;
    s3_instruction(c, 0x00594c84u, 2u, 0x36aull, 0x0ull);
    {   /* 00594c84 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c86u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594c86 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594c8bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00594c8b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00594c8eu, 5u, 0xffe6e318e8ull, 0x0ull);
    {   /* 00594c8e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594c93u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594c93u);
    s3_instruction(c, 0x00594c93u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594c93 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594c96u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594c96 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594c98u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00594c98 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00594c9cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594cab; }  /* 00594c9c JNE 0x594cab */
    s3_instruction(c, 0x00594c9eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594c9e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ca3u, 5u, 0x4cb13ce8ull, 0x0ull);
    {   /* 00594ca3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594ca8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594ca8u);
    s3_instruction(c, 0x00594ca8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594ca8 MOV EAX,dword ptr [EBP + -0x14] */
L_00594cab: ;
    s3_instruction(c, 0x00594cabu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594cab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594cadu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594cad SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594cb0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594cb0 MOV EDI,ESP */
    s3_instruction(c, 0x00594cb2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00594cb2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cb5u, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 00594cb5 LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00594cb8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594cb8 MOVSD */
    s3_instruction(c, 0x00594cb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594cb9 MOVSD */
    s3_instruction(c, 0x00594cbau, 5u, 0x9768ull, 0x0ull);
    {   /* 00594cba PUSH 0x97 */
        uint32_t v_ = 0x97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594cbf MOVSD */
    s3_instruction(c, 0x00594cc0u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00594cc0 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00594cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cc3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594cc3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594cc6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594cc6 MOVSD */
    s3_instruction(c, 0x00594cc7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594cc7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594ccdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594ccdu);
    s3_instruction(c, 0x00594ccdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594ccd CMP EAX,EBX */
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
    s3_instruction(c, 0x00594ccfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594cdf; }  /* 00594ccf JGE 0x594cdf */
    s3_instruction(c, 0x00594cd1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594cd1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cd6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594cd6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00594cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cdau, 5u, 0x4cb113e8ull, 0x0ull);
    {   /* 00594cda CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594cdfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594cdfu);
L_00594cdf: ;
    s3_instruction(c, 0x00594cdfu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00594cdf LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00594ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ce3u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594ce3 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594ce7u, 5u, 0xffe6dc31e8ull, 0x0ull);
    {   /* 00594ce7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594cecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594cecu);
    s3_instruction(c, 0x00594cecu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594cec CMP EAX,EBX */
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
    s3_instruction(c, 0x00594ceeu, 1u, 0x59ull, 0x0ull);
    {   /* 00594cee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594cefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594cf7; }  /* 00594cef JGE 0x594cf7 */
    s3_instruction(c, 0x00594cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00594cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cf2u, 5u, 0x4cb0ede8ull, 0x0ull);
    {   /* 00594cf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594cf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594cf7u);
L_00594cf7: ;
    s3_instruction(c, 0x00594cf7u, 2u, 0x36aull, 0x0ull);
    {   /* 00594cf7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cf9u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594cf9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594cfeu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00594cfe LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00594d04u, 5u, 0xffe6e2a2e8ull, 0x0ull);
    {   /* 00594d04 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594d09u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594d09u);
    s3_instruction(c, 0x00594d09u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594d09 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594d0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594d0c CMP EAX,EBX */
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
    s3_instruction(c, 0x00594d0eu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00594d0e MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00594d12u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594d21; }  /* 00594d12 JNE 0x594d21 */
    s3_instruction(c, 0x00594d14u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594d14 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d19u, 5u, 0x4cb0c6e8ull, 0x0ull);
    {   /* 00594d19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594d1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594d1eu);
    s3_instruction(c, 0x00594d1eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594d1e MOV EAX,dword ptr [EBP + -0x14] */
L_00594d21: ;
    s3_instruction(c, 0x00594d21u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594d21 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594d23u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594d23 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594d26u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594d26 MOV EDI,ESP */
    s3_instruction(c, 0x00594d28u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00594d28 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d2bu, 6u, 0xffffff64b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff64u);  /* 00594d2b LEA ESI,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00594d31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594d31 MOVSD */
    s3_instruction(c, 0x00594d32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594d32 MOVSD */
    s3_instruction(c, 0x00594d33u, 5u, 0xcf68ull, 0x0ull);
    {   /* 00594d33 PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594d38 MOVSD */
    s3_instruction(c, 0x00594d39u, 2u, 0x226aull, 0x0ull);
    {   /* 00594d39 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00594d3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d3cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594d3c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594d3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594d3f MOVSD */
    s3_instruction(c, 0x00594d40u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594d40 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594d46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594d46u);
    s3_instruction(c, 0x00594d46u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594d46 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594d48u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594d58; }  /* 00594d48 JGE 0x594d58 */
    s3_instruction(c, 0x00594d4au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594d4a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d4fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594d4f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00594d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d53u, 5u, 0x4cb09ae8ull, 0x0ull);
    {   /* 00594d53 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594d58u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594d58u);
L_00594d58: ;
    s3_instruction(c, 0x00594d58u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00594d58 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00594d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00594d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d5fu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594d5f MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594d63u, 5u, 0xffe6dbb5e8ull, 0x0ull);
    {   /* 00594d63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594d68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594d68u);
    s3_instruction(c, 0x00594d68u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594d68 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594d6au, 1u, 0x59ull, 0x0ull);
    {   /* 00594d6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594d6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594d73; }  /* 00594d6b JGE 0x594d73 */
    s3_instruction(c, 0x00594d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00594d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d6eu, 5u, 0x4cb071e8ull, 0x0ull);
    {   /* 00594d6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594d73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594d73u);
L_00594d73: ;
    s3_instruction(c, 0x00594d73u, 2u, 0x36aull, 0x0ull);
    {   /* 00594d73 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d75u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594d75 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d7au, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00594d7a LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00594d80u, 5u, 0xffe6e226e8ull, 0x0ull);
    {   /* 00594d80 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594d85u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594d85u);
    s3_instruction(c, 0x00594d85u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594d85 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594d88u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594d88 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594d8au, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00594d8a MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00594d8eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594d9d; }  /* 00594d8e JNE 0x594d9d */
    s3_instruction(c, 0x00594d90u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594d90 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594d95u, 5u, 0x4cb04ae8ull, 0x0ull);
    {   /* 00594d95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594d9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594d9au);
    s3_instruction(c, 0x00594d9au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594d9a MOV EAX,dword ptr [EBP + -0x14] */
L_00594d9d: ;
    s3_instruction(c, 0x00594d9du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594d9d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594d9fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594d9f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594da2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594da2 MOV EDI,ESP */
    s3_instruction(c, 0x00594da4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00594da4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594da7u, 6u, 0xffffff44b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff44u);  /* 00594da7 LEA ESI,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00594dadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594dad MOVSD */
    s3_instruction(c, 0x00594daeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594dae MOVSD */
    s3_instruction(c, 0x00594dafu, 5u, 0xcf68ull, 0x0ull);
    {   /* 00594daf PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594db4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594db4 MOVSD */
    s3_instruction(c, 0x00594db5u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00594db5 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00594db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594db8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594db8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594dbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594dbb MOVSD */
    s3_instruction(c, 0x00594dbcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594dbc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594dc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594dc2u);
    s3_instruction(c, 0x00594dc2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594dc2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594dc4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594dd4; }  /* 00594dc4 JGE 0x594dd4 */
    s3_instruction(c, 0x00594dc6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594dc6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594dcbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594dcb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594dceu, 1u, 0x50ull, 0x0ull);
    {   /* 00594dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594dcfu, 5u, 0x4cb01ee8ull, 0x0ull);
    {   /* 00594dcf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594dd4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594dd4u);
L_00594dd4: ;
    s3_instruction(c, 0x00594dd4u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00594dd4 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00594ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00594dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ddbu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594ddb MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594ddfu, 5u, 0xffe6db39e8ull, 0x0ull);
    {   /* 00594ddf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594de4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594de4u);
    s3_instruction(c, 0x00594de4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594de4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594de6u, 1u, 0x59ull, 0x0ull);
    {   /* 00594de6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594de7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594def; }  /* 00594de7 JGE 0x594def */
    s3_instruction(c, 0x00594de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00594de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594deau, 5u, 0x4caff5e8ull, 0x0ull);
    {   /* 00594dea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594defu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594defu);
L_00594def: ;
    s3_instruction(c, 0x00594defu, 2u, 0x36aull, 0x0ull);
    {   /* 00594def PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594df1u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594df1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594df6u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00594df6 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00594dfcu, 5u, 0xffe6e1aae8ull, 0x0ull);
    {   /* 00594dfc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594e01u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594e01u);
    s3_instruction(c, 0x00594e01u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594e01 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594e04u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594e04 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594e06u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00594e06 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00594e0au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594e19; }  /* 00594e0a JNE 0x594e19 */
    s3_instruction(c, 0x00594e0cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594e0c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e11u, 5u, 0x4cafcee8ull, 0x0ull);
    {   /* 00594e11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594e16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594e16u);
    s3_instruction(c, 0x00594e16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594e16 MOV EAX,dword ptr [EBP + -0x14] */
L_00594e19: ;
    s3_instruction(c, 0x00594e19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594e19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594e1bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594e1b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594e1eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594e1e MOV EDI,ESP */
    s3_instruction(c, 0x00594e20u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00594e20 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e23u, 6u, 0xffffff24b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff24u);  /* 00594e23 LEA ESI,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00594e29u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594e29 MOVSD */
    s3_instruction(c, 0x00594e2au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594e2a MOVSD */
    s3_instruction(c, 0x00594e2bu, 5u, 0x9968ull, 0x0ull);
    {   /* 00594e2b PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594e30 MOVSD */
    s3_instruction(c, 0x00594e31u, 2u, 0x386aull, 0x0ull);
    {   /* 00594e31 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e33u, 1u, 0x50ull, 0x0ull);
    {   /* 00594e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e34u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594e34 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594e37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594e37 MOVSD */
    s3_instruction(c, 0x00594e38u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594e38 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594e3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594e3eu);
    s3_instruction(c, 0x00594e3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594e3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00594e40u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594e50; }  /* 00594e40 JGE 0x594e50 */
    s3_instruction(c, 0x00594e42u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594e42 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e47u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594e47 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00594e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e4bu, 5u, 0x4cafa2e8ull, 0x0ull);
    {   /* 00594e4b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594e50u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594e50u);
L_00594e50: ;
    s3_instruction(c, 0x00594e50u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00594e50 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00594e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00594e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e57u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594e57 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594e5bu, 5u, 0xffe6dabde8ull, 0x0ull);
    {   /* 00594e5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594e60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594e60u);
    s3_instruction(c, 0x00594e60u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594e60 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594e62u, 1u, 0x59ull, 0x0ull);
    {   /* 00594e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594e63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594e6b; }  /* 00594e63 JGE 0x594e6b */
    s3_instruction(c, 0x00594e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00594e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e66u, 5u, 0x4caf79e8ull, 0x0ull);
    {   /* 00594e66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594e6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594e6bu);
L_00594e6b: ;
    s3_instruction(c, 0x00594e6bu, 2u, 0x36aull, 0x0ull);
    {   /* 00594e6b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e6du, 5u, 0xff68ull, 0x0ull);
    {   /* 00594e6d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e72u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00594e72 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00594e78u, 5u, 0xffe6e12ee8ull, 0x0ull);
    {   /* 00594e78 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594e7du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594e7du);
    s3_instruction(c, 0x00594e7du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594e7d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594e80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00594e80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00594e82u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00594e82 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00594e86u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594e95; }  /* 00594e86 JNE 0x594e95 */
    s3_instruction(c, 0x00594e88u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594e88 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e8du, 5u, 0x4caf52e8ull, 0x0ull);
    {   /* 00594e8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594e92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594e92u);
    s3_instruction(c, 0x00594e92u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594e92 MOV EAX,dword ptr [EBP + -0x14] */
L_00594e95: ;
    s3_instruction(c, 0x00594e95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594e95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594e97u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594e97 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594e9au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594e9a MOV EDI,ESP */
    s3_instruction(c, 0x00594e9cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00594e9c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594e9fu, 6u, 0xffffff04b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff04u);  /* 00594e9f LEA ESI,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00594ea5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594ea5 MOVSD */
    s3_instruction(c, 0x00594ea6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594ea6 MOVSD */
    s3_instruction(c, 0x00594ea7u, 5u, 0x9968ull, 0x0ull);
    {   /* 00594ea7 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594eacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594eac MOVSD */
    s3_instruction(c, 0x00594eadu, 5u, 0x9468ull, 0x0ull);
    {   /* 00594ead PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594eb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00594eb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594eb3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594eb3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594eb6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594eb6 MOVSD */
    s3_instruction(c, 0x00594eb7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594eb7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594ebdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594ebdu);
    s3_instruction(c, 0x00594ebdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594ebd CMP EAX,EBX */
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
    s3_instruction(c, 0x00594ebfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594ecf; }  /* 00594ebf JGE 0x594ecf */
    s3_instruction(c, 0x00594ec1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594ec1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ec6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594ec6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ec9u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ec9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ecau, 5u, 0x4caf23e8ull, 0x0ull);
    {   /* 00594eca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594ecfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594ecfu);
L_00594ecf: ;
    s3_instruction(c, 0x00594ecfu, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00594ecf LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00594ed5u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ed5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ed6u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594ed6 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594edau, 5u, 0xffe6da3ee8ull, 0x0ull);
    {   /* 00594eda CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594edfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594edfu);
    s3_instruction(c, 0x00594edfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594edf CMP EAX,EBX */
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
    s3_instruction(c, 0x00594ee1u, 1u, 0x59ull, 0x0ull);
    {   /* 00594ee1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594ee2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594eea; }  /* 00594ee2 JGE 0x594eea */
    s3_instruction(c, 0x00594ee4u, 1u, 0x50ull, 0x0ull);
    {   /* 00594ee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ee5u, 5u, 0x4caefae8ull, 0x0ull);
    {   /* 00594ee5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594eeau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594eeau);
L_00594eea: ;
    s3_instruction(c, 0x00594eeau, 2u, 0x36aull, 0x0ull);
    {   /* 00594eea PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594eecu, 5u, 0xff68ull, 0x0ull);
    {   /* 00594eec PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ef1u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00594ef1 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00594ef7u, 5u, 0xffe6e0afe8ull, 0x0ull);
    {   /* 00594ef7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594efcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594efcu);
    s3_instruction(c, 0x00594efcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594efc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594effu, 2u, 0xc33bull, 0x0ull);
    {   /* 00594eff CMP EAX,EBX */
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
    s3_instruction(c, 0x00594f01u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00594f01 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00594f05u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594f14; }  /* 00594f05 JNE 0x594f14 */
    s3_instruction(c, 0x00594f07u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594f07 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f0cu, 5u, 0x4caed3e8ull, 0x0ull);
    {   /* 00594f0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594f11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594f11u);
    s3_instruction(c, 0x00594f11u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594f11 MOV EAX,dword ptr [EBP + -0x14] */
L_00594f14: ;
    s3_instruction(c, 0x00594f14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594f14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594f16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594f16 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594f19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594f19 MOV EDI,ESP */
    s3_instruction(c, 0x00594f1bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00594f1b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f1eu, 6u, 0xfffffee4b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee4u);  /* 00594f1e LEA ESI,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00594f24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594f24 MOVSD */
    s3_instruction(c, 0x00594f25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594f25 MOVSD */
    s3_instruction(c, 0x00594f26u, 5u, 0xd1bbull, 0x0ull);
    c->r[3] = 0xd1u;  /* 00594f26 MOV EBX,0xd1 */
    s3_instruction(c, 0x00594f2bu, 1u, 0x53ull, 0x0ull);
    {   /* 00594f2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594f2c MOVSD */
    s3_instruction(c, 0x00594f2du, 2u, 0x386aull, 0x0ull);
    {   /* 00594f2d PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00594f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f30u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594f30 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594f33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594f33 MOVSD */
    s3_instruction(c, 0x00594f34u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594f34 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594f3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594f3au);
    s3_instruction(c, 0x00594f3au, 2u, 0xc085ull, 0x0ull);
    {   /* 00594f3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594f3cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594f4c; }  /* 00594f3c JGE 0x594f4c */
    s3_instruction(c, 0x00594f3eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594f3e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f43u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594f43 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00594f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f47u, 5u, 0x4caea6e8ull, 0x0ull);
    {   /* 00594f47 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594f4cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594f4cu);
L_00594f4c: ;
    s3_instruction(c, 0x00594f4cu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00594f4c LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00594f52u, 1u, 0x50ull, 0x0ull);
    {   /* 00594f52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f53u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594f53 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594f57u, 5u, 0xffe6d9c1e8ull, 0x0ull);
    {   /* 00594f57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594f5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594f5cu);
    s3_instruction(c, 0x00594f5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00594f5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594f5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00594f5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594f5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594f67; }  /* 00594f5f JGE 0x594f67 */
    s3_instruction(c, 0x00594f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00594f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f62u, 5u, 0x4cae7de8ull, 0x0ull);
    {   /* 00594f62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594f67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594f67u);
L_00594f67: ;
    s3_instruction(c, 0x00594f67u, 2u, 0x36aull, 0x0ull);
    {   /* 00594f67 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f69u, 5u, 0xff68ull, 0x0ull);
    {   /* 00594f69 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f6eu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00594f6e LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00594f74u, 5u, 0xffe6e032e8ull, 0x0ull);
    {   /* 00594f74 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x594f79u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00594f79u);
    s3_instruction(c, 0x00594f79u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594f79 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00594f7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00594f7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594f7eu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00594f7e MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x00594f82u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00594f91; }  /* 00594f82 JNE 0x594f91 */
    s3_instruction(c, 0x00594f84u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00594f84 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f89u, 5u, 0x4cae56e8ull, 0x0ull);
    {   /* 00594f89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594f8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594f8eu);
    s3_instruction(c, 0x00594f8eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00594f8e MOV EAX,dword ptr [EBP + -0x14] */
L_00594f91: ;
    s3_instruction(c, 0x00594f91u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594f91 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594f93u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00594f93 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00594f96u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00594f96 MOV EDI,ESP */
    s3_instruction(c, 0x00594f98u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00594f98 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594f9bu, 6u, 0xfffffec4b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec4u);  /* 00594f9b LEA ESI,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00594fa1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594fa1 MOVSD */
    s3_instruction(c, 0x00594fa2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594fa2 MOVSD */
    s3_instruction(c, 0x00594fa3u, 1u, 0x53ull, 0x0ull);
    {   /* 00594fa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fa4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594fa4 MOVSD */
    s3_instruction(c, 0x00594fa5u, 5u, 0x9468ull, 0x0ull);
    {   /* 00594fa5 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594faau, 1u, 0x50ull, 0x0ull);
    {   /* 00594faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fabu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00594fab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00594faeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00594fae MOVSD */
    s3_instruction(c, 0x00594fafu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00594faf CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x594fb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00594fb5u);
    s3_instruction(c, 0x00594fb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00594fb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594fb7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594fc7; }  /* 00594fb7 JGE 0x594fc7 */
    s3_instruction(c, 0x00594fb9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00594fb9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fbeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00594fbe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00594fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fc2u, 5u, 0x4cae2be8ull, 0x0ull);
    {   /* 00594fc2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x594fc7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00594fc7u);
L_00594fc7: ;
    s3_instruction(c, 0x00594fc7u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00594fc7 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00594fcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00594fcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fceu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00594fce MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00594fd2u, 5u, 0xffe6d946e8ull, 0x0ull);
    {   /* 00594fd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x594fd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00594fd7u);
    s3_instruction(c, 0x00594fd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00594fd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594fd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00594fd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00594fdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00594fe2; }  /* 00594fda JGE 0x594fe2 */
    s3_instruction(c, 0x00594fdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00594fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594fddu, 5u, 0x4cae02e8ull, 0x0ull);
    {   /* 00594fdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x594fe2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00594fe2u);
L_00594fe2: ;
    s3_instruction(c, 0x00594fe2u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00594fe2 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00594fe5u, 10u, 0x3000000dc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdcu), (uint32_t)(0x3u));  /* 00594fe5 MOV dword ptr [EAX + 0xdc],0x3 */
    s3_instruction(c, 0x00594fefu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00594fef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00594ff2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00594ff2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00594ff4u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00594ff4 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00594ff8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595000; }  /* 00594ff8 JE 0x595000 */
    s3_instruction(c, 0x00594ffau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00594ffa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00594ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00594ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00594ffdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00594ffd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595000u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595000u);
L_00595000: ;
    s3_instruction(c, 0x00595000u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00595000 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00595003u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595003 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595005u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00595005 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00595009u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595011; }  /* 00595009 JE 0x595011 */
    s3_instruction(c, 0x0059500bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059500b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059500du, 1u, 0x50ull, 0x0ull);
    {   /* 0059500d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059500eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059500e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595011u);
L_00595011: ;
    s3_instruction(c, 0x00595011u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00595011 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00595014u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595014 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595016u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00595016 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0059501au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595022; }  /* 0059501a JE 0x595022 */
    s3_instruction(c, 0x0059501cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059501c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059501eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059501e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059501fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059501f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595022u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595022u);
L_00595022: ;
    s3_instruction(c, 0x00595022u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00595022 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00595025u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595025 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595027u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00595027 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0059502bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595033; }  /* 0059502b JE 0x595033 */
    s3_instruction(c, 0x0059502du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059502d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059502fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059502f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595030u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595030 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595033u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595033u);
L_00595033: ;
    s3_instruction(c, 0x00595033u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00595033 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00595036u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595036 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595038u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00595038 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0059503cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595044; }  /* 0059503c JE 0x595044 */
    s3_instruction(c, 0x0059503eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059503e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595040u, 1u, 0x50ull, 0x0ull);
    {   /* 00595040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595041u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595041 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595044u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595044u);
L_00595044: ;
    s3_instruction(c, 0x00595044u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00595044 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00595047u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595047 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595049u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00595049 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0059504du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595055; }  /* 0059504d JE 0x595055 */
    s3_instruction(c, 0x0059504fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059504f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595051u, 1u, 0x50ull, 0x0ull);
    {   /* 00595051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595052u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595052 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595055u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595055u);
L_00595055: ;
    s3_instruction(c, 0x00595055u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00595055 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595058u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00595058 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059505cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059505c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059505eu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005950a0; }  /* 0059505e JE 0x5950a0 */
    s3_instruction(c, 0x00595060u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595060 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595062u, 1u, 0x50ull, 0x0ull);
    {   /* 00595062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595063u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595063 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595066u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595066u);
    s3_instruction(c, 0x00595066u, 2u, 0x38ebull, 0x0ull);
    goto L_005950a0;  /* 00595066 JMP 0x5950a0 */
L_00595068: ;
    s3_instruction(c, 0x00595068u, 6u, 0xd89f39ull, 0x0ull);
    {   /* 00595068 CMP dword ptr [EDI + 0xd8],EBX */
        uint32_t ad_ = (c->r[7] + 0xd8u);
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
    s3_instruction(c, 0x0059506eu, 6u, 0xd8b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xd8u);  /* 0059506e LEA ESI,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x00595074u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595080; }  /* 00595074 JNE 0x595080 */
    s3_instruction(c, 0x00595076u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00595076 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059507bu, 5u, 0x4cad64e8ull, 0x0ull);
    {   /* 0059507b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595080u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595080u);
L_00595080: ;
    s3_instruction(c, 0x00595080u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00595080 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00595082u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595082 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595084u, 6u, 0xe0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xe0u);  /* 00595084 LEA ESI,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x0059508au, 1u, 0x56ull, 0x0ull);
    {   /* 0059508a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059508bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059508b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059508cu, 6u, 0x11491ffull, 0x0ull);
    {   /* 0059508c CALL dword ptr [ECX + 0x114] */
        uint32_t t_ = rd32((c->r[1] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x595092u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595092u);
    s3_instruction(c, 0x00595092u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00595092 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00595094u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005950a0; }  /* 00595094 JNE 0x5950a0 */
    s3_instruction(c, 0x00595096u, 10u, 0x2000000dc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xdcu), (uint32_t)(0x2u));  /* 00595096 MOV dword ptr [EDI + 0xdc],0x2 */
L_005950a0: ;
    s3_instruction(c, 0x005950a0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 005950a0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005950a3u, 5u, 0x44b5d6e8ull, 0x0ull);
    {   /* 005950a3 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x5950a8u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x005950a8u);
    s3_instruction(c, 0x005950a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005950a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005950acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005950ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005950afu, 5u, 0xffe7122be8ull, 0x0ull);
    {   /* 005950af CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5950b4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005950b4u);
    s3_instruction(c, 0x005950b4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005950b4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005950b7u, 1u, 0x5full, 0x0ull);
    {   /* 005950b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005950b8u, 1u, 0x5eull, 0x0ull);
    {   /* 005950b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005950b9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005950b9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005950c0u, 1u, 0x5bull, 0x0ull);
    {   /* 005950c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005950c1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005950c1 LEAVE */
    s3_instruction(c, 0x005950c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005950c2 RET */
}
void fn_005950c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005950c3u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005950c3 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005950c8u, 8u, 0x3063b88366ull, 0x0ull);
    {   /* 005950c8 CMP word ptr [EAX + 0x3063],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3063u);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005950d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005950d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005950d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005950d1 MOV ESI,ECX */
    s3_instruction(c, 0x005950d3u, 6u, 0x3063888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3063u);  /* 005950d3 LEA ECX,dword ptr [EAX + 0x3063] */
    s3_instruction(c, 0x005950d9u, 1u, 0x57ull, 0x0ull);
    {   /* 005950d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005950dau, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 005950da MOV EDI,0x3e8 */
    s3_instruction(c, 0x005950dfu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059510d; }  /* 005950df JE 0x59510d */
    s3_instruction(c, 0x005950e1u, 7u, 0x306090b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16((c->r[0] + 0x3060u)));  /* 005950e1 MOVZX EDX,word ptr [EAX + 0x3060] */
    s3_instruction(c, 0x005950e8u, 6u, 0xec9689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[2]));  /* 005950e8 MOV dword ptr [ESI + 0xec],EDX */
    s3_instruction(c, 0x005950eeu, 7u, 0x306290b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[0] + 0x3062u)));  /* 005950ee MOVZX EDX,byte ptr [EAX + 0x3062] */
    s3_instruction(c, 0x005950f5u, 6u, 0xf09689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[2]));  /* 005950f5 MOV dword ptr [ESI + 0xf0],EDX */
    s3_instruction(c, 0x005950fbu, 3u, 0x9b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[1]));  /* 005950fb MOVZX ECX,word ptr [ECX] */
    s3_instruction(c, 0x005950feu, 6u, 0xf48e89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[1]));  /* 005950fe MOV dword ptr [ESI + 0xf4],ECX */
    s3_instruction(c, 0x00595104u, 7u, 0x306580b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x3065u)));  /* 00595104 MOVZX EAX,byte ptr [EAX + 0x3065] */
    s3_instruction(c, 0x0059510bu, 2u, 0x19ebull, 0x0ull);
    goto L_00595126;  /* 0059510b JMP 0x595126 */
L_0059510d: ;
    s3_instruction(c, 0x0059510du, 2u, 0x16aull, 0x0ull);
    {   /* 0059510d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059510fu, 1u, 0x58ull, 0x0ull);
    {   /* 0059510f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00595110u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 00595110 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x00595116u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00595116 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x0059511cu, 10u, 0x7d0000000f486c7ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(0x7d0u));  /* 0059511c MOV dword ptr [ESI + 0xf4],0x7d0 */
L_00595126: ;
    s3_instruction(c, 0x00595126u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00595126 MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x0059512cu, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0059512c MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00595132u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00595132 CDQ */
    s3_instruction(c, 0x00595133u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x595133u);  /* 00595133 IDIV EDI */
    s3_instruction(c, 0x00595135u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00595135 CMP EAX,0x9 */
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
    s3_instruction(c, 0x00595138u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595146; }  /* 00595138 JNE 0x595146 */
    s3_instruction(c, 0x0059513au, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 0059513a MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00595140u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 00595140 MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00595143u, 1u, 0x48ull, 0x0ull);
    {   /* 00595143 DEC EAX */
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
    s3_instruction(c, 0x00595144u, 2u, 0x3ebull, 0x0ull);
    goto L_00595149;  /* 00595144 JMP 0x595149 */
L_00595146: ;
    s3_instruction(c, 0x00595146u, 3u, 0xfec083ull, 0x0ull);
    {   /* 00595146 ADD EAX,-0x2 */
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
L_00595149: ;
    s3_instruction(c, 0x00595149u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 00595149 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0059514fu, 3u, 0x684189ull, 0x0ull);
    wr32((c->r[1] + 0x68u), (uint32_t)(c->r[0]));  /* 0059514f MOV dword ptr [ECX + 0x68],EAX */
    s3_instruction(c, 0x00595152u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595152 MOV ECX,ESI */
    s3_instruction(c, 0x00595154u, 5u, 0x372e8ull, 0x0ull);
    {   /* 00595154 CALL 0x5954cb */
        c->r[4] -= 4; wr32(c->r[4], 0x595159u);
        CALL_FN(005954cb);
    }
    s3_verify_return(c, 0x00595159u);
    s3_instruction(c, 0x00595159u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595159 MOV ECX,ESI */
    s3_instruction(c, 0x0059515bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 0059515b CALL 0x595163 */
        c->r[4] -= 4; wr32(c->r[4], 0x595160u);
        CALL_FN(00595163);
    }
    s3_verify_return(c, 0x00595160u);
    s3_instruction(c, 0x00595160u, 1u, 0x5full, 0x0ull);
    {   /* 00595160 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00595161u, 1u, 0x5eull, 0x0ull);
    {   /* 00595161 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00595162u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00595162 RET */
}
void fn_00595163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595163u, 5u, 0xa8fc60b8ull, 0x0ull);
    c->r[0] = 0xa8fc60u;  /* 00595163 MOV EAX,0xa8fc60 */
    s3_instruction(c, 0x00595168u, 5u, 0x4cba2be8ull, 0x0ull);
    {   /* 00595168 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59516du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059516du);
    s3_instruction(c, 0x0059516du, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0059516d SUB ESP,0x1c */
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
    s3_instruction(c, 0x00595170u, 1u, 0x53ull, 0x0ull);
    {   /* 00595170 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595171u, 1u, 0x56ull, 0x0ull);
    {   /* 00595171 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595172u, 1u, 0x57ull, 0x0ull);
    {   /* 00595172 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595173u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00595173 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00595179u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595179 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059517cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059517c MOV ESI,ECX */
    s3_instruction(c, 0x0059517eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059517e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059517fu, 5u, 0xffe90ac8e8ull, 0x0ull);
    {   /* 0059517f CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x595184u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00595184u);
    s3_instruction(c, 0x00595184u, 2u, 0xc033ull, 0x0ull);
    {   /* 00595184 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595186u, 6u, 0xf0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xf0u))) & 0xffu);  /* 00595186 MOV AL,byte ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0059518cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0059518c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059518eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059518e MOV ECX,EDI */
    s3_instruction(c, 0x00595190u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00595190 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00595193u, 1u, 0x50ull, 0x0ull);
    {   /* 00595193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595194u, 2u, 0xc033ull, 0x0ull);
    {   /* 00595194 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595196u, 7u, 0xec868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0xecu))) & 0xffffu);  /* 00595196 MOV AX,word ptr [ESI + 0xec] */
    s3_instruction(c, 0x0059519du, 1u, 0x50ull, 0x0ull);
    {   /* 0059519d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059519eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059519e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005951a0u, 6u, 0xf8868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xf8u))) & 0xffu);  /* 005951a0 MOV AL,byte ptr [ESI + 0xf8] */
    s3_instruction(c, 0x005951a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005951a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005951a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005951a9u, 7u, 0xf4868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0xf4u))) & 0xffffu);  /* 005951a9 MOV AX,word ptr [ESI + 0xf4] */
    s3_instruction(c, 0x005951b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005951b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951b1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005951b1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005951b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005951b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951b5u, 5u, 0x4a43b4e8ull, 0x0ull);
    {   /* 005951b5 CALL 0xa3956e */
        c->r[4] -= 4; wr32(c->r[4], 0x5951bau);
        recomp_call(c, 0xa3956eu);
    }
    s3_verify_return(c, 0x005951bau);
    s3_instruction(c, 0x005951bau, 3u, 0xec5d39ull, 0x0ull);
    {   /* 005951ba CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x005951bdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005951bd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005951c1u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005951d1; }  /* 005951c1 JNE 0x5951d1 */
    s3_instruction(c, 0x005951c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005951c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005951c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005951c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005951cau, 2u, 0xc33bull, 0x0ull);
    {   /* 005951ca CMP EAX,EBX */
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
    s3_instruction(c, 0x005951ccu, 5u, 0xbce9ull, 0x0ull);
    goto L_0059528d;  /* 005951cc JMP 0x59528d */
L_005951d1: ;
    s3_instruction(c, 0x005951d1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 005951d1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x005951d4u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 005951d4 MOV EDI,0x80004003 */
    s3_instruction(c, 0x005951d9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005951e1; }  /* 005951d9 JNE 0x5951e1 */
    s3_instruction(c, 0x005951dbu, 1u, 0x57ull, 0x0ull);
    {   /* 005951db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951dcu, 5u, 0x4cac03e8ull, 0x0ull);
    {   /* 005951dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5951e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005951e1u);
L_005951e1: ;
    s3_instruction(c, 0x005951e1u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 005951e1 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005951e4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005951e4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005951e6u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 005951e6 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951ebu, 2u, 0x116aull, 0x0ull);
    {   /* 005951eb PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951edu, 2u, 0x116aull, 0x0ull);
    {   /* 005951ed PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951efu, 2u, 0x676aull, 0x0ull);
    {   /* 005951ef PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951f1u, 2u, 0x756aull, 0x0ull);
    {   /* 005951f1 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951f3u, 1u, 0x56ull, 0x0ull);
    {   /* 005951f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005951f4u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 005951f4 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5951fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005951fau);
    s3_instruction(c, 0x005951fau, 2u, 0xc085ull, 0x0ull);
    {   /* 005951fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005951fcu, 5u, 0xbd82f8bbull, 0x0ull);
    c->r[3] = 0xbd82f8u;  /* 005951fc MOV EBX,0xbd82f8 */
    s3_instruction(c, 0x00595201u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059520b; }  /* 00595201 JGE 0x59520b */
    s3_instruction(c, 0x00595203u, 1u, 0x53ull, 0x0ull);
    {   /* 00595203 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595204u, 1u, 0x56ull, 0x0ull);
    {   /* 00595204 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595205u, 1u, 0x50ull, 0x0ull);
    {   /* 00595205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595206u, 5u, 0x4cabe7e8ull, 0x0ull);
    {   /* 00595206 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59520bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059520bu);
L_0059520b: ;
    s3_instruction(c, 0x0059520bu, 2u, 0x36aull, 0x0ull);
    {   /* 0059520b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059520du, 5u, 0xff68ull, 0x0ull);
    {   /* 0059520d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595212u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00595212 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00595215u, 5u, 0xffe6dd91e8ull, 0x0ull);
    {   /* 00595215 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x59521au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0059521au);
    s3_instruction(c, 0x0059521au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059521a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059521du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059521d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059521fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059521f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00595223u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059522e; }  /* 00595223 JNE 0x59522e */
    s3_instruction(c, 0x00595225u, 1u, 0x57ull, 0x0ull);
    {   /* 00595225 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595226u, 5u, 0x4cabb9e8ull, 0x0ull);
    {   /* 00595226 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59522bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059522bu);
    s3_instruction(c, 0x0059522bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059522b MOV EAX,dword ptr [EBP + -0x10] */
L_0059522e: ;
    s3_instruction(c, 0x0059522eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059522e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595230u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00595230 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00595233u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00595233 MOV EDI,ESP */
    s3_instruction(c, 0x00595235u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00595235 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595238u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00595238 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059523bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059523b MOVSD */
    s3_instruction(c, 0x0059523cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059523c MOVSD */
    s3_instruction(c, 0x0059523du, 2u, 0x676aull, 0x0ull);
    {   /* 0059523d PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059523fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0059523f MOVSD */
    s3_instruction(c, 0x00595240u, 2u, 0x756aull, 0x0ull);
    {   /* 00595240 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595242u, 1u, 0x50ull, 0x0ull);
    {   /* 00595242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595243u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00595243 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00595246u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595246 MOVSD */
    s3_instruction(c, 0x00595247u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00595247 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x59524du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059524du);
    s3_instruction(c, 0x0059524du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059524d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059524fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059525b; }  /* 0059524f JGE 0x59525b */
    s3_instruction(c, 0x00595251u, 1u, 0x53ull, 0x0ull);
    {   /* 00595251 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595252u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00595252 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595255u, 1u, 0x50ull, 0x0ull);
    {   /* 00595255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595256u, 5u, 0x4cab97e8ull, 0x0ull);
    {   /* 00595256 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59525bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059525bu);
L_0059525b: ;
    s3_instruction(c, 0x0059525bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059525b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059525eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059525e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059525fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059525f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00595263u, 5u, 0xffe6d6b5e8ull, 0x0ull);
    {   /* 00595263 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595268u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595268u);
    s3_instruction(c, 0x00595268u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595268 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059526au, 1u, 0x59ull, 0x0ull);
    {   /* 0059526a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059526bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595273; }  /* 0059526b JGE 0x595273 */
    s3_instruction(c, 0x0059526du, 1u, 0x50ull, 0x0ull);
    {   /* 0059526d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059526eu, 5u, 0x4cab71e8ull, 0x0ull);
    {   /* 0059526e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595273u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595273u);
L_00595273: ;
    s3_instruction(c, 0x00595273u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00595273 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595276u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00595276 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059527au, 2u, 0xc085ull, 0x0ull);
    {   /* 0059527a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059527cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595284; }  /* 0059527c JE 0x595284 */
    s3_instruction(c, 0x0059527eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059527e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595280u, 1u, 0x50ull, 0x0ull);
    {   /* 00595280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595281u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595281 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595284u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595284u);
L_00595284: ;
    s3_instruction(c, 0x00595284u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00595284 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595287u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00595287 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059528bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059528b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059528d: ;
    s3_instruction(c, 0x0059528du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595295; }  /* 0059528d JE 0x595295 */
    s3_instruction(c, 0x0059528fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059528f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595291u, 1u, 0x50ull, 0x0ull);
    {   /* 00595291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595292u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595292 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595295u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595295u);
L_00595295: ;
    s3_instruction(c, 0x00595295u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00595295 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00595298u, 1u, 0x5full, 0x0ull);
    {   /* 00595298 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00595299u, 1u, 0x5eull, 0x0ull);
    {   /* 00595299 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059529au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059529a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005952a1u, 1u, 0x5bull, 0x0ull);
    {   /* 005952a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005952a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005952a2 LEAVE */
    s3_instruction(c, 0x005952a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005952a3 RET */
}
void fn_0059540e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059540eu, 1u, 0x55ull, 0x0ull);
    {   /* 0059540e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059540fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059540f MOV EBP,ESP */
    s3_instruction(c, 0x00595411u, 7u, 0x3f0087d81ull, 0x0ull);
    {   /* 00595411 CMP dword ptr [EBP + 0x8],0x3f0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595418u, 1u, 0x56ull, 0x0ull);
    {   /* 00595418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595419u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00595419 MOV ESI,ECX */
    s3_instruction(c, 0x0059541bu, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595459; }  /* 0059541b JNE 0x595459 */
    s3_instruction(c, 0x0059541du, 7u, 0x2580c7d81ull, 0x0ull);
    {   /* 0059541d CMP dword ptr [EBP + 0xc],0x258 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595424u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595459; }  /* 00595424 JNE 0x595459 */
    s3_instruction(c, 0x00595426u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 00595426 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0059542cu, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 0059542c MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0059542fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0059542f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00595432u, 1u, 0x49ull, 0x0ull);
    {   /* 00595432 DEC ECX */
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
    s3_instruction(c, 0x00595433u, 2u, 0xc13bull, 0x0ull);
    {   /* 00595433 CMP EAX,ECX */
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
    s3_instruction(c, 0x00595435u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595443; }  /* 00595435 JNE 0x595443 */
    s3_instruction(c, 0x00595437u, 10u, 0x2328000000f486c7ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(0x2328u));  /* 00595437 MOV dword ptr [ESI + 0xf4],0x2328 */
    s3_instruction(c, 0x00595441u, 2u, 0xfebull, 0x0ull);
    goto L_00595452;  /* 00595441 JMP 0x595452 */
L_00595443: ;
    s3_instruction(c, 0x00595443u, 3u, 0x2c083ull, 0x0ull);
    {   /* 00595443 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00595446u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00595446 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x0059544cu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0059544c MOV dword ptr [ESI + 0xf4],EAX */
L_00595452: ;
    s3_instruction(c, 0x00595452u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595452 MOV ECX,ESI */
    s3_instruction(c, 0x00595454u, 5u, 0xfffffd0ae8ull, 0x0ull);
    {   /* 00595454 CALL 0x595163 */
        c->r[4] -= 4; wr32(c->r[4], 0x595459u);
        CALL_FN(00595163);
    }
    s3_verify_return(c, 0x00595459u);
L_00595459: ;
    s3_instruction(c, 0x00595459u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 00595459 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059545du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595469; }  /* 0059545d JNE 0x595469 */
    s3_instruction(c, 0x0059545fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0059545f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595462u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00595462 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00595464u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595464 MOV ECX,ESI */
    s3_instruction(c, 0x00595466u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00595466 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x595469u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595469u);
L_00595469: ;
    s3_instruction(c, 0x00595469u, 1u, 0x5eull, 0x0ull);
    {   /* 00595469 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059546au, 1u, 0x5dull, 0x0ull);
    {   /* 0059546a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0059546bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0059546b RET 0xc */
}
void fn_0059546e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059546eu, 1u, 0x55ull, 0x0ull);
    {   /* 0059546e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059546fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059546f MOV EBP,ESP */
    s3_instruction(c, 0x00595471u, 1u, 0x53ull, 0x0ull);
    {   /* 00595471 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595472u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00595472 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595475u, 1u, 0x56ull, 0x0ull);
    {   /* 00595475 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595476u, 1u, 0x57ull, 0x0ull);
    {   /* 00595476 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595477u, 2u, 0xff33ull, 0x0ull);
    {   /* 00595477 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595479u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 00595479 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059547cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059547c MOV ESI,ECX */
    s3_instruction(c, 0x0059547eu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005954a9; }  /* 0059547e JNE 0x5954a9 */
    s3_instruction(c, 0x00595480u, 1u, 0x57ull, 0x0ull);
    {   /* 00595480 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595481u, 1u, 0x57ull, 0x0ull);
    {   /* 00595481 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595482u, 1u, 0x57ull, 0x0ull);
    {   /* 00595482 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595483u, 1u, 0x57ull, 0x0ull);
    {   /* 00595483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595484u, 1u, 0x51ull, 0x0ull);
    {   /* 00595484 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595485u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00595485 MOV EAX,ESP */
    s3_instruction(c, 0x00595487u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00595487 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0059548au, 5u, 0xd0b68ull, 0x0ull);
    {   /* 0059548a PUSH 0xd0b */
        uint32_t v_ = 0xd0bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059548fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059548f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595490u, 5u, 0x209370e8ull, 0x0ull);
    {   /* 00595490 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595495u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595495u);
    s3_instruction(c, 0x00595495u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595495 MOV ECX,EAX */
    s3_instruction(c, 0x00595497u, 5u, 0xffe70fb9e8ull, 0x0ull);
    {   /* 00595497 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59549cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059549cu);
    s3_instruction(c, 0x0059549cu, 5u, 0x3fd75ce8ull, 0x0ull);
    {   /* 0059549c CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x5954a1u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x005954a1u);
    s3_instruction(c, 0x005954a1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005954a1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005954a4u, 3u, 0x6f883ull, 0x0ull);
    {   /* 005954a4 CMP EAX,0x6 */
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
    s3_instruction(c, 0x005954a7u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005954c4; }  /* 005954a7 JNE 0x5954c4 */
L_005954a9: ;
    s3_instruction(c, 0x005954a9u, 3u, 0x707e39ull, 0x0ull);
    {   /* 005954a9 CMP dword ptr [ESI + 0x70],EDI */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x005954acu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005954c4; }  /* 005954ac JNE 0x5954c4 */
    s3_instruction(c, 0x005954aeu, 3u, 0x147e39ull, 0x0ull);
    {   /* 005954ae CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x005954b1u, 3u, 0x6c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 005954b1 MOV dword ptr [ESI + 0x6c],EBX */
    s3_instruction(c, 0x005954b4u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 005954b4 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x005954bbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005954c4; }  /* 005954bb JE 0x5954c4 */
    s3_instruction(c, 0x005954bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005954bd MOV ECX,ESI */
    s3_instruction(c, 0x005954bfu, 5u, 0x44abebe8ull, 0x0ull);
    {   /* 005954bf CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x5954c4u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x005954c4u);
L_005954c4: ;
    s3_instruction(c, 0x005954c4u, 1u, 0x5full, 0x0ull);
    {   /* 005954c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005954c5u, 1u, 0x5eull, 0x0ull);
    {   /* 005954c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005954c6u, 1u, 0x5bull, 0x0ull);
    {   /* 005954c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005954c7u, 1u, 0x5dull, 0x0ull);
    {   /* 005954c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005954c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005954c8 RET 0x4 */
}
void fn_005954cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005954cbu, 5u, 0xa8fce7b8ull, 0x0ull);
    c->r[0] = 0xa8fce7u;  /* 005954cb MOV EAX,0xa8fce7 */
    s3_instruction(c, 0x005954d0u, 5u, 0x4cb6c3e8ull, 0x0ull);
    {   /* 005954d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5954d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005954d5u);
    s3_instruction(c, 0x005954d5u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 005954d5 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x005954dbu, 1u, 0x53ull, 0x0ull);
    {   /* 005954db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005954dcu, 1u, 0x56ull, 0x0ull);
    {   /* 005954dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005954ddu, 1u, 0x57ull, 0x0ull);
    {   /* 005954dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005954deu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 005954de MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x005954e1u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 005954e1 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x005954e8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005954e8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005954ea: ;
    s3_instruction(c, 0x005954eau, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005954ea MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005954edu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 005954ed MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005954f0u, 7u, 0xfcb0848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u + 0xfcu);  /* 005954f0 LEA EAX,dword ptr [EAX + ESI*0x4 + 0xfc] */
    s3_instruction(c, 0x005954f7u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 005954f7 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x005954fau, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 005954fa MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x005954fcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005954fc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005954ffu, 5u, 0xcff68ull, 0x0ull);
    {   /* 005954ff PUSH 0xcff */
        uint32_t v_ = 0xcffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595504u, 1u, 0x50ull, 0x0ull);
    {   /* 00595504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595505u, 5u, 0x2092fbe8ull, 0x0ull);
    {   /* 00595505 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59550au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059550au);
    s3_instruction(c, 0x0059550au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059550a MOV ECX,EAX */
    s3_instruction(c, 0x0059550cu, 5u, 0xffe70f44e8ull, 0x0ull);
    {   /* 0059550c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x595511u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00595511u);
    s3_instruction(c, 0x00595511u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00595511 MOV EAX,ESI */
    s3_instruction(c, 0x00595513u, 1u, 0x48ull, 0x0ull);
    {   /* 00595513 DEC EAX */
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
    s3_instruction(c, 0x00595514u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00595514 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00595517u, 6u, 0x15c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00595679; }  /* 00595517 JE 0x595679 */
    s3_instruction(c, 0x0059551du, 1u, 0x48ull, 0x0ull);
    {   /* 0059551d DEC EAX */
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
    s3_instruction(c, 0x0059551eu, 6u, 0x11d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00595641; }  /* 0059551e JE 0x595641 */
    s3_instruction(c, 0x00595524u, 1u, 0x48ull, 0x0ull);
    {   /* 00595524 DEC EAX */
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
    s3_instruction(c, 0x00595525u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_00595609; }  /* 00595525 JE 0x595609 */
    s3_instruction(c, 0x0059552bu, 1u, 0x48ull, 0x0ull);
    {   /* 0059552b DEC EAX */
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
    s3_instruction(c, 0x0059552cu, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_005955ce; }  /* 0059552c JE 0x5955ce */
    s3_instruction(c, 0x00595532u, 1u, 0x48ull, 0x0ull);
    {   /* 00595532 DEC EAX */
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
    s3_instruction(c, 0x00595533u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595593; }  /* 00595533 JE 0x595593 */
    s3_instruction(c, 0x00595535u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00595535 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00595538u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595558; }  /* 00595538 JE 0x595558 */
    s3_instruction(c, 0x0059553au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059553a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059553du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059553d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595541u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595541 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595543u, 6u, 0x355840full, 0x0ull);
    if (c->eflags_zf) { goto L_0059589e; }  /* 00595543 JE 0x59589e */
    s3_instruction(c, 0x00595549u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00595549 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059554cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059554c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059554du, 5u, 0xffe937c1e8ull, 0x0ull);
    {   /* 0059554d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x595552u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00595552u);
    s3_instruction(c, 0x00595552u, 1u, 0x59ull, 0x0ull);
    {   /* 00595552 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595553u, 5u, 0x346e9ull, 0x0ull);
    goto L_0059589e;  /* 00595553 JMP 0x59589e */
L_00595558: ;
    s3_instruction(c, 0x00595558u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00595558 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059555bu, 5u, 0xd0568ull, 0x0ull);
    {   /* 0059555b PUSH 0xd05 */
        uint32_t v_ = 0xd05u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595560u, 1u, 0x50ull, 0x0ull);
    {   /* 00595560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595561u, 5u, 0x20929fe8ull, 0x0ull);
    {   /* 00595561 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595566u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595566u);
    s3_instruction(c, 0x00595566u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595566 MOV ECX,EAX */
    s3_instruction(c, 0x00595568u, 5u, 0xffe70ee8e8ull, 0x0ull);
    {   /* 00595568 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59556du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059556du);
    s3_instruction(c, 0x0059556du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059556d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059556fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0059556f CMP EAX,EBX */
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
    s3_instruction(c, 0x00595571u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00595571 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00595575u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059557c; }  /* 00595575 JE 0x59557c */
    s3_instruction(c, 0x00595577u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00595577 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059557au, 2u, 0x2ebull, 0x0ull);
    goto L_0059557e;  /* 0059557a JMP 0x59557e */
L_0059557c: ;
    s3_instruction(c, 0x0059557cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0059557c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059557e: ;
    s3_instruction(c, 0x0059557eu, 1u, 0x51ull, 0x0ull);
    {   /* 0059557e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059557fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059557f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595580u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595580 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595583u, 5u, 0xffe937a8e8ull, 0x0ull);
    {   /* 00595583 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x595588u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00595588u);
    s3_instruction(c, 0x00595588u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00595588 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059558bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0059558b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0059558eu, 5u, 0x11ce9ull, 0x0ull);
    goto L_005956af;  /* 0059558e JMP 0x5956af */
L_00595593: ;
    s3_instruction(c, 0x00595593u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00595593 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00595596u, 5u, 0xd0468ull, 0x0ull);
    {   /* 00595596 PUSH 0xd04 */
        uint32_t v_ = 0xd04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059559bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059559b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059559cu, 5u, 0x209264e8ull, 0x0ull);
    {   /* 0059559c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005955a1u);
    s3_instruction(c, 0x005955a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005955a1 MOV ECX,EAX */
    s3_instruction(c, 0x005955a3u, 5u, 0xffe70eade8ull, 0x0ull);
    {   /* 005955a3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955a8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005955a8u);
    s3_instruction(c, 0x005955a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005955a8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005955aau, 2u, 0xc33bull, 0x0ull);
    {   /* 005955aa CMP EAX,EBX */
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
    s3_instruction(c, 0x005955acu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005955ac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005955b0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005955b7; }  /* 005955b0 JE 0x5955b7 */
    s3_instruction(c, 0x005955b2u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005955b2 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005955b5u, 2u, 0x2ebull, 0x0ull);
    goto L_005955b9;  /* 005955b5 JMP 0x5955b9 */
L_005955b7: ;
    s3_instruction(c, 0x005955b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 005955b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005955b9: ;
    s3_instruction(c, 0x005955b9u, 1u, 0x51ull, 0x0ull);
    {   /* 005955b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955bau, 1u, 0x50ull, 0x0ull);
    {   /* 005955ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005955bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005955beu, 5u, 0xffe9376de8ull, 0x0ull);
    {   /* 005955be CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955c3u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x005955c3u);
    s3_instruction(c, 0x005955c3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 005955c3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005955c6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005955c6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005955c9u, 5u, 0xe1e9ull, 0x0ull);
    goto L_005956af;  /* 005955c9 JMP 0x5956af */
L_005955ce: ;
    s3_instruction(c, 0x005955ceu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005955ce LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005955d1u, 5u, 0xd0368ull, 0x0ull);
    {   /* 005955d1 PUSH 0xd03 */
        uint32_t v_ = 0xd03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005955d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955d7u, 5u, 0x209229e8ull, 0x0ull);
    {   /* 005955d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005955dcu);
    s3_instruction(c, 0x005955dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005955dc MOV ECX,EAX */
    s3_instruction(c, 0x005955deu, 5u, 0xffe70e72e8ull, 0x0ull);
    {   /* 005955de CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955e3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005955e3u);
    s3_instruction(c, 0x005955e3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005955e3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005955e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005955e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005955e7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005955e7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005955ebu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005955f2; }  /* 005955eb JE 0x5955f2 */
    s3_instruction(c, 0x005955edu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005955ed MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005955f0u, 2u, 0x2ebull, 0x0ull);
    goto L_005955f4;  /* 005955f0 JMP 0x5955f4 */
L_005955f2: ;
    s3_instruction(c, 0x005955f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 005955f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005955f4: ;
    s3_instruction(c, 0x005955f4u, 1u, 0x51ull, 0x0ull);
    {   /* 005955f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005955f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005955f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005955f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005955f9u, 5u, 0xffe93732e8ull, 0x0ull);
    {   /* 005955f9 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5955feu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x005955feu);
    s3_instruction(c, 0x005955feu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 005955fe MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00595601u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595601 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595604u, 5u, 0xa6e9ull, 0x0ull);
    goto L_005956af;  /* 00595604 JMP 0x5956af */
L_00595609: ;
    s3_instruction(c, 0x00595609u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595609 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0059560cu, 5u, 0xd0268ull, 0x0ull);
    {   /* 0059560c PUSH 0xd02 */
        uint32_t v_ = 0xd02u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595611u, 1u, 0x50ull, 0x0ull);
    {   /* 00595611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595612u, 5u, 0x2091eee8ull, 0x0ull);
    {   /* 00595612 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595617u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595617u);
    s3_instruction(c, 0x00595617u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595617 MOV ECX,EAX */
    s3_instruction(c, 0x00595619u, 5u, 0xffe70e37e8ull, 0x0ull);
    {   /* 00595619 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59561eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059561eu);
    s3_instruction(c, 0x0059561eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059561e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595620u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595620 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595622u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00595622 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00595626u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059562d; }  /* 00595626 JE 0x59562d */
    s3_instruction(c, 0x00595628u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00595628 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059562bu, 2u, 0x2ebull, 0x0ull);
    goto L_0059562f;  /* 0059562b JMP 0x59562f */
L_0059562d: ;
    s3_instruction(c, 0x0059562du, 2u, 0xc933ull, 0x0ull);
    {   /* 0059562d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059562f: ;
    s3_instruction(c, 0x0059562fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059562f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595630u, 1u, 0x50ull, 0x0ull);
    {   /* 00595630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595631u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595631 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595634u, 5u, 0xffe936f7e8ull, 0x0ull);
    {   /* 00595634 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x595639u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00595639u);
    s3_instruction(c, 0x00595639u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00595639 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0059563cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0059563c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0059563fu, 2u, 0x6eebull, 0x0ull);
    goto L_005956af;  /* 0059563f JMP 0x5956af */
L_00595641: ;
    s3_instruction(c, 0x00595641u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595641 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595644u, 5u, 0xd0168ull, 0x0ull);
    {   /* 00595644 PUSH 0xd01 */
        uint32_t v_ = 0xd01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595649u, 1u, 0x50ull, 0x0ull);
    {   /* 00595649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059564au, 5u, 0x2091b6e8ull, 0x0ull);
    {   /* 0059564a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59564fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059564fu);
    s3_instruction(c, 0x0059564fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059564f MOV ECX,EAX */
    s3_instruction(c, 0x00595651u, 5u, 0xffe70dffe8ull, 0x0ull);
    {   /* 00595651 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x595656u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00595656u);
    s3_instruction(c, 0x00595656u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00595656 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595658u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595658 CMP EAX,EBX */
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
    s3_instruction(c, 0x0059565au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059565a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059565eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595665; }  /* 0059565e JE 0x595665 */
    s3_instruction(c, 0x00595660u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00595660 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00595663u, 2u, 0x2ebull, 0x0ull);
    goto L_00595667;  /* 00595663 JMP 0x595667 */
L_00595665: ;
    s3_instruction(c, 0x00595665u, 2u, 0xc933ull, 0x0ull);
    {   /* 00595665 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00595667: ;
    s3_instruction(c, 0x00595667u, 1u, 0x51ull, 0x0ull);
    {   /* 00595667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595668u, 1u, 0x50ull, 0x0ull);
    {   /* 00595668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595669u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595669 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059566cu, 5u, 0xffe936bfe8ull, 0x0ull);
    {   /* 0059566c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x595671u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00595671u);
    s3_instruction(c, 0x00595671u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00595671 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595674u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595674 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595677u, 2u, 0x36ebull, 0x0ull);
    goto L_005956af;  /* 00595677 JMP 0x5956af */
L_00595679: ;
    s3_instruction(c, 0x00595679u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00595679 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0059567cu, 5u, 0xd0068ull, 0x0ull);
    {   /* 0059567c PUSH 0xd00 */
        uint32_t v_ = 0xd00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595681u, 1u, 0x50ull, 0x0ull);
    {   /* 00595681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595682u, 5u, 0x20917ee8ull, 0x0ull);
    {   /* 00595682 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595687u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595687u);
    s3_instruction(c, 0x00595687u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595687 MOV ECX,EAX */
    s3_instruction(c, 0x00595689u, 5u, 0xffe70dc7e8ull, 0x0ull);
    {   /* 00595689 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59568eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059568eu);
    s3_instruction(c, 0x0059568eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059568e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595690u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595690 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595692u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00595692 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00595696u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059569d; }  /* 00595696 JE 0x59569d */
    s3_instruction(c, 0x00595698u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00595698 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059569bu, 2u, 0x2ebull, 0x0ull);
    goto L_0059569f;  /* 0059569b JMP 0x59569f */
L_0059569d: ;
    s3_instruction(c, 0x0059569du, 2u, 0xc933ull, 0x0ull);
    {   /* 0059569d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059569f: ;
    s3_instruction(c, 0x0059569fu, 1u, 0x51ull, 0x0ull);
    {   /* 0059569f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005956a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005956a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005956a4u, 5u, 0xffe93687e8ull, 0x0ull);
    {   /* 005956a4 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5956a9u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x005956a9u);
    s3_instruction(c, 0x005956a9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005956a9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005956acu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005956ac MOV byte ptr [EBP + -0x4],BL */
L_005956af: ;
    s3_instruction(c, 0x005956afu, 2u, 0xc33bull, 0x0ull);
    {   /* 005956af CMP EAX,EBX */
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
    s3_instruction(c, 0x005956b1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005956bd; }  /* 005956b1 JE 0x5956bd */
    s3_instruction(c, 0x005956b3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005956b3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005956b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005956b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956b7u, 5u, 0xffe93657e8ull, 0x0ull);
    {   /* 005956b7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5956bcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005956bcu);
    s3_instruction(c, 0x005956bcu, 1u, 0x59ull, 0x0ull);
    {   /* 005956bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005956bd: ;
    s3_instruction(c, 0x005956bdu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005956bd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005956c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005956c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956c3u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 005956c3 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005956c6u, 5u, 0xffe6d8bae8ull, 0x0ull);
    {   /* 005956c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5956cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005956cbu);
    s3_instruction(c, 0x005956cbu, 1u, 0x56ull, 0x0ull);
    {   /* 005956cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956ccu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 005956cc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005956cfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005956cf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005956d3u, 5u, 0xffe6d8ade8ull, 0x0ull);
    {   /* 005956d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5956d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005956d8u);
    s3_instruction(c, 0x005956d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005956d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956d9u, 1u, 0x53ull, 0x0ull);
    {   /* 005956d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956dau, 2u, 0xff6aull, 0x0ull);
    {   /* 005956da PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956dcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005956dc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956dfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005956df MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005956e3u, 1u, 0x53ull, 0x0ull);
    {   /* 005956e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956e4u, 1u, 0x53ull, 0x0ull);
    {   /* 005956e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956e5u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 005956e5 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x5956ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005956ebu);
    s3_instruction(c, 0x005956ebu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 005956eb SHL EAX,0x1 */
    s3_instruction(c, 0x005956edu, 3u, 0x3c083ull, 0x0ull);
    {   /* 005956ed ADD EAX,0x3 */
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
    s3_instruction(c, 0x005956f0u, 3u, 0xfce083ull, 0x0ull);
    {   /* 005956f0 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005956f3u, 5u, 0x4cba98e8ull, 0x0ull);
    {   /* 005956f3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5956f8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005956f8u);
    s3_instruction(c, 0x005956f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005956f8 MOV EAX,ESP */
    s3_instruction(c, 0x005956fau, 1u, 0x53ull, 0x0ull);
    {   /* 005956fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956fbu, 1u, 0x53ull, 0x0ull);
    {   /* 005956fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005956fcu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 005956fc LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005956ffu, 1u, 0x51ull, 0x0ull);
    {   /* 005956ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595700u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00595700 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00595703u, 1u, 0x51ull, 0x0ull);
    {   /* 00595703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595704u, 2u, 0xff6aull, 0x0ull);
    {   /* 00595704 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595706u, 1u, 0x50ull, 0x0ull);
    {   /* 00595706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595707u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595707 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059570au, 5u, 0xffe92b17e8ull, 0x0ull);
    {   /* 0059570a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x59570fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0059570fu);
    s3_instruction(c, 0x0059570fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059570f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595710u, 5u, 0xffed549de8ull, 0x0ull);
    {   /* 00595710 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x595715u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00595715u);
    s3_instruction(c, 0x00595715u, 1u, 0x59ull, 0x0ull);
    {   /* 00595715 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595716u, 1u, 0x59ull, 0x0ull);
    {   /* 00595716 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595717u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595717 MOV ECX,ESP */
    s3_instruction(c, 0x00595719u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00595719 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x0059571cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059571c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059571du, 5u, 0xffe6dc60e8ull, 0x0ull);
    {   /* 0059571d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x595722u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00595722u);
    s3_instruction(c, 0x00595722u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00595722 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00595728u, 1u, 0x50ull, 0x0ull);
    {   /* 00595728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595729u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00595729 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059572du, 5u, 0xffe70d40e8ull, 0x0ull);
    {   /* 0059572d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x595732u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00595732u);
    s3_instruction(c, 0x00595732u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595732 MOV ECX,EAX */
    s3_instruction(c, 0x00595734u, 5u, 0xffe6cf47e8ull, 0x0ull);
    {   /* 00595734 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x595739u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00595739u);
    s3_instruction(c, 0x00595739u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595739 MOV ECX,EAX */
    s3_instruction(c, 0x0059573bu, 5u, 0xffe6e353e8ull, 0x0ull);
    {   /* 0059573b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x595740u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00595740u);
    s3_instruction(c, 0x00595740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595740 MOV ECX,EAX */
    s3_instruction(c, 0x00595742u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00595742 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00595746u, 5u, 0xffe6db67e8ull, 0x0ull);
    {   /* 00595746 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59574bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0059574bu);
    s3_instruction(c, 0x0059574bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0059574b CMP EAX,EBX */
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
    s3_instruction(c, 0x0059574du, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0059574d MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00595750u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00595750 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00595753u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595772; }  /* 00595753 JE 0x595772 */
    s3_instruction(c, 0x00595755u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00595755 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00595758u, 1u, 0x50ull, 0x0ull);
    {   /* 00595758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595759u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00595759 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059575cu, 5u, 0xffe6fb4ce8ull, 0x0ull);
    {   /* 0059575c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x595761u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00595761u);
    s3_instruction(c, 0x00595761u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595761 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595763u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595772; }  /* 00595763 JGE 0x595772 */
    s3_instruction(c, 0x00595765u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00595765 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0059576au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595772; }  /* 0059576a JE 0x595772 */
    s3_instruction(c, 0x0059576cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059576c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059576du, 5u, 0x4ca672e8ull, 0x0ull);
    {   /* 0059576d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595772u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595772u);
L_00595772: ;
    s3_instruction(c, 0x00595772u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00595772 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00595778u, 1u, 0x50ull, 0x0ull);
    {   /* 00595778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595779u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00595779 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0059577du, 5u, 0xffe6d19be8ull, 0x0ull);
    {   /* 0059577d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595782u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595782u);
    s3_instruction(c, 0x00595782u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595782 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595784u, 1u, 0x59ull, 0x0ull);
    {   /* 00595784 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595785u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059578d; }  /* 00595785 JGE 0x59578d */
    s3_instruction(c, 0x00595787u, 1u, 0x50ull, 0x0ull);
    {   /* 00595787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595788u, 5u, 0x4ca657e8ull, 0x0ull);
    {   /* 00595788 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59578du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059578du);
L_0059578d: ;
    s3_instruction(c, 0x0059578du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0059578d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00595790u, 1u, 0x50ull, 0x0ull);
    {   /* 00595790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595791u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00595791 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00595795u, 5u, 0xffe6d183e8ull, 0x0ull);
    {   /* 00595795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59579au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059579au);
    s3_instruction(c, 0x0059579au, 2u, 0xc33bull, 0x0ull);
    {   /* 0059579a CMP EAX,EBX */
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
    s3_instruction(c, 0x0059579cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059579c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059579du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005957a5; }  /* 0059579d JGE 0x5957a5 */
    s3_instruction(c, 0x0059579fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059579f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957a0u, 5u, 0x4ca63fe8ull, 0x0ull);
    {   /* 005957a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005957a5u);
L_005957a5: ;
    s3_instruction(c, 0x005957a5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 005957a5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005957a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005957a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957a9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005957a9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005957adu, 5u, 0xffe6d16be8ull, 0x0ull);
    {   /* 005957ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5957b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005957b2u);
    s3_instruction(c, 0x005957b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005957b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005957b4u, 1u, 0x59ull, 0x0ull);
    {   /* 005957b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005957b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005957bd; }  /* 005957b5 JGE 0x5957bd */
    s3_instruction(c, 0x005957b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005957b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957b8u, 5u, 0x4ca627e8ull, 0x0ull);
    {   /* 005957b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005957bdu);
L_005957bd: ;
    s3_instruction(c, 0x005957bdu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005957bd LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005957c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005957c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957c1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 005957c1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x5957c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005957c7u);
    s3_instruction(c, 0x005957c7u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 005957c7 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x005957cau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005957ca MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005957ceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005957da; }  /* 005957ce JNE 0x5957da */
    s3_instruction(c, 0x005957d0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005957d0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957d5u, 5u, 0x4ca60ae8ull, 0x0ull);
    {   /* 005957d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005957dau);
L_005957da: ;
    s3_instruction(c, 0x005957dau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005957da MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005957ddu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005957dd LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005957e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005957e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957e1u, 5u, 0xffe6e20be8ull, 0x0ull);
    {   /* 005957e1 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957e6u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x005957e6u);
    s3_instruction(c, 0x005957e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005957e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005957e7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005957e7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005957eau, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005957ea MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005957eeu, 5u, 0xffe6de13e8ull, 0x0ull);
    {   /* 005957ee CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957f3u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x005957f3u);
    s3_instruction(c, 0x005957f3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005957f3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005957f6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005957f6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005957fau, 5u, 0xffe6cfb2e8ull, 0x0ull);
    {   /* 005957fa CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5957ffu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x005957ffu);
    s3_instruction(c, 0x005957ffu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005957ff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00595802u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00595802 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00595805u, 5u, 0xc6ae8ull, 0x0ull);
    {   /* 00595805 CALL 0x596474 */
        c->r[4] -= 4; wr32(c->r[4], 0x59580au);
        recomp_call(c, 0x596474u);
    }
    s3_verify_return(c, 0x0059580au);
    s3_instruction(c, 0x0059580au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0059580a MOV ESI,EAX */
    s3_instruction(c, 0x0059580cu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0059580c MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0059580eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0059580e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595811u, 5u, 0xffe6ce25e8ull, 0x0ull);
    {   /* 00595811 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x595816u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00595816u);
    s3_instruction(c, 0x00595816u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595816 MOV ECX,EAX */
    s3_instruction(c, 0x00595818u, 5u, 0xffe746d2e8ull, 0x0ull);
    {   /* 00595818 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x59581du);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0059581du);
    s3_instruction(c, 0x0059581du, 1u, 0x48ull, 0x0ull);
    {   /* 0059581d DEC EAX */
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
    s3_instruction(c, 0x0059581eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059581e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059581fu, 1u, 0x56ull, 0x0ull);
    {   /* 0059581f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595820u, 3u, 0x1057ffull, 0x0ull);
    {   /* 00595820 CALL dword ptr [EDI + 0x10] */
        uint32_t t_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x595823u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595823u);
    s3_instruction(c, 0x00595823u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00595823 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00595826u, 5u, 0xc49e8ull, 0x0ull);
    {   /* 00595826 CALL 0x596474 */
        c->r[4] -= 4; wr32(c->r[4], 0x59582bu);
        recomp_call(c, 0x596474u);
    }
    s3_verify_return(c, 0x0059582bu);
    s3_instruction(c, 0x0059582bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059582b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059582du, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0059582d LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00595830u, 1u, 0x52ull, 0x0ull);
    {   /* 00595830 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595831u, 3u, 0xa0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa0u);  /* 00595831 LEA EDX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00595834u, 1u, 0x52ull, 0x0ull);
    {   /* 00595834 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595835u, 2u, 0x16aull, 0x0ull);
    {   /* 00595835 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595837u, 1u, 0x50ull, 0x0ull);
    {   /* 00595837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595838u, 3u, 0xc51ffull, 0x0ull);
    {   /* 00595838 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x59583bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059583bu);
    s3_instruction(c, 0x0059583bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0059583b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0059583eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059583e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059583fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0059583f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00595842u, 1u, 0x50ull, 0x0ull);
    {   /* 00595842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595843u, 5u, 0xffe70c30e8ull, 0x0ull);
    {   /* 00595843 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x595848u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00595848u);
    s3_instruction(c, 0x00595848u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00595848 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059584au, 2u, 0xc33bull, 0x0ull);
    {   /* 0059584a CMP EAX,EBX */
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
    s3_instruction(c, 0x0059584cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059584c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059584du, 1u, 0x59ull, 0x0ull);
    {   /* 0059584d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059584eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595854; }  /* 0059584e JE 0x595854 */
    s3_instruction(c, 0x00595850u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00595850 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595852u, 2u, 0x2ebull, 0x0ull);
    goto L_00595856;  /* 00595852 JMP 0x595856 */
L_00595854: ;
    s3_instruction(c, 0x00595854u, 2u, 0xc033ull, 0x0ull);
    {   /* 00595854 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00595856: ;
    s3_instruction(c, 0x00595856u, 1u, 0x50ull, 0x0ull);
    {   /* 00595856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595857u, 5u, 0x4cbbdce8ull, 0x0ull);
    {   /* 00595857 CALL 0xa61438 */
        c->r[4] -= 4; wr32(c->r[4], 0x59585cu);
        recomp_call(c, 0xa61438u);
    }
    s3_verify_return(c, 0x0059585cu);
    s3_instruction(c, 0x0059585cu, 1u, 0x59ull, 0x0ull);
    {   /* 0059585c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059585du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0059585d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00595860u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00595860 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00595862u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00595862 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00595865u, 5u, 0xffe6d530e8ull, 0x0ull);
    {   /* 00595865 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x59586au);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0059586au);
    s3_instruction(c, 0x0059586au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059586a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059586du, 5u, 0xffe6cf84e8ull, 0x0ull);
    {   /* 0059586d CALL 0x4027f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x595872u);
        recomp_call(c, 0x4027f6u);
    }
    s3_verify_return(c, 0x00595872u);
    s3_instruction(c, 0x00595872u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00595872 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00595875u, 1u, 0x50ull, 0x0ull);
    {   /* 00595875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595876u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00595876 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0059587au, 5u, 0xffe6d09ee8ull, 0x0ull);
    {   /* 0059587a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59587fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059587fu);
    s3_instruction(c, 0x0059587fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0059587f CMP EAX,EBX */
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
    s3_instruction(c, 0x00595881u, 1u, 0x59ull, 0x0ull);
    {   /* 00595881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059588a; }  /* 00595882 JGE 0x59588a */
    s3_instruction(c, 0x00595884u, 1u, 0x50ull, 0x0ull);
    {   /* 00595884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595885u, 5u, 0x4ca55ae8ull, 0x0ull);
    {   /* 00595885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59588au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059588au);
L_0059588a: ;
    s3_instruction(c, 0x0059588au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0059588a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059588du, 5u, 0xffe6cf57e8ull, 0x0ull);
    {   /* 0059588d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x595892u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00595892u);
    s3_instruction(c, 0x00595892u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00595892 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595896u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595896 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595899u, 5u, 0xffe70a41e8ull, 0x0ull);
    {   /* 00595899 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59589eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059589eu);
L_0059589e: ;
    s3_instruction(c, 0x0059589eu, 3u, 0xe845ffull, 0x0ull);
    {   /* 0059589e INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005958a1u, 4u, 0x9e87d83ull, 0x0ull);
    {   /* 005958a1 CMP dword ptr [EBP + -0x18],0x9 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005958a5u, 6u, 0xfffffc3f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_005954ea; }  /* 005958a5 JLE 0x5954ea */
    s3_instruction(c, 0x005958abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005958ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005958aeu, 6u, 0xffffff64a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff64u);  /* 005958ae LEA ESP,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005958b4u, 1u, 0x5full, 0x0ull);
    {   /* 005958b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005958b5u, 1u, 0x5eull, 0x0ull);
    {   /* 005958b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005958b6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005958b6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005958bdu, 1u, 0x5bull, 0x0ull);
    {   /* 005958bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005958beu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005958be LEAVE */
    s3_instruction(c, 0x005958bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005958bf RET */
}
void fn_00595967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595967u, 1u, 0x56ull, 0x0ull);
    {   /* 00595967 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595968u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00595968 MOV ESI,ECX */
    s3_instruction(c, 0x0059596au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0059596a CALL 0x59598b */
        c->r[4] -= 4; wr32(c->r[4], 0x59596fu);
        CALL_FN(0059598b);
    }
    s3_verify_return(c, 0x0059596fu);
    s3_instruction(c, 0x0059596fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059596f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595974u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595984; }  /* 00595974 JE 0x595984 */
    s3_instruction(c, 0x00595976u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00595976 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00595979u, 1u, 0x50ull, 0x0ull);
    {   /* 00595979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059597au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059597a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059597fu, 5u, 0xffe6d869e8ull, 0x0ull);
    {   /* 0059597f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x595984u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00595984u);
L_00595984: ;
    s3_instruction(c, 0x00595984u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00595984 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00595987u, 1u, 0x5eull, 0x0ull);
    {   /* 00595987 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00595988u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00595988 RET 0x4 */
}
void fn_0059598b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059598bu, 5u, 0xa8fd8eb8ull, 0x0ull);
    c->r[0] = 0xa8fd8eu;  /* 0059598b MOV EAX,0xa8fd8e */
    s3_instruction(c, 0x00595990u, 5u, 0x4cb203e8ull, 0x0ull);
    {   /* 00595990 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x595995u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00595995u);
    s3_instruction(c, 0x00595995u, 1u, 0x51ull, 0x0ull);
    {   /* 00595995 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595996u, 1u, 0x56ull, 0x0ull);
    {   /* 00595996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595997u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00595997 MOV ESI,ECX */
    s3_instruction(c, 0x00595999u, 7u, 0xaf5810f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5810u));  /* 00595999 MOV dword ptr [ESI + -0x8],0xaf5810 */
    s3_instruction(c, 0x005959a0u, 7u, 0xaf57c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf57c4u));  /* 005959a0 MOV dword ptr [ESI + -0x4],0xaf57c4 */
    s3_instruction(c, 0x005959a7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005959a7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005959aau, 6u, 0xaf57c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf57c0u));  /* 005959aa MOV dword ptr [ESI],0xaf57c0 */
    s3_instruction(c, 0x005959b0u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 005959b0 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x005959b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005959b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005959b8u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 005959b8 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005959bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005959c7; }  /* 005959bf JE 0x5959c7 */
    s3_instruction(c, 0x005959c1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005959c1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005959c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005959c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005959c4u, 3u, 0x851ffull, 0x0ull);
    {   /* 005959c4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5959c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005959c7u);
L_005959c7: ;
    s3_instruction(c, 0x005959c7u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 005959c7 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x005959cdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005959cd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005959d1u, 5u, 0xffe92f4fe8ull, 0x0ull);
    {   /* 005959d1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5959d6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005959d6u);
    s3_instruction(c, 0x005959d6u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 005959d6 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x005959dcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005959dc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005959e0u, 5u, 0xffe92f40e8ull, 0x0ull);
    {   /* 005959e0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5959e5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005959e5u);
    s3_instruction(c, 0x005959e5u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 005959e5 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x005959e8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005959e8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005959ecu, 5u, 0xffe92f34e8ull, 0x0ull);
    {   /* 005959ec CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5959f1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005959f1u);
    s3_instruction(c, 0x005959f1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005959f1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005959f5u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 005959f5 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x005959f8u, 5u, 0xb38e8ull, 0x0ull);
    {   /* 005959f8 CALL 0x596535 */
        c->r[4] -= 4; wr32(c->r[4], 0x5959fdu);
        recomp_call(c, 0x596535u);
    }
    s3_verify_return(c, 0x005959fdu);
    s3_instruction(c, 0x005959fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005959fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595a01u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595a01 MOV ECX,ESI */
    s3_instruction(c, 0x00595a03u, 5u, 0xfff58043e8ull, 0x0ull);
    {   /* 00595a03 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x595a08u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00595a08u);
    s3_instruction(c, 0x00595a08u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00595a08 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00595a0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00595a0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00595a0cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00595a0c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00595a13u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00595a13 LEAVE */
    s3_instruction(c, 0x00595a14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00595a14 RET */
}
void fn_0059870f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059870fu, 1u, 0x56ull, 0x0ull);
    {   /* 0059870f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598710u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00598710 MOV ESI,ECX */
    s3_instruction(c, 0x00598712u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598712 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598714u, 2u, 0xc085ull, 0x0ull);
    {   /* 00598714 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598716u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00598747; }  /* 00598716 JE 0x598747 */
    s3_instruction(c, 0x00598718u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00598718 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0059871bu, 1u, 0x53ull, 0x0ull);
    {   /* 0059871b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059871cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059871c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059871du, 3u, 0x881c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u);  /* 0059871d LEA EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00598720u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00598720 MOV EDI,EAX */
L_00598722: ;
    s3_instruction(c, 0x00598722u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00598722 CMP EDI,EBX */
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
    s3_instruction(c, 0x00598724u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00598732; }  /* 00598724 JAE 0x598732 */
    s3_instruction(c, 0x00598726u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00598726 MOV ECX,EDI */
    s3_instruction(c, 0x00598728u, 5u, 0x104ae8ull, 0x0ull);
    {   /* 00598728 CALL 0x599777 */
        c->r[4] -= 4; wr32(c->r[4], 0x59872du);
        recomp_call(c, 0x599777u);
    }
    s3_verify_return(c, 0x0059872du);
    s3_instruction(c, 0x0059872du, 3u, 0x4c783ull, 0x0ull);
    {   /* 0059872d ADD EDI,0x4 */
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
    s3_instruction(c, 0x00598730u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00598722;  /* 00598730 JMP 0x598722 */
L_00598732: ;
    s3_instruction(c, 0x00598732u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00598732 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00598734u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00598734 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00598737u, 1u, 0x50ull, 0x0ull);
    {   /* 00598737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00598738u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00598738 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059873du, 5u, 0xffe6aaabe8ull, 0x0ull);
    {   /* 0059873d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x598742u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00598742u);
    s3_instruction(c, 0x00598742u, 3u, 0x2683ull, 0x0ull);
    {   /* 00598742 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00598745u, 1u, 0x5full, 0x0ull);
    {   /* 00598745 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00598746u, 1u, 0x5bull, 0x0ull);
    {   /* 00598746 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00598747: ;
    s3_instruction(c, 0x00598747u, 1u, 0x5eull, 0x0ull);
    {   /* 00598747 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00598748u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00598748 RET */
}
void fn_0059a887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059a887u, 1u, 0x55ull, 0x0ull);
    {   /* 0059a887 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a888u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0059a888 MOV EBP,ESP */
    s3_instruction(c, 0x0059a88au, 1u, 0x51ull, 0x0ull);
    {   /* 0059a88a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a88bu, 1u, 0x51ull, 0x0ull);
    {   /* 0059a88b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a88cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059a88c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a88du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059a88d MOV ESI,ECX */
    s3_instruction(c, 0x0059a88fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0059a88f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059a892u, 2u, 0xc985ull, 0x0ull);
    {   /* 0059a892 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059a894u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059a898; }  /* 0059a894 JG 0x59a898 */
    s3_instruction(c, 0x0059a896u, 2u, 0xc933ull, 0x0ull);
    {   /* 0059a896 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059a898: ;
    s3_instruction(c, 0x0059a898u, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 0059a898 MOV EAX,0x320 */
    s3_instruction(c, 0x0059a89du, 2u, 0xc83bull, 0x0ull);
    {   /* 0059a89d CMP ECX,EAX */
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
    s3_instruction(c, 0x0059a89fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0059a89f MOV EDX,ECX */
    s3_instruction(c, 0x0059a8a1u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0059a8a5; }  /* 0059a8a1 JL 0x59a8a5 */
    s3_instruction(c, 0x0059a8a3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0059a8a3 MOV EDX,EAX */
L_0059a8a5: ;
    s3_instruction(c, 0x0059a8a5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0059a8a5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059a8a8u, 2u, 0xc985ull, 0x0ull);
    {   /* 0059a8a8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059a8aau, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0059a8aa MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x0059a8adu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059a8b1; }  /* 0059a8ad JG 0x59a8b1 */
    s3_instruction(c, 0x0059a8afu, 2u, 0xc933ull, 0x0ull);
    {   /* 0059a8af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059a8b1: ;
    s3_instruction(c, 0x0059a8b1u, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 0059a8b1 MOV EAX,0x258 */
    s3_instruction(c, 0x0059a8b6u, 2u, 0xc83bull, 0x0ull);
    {   /* 0059a8b6 CMP ECX,EAX */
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
    s3_instruction(c, 0x0059a8b8u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059a8bc; }  /* 0059a8b8 JGE 0x59a8bc */
    s3_instruction(c, 0x0059a8bau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0059a8ba MOV EAX,ECX */
L_0059a8bc: ;
    s3_instruction(c, 0x0059a8bcu, 4u, 0xc7e83ull, 0x0ull);
    {   /* 0059a8bc CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0059a8c0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0059a8c0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0059a8c3u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059a8dc; }  /* 0059a8c3 JE 0x59a8dc */
    s3_instruction(c, 0x0059a8c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0059a8c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8c6u, 1u, 0x52ull, 0x0ull);
    {   /* 0059a8c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8c7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059a8c7 MOV ECX,ESI */
    s3_instruction(c, 0x0059a8c9u, 6u, 0x9389689ull, 0x0ull);
    wr32((c->r[6] + 0x938u), (uint32_t)(c->r[2]));  /* 0059a8c9 MOV dword ptr [ESI + 0x938],EDX */
    s3_instruction(c, 0x0059a8cfu, 6u, 0x93c8689ull, 0x0ull);
    wr32((c->r[6] + 0x93cu), (uint32_t)(c->r[0]));  /* 0059a8cf MOV dword ptr [ESI + 0x93c],EAX */
    s3_instruction(c, 0x0059a8d5u, 5u, 0xfffff7f1e8ull, 0x0ull);
    {   /* 0059a8d5 CALL 0x59a0cb */
        c->r[4] -= 4; wr32(c->r[4], 0x59a8dau);
        recomp_call(c, 0x59a0cbu);
    }
    s3_verify_return(c, 0x0059a8dau);
    s3_instruction(c, 0x0059a8dau, 2u, 0x29ebull, 0x0ull);
    goto L_0059a905;  /* 0059a8da JMP 0x59a905 */
L_0059a8dc: ;
    s3_instruction(c, 0x0059a8dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0059a8dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8ddu, 1u, 0x52ull, 0x0ull);
    {   /* 0059a8dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059a8de MOV ECX,ESI */
    s3_instruction(c, 0x0059a8e0u, 5u, 0xfffff7e6e8ull, 0x0ull);
    {   /* 0059a8e0 CALL 0x59a0cb */
        c->r[4] -= 4; wr32(c->r[4], 0x59a8e5u);
        recomp_call(c, 0x59a0cbu);
    }
    s3_verify_return(c, 0x0059a8e5u);
    s3_instruction(c, 0x0059a8e5u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0059a8e5 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0059a8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0059a8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8e9u, 2u, 0x36ffull, 0x0ull);
    {   /* 0059a8e9 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8ebu, 6u, 0xbf04a415ffull, 0x0ull);
    {   /* 0059a8eb CALL dword ptr [0xbf04a4] */
        uint32_t t_ = rd32(0xbf04a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x59a8f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059a8f1u);
    s3_instruction(c, 0x0059a8f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059a8f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059a8f3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059a90a; }  /* 0059a8f3 JE 0x59a90a */
    s3_instruction(c, 0x0059a8f5u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0059a8f5 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8f8u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0059a8f8 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a8fbu, 6u, 0xbf04a015ffull, 0x0ull);
    {   /* 0059a8fb CALL dword ptr [0xbf04a0] */
        uint32_t t_ = rd32(0xbf04a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x59a901u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059a901u);
    s3_instruction(c, 0x0059a901u, 2u, 0xc085ull, 0x0ull);
    {   /* 0059a901 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059a903u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059a90a; }  /* 0059a903 JE 0x59a90a */
L_0059a905: ;
    s3_instruction(c, 0x0059a905u, 2u, 0x16aull, 0x0ull);
    {   /* 0059a905 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059a907u, 1u, 0x58ull, 0x0ull);
    {   /* 0059a907 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0059a908u, 2u, 0x2ebull, 0x0ull);
    goto L_0059a90c;  /* 0059a908 JMP 0x59a90c */
L_0059a90a: ;
    s3_instruction(c, 0x0059a90au, 2u, 0xc033ull, 0x0ull);
    {   /* 0059a90a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059a90c: ;
    s3_instruction(c, 0x0059a90cu, 1u, 0x5eull, 0x0ull);
    {   /* 0059a90c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059a90du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059a90d LEAVE */
    s3_instruction(c, 0x0059a90eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0059a90e RET 0x8 */
}
void fn_0059e771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e771u, 5u, 0xa90654b8ull, 0x0ull);
    c->r[0] = 0xa90654u;  /* 0059e771 MOV EAX,0xa90654 */
    s3_instruction(c, 0x0059e776u, 5u, 0x4c241de8ull, 0x0ull);
    {   /* 0059e776 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e77bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059e77bu);
    s3_instruction(c, 0x0059e77bu, 3u, 0x5cec83ull, 0x0ull);
    {   /* 0059e77b SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x0059e77eu, 1u, 0x53ull, 0x0ull);
    {   /* 0059e77e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e77fu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e77f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e780u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059e780 MOV ESI,ECX */
    s3_instruction(c, 0x0059e782u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0059e782 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0059e788u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e789u, 5u, 0x466192e8ull, 0x0ull);
    {   /* 0059e789 CALL 0xa04920 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e78eu);
        CALL_FN(00a04920);
    }
    s3_verify_return(c, 0x0059e78eu);
    s3_instruction(c, 0x0059e78eu, 3u, 0x1c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1cu);  /* 0059e78e LEA EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0059e791u, 2u, 0xc933ull, 0x0ull);
    {   /* 0059e791 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e793u, 5u, 0xffe77e19e8ull, 0x0ull);
    {   /* 0059e793 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e798u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0059e798u);
    s3_instruction(c, 0x0059e798u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 0059e798 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0059e79bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0059e79b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e79du, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0059e79d MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0059e7a0u, 5u, 0xffe77e0ce8ull, 0x0ull);
    {   /* 0059e7a0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e7a5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0059e7a5u);
    s3_instruction(c, 0x0059e7a5u, 2u, 0xff33ull, 0x0ull);
    {   /* 0059e7a5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e7a7u, 2u, 0x16aull, 0x0ull);
    {   /* 0059e7a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e7a9u, 1u, 0x5bull, 0x0ull);
    {   /* 0059e7a9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059e7aau, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0059e7aa MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0059e7adu, 3u, 0x685e89ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0059e7ad MOV dword ptr [ESI + 0x68],EBX */
    s3_instruction(c, 0x0059e7b0u, 3u, 0x6c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 0059e7b0 MOV dword ptr [ESI + 0x6c],EDI */
    s3_instruction(c, 0x0059e7b3u, 3u, 0x707e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0059e7b3 MOV dword ptr [ESI + 0x70],EDI */
    s3_instruction(c, 0x0059e7b6u, 3u, 0x587e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[7]));  /* 0059e7b6 MOV dword ptr [ESI + 0x58],EDI */
    s3_instruction(c, 0x0059e7b9u, 3u, 0x5c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[7]));  /* 0059e7b9 MOV dword ptr [ESI + 0x5c],EDI */
    s3_instruction(c, 0x0059e7bcu, 6u, 0x1e80be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e80u), (uint32_t)(c->r[7]));  /* 0059e7bc MOV dword ptr [ESI + 0x1e80],EDI */
    s3_instruction(c, 0x0059e7c2u, 6u, 0x1e84be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e84u), (uint32_t)(c->r[7]));  /* 0059e7c2 MOV dword ptr [ESI + 0x1e84],EDI */
    s3_instruction(c, 0x0059e7c8u, 6u, 0x1e88be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e88u), (uint32_t)(c->r[7]));  /* 0059e7c8 MOV dword ptr [ESI + 0x1e88],EDI */
    s3_instruction(c, 0x0059e7ceu, 6u, 0x1e8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1e8cu), (uint32_t)(c->r[7]));  /* 0059e7ce MOV dword ptr [ESI + 0x1e8c],EDI */
    s3_instruction(c, 0x0059e7d4u, 6u, 0x1e90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e90u));  /* 0059e7d4 MOV EAX,dword ptr [ESI + 0x1e90] */
    s3_instruction(c, 0x0059e7dau, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e7da CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e7dcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e7ee; }  /* 0059e7dc JE 0x59e7ee */
    s3_instruction(c, 0x0059e7deu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0059e7de ADD EAX,-0xc */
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
    s3_instruction(c, 0x0059e7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e7e2u, 5u, 0xffe8a52ce8ull, 0x0ull);
    {   /* 0059e7e2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e7e7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0059e7e7u);
    s3_instruction(c, 0x0059e7e7u, 1u, 0x59ull, 0x0ull);
    {   /* 0059e7e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e7e8u, 6u, 0x1e90be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e90u), (uint32_t)(c->r[7]));  /* 0059e7e8 MOV dword ptr [ESI + 0x1e90],EDI */
L_0059e7ee: ;
    s3_instruction(c, 0x0059e7eeu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0059e7ee PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e7f3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0059e7f3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059e7f6u, 6u, 0x1e949e89ull, 0x0ull);
    wr32((c->r[6] + 0x1e94u), (uint32_t)(c->r[3]));  /* 0059e7f6 MOV dword ptr [ESI + 0x1e94],EBX */
    s3_instruction(c, 0x0059e7fcu, 3u, 0x605e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0059e7fc MOV dword ptr [ESI + 0x60],EBX */
    s3_instruction(c, 0x0059e7ffu, 3u, 0x647e89ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 0059e7ff MOV dword ptr [ESI + 0x64],EDI */
    s3_instruction(c, 0x0059e802u, 5u, 0xffe6477ee8ull, 0x0ull);
    {   /* 0059e802 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e807u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059e807u);
    s3_instruction(c, 0x0059e807u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0059e807 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e80cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0059e80c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0059e80fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0059e80f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0059e812u, 5u, 0xffe6476ee8ull, 0x0ull);
    {   /* 0059e812 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e817u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0059e817u);
    s3_instruction(c, 0x0059e817u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e817 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e818u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e818 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e819u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0059e819 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059e81cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e81c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e81du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0059e81d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0059e820u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e821u, 1u, 0x51ull, 0x0ull);
    {   /* 0059e821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e822u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059e822 MOV EAX,ESP */
    s3_instruction(c, 0x0059e824u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0059e824 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0059e827u, 5u, 0x126d68ull, 0x0ull);
    {   /* 0059e827 PUSH 0x126d */
        uint32_t v_ = 0x126du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e82du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0059e82d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0059e830u, 5u, 0x1fffd0e8ull, 0x0ull);
    {   /* 0059e830 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e835u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059e835u);
    s3_instruction(c, 0x0059e835u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059e835 MOV ECX,EAX */
    s3_instruction(c, 0x0059e837u, 5u, 0xffe67a56e8ull, 0x0ull);
    {   /* 0059e837 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e83cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0059e83cu);
    s3_instruction(c, 0x0059e83cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0059e83c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0059e83fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e840u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0059e840 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0059e843u, 5u, 0xffe67c2ae8ull, 0x0ull);
    {   /* 0059e843 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e848u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0059e848u);
    s3_instruction(c, 0x0059e848u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059e848 MOV ECX,EAX */
    s3_instruction(c, 0x0059e84au, 5u, 0xffe63e31e8ull, 0x0ull);
    {   /* 0059e84a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e84fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0059e84fu);
    s3_instruction(c, 0x0059e84fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059e84f MOV ECX,EAX */
    s3_instruction(c, 0x0059e851u, 5u, 0xffe6523de8ull, 0x0ull);
    {   /* 0059e851 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e856u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0059e856u);
    s3_instruction(c, 0x0059e856u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059e856 MOV ECX,EAX */
    s3_instruction(c, 0x0059e858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0059e858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0059e85cu, 5u, 0xffe64a51e8ull, 0x0ull);
    {   /* 0059e85c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e861u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0059e861u);
    s3_instruction(c, 0x0059e861u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e861 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e863u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0059e863 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0059e866u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0059e866 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0059e869u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e888; }  /* 0059e869 JE 0x59e888 */
    s3_instruction(c, 0x0059e86bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0059e86b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059e86eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e86e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e86fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0059e86f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059e872u, 5u, 0xffe7fcb0e8ull, 0x0ull);
    {   /* 0059e872 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e877u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0059e877u);
    s3_instruction(c, 0x0059e877u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e877 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e879u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e888; }  /* 0059e879 JGE 0x59e888 */
    s3_instruction(c, 0x0059e87bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0059e87b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0059e880u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e888; }  /* 0059e880 JE 0x59e888 */
    s3_instruction(c, 0x0059e882u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e883u, 5u, 0x4c155ce8ull, 0x0ull);
    {   /* 0059e883 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e888u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e888u);
L_0059e888: ;
    s3_instruction(c, 0x0059e888u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0059e888 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0059e88bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e88b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e88cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0059e88c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0059e890u, 5u, 0xffe64088e8ull, 0x0ull);
    {   /* 0059e890 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e895u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059e895u);
    s3_instruction(c, 0x0059e895u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e895 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e897u, 1u, 0x59ull, 0x0ull);
    {   /* 0059e897 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e898u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e8a0; }  /* 0059e898 JGE 0x59e8a0 */
    s3_instruction(c, 0x0059e89au, 1u, 0x50ull, 0x0ull);
    {   /* 0059e89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e89bu, 5u, 0x4c1544e8ull, 0x0ull);
    {   /* 0059e89b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e8a0u);
L_0059e8a0: ;
    s3_instruction(c, 0x0059e8a0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0059e8a0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0059e8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8a4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0059e8a4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059e8a8u, 5u, 0xffe64070e8ull, 0x0ull);
    {   /* 0059e8a8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8adu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059e8adu);
    s3_instruction(c, 0x0059e8adu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e8ad CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e8afu, 1u, 0x59ull, 0x0ull);
    {   /* 0059e8af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e8b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e8b8; }  /* 0059e8b0 JGE 0x59e8b8 */
    s3_instruction(c, 0x0059e8b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8b3u, 5u, 0x4c152ce8ull, 0x0ull);
    {   /* 0059e8b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e8b8u);
L_0059e8b8: ;
    s3_instruction(c, 0x0059e8b8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0059e8b8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059e8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8bcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059e8bc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e8c0u, 5u, 0xffe64058e8ull, 0x0ull);
    {   /* 0059e8c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059e8c5u);
    s3_instruction(c, 0x0059e8c5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e8c5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e8c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0059e8c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e8c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e8d0; }  /* 0059e8c8 JGE 0x59e8d0 */
    s3_instruction(c, 0x0059e8cau, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8cbu, 5u, 0x4c1514e8ull, 0x0ull);
    {   /* 0059e8cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e8d0u);
L_0059e8d0: ;
    s3_instruction(c, 0x0059e8d0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059e8d0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059e8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8d4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0059e8d4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x59e8dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e8dau);
    s3_instruction(c, 0x0059e8dau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059e8da LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059e8ddu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0059e8dd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8e3u, 5u, 0xffe642a4e8ull, 0x0ull);
    {   /* 0059e8e3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8e8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0059e8e8u);
    s3_instruction(c, 0x0059e8e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e8e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e8eau, 1u, 0x59ull, 0x0ull);
    {   /* 0059e8ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e8ebu, 1u, 0x59ull, 0x0ull);
    {   /* 0059e8eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e8ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e8f4; }  /* 0059e8ec JGE 0x59e8f4 */
    s3_instruction(c, 0x0059e8eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e8ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8efu, 5u, 0x4c14f0e8ull, 0x0ull);
    {   /* 0059e8ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e8f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e8f4u);
L_0059e8f4: ;
    s3_instruction(c, 0x0059e8f4u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e8f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8f5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0059e8f5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e8f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0059e8f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0059e8fbu, 5u, 0xffe726dfe8ull, 0x0ull);
    {   /* 0059e8fb CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x59e900u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0059e900u);
    s3_instruction(c, 0x0059e900u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0059e900 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0059e906u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0059e906 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059e90au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059e916; }  /* 0059e90a JNE 0x59e916 */
    s3_instruction(c, 0x0059e90cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059e90c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e911u, 5u, 0x4c14cee8ull, 0x0ull);
    {   /* 0059e911 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e916u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e916u);
L_0059e916: ;
    s3_instruction(c, 0x0059e916u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0059e916 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0059e91cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059e91c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059e91fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e91f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e920u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0059e920 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0059e923u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e924u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e924 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e925u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e925 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e926u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e927u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e927 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e928u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e928 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e929u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059e929 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059e92cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e92du, 5u, 0xffe8834ce8ull, 0x0ull);
    {   /* 0059e92d CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x59e932u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0059e932u);
    s3_instruction(c, 0x0059e932u, 2u, 0x30ffull, 0x0ull);
    {   /* 0059e932 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e934u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0059e934 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e937u, 5u, 0xffe89dd6e8ull, 0x0ull);
    {   /* 0059e937 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e93cu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0059e93cu);
    s3_instruction(c, 0x0059e93cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0059e93c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059e93fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e93f CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e941u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e949; }  /* 0059e941 JE 0x59e949 */
    s3_instruction(c, 0x0059e943u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e943 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e945u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e946u, 3u, 0x851ffull, 0x0ull);
    {   /* 0059e946 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e949u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e949u);
L_0059e949: ;
    s3_instruction(c, 0x0059e949u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0059e949 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0059e94cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e94c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e94du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0059e94d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059e951u, 5u, 0xffe63fc7e8ull, 0x0ull);
    {   /* 0059e951 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e956u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059e956u);
    s3_instruction(c, 0x0059e956u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e956 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e958u, 1u, 0x59ull, 0x0ull);
    {   /* 0059e958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e959u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e961; }  /* 0059e959 JGE 0x59e961 */
    s3_instruction(c, 0x0059e95bu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e95cu, 5u, 0x4c1483e8ull, 0x0ull);
    {   /* 0059e95c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e961u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e961u);
L_0059e961: ;
    s3_instruction(c, 0x0059e961u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0059e961 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0059e964u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e965u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059e965 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059e969u, 5u, 0xffe63fafe8ull, 0x0ull);
    {   /* 0059e969 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59e96eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059e96eu);
    s3_instruction(c, 0x0059e96eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e96e CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e970u, 1u, 0x59ull, 0x0ull);
    {   /* 0059e970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059e971u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e979; }  /* 0059e971 JGE 0x59e979 */
    s3_instruction(c, 0x0059e973u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e974u, 5u, 0x4c146be8ull, 0x0ull);
    {   /* 0059e974 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e979u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e979u);
L_0059e979: ;
    s3_instruction(c, 0x0059e979u, 3u, 0x747e39ull, 0x0ull);
    {   /* 0059e979 CMP dword ptr [ESI + 0x74],EDI */
        uint32_t ad_ = (c->r[6] + 0x74u);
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
    s3_instruction(c, 0x0059e97cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059e988; }  /* 0059e97c JNE 0x59e988 */
    s3_instruction(c, 0x0059e97eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059e97e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e983u, 5u, 0x4c145ce8ull, 0x0ull);
    {   /* 0059e983 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e988u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e988u);
L_0059e988: ;
    s3_instruction(c, 0x0059e988u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0059e988 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e98bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e98b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e98du, 2u, 0xff6aull, 0x0ull);
    {   /* 0059e98d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e98fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059e98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e990u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0059e990 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0059e993u, 6u, 0xb491ffull, 0x0ull);
    {   /* 0059e993 CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e999u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e999u);
    s3_instruction(c, 0x0059e999u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e999 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e99bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e9ab; }  /* 0059e99b JGE 0x59e9ab */
    s3_instruction(c, 0x0059e99du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0059e99d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9a2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0059e9a2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e9a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9a6u, 5u, 0x4c1447e8ull, 0x0ull);
    {   /* 0059e9a6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e9abu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059e9abu);
L_0059e9ab: ;
    s3_instruction(c, 0x0059e9abu, 3u, 0x747e39ull, 0x0ull);
    {   /* 0059e9ab CMP dword ptr [ESI + 0x74],EDI */
        uint32_t ad_ = (c->r[6] + 0x74u);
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
    s3_instruction(c, 0x0059e9aeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059e9ba; }  /* 0059e9ae JNE 0x59e9ba */
    s3_instruction(c, 0x0059e9b0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059e9b0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9b5u, 5u, 0x4c142ae8ull, 0x0ull);
    {   /* 0059e9b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e9bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059e9bau);
L_0059e9ba: ;
    s3_instruction(c, 0x0059e9bau, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 0059e9ba MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0059e9bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059e9bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e9bfu, 2u, 0xff6aull, 0x0ull);
    {   /* 0059e9bf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e9c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9c2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0059e9c2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0059e9c5u, 6u, 0xe091ffull, 0x0ull);
    {   /* 0059e9c5 CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x59e9cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059e9cbu);
    s3_instruction(c, 0x0059e9cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059e9cb CMP EAX,EDI */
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
    s3_instruction(c, 0x0059e9cdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059e9dd; }  /* 0059e9cd JGE 0x59e9dd */
    s3_instruction(c, 0x0059e9cfu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0059e9cf PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9d4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0059e9d4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0059e9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9d8u, 5u, 0x4c1415e8ull, 0x0ull);
    {   /* 0059e9d8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e9ddu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0059e9ddu);
L_0059e9dd: ;
    s3_instruction(c, 0x0059e9ddu, 1u, 0x53ull, 0x0ull);
    {   /* 0059e9dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9deu, 1u, 0x56ull, 0x0ull);
    {   /* 0059e9de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9dfu, 1u, 0x53ull, 0x0ull);
    {   /* 0059e9df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9e0u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e9e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9e1u, 5u, 0xc868ull, 0x0ull);
    {   /* 0059e9e1 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9e6u, 5u, 0x10068ull, 0x0ull);
    {   /* 0059e9e6 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9ebu, 1u, 0x57ull, 0x0ull);
    {   /* 0059e9eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0059e9ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9edu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0059e9ed LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0059e9f0u, 5u, 0x43fadde8ull, 0x0ull);
    {   /* 0059e9f0 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59e9f5u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059e9f5u);
    s3_instruction(c, 0x0059e9f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e9f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0059e9f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9f7u, 1u, 0x53ull, 0x0ull);
    {   /* 0059e9f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9f8u, 1u, 0x57ull, 0x0ull);
    {   /* 0059e9f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9f9u, 2u, 0x6e6aull, 0x0ull);
    {   /* 0059e9f9 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e9fbu, 5u, 0x10068ull, 0x0ull);
    {   /* 0059e9fb PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea00u, 5u, 0xc868ull, 0x0ull);
    {   /* 0059ea00 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea05u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea06u, 6u, 0x46c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x46cu);  /* 0059ea06 LEA ECX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x0059ea0cu, 5u, 0x43fac1e8ull, 0x0ull);
    {   /* 0059ea0c CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ea11u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059ea11u);
    s3_instruction(c, 0x0059ea11u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea12u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ea12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea13u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea14u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea15u, 2u, 0x6c6aull, 0x0ull);
    {   /* 0059ea15 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea17u, 5u, 0x10068ull, 0x0ull);
    {   /* 0059ea17 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea1cu, 5u, 0x13668ull, 0x0ull);
    {   /* 0059ea1c PUSH 0x136 */
        uint32_t v_ = 0x136u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea21u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea22u, 6u, 0xa088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa08u);  /* 0059ea22 LEA ECX,dword ptr [ESI + 0xa08] */
    s3_instruction(c, 0x0059ea28u, 5u, 0x43faa5e8ull, 0x0ull);
    {   /* 0059ea28 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ea2du);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059ea2du);
    s3_instruction(c, 0x0059ea2du, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0059ea2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea2fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea30u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea31u, 5u, 0xb468ull, 0x0ull);
    {   /* 0059ea31 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea36u, 5u, 0x10068ull, 0x0ull);
    {   /* 0059ea36 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea3bu, 5u, 0x1a268ull, 0x0ull);
    {   /* 0059ea3b PUSH 0x1a2 */
        uint32_t v_ = 0x1a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea40u, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea41u, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 0059ea41 LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x0059ea47u, 5u, 0x43fa86e8ull, 0x0ull);
    {   /* 0059ea47 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ea4cu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059ea4cu);
    s3_instruction(c, 0x0059ea4cu, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea4du, 1u, 0x56ull, 0x0ull);
    {   /* 0059ea4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea4eu, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea4fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0059ea4f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea51u, 2u, 0x4e6aull, 0x0ull);
    {   /* 0059ea51 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea53u, 5u, 0x1fd68ull, 0x0ull);
    {   /* 0059ea53 PUSH 0x1fd */
        uint32_t v_ = 0x1fdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea58u, 2u, 0x116aull, 0x0ull);
    {   /* 0059ea58 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea5au, 5u, 0x11068ull, 0x0ull);
    {   /* 0059ea5a PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea5fu, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 0059ea5f LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x0059ea65u, 5u, 0x43fa68e8ull, 0x0ull);
    {   /* 0059ea65 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ea6au);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059ea6au);
    s3_instruction(c, 0x0059ea6au, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea6bu, 1u, 0x56ull, 0x0ull);
    {   /* 0059ea6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea6du, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea6eu, 2u, 0x306aull, 0x0ull);
    {   /* 0059ea6e PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea70u, 5u, 0x1fd68ull, 0x0ull);
    {   /* 0059ea70 PUSH 0x1fd */
        uint32_t v_ = 0x1fdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea75u, 2u, 0x626aull, 0x0ull);
    {   /* 0059ea75 PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea77u, 5u, 0x11168ull, 0x0ull);
    {   /* 0059ea77 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea7cu, 6u, 0x16088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1608u);  /* 0059ea7c LEA ECX,dword ptr [ESI + 0x1608] */
    s3_instruction(c, 0x0059ea82u, 5u, 0x43fa4be8ull, 0x0ull);
    {   /* 0059ea82 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ea87u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059ea87u);
    s3_instruction(c, 0x0059ea87u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea88u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ea88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea89u, 1u, 0x53ull, 0x0ull);
    {   /* 0059ea89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea8au, 1u, 0x57ull, 0x0ull);
    {   /* 0059ea8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea8bu, 5u, 0x16d68ull, 0x0ull);
    {   /* 0059ea8b PUSH 0x16d */
        uint32_t v_ = 0x16du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea90u, 5u, 0x1fd68ull, 0x0ull);
    {   /* 0059ea90 PUSH 0x1fd */
        uint32_t v_ = 0x1fdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea95u, 5u, 0x9168ull, 0x0ull);
    {   /* 0059ea95 PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea9au, 5u, 0x11168ull, 0x0ull);
    {   /* 0059ea9a PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ea9fu, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 0059ea9f LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x0059eaa5u, 5u, 0x43fa28e8ull, 0x0ull);
    {   /* 0059eaa5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eaaau);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059eaaau);
    s3_instruction(c, 0x0059eaaau, 1u, 0x53ull, 0x0ull);
    {   /* 0059eaaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaabu, 1u, 0x56ull, 0x0ull);
    {   /* 0059eaab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaacu, 1u, 0x53ull, 0x0ull);
    {   /* 0059eaac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaadu, 1u, 0x57ull, 0x0ull);
    {   /* 0059eaad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaaeu, 2u, 0x386aull, 0x0ull);
    {   /* 0059eaae PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eab0u, 5u, 0x22168ull, 0x0ull);
    {   /* 0059eab0 PUSH 0x221 */
        uint32_t v_ = 0x221u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eab5u, 5u, 0x21368ull, 0x0ull);
    {   /* 0059eab5 PUSH 0x213 */
        uint32_t v_ = 0x213u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eabau, 5u, 0xff68ull, 0x0ull);
    {   /* 0059eaba PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eabfu, 6u, 0x1dd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dd0u);  /* 0059eabf LEA ECX,dword ptr [ESI + 0x1dd0] */
    s3_instruction(c, 0x0059eac5u, 5u, 0x43fa08e8ull, 0x0ull);
    {   /* 0059eac5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eacau);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0059eacau);
    s3_instruction(c, 0x0059eacau, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0059eaca MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0059ead0u, 5u, 0x36affe8ull, 0x0ull);
    {   /* 0059ead0 CALL 0x5d55d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ead5u);
        CALL_FN(005d55d4);
    }
    s3_verify_return(c, 0x0059ead5u);
    s3_instruction(c, 0x0059ead5u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0059ead5 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0059eadbu, 1u, 0x53ull, 0x0ull);
    {   /* 0059eadb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eadcu, 5u, 0xffffb857e8ull, 0x0ull);
    {   /* 0059eadc CALL 0x59a338 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eae1u);
        recomp_call(c, 0x59a338u);
    }
    s3_verify_return(c, 0x0059eae1u);
    s3_instruction(c, 0x0059eae1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0059eae1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059eae4u, 5u, 0x4e168ull, 0x0ull);
    {   /* 0059eae4 PUSH 0x4e1 */
        uint32_t v_ = 0x4e1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eae9u, 1u, 0x50ull, 0x0ull);
    {   /* 0059eae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaeau, 5u, 0x1ffd16e8ull, 0x0ull);
    {   /* 0059eaea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eaefu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059eaefu);
    s3_instruction(c, 0x0059eaefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059eaef MOV ECX,EAX */
    s3_instruction(c, 0x0059eaf1u, 5u, 0xffe67780e8ull, 0x0ull);
    {   /* 0059eaf1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eaf6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0059eaf6u);
    s3_instruction(c, 0x0059eaf6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059eaf6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059eaf8u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0059eaf8 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0059eafeu, 1u, 0x57ull, 0x0ull);
    {   /* 0059eafe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eaffu, 1u, 0x57ull, 0x0ull);
    {   /* 0059eaff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb00u, 1u, 0x57ull, 0x0ull);
    {   /* 0059eb00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb01u, 1u, 0x53ull, 0x0ull);
    {   /* 0059eb01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb02u, 1u, 0x50ull, 0x0ull);
    {   /* 0059eb02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb03u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0059eb03 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0059eb07u, 5u, 0xffea07f5e8ull, 0x0ull);
    {   /* 0059eb07 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb0cu);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0059eb0cu);
    s3_instruction(c, 0x0059eb0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059eb0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059eb0fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0059eb0f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0059eb13u, 5u, 0xffe63b46e8ull, 0x0ull);
    {   /* 0059eb13 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb18u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0059eb18u);
    s3_instruction(c, 0x0059eb18u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059eb18 MOV ECX,ESI */
    s3_instruction(c, 0x0059eb1au, 5u, 0x1d8045e8ull, 0x0ull);
    {   /* 0059eb1a CALL 0x776b64 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eb1fu);
        recomp_call(c, 0x776b64u);
    }
    s3_verify_return(c, 0x0059eb1fu);
    s3_instruction(c, 0x0059eb1fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0059eb1f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0059eb22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059eb22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059eb26u, 2u, 0xc73bull, 0x0ull);
    {   /* 0059eb26 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059eb28u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059eb30; }  /* 0059eb28 JE 0x59eb30 */
    s3_instruction(c, 0x0059eb2au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059eb2a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059eb2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059eb2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eb2du, 3u, 0x851ffull, 0x0ull);
    {   /* 0059eb2d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x59eb30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059eb30u);
L_0059eb30: ;
    s3_instruction(c, 0x0059eb30u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059eb30 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059eb33u, 1u, 0x5full, 0x0ull);
    {   /* 0059eb33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059eb34u, 1u, 0x5eull, 0x0ull);
    {   /* 0059eb34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059eb35u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059eb35 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059eb3cu, 1u, 0x5bull, 0x0ull);
    {   /* 0059eb3c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059eb3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059eb3d LEAVE */
    s3_instruction(c, 0x0059eb3eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059eb3e RET 0x4 */
}
void fn_0059ee3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ee3fu, 5u, 0xa90690b8ull, 0x0ull);
    c->r[0] = 0xa90690u;  /* 0059ee3f MOV EAX,0xa90690 */
    s3_instruction(c, 0x0059ee44u, 5u, 0x4c1d4fe8ull, 0x0ull);
    {   /* 0059ee44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059ee49u);
    s3_instruction(c, 0x0059ee49u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059ee49 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059ee4cu, 1u, 0x56ull, 0x0ull);
    {   /* 0059ee4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059ee4d MOV ESI,ECX */
    s3_instruction(c, 0x0059ee4fu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059ee4f CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0059ee53u, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059eebf; }  /* 0059ee53 JNE 0x59eebf */
    s3_instruction(c, 0x0059ee55u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059ee55 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee5au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ee5a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee5du, 5u, 0x14db6ce8ull, 0x0ull);
    {   /* 0059ee5d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee62u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059ee62u);
    s3_instruction(c, 0x0059ee62u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059ee62 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059ee66u, 2u, 0x36aull, 0x0ull);
    {   /* 0059ee66 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ee68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee6bu, 5u, 0xffe676d9e8ull, 0x0ull);
    {   /* 0059ee6b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee70u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059ee70u);
    s3_instruction(c, 0x0059ee70u, 3u, 0x875ffull, 0x0ull);
    {   /* 0059ee70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee73u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ee73 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee76u, 5u, 0xffe676cee8ull, 0x0ull);
    {   /* 0059ee76 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee7bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059ee7bu);
    s3_instruction(c, 0x0059ee7bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0059ee7b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee7eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ee7e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee81u, 5u, 0xffe67720e8ull, 0x0ull);
    {   /* 0059ee81 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee86u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ee86u);
    s3_instruction(c, 0x0059ee86u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0059ee86 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0059ee89u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059ee89 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0059ee8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee8du, 5u, 0xfff44546e8ull, 0x0ull);
    {   /* 0059ee8d CALL 0x4e33d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee92u);
        recomp_call(c, 0x4e33d8u);
    }
    s3_verify_return(c, 0x0059ee92u);
    s3_instruction(c, 0x0059ee92u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0059ee92 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ee95u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059ee95 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059ee98u, 5u, 0xffe67709e8ull, 0x0ull);
    {   /* 0059ee98 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ee9du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059ee9du);
    s3_instruction(c, 0x0059ee9du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059ee9d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059eea3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059eea3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059eea6u, 1u, 0x50ull, 0x0ull);
    {   /* 0059eea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059eea7u, 5u, 0xffef74cfe8ull, 0x0ull);
    {   /* 0059eea7 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59eeacu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059eeacu);
    s3_instruction(c, 0x0059eeacu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059eeac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059eeb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059eeb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059eeb3u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059eeb3 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059eebau, 5u, 0xffe89e32e8ull, 0x0ull);
    {   /* 0059eeba CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59eebfu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059eebfu);
L_0059eebf: ;
    s3_instruction(c, 0x0059eebfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059eebf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059eec2u, 1u, 0x5eull, 0x0ull);
    {   /* 0059eec2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059eec3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059eec3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059eecau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059eeca LEAVE */
    s3_instruction(c, 0x0059eecbu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0059eecb RET 0x10 */
}
void fn_0059f542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059f542u, 5u, 0xa90784b8ull, 0x0ull);
    c->r[0] = 0xa90784u;  /* 0059f542 MOV EAX,0xa90784 */
    s3_instruction(c, 0x0059f547u, 5u, 0x4c164ce8ull, 0x0ull);
    {   /* 0059f547 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f54cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059f54cu);
    s3_instruction(c, 0x0059f54cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059f54c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059f54fu, 1u, 0x53ull, 0x0ull);
    {   /* 0059f54f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f550u, 1u, 0x56ull, 0x0ull);
    {   /* 0059f550 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f551u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f551 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f552u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059f552 MOV ESI,ECX */
    s3_instruction(c, 0x0059f554u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0059f554 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f556u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0059f556 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0059f559u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0059f559 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0059f55cu, 6u, 0x116850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0059f678; }  /* 0059f55c JNE 0x59f678 */
    s3_instruction(c, 0x0059f562u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0059f562 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0059f565u, 5u, 0x98967f3dull, 0x0ull);
    {   /* 0059f565 CMP EAX,0x98967f */
        uint32_t a_ = c->r[0], b_ = 0x98967fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f56au, 6u, 0xe48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0059f654; }  /* 0059f56a JG 0x59f654 */
    s3_instruction(c, 0x0059f570u, 3u, 0x6df883ull, 0x0ull);
    {   /* 0059f570 CMP EAX,0x6d */
        uint32_t a_ = c->r[0], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f573u, 6u, 0xdb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0059f654; }  /* 0059f573 JLE 0x59f654 */
    s3_instruction(c, 0x0059f579u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0059f579 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059f57cu, 6u, 0x1e5c8689ull, 0x0ull);
    wr32((c->r[6] + 0x1e5cu), (uint32_t)(c->r[0]));  /* 0059f57c MOV dword ptr [ESI + 0x1e5c],EAX */
    s3_instruction(c, 0x0059f582u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0059f582 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0059f585u, 6u, 0x1e608689ull, 0x0ull);
    wr32((c->r[6] + 0x1e60u), (uint32_t)(c->r[0]));  /* 0059f585 MOV dword ptr [ESI + 0x1e60],EAX */
    s3_instruction(c, 0x0059f58bu, 3u, 0x14458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x14u))) & 0xffu);  /* 0059f58b MOV AL,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x0059f58eu, 6u, 0x1e648688ull, 0x0ull);
    wr8((c->r[6] + 0x1e64u), (uint8_t)((uint8_t)c->r[0]));  /* 0059f58e MOV byte ptr [ESI + 0x1e64],AL */
    s3_instruction(c, 0x0059f594u, 3u, 0x18458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 0059f594 MOV AL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x0059f597u, 6u, 0x1e658688ull, 0x0ull);
    wr8((c->r[6] + 0x1e65u), (uint8_t)((uint8_t)c->r[0]));  /* 0059f597 MOV byte ptr [ESI + 0x1e65],AL */
    s3_instruction(c, 0x0059f59du, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 0059f59d LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0059f5a0u, 6u, 0x1e588e89ull, 0x0ull);
    wr32((c->r[6] + 0x1e58u), (uint32_t)(c->r[1]));  /* 0059f5a0 MOV dword ptr [ESI + 0x1e58],ECX */
    s3_instruction(c, 0x0059f5a6u, 6u, 0x1e68be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1e68u);  /* 0059f5a6 LEA EDI,dword ptr [ESI + 0x1e68] */
    s3_instruction(c, 0x0059f5acu, 1u, 0x50ull, 0x0ull);
    {   /* 0059f5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0059f5ad MOV ECX,EDI */
    s3_instruction(c, 0x0059f5afu, 5u, 0xffe78c15e8ull, 0x0ull);
    {   /* 0059f5af CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5b4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059f5b4u);
    s3_instruction(c, 0x0059f5b4u, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059f5b4 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5b9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f5b9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f5bcu, 5u, 0x14d40de8ull, 0x0ull);
    {   /* 0059f5bc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5c1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059f5c1u);
    s3_instruction(c, 0x0059f5c1u, 2u, 0x16aull, 0x0ull);
    {   /* 0059f5c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5c3u, 1u, 0x5bull, 0x0ull);
    {   /* 0059f5c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f5c4u, 2u, 0x46aull, 0x0ull);
    {   /* 0059f5c4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f5c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f5c9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0059f5c9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0059f5ccu, 5u, 0xffe66f78e8ull, 0x0ull);
    {   /* 0059f5cc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5d1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f5d1u);
    s3_instruction(c, 0x0059f5d1u, 6u, 0x1e58b6ffull, 0x0ull);
    {   /* 0059f5d1 PUSH dword ptr [ESI + 0x1e58] */
        uint32_t v_ = rd32((c->r[6] + 0x1e58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5d7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f5d7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f5dau, 5u, 0xffe66fc7e8ull, 0x0ull);
    {   /* 0059f5da CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5dfu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f5dfu);
    s3_instruction(c, 0x0059f5dfu, 6u, 0x1e5cb6ffull, 0x0ull);
    {   /* 0059f5df PUSH dword ptr [ESI + 0x1e5c] */
        uint32_t v_ = rd32((c->r[6] + 0x1e5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5e5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f5e5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f5e8u, 5u, 0xffe66fb9e8ull, 0x0ull);
    {   /* 0059f5e8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5edu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f5edu);
    s3_instruction(c, 0x0059f5edu, 6u, 0x1e60b6ffull, 0x0ull);
    {   /* 0059f5ed PUSH dword ptr [ESI + 0x1e60] */
        uint32_t v_ = rd32((c->r[6] + 0x1e60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f5f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f5f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f5f6u, 5u, 0xffe66fabe8ull, 0x0ull);
    {   /* 0059f5f6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f5fbu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059f5fbu);
    s3_instruction(c, 0x0059f5fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f5fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f5fdu, 6u, 0x1e65868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1e65u))) & 0xffu);  /* 0059f5fd MOV AL,byte ptr [ESI + 0x1e65] */
    s3_instruction(c, 0x0059f603u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f603 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f606u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f607u, 5u, 0xffe66f3de8ull, 0x0ull);
    {   /* 0059f607 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f60cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f60cu);
    s3_instruction(c, 0x0059f60cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059f60c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f60eu, 6u, 0x1e64868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1e64u))) & 0xffu);  /* 0059f60e MOV AL,byte ptr [ESI + 0x1e64] */
    s3_instruction(c, 0x0059f614u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f614 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f617u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f618u, 5u, 0xffe66f2ce8ull, 0x0ull);
    {   /* 0059f618 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f61du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059f61du);
    s3_instruction(c, 0x0059f61du, 1u, 0x51ull, 0x0ull);
    {   /* 0059f61d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f61eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0059f61e MOV ECX,ESP */
    s3_instruction(c, 0x0059f620u, 3u, 0x2183ull, 0x0ull);
    {   /* 0059f620 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f623u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0059f623 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0059f626u, 1u, 0x57ull, 0x0ull);
    {   /* 0059f626 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f627u, 5u, 0xffe78b9de8ull, 0x0ull);
    {   /* 0059f627 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f62cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0059f62cu);
    s3_instruction(c, 0x0059f62cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059f62c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f62fu, 5u, 0xffecfd9be8ull, 0x0ull);
    {   /* 0059f62f CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x59f634u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0059f634u);
    s3_instruction(c, 0x0059f634u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059f634 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059f63au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059f63a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059f63du, 1u, 0x50ull, 0x0ull);
    {   /* 0059f63d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f63eu, 5u, 0xffef6d38e8ull, 0x0ull);
    {   /* 0059f63e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59f643u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059f643u);
    s3_instruction(c, 0x0059f643u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0059f643 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f647u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059f647 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059f64au, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0059f64a MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x0059f64du, 5u, 0xffe8969fe8ull, 0x0ull);
    {   /* 0059f64d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f652u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059f652u);
    s3_instruction(c, 0x0059f652u, 2u, 0x24ebull, 0x0ull);
    goto L_0059f678;  /* 0059f652 JMP 0x59f678 */
L_0059f654: ;
    s3_instruction(c, 0x0059f654u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f654 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f655u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f655 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f656u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f656 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f657u, 1u, 0x53ull, 0x0ull);
    {   /* 0059f657 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f658u, 1u, 0x51ull, 0x0ull);
    {   /* 0059f658 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f659u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0059f659 MOV EAX,ESP */
    s3_instruction(c, 0x0059f65bu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0059f65b MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0059f65eu, 5u, 0x15b868ull, 0x0ull);
    {   /* 0059f65e PUSH 0x15b8 */
        uint32_t v_ = 0x15b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f663u, 1u, 0x50ull, 0x0ull);
    {   /* 0059f663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059f664u, 5u, 0x1ff19ce8ull, 0x0ull);
    {   /* 0059f664 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f669u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0059f669u);
    s3_instruction(c, 0x0059f669u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059f669 MOV ECX,EAX */
    s3_instruction(c, 0x0059f66bu, 5u, 0xffe66de5e8ull, 0x0ull);
    {   /* 0059f66b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x59f670u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0059f670u);
    s3_instruction(c, 0x0059f670u, 5u, 0x3f3368e8ull, 0x0ull);
    {   /* 0059f670 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x59f675u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0059f675u);
    s3_instruction(c, 0x0059f675u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0059f675 ADD ESP,0x14 */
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
L_0059f678: ;
    s3_instruction(c, 0x0059f678u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059f678 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059f67cu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 0059f67c LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0059f67fu, 5u, 0xffe66c5be8ull, 0x0ull);
    {   /* 0059f67f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x59f684u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0059f684u);
    s3_instruction(c, 0x0059f684u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059f684 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059f687u, 1u, 0x5full, 0x0ull);
    {   /* 0059f687 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059f688u, 1u, 0x5eull, 0x0ull);
    {   /* 0059f688 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059f689u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0059f689 MOV EAX,EBX */
    s3_instruction(c, 0x0059f68bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059f68b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059f692u, 1u, 0x5bull, 0x0ull);
    {   /* 0059f692 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059f693u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059f693 LEAVE */
    s3_instruction(c, 0x0059f694u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0059f694 RET 0x18 */
}
void fn_0059fa94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059fa94u, 5u, 0xa90848b8ull, 0x0ull);
    c->r[0] = 0xa90848u;  /* 0059fa94 MOV EAX,0xa90848 */
    s3_instruction(c, 0x0059fa99u, 5u, 0x4c10fae8ull, 0x0ull);
    {   /* 0059fa99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fa9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059fa9eu);
    s3_instruction(c, 0x0059fa9eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0059fa9e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0059faa1u, 1u, 0x56ull, 0x0ull);
    {   /* 0059faa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059faa2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059faa2 MOV ESI,ECX */
    s3_instruction(c, 0x0059faa4u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0059faa4 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0059faa8u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059faf8; }  /* 0059faa8 JNE 0x59faf8 */
    s3_instruction(c, 0x0059faaau, 5u, 0xfd68ull, 0x0ull);
    {   /* 0059faaa PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059faafu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059faaf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fab2u, 5u, 0x14cf17e8ull, 0x0ull);
    {   /* 0059fab2 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x59fab7u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0059fab7u);
    s3_instruction(c, 0x0059fab7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0059fab7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fabbu, 2u, 0xc6aull, 0x0ull);
    {   /* 0059fabb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fabdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059fabd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fac0u, 5u, 0xffe66a84e8ull, 0x0ull);
    {   /* 0059fac0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fac5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0059fac5u);
    s3_instruction(c, 0x0059fac5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0059fac5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0059fac8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0059fac8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0059facbu, 3u, 0x2070ffull, 0x0ull);
    {   /* 0059facb PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059faceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0059face LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fad1u, 5u, 0xffe66ad0e8ull, 0x0ull);
    {   /* 0059fad1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x59fad6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0059fad6u);
    s3_instruction(c, 0x0059fad6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0059fad6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0059fadcu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0059fadc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059fadfu, 1u, 0x50ull, 0x0ull);
    {   /* 0059fadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059fae0u, 5u, 0xffef6896e8ull, 0x0ull);
    {   /* 0059fae0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x59fae5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0059fae5u);
    s3_instruction(c, 0x0059fae5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0059fae5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059fae9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0059fae9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059faecu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 0059faec MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x0059faf3u, 5u, 0xffe891f9e8ull, 0x0ull);
    {   /* 0059faf3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x59faf8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0059faf8u);
L_0059faf8: ;
    s3_instruction(c, 0x0059faf8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0059faf8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0059fafbu, 1u, 0x5eull, 0x0ull);
    {   /* 0059fafb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059fafcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0059fafc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059fb03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059fb03 LEAVE */
    s3_instruction(c, 0x0059fb04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059fb04 RET 0x4 */
}
