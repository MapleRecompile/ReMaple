#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008cfd76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfd76u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cfd76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfd78u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cfd78 RET 0x4 */
}
void fn_008cfdaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfdaau, 1u, 0x56ull, 0x0ull);
    {   /* 008cfdaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cfdab MOV ESI,ECX */
    s3_instruction(c, 0x008cfdadu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008cfdad CALL 0x8cfdce */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfdb2u);
        CALL_FN(008cfdce);
    }
    s3_verify_return(c, 0x008cfdb2u);
    s3_instruction(c, 0x008cfdb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008cfdb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfdb7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfdc7; }  /* 008cfdb7 JE 0x8cfdc7 */
    s3_instruction(c, 0x008cfdb9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008cfdb9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008cfdbcu, 1u, 0x50ull, 0x0ull);
    {   /* 008cfdbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdbdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008cfdbd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008cfdc2u, 5u, 0xffb33426e8ull, 0x0ull);
    {   /* 008cfdc2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfdc7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008cfdc7u);
L_008cfdc7: ;
    s3_instruction(c, 0x008cfdc7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008cfdc7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008cfdcau, 1u, 0x5eull, 0x0ull);
    {   /* 008cfdca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cfdcbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cfdcb RET 0x4 */
}
void fn_008cfdce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfdceu, 5u, 0xad15a2b8ull, 0x0ull);
    c->r[0] = 0xad15a2u;  /* 008cfdce MOV EAX,0xad15a2 */
    s3_instruction(c, 0x008cfdd3u, 5u, 0x190dc0e8ull, 0x0ull);
    {   /* 008cfdd3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfdd8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cfdd8u);
    s3_instruction(c, 0x008cfdd8u, 1u, 0x51ull, 0x0ull);
    {   /* 008cfdd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdd9u, 1u, 0x56ull, 0x0ull);
    {   /* 008cfdd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfddau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cfdda MOV ESI,ECX */
    s3_instruction(c, 0x008cfddcu, 7u, 0xb3ba80f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ba80u));  /* 008cfddc MOV dword ptr [ESI + -0x8],0xb3ba80 */
    s3_instruction(c, 0x008cfde3u, 7u, 0xb3ba34fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ba34u));  /* 008cfde3 MOV dword ptr [ESI + -0x4],0xb3ba34 */
    s3_instruction(c, 0x008cfdeau, 1u, 0x57ull, 0x0ull);
    {   /* 008cfdea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdebu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008cfdeb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008cfdeeu, 6u, 0xb3ba3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ba30u));  /* 008cfdee MOV dword ptr [ESI],0xb3ba30 */
    s3_instruction(c, 0x008cfdf4u, 5u, 0x41456968ull, 0x0ull);
    {   /* 008cfdf4 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdf9u, 2u, 0x106aull, 0x0ull);
    {   /* 008cfdf9 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdfbu, 2u, 0x46aull, 0x0ull);
    {   /* 008cfdfb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfdfdu, 6u, 0xd7c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd7cu);  /* 008cfdfd LEA EAX,dword ptr [ESI + 0xd7c] */
    s3_instruction(c, 0x008cfe03u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe04u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 008cfe04 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x008cfe0bu, 5u, 0x191288e8ull, 0x0ull);
    {   /* 008cfe0b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe10u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008cfe10u);
    s3_instruction(c, 0x008cfe10u, 6u, 0xd788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd78u);  /* 008cfe10 LEA ECX,dword ptr [ESI + 0xd78] */
    s3_instruction(c, 0x008cfe16u, 5u, 0xffb458aae8ull, 0x0ull);
    {   /* 008cfe16 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe1bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008cfe1bu);
    s3_instruction(c, 0x008cfe1bu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 008cfe1b PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe20u, 2u, 0x46aull, 0x0ull);
    {   /* 008cfe20 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe22u, 2u, 0x46aull, 0x0ull);
    {   /* 008cfe22 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe24u, 6u, 0xcd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcd4u);  /* 008cfe24 LEA EAX,dword ptr [ESI + 0xcd4] */
    s3_instruction(c, 0x008cfe2au, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe2bu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008cfe2b MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x008cfe2fu, 5u, 0x191264e8ull, 0x0ull);
    {   /* 008cfe2f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe34u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008cfe34u);
    s3_instruction(c, 0x008cfe34u, 6u, 0xcd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcd0u));  /* 008cfe34 MOV EAX,dword ptr [ESI + 0xcd0] */
    s3_instruction(c, 0x008cfe3au, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfe3cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 008cfe3c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x008cfe40u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfe48; }  /* 008cfe40 JE 0x8cfe48 */
    s3_instruction(c, 0x008cfe42u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfe42 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfe44u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe45u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfe45 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfe48u);
L_008cfe48: ;
    s3_instruction(c, 0x008cfe48u, 6u, 0xccc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcccu));  /* 008cfe48 MOV EAX,dword ptr [ESI + 0xccc] */
    s3_instruction(c, 0x008cfe4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfe50u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 008cfe50 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x008cfe54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfe5c; }  /* 008cfe54 JE 0x8cfe5c */
    s3_instruction(c, 0x008cfe56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfe56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfe58u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe59u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfe59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfe5cu);
L_008cfe5c: ;
    s3_instruction(c, 0x008cfe5cu, 6u, 0xcc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcc8u));  /* 008cfe5c MOV EAX,dword ptr [ESI + 0xcc8] */
    s3_instruction(c, 0x008cfe62u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfe64u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008cfe64 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008cfe68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfe70; }  /* 008cfe68 JE 0x8cfe70 */
    s3_instruction(c, 0x008cfe6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfe6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfe6cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe6du, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfe6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfe70u);
L_008cfe70: ;
    s3_instruction(c, 0x008cfe70u, 6u, 0xcc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcc4u));  /* 008cfe70 MOV EAX,dword ptr [ESI + 0xcc4] */
    s3_instruction(c, 0x008cfe76u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfe78u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008cfe78 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008cfe7cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfe84; }  /* 008cfe7c JE 0x8cfe84 */
    s3_instruction(c, 0x008cfe7eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfe7e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfe80u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe81u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfe81 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfe84u);
L_008cfe84: ;
    s3_instruction(c, 0x008cfe84u, 6u, 0xcc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcc0u));  /* 008cfe84 MOV EAX,dword ptr [ESI + 0xcc0] */
    s3_instruction(c, 0x008cfe8au, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfe8cu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008cfe8c MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008cfe90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfe98; }  /* 008cfe90 JE 0x8cfe98 */
    s3_instruction(c, 0x008cfe92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfe92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfe94u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfe94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfe95u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfe95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfe98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfe98u);
L_008cfe98: ;
    s3_instruction(c, 0x008cfe98u, 6u, 0xcbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcbcu));  /* 008cfe98 MOV EAX,dword ptr [ESI + 0xcbc] */
    s3_instruction(c, 0x008cfe9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfe9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfea0u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008cfea0 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008cfea4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfeac; }  /* 008cfea4 JE 0x8cfeac */
    s3_instruction(c, 0x008cfea6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfea6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfea8u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfea9u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfea9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfeacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfeacu);
L_008cfeac: ;
    s3_instruction(c, 0x008cfeacu, 6u, 0xcb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcb8u));  /* 008cfeac MOV EAX,dword ptr [ESI + 0xcb8] */
    s3_instruction(c, 0x008cfeb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfeb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfeb4u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008cfeb4 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008cfeb8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfec0; }  /* 008cfeb8 JE 0x8cfec0 */
    s3_instruction(c, 0x008cfebau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfeba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfebcu, 1u, 0x50ull, 0x0ull);
    {   /* 008cfebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfebdu, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfebd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfec0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfec0u);
L_008cfec0: ;
    s3_instruction(c, 0x008cfec0u, 6u, 0xcb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcb4u));  /* 008cfec0 MOV EAX,dword ptr [ESI + 0xcb4] */
    s3_instruction(c, 0x008cfec6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfec6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfec8u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008cfec8 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008cfeccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfed4; }  /* 008cfecc JE 0x8cfed4 */
    s3_instruction(c, 0x008cfeceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfece MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfed0u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfed1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfed1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfed4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfed4u);
L_008cfed4: ;
    s3_instruction(c, 0x008cfed4u, 6u, 0xcb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcb0u));  /* 008cfed4 MOV EAX,dword ptr [ESI + 0xcb0] */
    s3_instruction(c, 0x008cfedau, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfeda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfedcu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008cfedc MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008cfee0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cfee8; }  /* 008cfee0 JE 0x8cfee8 */
    s3_instruction(c, 0x008cfee2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfee2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfee4u, 1u, 0x50ull, 0x0ull);
    {   /* 008cfee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfee5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfee5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cfee8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cfee8u);
L_008cfee8: ;
    s3_instruction(c, 0x008cfee8u, 6u, 0xca08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xca0u);  /* 008cfee8 LEA ECX,dword ptr [ESI + 0xca0] */
    s3_instruction(c, 0x008cfeeeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008cfeee MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008cfef2u, 5u, 0xffcbc5fee8ull, 0x0ull);
    {   /* 008cfef2 CALL 0x58c4f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfef7u);
        recomp_call(c, 0x58c4f5u);
    }
    s3_verify_return(c, 0x008cfef7u);
    s3_instruction(c, 0x008cfef7u, 6u, 0xc948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc94u);  /* 008cfef7 LEA ECX,dword ptr [ESI + 0xc94] */
    s3_instruction(c, 0x008cfefdu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008cfefd MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008cff01u, 5u, 0xffcbc5efe8ull, 0x0ull);
    {   /* 008cff01 CALL 0x58c4f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cff06u);
        recomp_call(c, 0x58c4f5u);
    }
    s3_verify_return(c, 0x008cff06u);
    s3_instruction(c, 0x008cff06u, 6u, 0xc688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc68u);  /* 008cff06 LEA ECX,dword ptr [ESI + 0xc68] */
    s3_instruction(c, 0x008cff0cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008cff0c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008cff10u, 5u, 0xffbc0573e8ull, 0x0ull);
    {   /* 008cff10 CALL 0x490488 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cff15u);
        recomp_call(c, 0x490488u);
    }
    s3_verify_return(c, 0x008cff15u);
    s3_instruction(c, 0x008cff15u, 6u, 0xc648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc64u);  /* 008cff15 LEA ECX,dword ptr [ESI + 0xc64] */
    s3_instruction(c, 0x008cff1bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008cff1b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008cff1fu, 5u, 0xffb363bbe8ull, 0x0ull);
    {   /* 008cff1f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cff24u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cff24u);
    s3_instruction(c, 0x008cff24u, 6u, 0xc508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc50u);  /* 008cff24 LEA ECX,dword ptr [ESI + 0xc50] */
    s3_instruction(c, 0x008cff2au, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008cff2a MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008cff2eu, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 008cff2e MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x008cff34u, 5u, 0xffbfc790e8ull, 0x0ull);
    {   /* 008cff34 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cff39u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x008cff39u);
    s3_instruction(c, 0x008cff39u, 6u, 0xc4c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4cu);  /* 008cff39 LEA ECX,dword ptr [ESI + 0xc4c] */
    s3_instruction(c, 0x008cff3fu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008cff3f MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008cff43u, 5u, 0xffb36397e8ull, 0x0ull);
    {   /* 008cff43 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cff48u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cff48u);
    s3_instruction(c, 0x008cff48u, 6u, 0xc40868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc40u));  /* 008cff48 MOV EAX,dword ptr [ESI + 0xc40] */
    s3_instruction(c, 0x008cff4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cff4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cff50u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008cff50 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008cff54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cff5c; }  /* 008cff54 JE 0x8cff5c */
    s3_instruction(c, 0x008cff56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cff56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cff58u, 1u, 0x50ull, 0x0ull);
    {   /* 008cff58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff59u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cff59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cff5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cff5cu);
L_008cff5c: ;
    s3_instruction(c, 0x008cff5cu, 6u, 0xc3c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc3cu));  /* 008cff5c MOV EAX,dword ptr [ESI + 0xc3c] */
    s3_instruction(c, 0x008cff62u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cff62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cff64u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008cff64 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008cff68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cff70; }  /* 008cff68 JE 0x8cff70 */
    s3_instruction(c, 0x008cff6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cff6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cff6cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cff6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff6du, 3u, 0x851ffull, 0x0ull);
    {   /* 008cff6d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cff70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cff70u);
L_008cff70: ;
    s3_instruction(c, 0x008cff70u, 6u, 0xc38868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc38u));  /* 008cff70 MOV EAX,dword ptr [ESI + 0xc38] */
    s3_instruction(c, 0x008cff76u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cff76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cff78u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008cff78 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008cff7cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cff84; }  /* 008cff7c JE 0x8cff84 */
    s3_instruction(c, 0x008cff7eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cff7e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cff80u, 1u, 0x50ull, 0x0ull);
    {   /* 008cff80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff81u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cff81 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cff84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cff84u);
L_008cff84: ;
    s3_instruction(c, 0x008cff84u, 6u, 0xc34868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc34u));  /* 008cff84 MOV EAX,dword ptr [ESI + 0xc34] */
    s3_instruction(c, 0x008cff8au, 2u, 0xc085ull, 0x0ull);
    {   /* 008cff8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cff8cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008cff8c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008cff90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cff98; }  /* 008cff90 JE 0x8cff98 */
    s3_instruction(c, 0x008cff92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cff92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cff94u, 1u, 0x50ull, 0x0ull);
    {   /* 008cff94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff95u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cff95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cff98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cff98u);
L_008cff98: ;
    s3_instruction(c, 0x008cff98u, 5u, 0x42849868ull, 0x0ull);
    {   /* 008cff98 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff9du, 2u, 0x176aull, 0x0ull);
    {   /* 008cff9d PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cff9fu, 2u, 0x46aull, 0x0ull);
    {   /* 008cff9f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cffa1u, 6u, 0xbd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbd8u);  /* 008cffa1 LEA EAX,dword ptr [ESI + 0xbd8] */
    s3_instruction(c, 0x008cffa7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cffa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cffa8u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008cffa8 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008cffacu, 5u, 0x1910e7e8ull, 0x0ull);
    {   /* 008cffac CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cffb1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008cffb1u);
    s3_instruction(c, 0x008cffb1u, 6u, 0xbd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbd4u));  /* 008cffb1 MOV EAX,dword ptr [ESI + 0xbd4] */
    s3_instruction(c, 0x008cffb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cffb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cffb9u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008cffb9 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008cffbdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cffc5; }  /* 008cffbd JE 0x8cffc5 */
    s3_instruction(c, 0x008cffbfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cffbf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cffc1u, 1u, 0x50ull, 0x0ull);
    {   /* 008cffc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cffc2u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cffc2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cffc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cffc5u);
L_008cffc5: ;
    s3_instruction(c, 0x008cffc5u, 6u, 0xbd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbd0u));  /* 008cffc5 MOV EAX,dword ptr [ESI + 0xbd0] */
    s3_instruction(c, 0x008cffcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cffcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cffcdu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008cffcd MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008cffd1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cffd9; }  /* 008cffd1 JE 0x8cffd9 */
    s3_instruction(c, 0x008cffd3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cffd3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cffd5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cffd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cffd6u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cffd6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cffd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cffd9u);
L_008cffd9: ;
    s3_instruction(c, 0x008cffd9u, 6u, 0xbcc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbccu));  /* 008cffd9 MOV EAX,dword ptr [ESI + 0xbcc] */
    s3_instruction(c, 0x008cffdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cffdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cffe1u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008cffe1 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008cffe5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cffed; }  /* 008cffe5 JE 0x8cffed */
    s3_instruction(c, 0x008cffe7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cffe7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cffe9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cffe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cffeau, 3u, 0x851ffull, 0x0ull);
    {   /* 008cffea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cffedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cffedu);
L_008cffed: ;
    s3_instruction(c, 0x008cffedu, 6u, 0xbc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbc8u));  /* 008cffed MOV EAX,dword ptr [ESI + 0xbc8] */
    s3_instruction(c, 0x008cfff3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cfff3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfff5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008cfff5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008cfff9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d0001; }  /* 008cfff9 JE 0x8d0001 */
    s3_instruction(c, 0x008cfffbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cfffb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cfffdu, 1u, 0x50ull, 0x0ull);
    {   /* 008cfffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfffeu, 3u, 0x851ffull, 0x0ull);
    {   /* 008cfffe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d0001u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d0001u);
L_008d0001: ;
    s3_instruction(c, 0x008d0001u, 6u, 0xbbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbbcu));  /* 008d0001 MOV EAX,dword ptr [ESI + 0xbbc] */
    s3_instruction(c, 0x008d0007u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d0007 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d0009u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008d0009 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008d000du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d0015; }  /* 008d000d JE 0x8d0015 */
    s3_instruction(c, 0x008d000fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008d000f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008d0011u, 1u, 0x50ull, 0x0ull);
    {   /* 008d0011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d0012u, 3u, 0x851ffull, 0x0ull);
    {   /* 008d0012 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d0015u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d0015u);
L_008d0015: ;
    s3_instruction(c, 0x008d0015u, 6u, 0xbb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbb8u));  /* 008d0015 MOV EAX,dword ptr [ESI + 0xbb8] */
    s3_instruction(c, 0x008d001bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d001b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d001du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008d001d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008d0021u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d0029; }  /* 008d0021 JE 0x8d0029 */
    s3_instruction(c, 0x008d0023u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008d0023 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008d0025u, 1u, 0x50ull, 0x0ull);
    {   /* 008d0025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d0026u, 3u, 0x851ffull, 0x0ull);
    {   /* 008d0026 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d0029u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d0029u);
L_008d0029: ;
    s3_instruction(c, 0x008d0029u, 6u, 0xbb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbb4u));  /* 008d0029 MOV EAX,dword ptr [ESI + 0xbb4] */
    s3_instruction(c, 0x008d002fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008d002f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d0031u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008d0031 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008d0035u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d003d; }  /* 008d0035 JE 0x8d003d */
    s3_instruction(c, 0x008d0037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008d0037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008d0039u, 1u, 0x50ull, 0x0ull);
    {   /* 008d0039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d003au, 3u, 0x851ffull, 0x0ull);
    {   /* 008d003a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d003du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d003du);
L_008d003d: ;
    s3_instruction(c, 0x008d003du, 6u, 0xbb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbb0u));  /* 008d003d MOV EAX,dword ptr [ESI + 0xbb0] */
    s3_instruction(c, 0x008d0043u, 2u, 0xc085ull, 0x0ull);
    {   /* 008d0043 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d0045u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008d0045 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008d0049u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d0051; }  /* 008d0049 JE 0x8d0051 */
    s3_instruction(c, 0x008d004bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008d004b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008d004du, 1u, 0x50ull, 0x0ull);
    {   /* 008d004d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d004eu, 3u, 0x851ffull, 0x0ull);
    {   /* 008d004e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d0051u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d0051u);
L_008d0051: ;
    s3_instruction(c, 0x008d0051u, 6u, 0xb6c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb6cu);  /* 008d0051 LEA ECX,dword ptr [ESI + 0xb6c] */
    s3_instruction(c, 0x008d0057u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008d0057 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008d005bu, 5u, 0xffba1af6e8ull, 0x0ull);
    {   /* 008d005b CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0060u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x008d0060u);
    s3_instruction(c, 0x008d0060u, 6u, 0xb648e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb64u));  /* 008d0060 MOV ECX,dword ptr [ESI + 0xb64] */
    s3_instruction(c, 0x008d0066u, 2u, 0xc985ull, 0x0ull);
    {   /* 008d0066 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d0068u, 6u, 0xb64be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xb64u);  /* 008d0068 LEA EDI,dword ptr [ESI + 0xb64] */
    s3_instruction(c, 0x008d006eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d0078; }  /* 008d006e JE 0x8d0078 */
    s3_instruction(c, 0x008d0070u, 5u, 0xffb32e30e8ull, 0x0ull);
    {   /* 008d0070 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0075u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008d0075u);
    s3_instruction(c, 0x008d0075u, 3u, 0x2783ull, 0x0ull);
    {   /* 008d0075 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d0078: ;
    s3_instruction(c, 0x008d0078u, 6u, 0xb148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb14u);  /* 008d0078 LEA ECX,dword ptr [ESI + 0xb14] */
    s3_instruction(c, 0x008d007eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008d007e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008d0082u, 5u, 0xffba3d94e8ull, 0x0ull);
    {   /* 008d0082 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0087u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x008d0087u);
    s3_instruction(c, 0x008d0087u, 6u, 0xb0c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0cu);  /* 008d0087 LEA ECX,dword ptr [ESI + 0xb0c] */
    s3_instruction(c, 0x008d008du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008d008d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008d0091u, 5u, 0xffba3d59e8ull, 0x0ull);
    {   /* 008d0091 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0096u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x008d0096u);
    s3_instruction(c, 0x008d0096u, 6u, 0xb048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb04u);  /* 008d0096 LEA ECX,dword ptr [ESI + 0xb04] */
    s3_instruction(c, 0x008d009cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008d009c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008d00a0u, 5u, 0xffb588ace8ull, 0x0ull);
    {   /* 008d00a0 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00a5u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x008d00a5u);
    s3_instruction(c, 0x008d00a5u, 6u, 0xafc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xafcu);  /* 008d00a5 LEA ECX,dword ptr [ESI + 0xafc] */
    s3_instruction(c, 0x008d00abu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008d00ab MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008d00afu, 5u, 0xffb58871e8ull, 0x0ull);
    {   /* 008d00af CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00b4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00b4u);
    s3_instruction(c, 0x008d00b4u, 6u, 0xaf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaf4u);  /* 008d00b4 LEA ECX,dword ptr [ESI + 0xaf4] */
    s3_instruction(c, 0x008d00bau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008d00ba MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008d00beu, 5u, 0xffb58862e8ull, 0x0ull);
    {   /* 008d00be CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00c3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00c3u);
    s3_instruction(c, 0x008d00c3u, 6u, 0xaec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaecu);  /* 008d00c3 LEA ECX,dword ptr [ESI + 0xaec] */
    s3_instruction(c, 0x008d00c9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008d00c9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008d00cdu, 5u, 0xffb58853e8ull, 0x0ull);
    {   /* 008d00cd CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00d2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00d2u);
    s3_instruction(c, 0x008d00d2u, 6u, 0xae48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xae4u);  /* 008d00d2 LEA ECX,dword ptr [ESI + 0xae4] */
    s3_instruction(c, 0x008d00d8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008d00d8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008d00dcu, 5u, 0xffb58844e8ull, 0x0ull);
    {   /* 008d00dc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00e1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00e1u);
    s3_instruction(c, 0x008d00e1u, 6u, 0xadc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xadcu);  /* 008d00e1 LEA ECX,dword ptr [ESI + 0xadc] */
    s3_instruction(c, 0x008d00e7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008d00e7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008d00ebu, 5u, 0xffb58835e8ull, 0x0ull);
    {   /* 008d00eb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00f0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00f0u);
    s3_instruction(c, 0x008d00f0u, 6u, 0xad48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xad4u);  /* 008d00f0 LEA ECX,dword ptr [ESI + 0xad4] */
    s3_instruction(c, 0x008d00f6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008d00f6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008d00fau, 5u, 0xffb58826e8ull, 0x0ull);
    {   /* 008d00fa CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d00ffu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d00ffu);
    s3_instruction(c, 0x008d00ffu, 6u, 0xacc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaccu);  /* 008d00ff LEA ECX,dword ptr [ESI + 0xacc] */
    s3_instruction(c, 0x008d0105u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008d0105 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008d0109u, 5u, 0xffb58817e8ull, 0x0ull);
    {   /* 008d0109 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d010eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d010eu);
    s3_instruction(c, 0x008d010eu, 6u, 0xac48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xac4u);  /* 008d010e LEA ECX,dword ptr [ESI + 0xac4] */
    s3_instruction(c, 0x008d0114u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008d0114 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008d0118u, 5u, 0xffb58808e8ull, 0x0ull);
    {   /* 008d0118 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d011du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d011du);
    s3_instruction(c, 0x008d011du, 6u, 0xabc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xabcu);  /* 008d011d LEA ECX,dword ptr [ESI + 0xabc] */
    s3_instruction(c, 0x008d0123u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008d0123 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008d0127u, 5u, 0xffb587f9e8ull, 0x0ull);
    {   /* 008d0127 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d012cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d012cu);
    s3_instruction(c, 0x008d012cu, 6u, 0xab48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xab4u);  /* 008d012c LEA ECX,dword ptr [ESI + 0xab4] */
    s3_instruction(c, 0x008d0132u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008d0132 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008d0136u, 5u, 0xffb587eae8ull, 0x0ull);
    {   /* 008d0136 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d013bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d013bu);
    s3_instruction(c, 0x008d013bu, 6u, 0xaac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaacu);  /* 008d013b LEA ECX,dword ptr [ESI + 0xaac] */
    s3_instruction(c, 0x008d0141u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008d0141 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d0145u, 5u, 0xffb587dbe8ull, 0x0ull);
    {   /* 008d0145 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d014au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d014au);
    s3_instruction(c, 0x008d014au, 6u, 0xaa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaa4u);  /* 008d014a LEA ECX,dword ptr [ESI + 0xaa4] */
    s3_instruction(c, 0x008d0150u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d0150 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d0154u, 5u, 0xffb587cce8ull, 0x0ull);
    {   /* 008d0154 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0159u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d0159u);
    s3_instruction(c, 0x008d0159u, 6u, 0xa9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa9cu);  /* 008d0159 LEA ECX,dword ptr [ESI + 0xa9c] */
    s3_instruction(c, 0x008d015fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d015f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d0163u, 5u, 0xffb587bde8ull, 0x0ull);
    {   /* 008d0163 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0168u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d0168u);
    s3_instruction(c, 0x008d0168u, 6u, 0xa948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa94u);  /* 008d0168 LEA ECX,dword ptr [ESI + 0xa94] */
    s3_instruction(c, 0x008d016eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d016e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d0172u, 5u, 0xffb587aee8ull, 0x0ull);
    {   /* 008d0172 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0177u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008d0177u);
    s3_instruction(c, 0x008d0177u, 6u, 0x5788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x578u);  /* 008d0177 LEA ECX,dword ptr [ESI + 0x578] */
    s3_instruction(c, 0x008d017du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008d017d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008d0181u, 5u, 0x16a1de8ull, 0x0ull);
    {   /* 008d0181 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0186u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008d0186u);
    s3_instruction(c, 0x008d0186u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008d0186 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008d0189u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d0189 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d018du, 5u, 0x16a11e8ull, 0x0ull);
    {   /* 008d018d CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d0192u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008d0192u);
    s3_instruction(c, 0x008d0192u, 7u, 0xbec2082583ull, 0x0ull);
    {   /* 008d0192 AND dword ptr [0xbec208],0x0 */
        uint32_t ad_ = 0xbec208u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d0199u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008d0199 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d019du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d019d MOV ECX,ESI */
    s3_instruction(c, 0x008d019fu, 5u, 0x10e294e8ull, 0x0ull);
    {   /* 008d019f CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d01a4u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008d01a4u);
    s3_instruction(c, 0x008d01a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d01a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d01a7u, 1u, 0x5full, 0x0ull);
    {   /* 008d01a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d01a8u, 1u, 0x5eull, 0x0ull);
    {   /* 008d01a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d01a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d01a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d01b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d01b0 LEAVE */
    s3_instruction(c, 0x008d01b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008d01b1 RET */
}
