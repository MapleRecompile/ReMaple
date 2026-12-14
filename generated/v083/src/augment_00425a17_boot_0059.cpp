#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00595a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595a15u, 5u, 0xa8fe0eb8ull, 0x0ull);
    c->r[0] = 0xa8fe0eu;  /* 00595a15 MOV EAX,0xa8fe0e */
    s3_instruction(c, 0x00595a1au, 5u, 0x4cb179e8ull, 0x0ull);
    {   /* 00595a1a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a1fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00595a1fu);
    s3_instruction(c, 0x00595a1fu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00595a1f SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00595a22u, 1u, 0x53ull, 0x0ull);
    {   /* 00595a22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a23u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00595a23 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595a25u, 1u, 0x56ull, 0x0ull);
    {   /* 00595a25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a26u, 1u, 0x57ull, 0x0ull);
    {   /* 00595a26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a27u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00595a27 MOV ESI,ECX */
    s3_instruction(c, 0x00595a29u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00595a29 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00595a2cu, 7u, 0x1c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 00595a2c MOV dword ptr [EBP + -0x3c],0x1 */
    s3_instruction(c, 0x00595a33u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00595a33 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00595a36u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00595a36 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00595a39u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595a39 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595a3cu, 5u, 0xde268ull, 0x0ull);
    {   /* 00595a3c PUSH 0xde2 */
        uint32_t v_ = 0xde2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a41u, 1u, 0x50ull, 0x0ull);
    {   /* 00595a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a42u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00595a42 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00595a45u, 5u, 0x208dbbe8ull, 0x0ull);
    {   /* 00595a45 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a4au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595a4au);
    s3_instruction(c, 0x00595a4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595a4a MOV ECX,EAX */
    s3_instruction(c, 0x00595a4cu, 5u, 0xffe70825e8ull, 0x0ull);
    {   /* 00595a4c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a51u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00595a51u);
    s3_instruction(c, 0x00595a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00595a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a52u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00595a52 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00595a55u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00595a55 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00595a59u, 5u, 0xffe87535e8ull, 0x0ull);
    {   /* 00595a59 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a5eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00595a5eu);
    s3_instruction(c, 0x00595a5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00595a5e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595a61u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595a61 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595a63u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595a63 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595a66u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595a72; }  /* 00595a66 JE 0x595a72 */
    s3_instruction(c, 0x00595a68u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00595a68 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00595a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a6cu, 5u, 0xffe6d936e8ull, 0x0ull);
    {   /* 00595a6c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a71u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00595a71u);
    s3_instruction(c, 0x00595a71u, 1u, 0x59ull, 0x0ull);
    {   /* 00595a71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00595a72: ;
    s3_instruction(c, 0x00595a72u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00595a72 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a77u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00595a77 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00595a7cu, 5u, 0xffe6d5e4e8ull, 0x0ull);
    {   /* 00595a7c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a81u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00595a81u);
    TAIL_FN(00595a81); return;
}
void fn_00595a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595a81u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00595a81 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00595a84u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595a84 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595a86u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00595a86 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00595a8au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595a95; }  /* 00595a8a JE 0x595a95 */
    s3_instruction(c, 0x00595a8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595a8c MOV ECX,EAX */
    s3_instruction(c, 0x00595a8eu, 5u, 0xffe8fe51e8ull, 0x0ull);
    {   /* 00595a8e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595a93u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00595a93u);
    s3_instruction(c, 0x00595a93u, 2u, 0x2ebull, 0x0ull);
    goto L_00595a97;  /* 00595a93 JMP 0x595a97 */
L_00595a95: ;
    s3_instruction(c, 0x00595a95u, 2u, 0xc033ull, 0x0ull);
    {   /* 00595a95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00595a97: ;
    s3_instruction(c, 0x00595a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00595a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595a98u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00595a98 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00595a9eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595a9e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595aa1u, 5u, 0xffe92a59e8ull, 0x0ull);
    {   /* 00595aa1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x595aa6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00595aa6u);
    s3_instruction(c, 0x00595aa6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00595aa6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00595aa9u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00595aa9 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00595aabu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00595aab LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00595aaeu, 1u, 0x51ull, 0x0ull);
    {   /* 00595aae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595aafu, 1u, 0x53ull, 0x0ull);
    {   /* 00595aaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ab0u, 5u, 0x129bfull, 0x0ull);
    c->r[7] = 0x129u;  /* 00595ab0 MOV EDI,0x129 */
    s3_instruction(c, 0x00595ab5u, 1u, 0x57ull, 0x0ull);
    {   /* 00595ab5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ab6u, 5u, 0x9468ull, 0x0ull);
    {   /* 00595ab6 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595abbu, 2u, 0x16aull, 0x0ull);
    {   /* 00595abb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595abdu, 1u, 0x56ull, 0x0ull);
    {   /* 00595abd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595abeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595abe MOV ECX,EAX */
    s3_instruction(c, 0x00595ac0u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00595ac0 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x595ac3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595ac3u);
    s3_instruction(c, 0x00595ac3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595ac3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595ac6u, 5u, 0xde068ull, 0x0ull);
    {   /* 00595ac6 PUSH 0xde0 */
        uint32_t v_ = 0xde0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595acbu, 1u, 0x50ull, 0x0ull);
    {   /* 00595acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595accu, 5u, 0x208d34e8ull, 0x0ull);
    {   /* 00595acc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ad1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595ad1u);
    s3_instruction(c, 0x00595ad1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595ad1 MOV ECX,EAX */
    s3_instruction(c, 0x00595ad3u, 5u, 0xffe7079ee8ull, 0x0ull);
    {   /* 00595ad3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ad8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00595ad8u);
    s3_instruction(c, 0x00595ad8u, 1u, 0x50ull, 0x0ull);
    {   /* 00595ad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ad9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00595ad9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00595adcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00595adc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00595ae0u, 5u, 0xffe874aee8ull, 0x0ull);
    {   /* 00595ae0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ae5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00595ae5u);
    s3_instruction(c, 0x00595ae5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00595ae5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595ae8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595ae8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595aeau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595aea MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595aedu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595af9; }  /* 00595aed JE 0x595af9 */
    s3_instruction(c, 0x00595aefu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00595aef ADD EAX,-0xc */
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
    s3_instruction(c, 0x00595af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00595af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595af3u, 5u, 0xffe6d8afe8ull, 0x0ull);
    {   /* 00595af3 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x595af8u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00595af8u);
    s3_instruction(c, 0x00595af8u, 1u, 0x59ull, 0x0ull);
    {   /* 00595af8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00595af9: ;
    s3_instruction(c, 0x00595af9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00595af9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595afeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00595afe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00595b03u, 5u, 0xffe6d55de8ull, 0x0ull);
    {   /* 00595b03 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b08u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00595b08u);
    s3_instruction(c, 0x00595b08u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00595b08 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00595b0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00595b0b CMP EAX,EBX */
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
    s3_instruction(c, 0x00595b0du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00595b0d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00595b11u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595b1c; }  /* 00595b11 JE 0x595b1c */
    s3_instruction(c, 0x00595b13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595b13 MOV ECX,EAX */
    s3_instruction(c, 0x00595b15u, 5u, 0xffe8fdcae8ull, 0x0ull);
    {   /* 00595b15 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b1au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00595b1au);
    s3_instruction(c, 0x00595b1au, 2u, 0x2ebull, 0x0ull);
    goto L_00595b1e;  /* 00595b1a JMP 0x595b1e */
L_00595b1c: ;
    s3_instruction(c, 0x00595b1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00595b1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00595b1e: ;
    s3_instruction(c, 0x00595b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00595b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b1fu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00595b1f LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00595b25u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595b25 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595b28u, 5u, 0xffe929d2e8ull, 0x0ull);
    {   /* 00595b28 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x595b2du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00595b2du);
    s3_instruction(c, 0x00595b2du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00595b2d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00595b30u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00595b30 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00595b32u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00595b32 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00595b35u, 1u, 0x51ull, 0x0ull);
    {   /* 00595b35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b36u, 1u, 0x53ull, 0x0ull);
    {   /* 00595b36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b37u, 1u, 0x57ull, 0x0ull);
    {   /* 00595b37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b38u, 2u, 0x566aull, 0x0ull);
    {   /* 00595b38 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b3au, 5u, 0x3e868ull, 0x0ull);
    {   /* 00595b3a PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00595b3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00595b40); return;
}
void fn_00595b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595b40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595b40 MOV ECX,EAX */
    s3_instruction(c, 0x00595b42u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00595b42 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x595b45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595b45u);
    s3_instruction(c, 0x00595b45u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595b45 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595b48u, 5u, 0xde168ull, 0x0ull);
    {   /* 00595b48 PUSH 0xde1 */
        uint32_t v_ = 0xde1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b4du, 1u, 0x50ull, 0x0ull);
    {   /* 00595b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b4eu, 5u, 0x208cb2e8ull, 0x0ull);
    {   /* 00595b4e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b53u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595b53u);
    s3_instruction(c, 0x00595b53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595b53 MOV ECX,EAX */
    s3_instruction(c, 0x00595b55u, 5u, 0xffe7071ce8ull, 0x0ull);
    {   /* 00595b55 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b5au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00595b5au);
    s3_instruction(c, 0x00595b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00595b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b5bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00595b5b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00595b5eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00595b5e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00595b62u, 5u, 0xffe8742ce8ull, 0x0ull);
    {   /* 00595b62 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b67u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00595b67u);
    s3_instruction(c, 0x00595b67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00595b67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595b6au, 2u, 0xc33bull, 0x0ull);
    {   /* 00595b6a CMP EAX,EBX */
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
    s3_instruction(c, 0x00595b6cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595b6c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595b6fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595b7b; }  /* 00595b6f JE 0x595b7b */
    s3_instruction(c, 0x00595b71u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00595b71 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00595b74u, 1u, 0x50ull, 0x0ull);
    {   /* 00595b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b75u, 5u, 0xffe6d82de8ull, 0x0ull);
    {   /* 00595b75 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b7au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00595b7au);
    s3_instruction(c, 0x00595b7au, 1u, 0x59ull, 0x0ull);
    {   /* 00595b7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00595b7b: ;
    s3_instruction(c, 0x00595b7bu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00595b7b PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595b80u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00595b80 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00595b85u, 5u, 0xffe6d4dbe8ull, 0x0ull);
    {   /* 00595b85 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b8au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00595b8au);
    s3_instruction(c, 0x00595b8au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00595b8a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00595b8du, 2u, 0xc33bull, 0x0ull);
    {   /* 00595b8d CMP EAX,EBX */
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
    s3_instruction(c, 0x00595b8fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00595b8f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00595b93u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595b9e; }  /* 00595b93 JE 0x595b9e */
    s3_instruction(c, 0x00595b95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595b95 MOV ECX,EAX */
    s3_instruction(c, 0x00595b97u, 5u, 0xffe8fd48e8ull, 0x0ull);
    {   /* 00595b97 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595b9cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00595b9cu);
    s3_instruction(c, 0x00595b9cu, 2u, 0x2ebull, 0x0ull);
    goto L_00595ba0;  /* 00595b9c JMP 0x595ba0 */
L_00595b9e: ;
    s3_instruction(c, 0x00595b9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00595b9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00595ba0: ;
    s3_instruction(c, 0x00595ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 00595ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ba1u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00595ba1 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00595ba7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595ba7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595baau, 5u, 0xffe92950e8ull, 0x0ull);
    {   /* 00595baa CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x595bafu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00595bafu);
    s3_instruction(c, 0x00595bafu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00595baf MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00595bb2u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00595bb2 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00595bb4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00595bb4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00595bb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00595bb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bb8u, 1u, 0x53ull, 0x0ull);
    {   /* 00595bb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00595bb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bbau, 5u, 0xd968ull, 0x0ull);
    {   /* 00595bba PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bbfu, 5u, 0x3e968ull, 0x0ull);
    {   /* 00595bbf PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00595bc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bc5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595bc5 MOV ECX,EAX */
    s3_instruction(c, 0x00595bc7u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00595bc7 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x595bcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595bcau);
    s3_instruction(c, 0x00595bcau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00595bca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00595bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00595bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595bce MOV ECX,ESI */
    s3_instruction(c, 0x00595bd0u, 5u, 0xffe90a2fe8ull, 0x0ull);
    {   /* 00595bd0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x595bd5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00595bd5u);
    s3_instruction(c, 0x00595bd5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00595bd5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595bd7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00595bd7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00595bdau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00595bda LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00595bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00595bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bdeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595bde MOV ECX,ESI */
    s3_instruction(c, 0x00595be0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00595be0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00595be4u, 5u, 0xffe90a1be8ull, 0x0ull);
    {   /* 00595be4 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x595be9u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00595be9u);
    s3_instruction(c, 0x00595be9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00595be9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00595bebu, 1u, 0x53ull, 0x0ull);
    {   /* 00595beb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595becu, 5u, 0xff68ull, 0x0ull);
    {   /* 00595bec PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bf1u, 2u, 0x16aull, 0x0ull);
    {   /* 00595bf1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bf3u, 1u, 0x51ull, 0x0ull);
    {   /* 00595bf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595bf4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00595bf4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00595bf7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595bf7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595bfau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595bfa MOV ECX,ESP */
    s3_instruction(c, 0x00595bfcu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00595bfc MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00595bffu, 1u, 0x50ull, 0x0ull);
    {   /* 00595bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00595c00); return;
}
void fn_00595c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595c00u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00595c00 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00595c04u, 5u, 0x995e8ull, 0x0ull);
    {   /* 00595c04 CALL 0x59659e */
        c->r[4] -= 4; wr32(c->r[4], 0x595c09u);
        recomp_call(c, 0x59659eu);
    }
    s3_verify_return(c, 0x00595c09u);
    s3_instruction(c, 0x00595c09u, 2u, 0x176aull, 0x0ull);
    {   /* 00595c09 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c0bu, 2u, 0x7f6aull, 0x0ull);
    {   /* 00595c0b PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c0du, 1u, 0x51ull, 0x0ull);
    {   /* 00595c0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c0eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00595c0e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595c11u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595c11 MOV ECX,ESP */
    s3_instruction(c, 0x00595c13u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00595c13 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00595c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c17u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00595c17 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00595c1bu, 5u, 0x952e8ull, 0x0ull);
    {   /* 00595c1b CALL 0x596572 */
        c->r[4] -= 4; wr32(c->r[4], 0x595c20u);
        recomp_call(c, 0x596572u);
    }
    s3_verify_return(c, 0x00595c20u);
    s3_instruction(c, 0x00595c20u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00595c20 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00595c23u, 5u, 0xde468ull, 0x0ull);
    {   /* 00595c23 PUSH 0xde4 */
        uint32_t v_ = 0xde4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c29u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00595c29 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00595c2du, 5u, 0x208bd3e8ull, 0x0ull);
    {   /* 00595c2d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x595c32u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00595c32u);
    s3_instruction(c, 0x00595c32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595c32 MOV ECX,EAX */
    s3_instruction(c, 0x00595c34u, 5u, 0xffe7063de8ull, 0x0ull);
    {   /* 00595c34 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x595c39u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00595c39u);
    s3_instruction(c, 0x00595c39u, 1u, 0x53ull, 0x0ull);
    {   /* 00595c39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c3au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595c3a MOV ECX,EAX */
    s3_instruction(c, 0x00595c3cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00595c3c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00595c40u, 5u, 0xffe7ea47e8ull, 0x0ull);
    {   /* 00595c40 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x595c45u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00595c45u);
    s3_instruction(c, 0x00595c45u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c46u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00595c46 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00595c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c4au, 5u, 0xffea8c20e8ull, 0x0ull);
    {   /* 00595c4a CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x595c4fu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00595c4fu);
    s3_instruction(c, 0x00595c4fu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00595c4f ADD ESP,0x28 */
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
    s3_instruction(c, 0x00595c52u, 2u, 0x30ffull, 0x0ull);
    {   /* 00595c52 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c54u, 6u, 0x98c681ull, 0x0ull);
    {   /* 00595c54 ADD ESI,0x98 */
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
    s3_instruction(c, 0x00595c5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00595c5a MOV ECX,ESI */
    s3_instruction(c, 0x00595c5cu, 5u, 0xffe92ab1e8ull, 0x0ull);
    {   /* 00595c5c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x595c61u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00595c61u);
    s3_instruction(c, 0x00595c61u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00595c61 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00595c64u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595c64 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595c66u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595c6e; }  /* 00595c66 JE 0x595c6e */
    s3_instruction(c, 0x00595c68u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595c68 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595c6au, 1u, 0x50ull, 0x0ull);
    {   /* 00595c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c6bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00595c6b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595c6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595c6eu);
L_00595c6e: ;
    s3_instruction(c, 0x00595c6eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00595c6e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00595c71u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00595c71 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00595c75u, 5u, 0xffe6c9e4e8ull, 0x0ull);
    {   /* 00595c75 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x595c7au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00595c7au);
    s3_instruction(c, 0x00595c7au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00595c7a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00595c7du, 2u, 0xc33bull, 0x0ull);
    {   /* 00595c7d CMP EAX,EBX */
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
    s3_instruction(c, 0x00595c7fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00595c7f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00595c83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595c8b; }  /* 00595c83 JE 0x595c8b */
    s3_instruction(c, 0x00595c85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595c85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595c87u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c88u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595c88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595c8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595c8bu);
L_00595c8b: ;
    s3_instruction(c, 0x00595c8bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00595c8b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00595c8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00595c8e CMP EAX,EBX */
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
    s3_instruction(c, 0x00595c90u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595c90 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595c93u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595c9b; }  /* 00595c93 JE 0x595c9b */
    s3_instruction(c, 0x00595c95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595c95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595c97u, 1u, 0x50ull, 0x0ull);
    {   /* 00595c97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595c98u, 3u, 0x851ffull, 0x0ull);
    {   /* 00595c98 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x595c9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595c9bu);
L_00595c9b: ;
    s3_instruction(c, 0x00595c9bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00595c9b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00595ca1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00595ca1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00595ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 00595ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ca5u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00595ca5 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x595ca7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595ca7u);
    s3_instruction(c, 0x00595ca7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00595ca7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00595caau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00595caa PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cafu, 1u, 0x50ull, 0x0ull);
    {   /* 00595caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cb0u, 5u, 0xffe6ced7e8ull, 0x0ull);
    {   /* 00595cb0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x595cb5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00595cb5u);
    s3_instruction(c, 0x00595cb5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595cb5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595cb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00595cb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595cb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00595cb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595cb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00595cc1); return; }  /* 00595cb9 JGE 0x595cc1 */
    s3_instruction(c, 0x00595cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00595cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00595cbc); return;
}
static void body_00595cbc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x595cc1u: goto L_00595cc1;
    default: break;
    }
    s3_instruction(c, 0x00595cbcu, 5u, 0x4ca123e8ull, 0x0ull);
    {   /* 00595cbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595cc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595cc1u);
L_00595cc1: ;
    s3_instruction(c, 0x00595cc1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00595cc1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00595cc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00595cc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cc5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00595cc5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00595cc9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00595cc9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x595ccbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595ccbu);
    s3_instruction(c, 0x00595ccbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00595ccb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00595cceu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00595cce PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00595cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cd4u, 5u, 0xffe6ceb3e8ull, 0x0ull);
    {   /* 00595cd4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x595cd9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00595cd9u);
    s3_instruction(c, 0x00595cd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595cd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00595cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00595cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595cddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595ce5; }  /* 00595cdd JGE 0x595ce5 */
    s3_instruction(c, 0x00595cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00595cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ce0u, 5u, 0x4ca0ffe8ull, 0x0ull);
    {   /* 00595ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595ce5u);
L_00595ce5: ;
    s3_instruction(c, 0x00595ce5u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00595ce5 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00595ce7u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00595ce7 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00595cebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00595cf7; }  /* 00595ceb JNE 0x595cf7 */
    s3_instruction(c, 0x00595cedu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00595ced PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595cf2u, 5u, 0x4ca0ede8ull, 0x0ull);
    {   /* 00595cf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595cf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595cf7u);
L_00595cf7: ;
    s3_instruction(c, 0x00595cf7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00595cf7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00595cf9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00595cf9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00595cfcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00595cfc MOV EDI,ESP */
    s3_instruction(c, 0x00595cfeu, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00595cfe LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00595d01u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d01 MOVSD */
    s3_instruction(c, 0x00595d02u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d02 MOVSD */
    s3_instruction(c, 0x00595d03u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595d03 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00595d05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d05 MOVSD */
    s3_instruction(c, 0x00595d06u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d06 MOVSD */
    s3_instruction(c, 0x00595d07u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00595d07 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00595d0au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00595d0a MOV EDI,ESP */
    s3_instruction(c, 0x00595d0cu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00595d0c LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00595d0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d0f MOVSD */
    s3_instruction(c, 0x00595d10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d10 MOVSD */
    s3_instruction(c, 0x00595d11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d11 MOVSD */
    s3_instruction(c, 0x00595d12u, 2u, 0x206aull, 0x0ull);
    {   /* 00595d12 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00595d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d15u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00595d15 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00595d18u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00595d18 MOVSD */
    s3_instruction(c, 0x00595d19u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00595d19 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x595d1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00595d1fu);
    s3_instruction(c, 0x00595d1fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00595d1f CMP EAX,EBX */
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
    s3_instruction(c, 0x00595d21u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595d31; }  /* 00595d21 JGE 0x595d31 */
    s3_instruction(c, 0x00595d23u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00595d23 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d28u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00595d28 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d2cu, 5u, 0x4ca0c1e8ull, 0x0ull);
    {   /* 00595d2c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x595d31u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00595d31u);
L_00595d31: ;
    s3_instruction(c, 0x00595d31u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00595d31 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00595d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00595d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d35u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00595d35 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00595d39u, 5u, 0xffe6cbdfe8ull, 0x0ull);
    {   /* 00595d39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595d3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595d3eu);
    s3_instruction(c, 0x00595d3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00595d3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00595d40u, 1u, 0x59ull, 0x0ull);
    {   /* 00595d40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595d41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595d49; }  /* 00595d41 JGE 0x595d49 */
    s3_instruction(c, 0x00595d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00595d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d44u, 5u, 0x4ca09be8ull, 0x0ull);
    {   /* 00595d44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595d49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595d49u);
L_00595d49: ;
    s3_instruction(c, 0x00595d49u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00595d49 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00595d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00595d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d4du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595d4d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595d50u, 5u, 0xffe6cbc8e8ull, 0x0ull);
    {   /* 00595d50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595d55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595d55u);
    s3_instruction(c, 0x00595d55u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595d55 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00595d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595d58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595d60; }  /* 00595d58 JGE 0x595d60 */
    s3_instruction(c, 0x00595d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00595d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d5bu, 5u, 0x4ca084e8ull, 0x0ull);
    {   /* 00595d5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595d60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595d60u);
L_00595d60: ;
    s3_instruction(c, 0x00595d60u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00595d60 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00595d63u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00595d63 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595d67u, 2u, 0xc33bull, 0x0ull);
    {   /* 00595d67 CMP EAX,EBX */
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
    s3_instruction(c, 0x00595d69u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00595d75; }  /* 00595d69 JE 0x595d75 */
    s3_instruction(c, 0x00595d6bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00595d6b ADD EAX,-0xc */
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
    s3_instruction(c, 0x00595d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00595d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d6fu, 5u, 0xffe6d633e8ull, 0x0ull);
    {   /* 00595d6f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x595d74u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00595d74u);
    s3_instruction(c, 0x00595d74u, 1u, 0x59ull, 0x0ull);
    {   /* 00595d74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00595d75: ;
    s3_instruction(c, 0x00595d75u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00595d75 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00595d78u, 1u, 0x5full, 0x0ull);
    {   /* 00595d78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00595d79u, 1u, 0x5eull, 0x0ull);
    {   /* 00595d79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN2(00595d7a); return;
}
void fn_00595cbc(X86 *RECOMP_CTX c) { body_00595cbc(c, 0u); }
void fn_00595cc1(X86 *RECOMP_CTX c) { body_00595cbc(c, 0x595cc1u); }
void fn_00595d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595d7au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00595d7a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00595d81u, 1u, 0x5bull, 0x0ull);
    {   /* 00595d81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00595d82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00595d82 LEAVE */
    s3_instruction(c, 0x00595d83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00595d83 RET 0x4 */
}
void fn_00595d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00595d86u, 5u, 0xa8feb8b8ull, 0x0ull);
    c->r[0] = 0xa8feb8u;  /* 00595d86 MOV EAX,0xa8feb8 */
    s3_instruction(c, 0x00595d8bu, 5u, 0x4cae08e8ull, 0x0ull);
    {   /* 00595d8b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x595d90u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00595d90u);
    s3_instruction(c, 0x00595d90u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00595d90 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00595d93u, 1u, 0x53ull, 0x0ull);
    {   /* 00595d93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d94u, 1u, 0x56ull, 0x0ull);
    {   /* 00595d94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d95u, 1u, 0x57ull, 0x0ull);
    {   /* 00595d95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d96u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00595d96 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595d99u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00595d99 MOV EDI,ECX */
    s3_instruction(c, 0x00595d9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595d9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595d9cu, 5u, 0xffe8feabe8ull, 0x0ull);
    {   /* 00595d9c CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x595da1u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00595da1u);
    s3_instruction(c, 0x00595da1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00595da1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595da3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00595da3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00595da6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00595da6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00595da9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00595da9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00595dacu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00595dac MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595dafu, 3u, 0xafe83ull, 0x0ull);
    {   /* 00595daf CMP ESI,0xa */
        uint32_t a_ = c->r[6], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595db2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00595db2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00595db6u, 5u, 0xaf2444bbull, 0x0ull);
    c->r[3] = 0xaf2444u;  /* 00595db6 MOV EBX,0xaf2444 */
    s3_instruction(c, 0x00595dbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00595dbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595dbcu, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595dc5; }  /* 00595dbc JGE 0x595dc5 */
    s3_instruction(c, 0x00595dbeu, 5u, 0xaf584868ull, 0x0ull);
    {   /* 00595dbe PUSH 0xaf5848 */
        uint32_t v_ = 0xaf5848u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595dc3u, 2u, 0x1ebull, 0x0ull);
    goto L_00595dc6;  /* 00595dc3 JMP 0x595dc6 */
L_00595dc5: ;
    s3_instruction(c, 0x00595dc5u, 1u, 0x53ull, 0x0ull);
    {   /* 00595dc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00595dc6: ;
    s3_instruction(c, 0x00595dc6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00595dc6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00595dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00595dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595dcau, 5u, 0xffeafd7ce8ull, 0x0ull);
    {   /* 00595dca CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x595dcfu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00595dcfu);
    s3_instruction(c, 0x00595dcfu, 3u, 0x7c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x7cu));  /* 00595dcf MOV ECX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x00595dd2u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 00595dd2 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00595dd5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00595dd5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00595dd8u, 4u, 0xecc174ffull, 0x0ull);
    {   /* 00595dd8 PUSH dword ptr [ECX + EAX*0x8 + -0x14] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 8u + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ddcu, 4u, 0xe8c17c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] * 8u + 0xffffffe8u);  /* 00595ddc LEA EDI,dword ptr [ECX + EAX*0x8 + -0x18] */
    s3_instruction(c, 0x00595de0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00595de0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595de3u, 1u, 0x53ull, 0x0ull);
    {   /* 00595de3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595de4u, 1u, 0x50ull, 0x0ull);
    {   /* 00595de4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595de5u, 5u, 0xffeafd61e8ull, 0x0ull);
    {   /* 00595de5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x595deau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00595deau);
    s3_instruction(c, 0x00595deau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00595dea ADD ESP,0xc */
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
    s3_instruction(c, 0x00595dedu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00595ded MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00595df2u, 1u, 0x56ull, 0x0ull);
    {   /* 00595df2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595df3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00595df3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595df6u, 5u, 0xffe6d18ae8ull, 0x0ull);
    {   /* 00595df6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x595dfbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00595dfbu);
    s3_instruction(c, 0x00595dfbu, 2u, 0x36aull, 0x0ull);
    {   /* 00595dfb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595dfdu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00595dfd PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e00u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00595e00 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595e03u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00595e03 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00595e07u, 5u, 0xffe6d19fe8ull, 0x0ull);
    {   /* 00595e07 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x595e0cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00595e0cu);
    s3_instruction(c, 0x00595e0cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595e0c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00595e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e10u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595e10 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595e13u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e14u, 2u, 0x126aull, 0x0ull);
    {   /* 00595e14 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e16u, 1u, 0x5bull, 0x0ull);
    {   /* 00595e16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00595e17u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00595e17 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595e1au, 1u, 0x53ull, 0x0ull);
    {   /* 00595e1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e1cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00595e1c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00595e20u, 5u, 0x3f48e2e8ull, 0x0ull);
    {   /* 00595e20 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e25u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00595e25u);
    s3_instruction(c, 0x00595e25u, 1u, 0x59ull, 0x0ull);
    {   /* 00595e25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595e26u, 1u, 0x59ull, 0x0ull);
    {   /* 00595e26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595e27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595e27 MOV ECX,EAX */
    s3_instruction(c, 0x00595e29u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00595e29 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00595e2du, 5u, 0xffe92673e8ull, 0x0ull);
    {   /* 00595e2d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e32u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00595e32u);
    s3_instruction(c, 0x00595e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e33u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00595e33 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00595e36u, 5u, 0xffe923ebe8ull, 0x0ull);
    {   /* 00595e36 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e3bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00595e3bu);
    s3_instruction(c, 0x00595e3bu, 1u, 0x51ull, 0x0ull);
    {   /* 00595e3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e3cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595e3c MOV ECX,ESP */
    s3_instruction(c, 0x00595e3eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00595e3e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00595e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e42u, 5u, 0xffe8fc96e8ull, 0x0ull);
    {   /* 00595e42 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x595e47u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00595e47u);
    s3_instruction(c, 0x00595e47u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00595e47 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595e4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595e4du, 2u, 0x2c6aull, 0x0ull);
    {   /* 00595e4d PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e4fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00595e4f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00595e53u, 5u, 0xffe7e71ee8ull, 0x0ull);
    {   /* 00595e53 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e58u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00595e58u);
    s3_instruction(c, 0x00595e58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595e58 MOV ECX,EAX */
    s3_instruction(c, 0x00595e5au, 5u, 0xffe9194ee8ull, 0x0ull);
    {   /* 00595e5a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x595e5fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00595e5fu);
    s3_instruction(c, 0x00595e5fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00595e5f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595e62u, 5u, 0xffec5c87e8ull, 0x0ull);
    {   /* 00595e62 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x595e67u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00595e67u);
    s3_instruction(c, 0x00595e67u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595e67 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595e6au, 1u, 0x50ull, 0x0ull);
    {   /* 00595e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e6bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00595e6b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00595e6fu, 5u, 0xffe6caa9e8ull, 0x0ull);
    {   /* 00595e6f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595e74u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595e74u);
    s3_instruction(c, 0x00595e74u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595e74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595e76u, 1u, 0x59ull, 0x0ull);
    {   /* 00595e76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595e77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595e7f; }  /* 00595e77 JGE 0x595e7f */
    s3_instruction(c, 0x00595e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e7au, 5u, 0x4c9f65e8ull, 0x0ull);
    {   /* 00595e7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595e7fu);
L_00595e7f: ;
    s3_instruction(c, 0x00595e7fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595e7f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595e82u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e83u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00595e83 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00595e87u, 5u, 0xffe6ca91e8ull, 0x0ull);
    {   /* 00595e87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595e8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595e8cu);
    s3_instruction(c, 0x00595e8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00595e8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595e8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00595e8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595e8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595e97; }  /* 00595e8f JGE 0x595e97 */
    s3_instruction(c, 0x00595e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00595e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e92u, 5u, 0x4c9f4de8ull, 0x0ull);
    {   /* 00595e92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595e97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595e97u);
L_00595e97: ;
    s3_instruction(c, 0x00595e97u, 1u, 0x56ull, 0x0ull);
    {   /* 00595e97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595e98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00595e98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595e9bu, 5u, 0xffe6d0e5e8ull, 0x0ull);
    {   /* 00595e9b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ea0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00595ea0u);
    s3_instruction(c, 0x00595ea0u, 2u, 0x36aull, 0x0ull);
    {   /* 00595ea0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ea2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00595ea2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ea5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00595ea5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595ea8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00595ea8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00595eacu, 5u, 0xffe6d0fae8ull, 0x0ull);
    {   /* 00595eac CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x595eb1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00595eb1u);
    s3_instruction(c, 0x00595eb1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595eb1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00595eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595eb5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595eb5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595eb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00595eb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595eb9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00595eb9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595ebcu, 1u, 0x53ull, 0x0ull);
    {   /* 00595ebc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ebdu, 1u, 0x50ull, 0x0ull);
    {   /* 00595ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ebeu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00595ebe MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00595ec2u, 5u, 0x3f4840e8ull, 0x0ull);
    {   /* 00595ec2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ec7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00595ec7u);
    s3_instruction(c, 0x00595ec7u, 1u, 0x59ull, 0x0ull);
    {   /* 00595ec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595ec8u, 1u, 0x59ull, 0x0ull);
    {   /* 00595ec8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595ec9 MOV ECX,EAX */
    s3_instruction(c, 0x00595ecbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00595ecb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00595ecfu, 5u, 0xffe925d1e8ull, 0x0ull);
    {   /* 00595ecf CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ed4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00595ed4u);
    s3_instruction(c, 0x00595ed4u, 1u, 0x50ull, 0x0ull);
    {   /* 00595ed4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ed5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00595ed5 MOV ECX,EDI */
    s3_instruction(c, 0x00595ed7u, 5u, 0xffe9234ae8ull, 0x0ull);
    {   /* 00595ed7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x595edcu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00595edcu);
    s3_instruction(c, 0x00595edcu, 1u, 0x51ull, 0x0ull);
    {   /* 00595edc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595eddu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595edd MOV ECX,ESP */
    s3_instruction(c, 0x00595edfu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00595edf MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00595ee2u, 1u, 0x50ull, 0x0ull);
    {   /* 00595ee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ee3u, 5u, 0xffe8fbf5e8ull, 0x0ull);
    {   /* 00595ee3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x595ee8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00595ee8u);
    s3_instruction(c, 0x00595ee8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00595ee8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595eebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595eeb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595eeeu, 2u, 0x556aull, 0x0ull);
    {   /* 00595eee PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595ef0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00595ef0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00595ef4u, 5u, 0xffe7e67de8ull, 0x0ull);
    {   /* 00595ef4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x595ef9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00595ef9u);
    s3_instruction(c, 0x00595ef9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595ef9 MOV ECX,EAX */
    s3_instruction(c, 0x00595efbu, 5u, 0xffe918ade8ull, 0x0ull);
    {   /* 00595efb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x595f00u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00595f00u);
    s3_instruction(c, 0x00595f00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00595f00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595f03u, 5u, 0xffec5be6e8ull, 0x0ull);
    {   /* 00595f03 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x595f08u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00595f08u);
    s3_instruction(c, 0x00595f08u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595f08 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595f0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595f0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f0cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00595f0c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00595f10u, 5u, 0xffe6ca08e8ull, 0x0ull);
    {   /* 00595f10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595f15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595f15u);
    s3_instruction(c, 0x00595f15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00595f15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595f17u, 1u, 0x59ull, 0x0ull);
    {   /* 00595f17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595f18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595f20; }  /* 00595f18 JGE 0x595f20 */
    s3_instruction(c, 0x00595f1au, 1u, 0x50ull, 0x0ull);
    {   /* 00595f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f1bu, 5u, 0x4c9ec4e8ull, 0x0ull);
    {   /* 00595f1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595f20u);
L_00595f20: ;
    s3_instruction(c, 0x00595f20u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595f20 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f24u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00595f24 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00595f28u, 5u, 0xffe6c9f0e8ull, 0x0ull);
    {   /* 00595f28 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x595f2du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00595f2du);
    s3_instruction(c, 0x00595f2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00595f2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595f2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00595f2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595f30u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00595f38; }  /* 00595f30 JGE 0x595f38 */
    s3_instruction(c, 0x00595f32u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f33u, 5u, 0x4c9eace8ull, 0x0ull);
    {   /* 00595f33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00595f38u);
L_00595f38: ;
    s3_instruction(c, 0x00595f38u, 1u, 0x56ull, 0x0ull);
    {   /* 00595f38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f39u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00595f39 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00595f3cu, 5u, 0xffe6d044e8ull, 0x0ull);
    {   /* 00595f3c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f41u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00595f41u);
    s3_instruction(c, 0x00595f41u, 2u, 0x36aull, 0x0ull);
    {   /* 00595f41 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f43u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00595f43 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f46u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00595f46 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595f49u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00595f49 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00595f4du, 5u, 0xffe6d059e8ull, 0x0ull);
    {   /* 00595f4d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x595f52u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00595f52u);
    s3_instruction(c, 0x00595f52u, 1u, 0x56ull, 0x0ull);
    {   /* 00595f52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f53u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00595f53 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595f56u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00595f56 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00595f5au, 5u, 0xffe6d026e8ull, 0x0ull);
    {   /* 00595f5a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f5fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00595f5fu);
    s3_instruction(c, 0x00595f5fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00595f5f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00595f62u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f63u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00595f63 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00595f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f67u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00595f67 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00595f6au, 1u, 0x53ull, 0x0ull);
    {   /* 00595f6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00595f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f6cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00595f6c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00595f70u, 5u, 0x3f4792e8ull, 0x0ull);
    {   /* 00595f70 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f75u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00595f75u);
    s3_instruction(c, 0x00595f75u, 1u, 0x59ull, 0x0ull);
    {   /* 00595f75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595f76u, 1u, 0x59ull, 0x0ull);
    {   /* 00595f76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595f77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595f77 MOV ECX,EAX */
    s3_instruction(c, 0x00595f79u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00595f79 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00595f7du, 5u, 0xffe92523e8ull, 0x0ull);
    {   /* 00595f7d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f82u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00595f82u);
    s3_instruction(c, 0x00595f82u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f83u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00595f83 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595f86u, 5u, 0xffe9229be8ull, 0x0ull);
    {   /* 00595f86 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x595f8bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00595f8bu);
    s3_instruction(c, 0x00595f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00595f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f8cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595f8c MOV ECX,ESP */
    s3_instruction(c, 0x00595f8eu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 00595f8e MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x00595f91u, 1u, 0x50ull, 0x0ull);
    {   /* 00595f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f92u, 5u, 0xffe8fb46e8ull, 0x0ull);
    {   /* 00595f92 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x595f97u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00595f97u);
    s3_instruction(c, 0x00595f97u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00595f97 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f9au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00595f9a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00595f9du, 1u, 0x50ull, 0x0ull);
    {   /* 00595f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595f9eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00595f9e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00595fa1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00595fa1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00595fa5u, 5u, 0xffe9227ce8ull, 0x0ull);
    {   /* 00595fa5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x595faau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00595faau);
    s3_instruction(c, 0x00595faau, 1u, 0x51ull, 0x0ull);
    {   /* 00595faa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595fabu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00595fab MOV ECX,ESP */
    s3_instruction(c, 0x00595fadu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00595fad MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00595fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00595fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595fb1u, 5u, 0xffe8fb27e8ull, 0x0ull);
    {   /* 00595fb1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x595fb6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00595fb6u);
    s3_instruction(c, 0x00595fb6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00595fb6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595fb9u, 1u, 0x53ull, 0x0ull);
    {   /* 00595fb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00595fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595fbbu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00595fbb MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00595fbfu, 5u, 0x3f4743e8ull, 0x0ull);
    {   /* 00595fbf CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x595fc4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00595fc4u);
    s3_instruction(c, 0x00595fc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00595fc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595fc5u, 1u, 0x59ull, 0x0ull);
    {   /* 00595fc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00595fc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595fc6 MOV ECX,EAX */
    s3_instruction(c, 0x00595fc8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00595fc8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00595fcbu, 5u, 0xffe924d8e8ull, 0x0ull);
    {   /* 00595fcb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x595fd0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00595fd0u);
    s3_instruction(c, 0x00595fd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595fd0 MOV ECX,EAX */
    s3_instruction(c, 0x00595fd2u, 5u, 0xffe91857e8ull, 0x0ull);
    {   /* 00595fd2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x595fd7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00595fd7u);
    s3_instruction(c, 0x00595fd7u, 5u, 0x113b9ull, 0x0ull);
    c->r[1] = 0x113u;  /* 00595fd7 MOV ECX,0x113 */
    s3_instruction(c, 0x00595fdcu, 2u, 0xc82bull, 0x0ull);
    {   /* 00595fdc SUB ECX,EAX */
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
    s3_instruction(c, 0x00595fdeu, 1u, 0x51ull, 0x0ull);
    {   /* 00595fde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00595fdfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00595fdf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00595fe2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00595fe2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00595fe6u, 5u, 0xffe7e58be8ull, 0x0ull);
    {   /* 00595fe6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x595febu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00595febu);
    s3_instruction(c, 0x00595febu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00595feb MOV ECX,EAX */
    s3_instruction(c, 0x00595fedu, 5u, 0xffe917bbe8ull, 0x0ull);
    {   /* 00595fed CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x595ff2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00595ff2u);
    s3_instruction(c, 0x00595ff2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00595ff2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00595ff5u, 2u, 0xf633ull, 0x0ull);
    {   /* 00595ff5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00595ff7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00595ff7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00595ff9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00595ff9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00595ffdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596005; }  /* 00595ffd JE 0x596005 */
    s3_instruction(c, 0x00595fffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00595fff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00596001u, 1u, 0x50ull, 0x0ull);
    {   /* 00596001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596002u, 3u, 0x851ffull, 0x0ull);
    {   /* 00596002 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x596005u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596005u);
L_00596005: ;
    s3_instruction(c, 0x00596005u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00596005 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00596008u, 2u, 0xc63bull, 0x0ull);
    {   /* 00596008 CMP EAX,ESI */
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
    s3_instruction(c, 0x0059600au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0059600a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0059600eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596016; }  /* 0059600e JE 0x596016 */
    s3_instruction(c, 0x00596010u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00596010 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00596012u, 1u, 0x50ull, 0x0ull);
    {   /* 00596012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596013u, 3u, 0x851ffull, 0x0ull);
    {   /* 00596013 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x596016u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596016u);
L_00596016: ;
    s3_instruction(c, 0x00596016u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00596016 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00596019u, 1u, 0x50ull, 0x0ull);
    {   /* 00596019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059601au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0059601a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0059601eu, 5u, 0xffe6c8fae8ull, 0x0ull);
    {   /* 0059601e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x596023u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00596023u);
    s3_instruction(c, 0x00596023u, 2u, 0xc63bull, 0x0ull);
    {   /* 00596023 CMP EAX,ESI */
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
    s3_instruction(c, 0x00596025u, 1u, 0x59ull, 0x0ull);
    {   /* 00596025 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00596026u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059602e; }  /* 00596026 JGE 0x59602e */
    s3_instruction(c, 0x00596028u, 1u, 0x50ull, 0x0ull);
    {   /* 00596028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596029u, 5u, 0x4c9db6e8ull, 0x0ull);
    {   /* 00596029 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59602eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059602eu);
L_0059602e: ;
    s3_instruction(c, 0x0059602eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0059602e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00596031u, 1u, 0x50ull, 0x0ull);
    {   /* 00596031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596032u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00596032 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00596036u, 5u, 0xffe6c8e2e8ull, 0x0ull);
    {   /* 00596036 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59603bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059603bu);
    s3_instruction(c, 0x0059603bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0059603b CMP EAX,ESI */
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
    s3_instruction(c, 0x0059603du, 1u, 0x59ull, 0x0ull);
    {   /* 0059603d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059603eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596046; }  /* 0059603e JGE 0x596046 */
    s3_instruction(c, 0x00596040u, 1u, 0x50ull, 0x0ull);
    {   /* 00596040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596041u, 5u, 0x4c9d9ee8ull, 0x0ull);
    {   /* 00596041 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x596046u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00596046u);
L_00596046: ;
    s3_instruction(c, 0x00596046u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00596046 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00596049u, 1u, 0x50ull, 0x0ull);
    {   /* 00596049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059604au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059604a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0059604eu, 5u, 0xffe6c8cae8ull, 0x0ull);
    {   /* 0059604e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x596053u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00596053u);
    s3_instruction(c, 0x00596053u, 2u, 0xc63bull, 0x0ull);
    {   /* 00596053 CMP EAX,ESI */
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
    s3_instruction(c, 0x00596055u, 1u, 0x59ull, 0x0ull);
    {   /* 00596055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00596056u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059605e; }  /* 00596056 JGE 0x59605e */
    s3_instruction(c, 0x00596058u, 1u, 0x50ull, 0x0ull);
    {   /* 00596058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596059u, 5u, 0x4c9d86e8ull, 0x0ull);
    {   /* 00596059 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59605eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059605eu);
L_0059605e: ;
    s3_instruction(c, 0x0059605eu, 3u, 0x87739ull, 0x0ull);
    {   /* 0059605e CMP dword ptr [EDI + 0x8],ESI */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x00596061u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596072; }  /* 00596061 JNE 0x596072 */
    s3_instruction(c, 0x00596063u, 3u, 0xc7739ull, 0x0ull);
    {   /* 00596063 CMP dword ptr [EDI + 0xc],ESI */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x00596066u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596072; }  /* 00596066 JNE 0x596072 */
    s3_instruction(c, 0x00596068u, 3u, 0x107739ull, 0x0ull);
    {   /* 00596068 CMP dword ptr [EDI + 0x10],ESI */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0059606bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596072; }  /* 0059606b JNE 0x596072 */
    s3_instruction(c, 0x0059606du, 3u, 0x147739ull, 0x0ull);
    {   /* 0059606d CMP dword ptr [EDI + 0x14],ESI */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00596070u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005960a4; }  /* 00596070 JE 0x5960a4 */
L_00596072: ;
    s3_instruction(c, 0x00596072u, 2u, 0xc033ull, 0x0ull);
    {   /* 00596072 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596074u, 3u, 0x14478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x14u))) & 0xffu);  /* 00596074 MOV AL,byte ptr [EDI + 0x14] */
    s3_instruction(c, 0x00596077u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00596077 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0059607du, 1u, 0x50ull, 0x0ull);
    {   /* 0059607d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059607eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059607e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596080u, 4u, 0x10478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x10u))) & 0xffffu);  /* 00596080 MOV AX,word ptr [EDI + 0x10] */
    s3_instruction(c, 0x00596084u, 1u, 0x50ull, 0x0ull);
    {   /* 00596084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596085u, 2u, 0xc033ull, 0x0ull);
    {   /* 00596085 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596087u, 3u, 0xc478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0xcu))) & 0xffu);  /* 00596087 MOV AL,byte ptr [EDI + 0xc] */
    s3_instruction(c, 0x0059608au, 1u, 0x50ull, 0x0ull);
    {   /* 0059608a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059608bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0059608b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059608du, 4u, 0x8478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x8u))) & 0xffffu);  /* 0059608d MOV AX,word ptr [EDI + 0x8] */
    s3_instruction(c, 0x00596091u, 1u, 0x50ull, 0x0ull);
    {   /* 00596091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596092u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00596092 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00596095u, 1u, 0x50ull, 0x0ull);
    {   /* 00596095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596096u, 5u, 0x4a34d3e8ull, 0x0ull);
    {   /* 00596096 CALL 0xa3956e */
        c->r[4] -= 4; wr32(c->r[4], 0x59609bu);
        recomp_call(c, 0xa3956eu);
    }
    s3_verify_return(c, 0x0059609bu);
    s3_instruction(c, 0x0059609bu, 3u, 0xe47539ull, 0x0ull);
    {   /* 0059609b CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0059609eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0059609e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005960a2u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005960ca; }  /* 005960a2 JNE 0x5960ca */
L_005960a4: ;
    s3_instruction(c, 0x005960a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005960a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005960a7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005960a7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005960abu, 5u, 0xffe7022fe8ull, 0x0ull);
    {   /* 005960ab CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5960b0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005960b0u);
    s3_instruction(c, 0x005960b0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005960b0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005960b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005960b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005960b7u, 5u, 0xffe70223e8ull, 0x0ull);
    {   /* 005960b7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5960bcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005960bcu);
    s3_instruction(c, 0x005960bcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005960bc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005960bfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005960bf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005960c3u, 2u, 0xc63bull, 0x0ull);
    {   /* 005960c3 CMP EAX,ESI */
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
    s3_instruction(c, 0x005960c5u, 5u, 0xa0e9ull, 0x0ull);
    goto L_0059616a;  /* 005960c5 JMP 0x59616a */
L_005960ca: ;
    s3_instruction(c, 0x005960cau, 2u, 0x36aull, 0x0ull);
    {   /* 005960ca PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005960ccu, 5u, 0xff68ull, 0x0ull);
    {   /* 005960cc PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005960d1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 005960d1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005960d4u, 5u, 0xffe6ced2e8ull, 0x0ull);
    {   /* 005960d4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5960d9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005960d9u);
    s3_instruction(c, 0x005960d9u, 3u, 0xf07539ull, 0x0ull);
    {   /* 005960d9 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x005960dcu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005960dc MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005960e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005960ec; }  /* 005960e0 JNE 0x5960ec */
    s3_instruction(c, 0x005960e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005960e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005960e7u, 5u, 0x4c9cf8e8ull, 0x0ull);
    {   /* 005960e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5960ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005960ecu);
L_005960ec: ;
    s3_instruction(c, 0x005960ecu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005960ec MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005960efu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 005960ef MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005960f2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005960f2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005960f4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005960f4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005960f7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005960f7 MOV EDI,ESP */
    s3_instruction(c, 0x005960f9u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005960f9 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005960fcu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 005960fc LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005960ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005960ff MOVSD */
    s3_instruction(c, 0x00596100u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00596100 MOVSD */
    s3_instruction(c, 0x00596101u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00596101 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x00596104u, 1u, 0x51ull, 0x0ull);
    {   /* 00596104 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596105u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00596105 MOVSD */
    s3_instruction(c, 0x00596106u, 2u, 0x416aull, 0x0ull);
    {   /* 00596106 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596108u, 1u, 0x53ull, 0x0ull);
    {   /* 00596108 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596109u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00596109 MOVSD */
    s3_instruction(c, 0x0059610au, 6u, 0x8090ffull, 0x0ull);
    {   /* 0059610a CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x596110u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596110u);
    s3_instruction(c, 0x00596110u, 2u, 0xc085ull, 0x0ull);
    {   /* 00596110 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596112u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596120; }  /* 00596112 JGE 0x596120 */
    s3_instruction(c, 0x00596114u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00596114 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596119u, 1u, 0x53ull, 0x0ull);
    {   /* 00596119 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059611au, 1u, 0x50ull, 0x0ull);
    {   /* 0059611a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059611bu, 5u, 0x4c9cd2e8ull, 0x0ull);
    {   /* 0059611b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x596120u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00596120u);
L_00596120: ;
    s3_instruction(c, 0x00596120u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00596120 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00596123u, 1u, 0x50ull, 0x0ull);
    {   /* 00596123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596124u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00596124 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00596128u, 5u, 0xffe6c7f0e8ull, 0x0ull);
    {   /* 00596128 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x59612du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0059612du);
    s3_instruction(c, 0x0059612du, 2u, 0xc085ull, 0x0ull);
    {   /* 0059612d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059612fu, 1u, 0x59ull, 0x0ull);
    {   /* 0059612f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00596130u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596138; }  /* 00596130 JGE 0x596138 */
    s3_instruction(c, 0x00596132u, 1u, 0x50ull, 0x0ull);
    {   /* 00596132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596133u, 5u, 0x4c9cace8ull, 0x0ull);
    {   /* 00596133 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x596138u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00596138u);
L_00596138: ;
    s3_instruction(c, 0x00596138u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00596138 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0059613bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059613b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059613du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0059613d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00596141u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596149; }  /* 00596141 JE 0x596149 */
    s3_instruction(c, 0x00596143u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00596143 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00596145u, 1u, 0x50ull, 0x0ull);
    {   /* 00596145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596146u, 3u, 0x851ffull, 0x0ull);
    {   /* 00596146 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x596149u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596149u);
L_00596149: ;
    s3_instruction(c, 0x00596149u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00596149 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0059614cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0059614c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00596150u, 5u, 0xffe7018ae8ull, 0x0ull);
    {   /* 00596150 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x596155u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00596155u);
    s3_instruction(c, 0x00596155u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00596155 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596159u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00596159 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0059615cu, 5u, 0xffe7017ee8ull, 0x0ull);
    {   /* 0059615c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x596161u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00596161u);
    s3_instruction(c, 0x00596161u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00596161 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00596164u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00596164 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596168u, 2u, 0xc085ull, 0x0ull);
    {   /* 00596168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059616a: ;
    s3_instruction(c, 0x0059616au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596172; }  /* 0059616a JE 0x596172 */
    s3_instruction(c, 0x0059616cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059616c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059616eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059616e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059616fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0059616f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x596172u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596172u);
L_00596172: ;
    s3_instruction(c, 0x00596172u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00596172 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00596175u, 1u, 0x5full, 0x0ull);
    {   /* 00596175 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00596176u, 1u, 0x5eull, 0x0ull);
    {   /* 00596176 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00596177u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00596177 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059617eu, 1u, 0x5bull, 0x0ull);
    {   /* 0059617e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0059617fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0059617f LEAVE */
    s3_instruction(c, 0x00596180u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00596180 RET 0x10 */
}
void fn_00596183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00596183u, 5u, 0xa8fefcb8ull, 0x0ull);
    c->r[0] = 0xa8fefcu;  /* 00596183 MOV EAX,0xa8fefc */
    s3_instruction(c, 0x00596188u, 5u, 0x4caa0be8ull, 0x0ull);
    {   /* 00596188 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x59618du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0059618du);
    s3_instruction(c, 0x0059618du, 3u, 0x4cec83ull, 0x0ull);
    {   /* 0059618d SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00596190u, 1u, 0x53ull, 0x0ull);
    {   /* 00596190 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596191u, 1u, 0x56ull, 0x0ull);
    {   /* 00596191 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596192u, 1u, 0x57ull, 0x0ull);
    {   /* 00596192 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596193u, 3u, 0x875ffull, 0x0ull);
    {   /* 00596193 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596196u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00596196 MOV EBX,ECX */
    s3_instruction(c, 0x00596198u, 5u, 0x44a365e8ull, 0x0ull);
    {   /* 00596198 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x59619du);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0059619du);
    s3_instruction(c, 0x0059619du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0059619d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005961a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005961a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961a3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005961a3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005961a6u, 5u, 0xffe6cddae8ull, 0x0ull);
    {   /* 005961a6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961abu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005961abu);
    s3_instruction(c, 0x005961abu, 2u, 0xff33ull, 0x0ull);
    {   /* 005961ab XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005961adu, 1u, 0x56ull, 0x0ull);
    {   /* 005961ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961aeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005961ae LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005961b1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005961b1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005961b4u, 5u, 0xffe6cdcce8ull, 0x0ull);
    {   /* 005961b4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961b9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005961b9u);
    s3_instruction(c, 0x005961b9u, 1u, 0x57ull, 0x0ull);
    {   /* 005961b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961bau, 1u, 0x57ull, 0x0ull);
    {   /* 005961ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961bbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005961bb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005961beu, 1u, 0x50ull, 0x0ull);
    {   /* 005961be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961bfu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005961bf LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005961c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005961c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961c3u, 1u, 0x51ull, 0x0ull);
    {   /* 005961c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961c4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005961c4 MOV EAX,ESP */
    s3_instruction(c, 0x005961c6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005961c6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005961c9u, 5u, 0xde368ull, 0x0ull);
    {   /* 005961c9 PUSH 0xde3 */
        uint32_t v_ = 0xde3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961ceu, 1u, 0x50ull, 0x0ull);
    {   /* 005961ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961cfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005961cf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005961d3u, 5u, 0x20862de8ull, 0x0ull);
    {   /* 005961d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005961d8u);
    s3_instruction(c, 0x005961d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005961d8 MOV ECX,EAX */
    s3_instruction(c, 0x005961dau, 5u, 0xffe700b3e8ull, 0x0ull);
    {   /* 005961da CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961dfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005961dfu);
    s3_instruction(c, 0x005961dfu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005961df LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005961e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005961e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005961e3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005961e3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005961e7u, 5u, 0xffe70286e8ull, 0x0ull);
    {   /* 005961e7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961ecu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005961ecu);
    s3_instruction(c, 0x005961ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005961ec MOV ECX,EAX */
    s3_instruction(c, 0x005961eeu, 5u, 0xffe6c48de8ull, 0x0ull);
    {   /* 005961ee CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961f3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005961f3u);
    s3_instruction(c, 0x005961f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005961f3 MOV ECX,EAX */
    s3_instruction(c, 0x005961f5u, 5u, 0xffe6d899e8ull, 0x0ull);
    {   /* 005961f5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5961fau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005961fau);
    s3_instruction(c, 0x005961fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005961fa MOV ECX,EAX */
    s3_instruction(c, 0x005961fcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005961fc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00596200u, 5u, 0xffe6d0ade8ull, 0x0ull);
    {   /* 00596200 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x596205u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00596205u);
    s3_instruction(c, 0x00596205u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596205 CMP EAX,EDI */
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
    s3_instruction(c, 0x00596207u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00596207 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0059620au, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0059620a MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0059620du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059622c; }  /* 0059620d JE 0x59622c */
    s3_instruction(c, 0x0059620fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0059620f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00596212u, 1u, 0x50ull, 0x0ull);
    {   /* 00596212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596213u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00596213 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00596216u, 5u, 0xffe8830ce8ull, 0x0ull);
    {   /* 00596216 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x59621bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0059621bu);
    s3_instruction(c, 0x0059621bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0059621b CMP EAX,EDI */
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
    s3_instruction(c, 0x0059621du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059622c; }  /* 0059621d JGE 0x59622c */
    s3_instruction(c, 0x0059621fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0059621f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00596224u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059622c; }  /* 00596224 JE 0x59622c */
    s3_instruction(c, 0x00596226u, 1u, 0x50ull, 0x0ull);
    {   /* 00596226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596227u, 5u, 0x4c9bb8e8ull, 0x0ull);
    {   /* 00596227 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59622cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059622cu);
L_0059622c: ;
    s3_instruction(c, 0x0059622cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0059622c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0059622fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059622f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596230u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00596230 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00596234u, 5u, 0xffe6c6e4e8ull, 0x0ull);
    {   /* 00596234 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x596239u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00596239u);
    s3_instruction(c, 0x00596239u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596239 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059623bu, 1u, 0x59ull, 0x0ull);
    {   /* 0059623b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059623cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596244; }  /* 0059623c JGE 0x596244 */
    s3_instruction(c, 0x0059623eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059623e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059623fu, 5u, 0x4c9ba0e8ull, 0x0ull);
    {   /* 0059623f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x596244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00596244u);
L_00596244: ;
    s3_instruction(c, 0x00596244u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00596244 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00596247u, 1u, 0x50ull, 0x0ull);
    {   /* 00596247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596248u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00596248 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0059624cu, 5u, 0xffe6c6cce8ull, 0x0ull);
    {   /* 0059624c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x596251u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00596251u);
    s3_instruction(c, 0x00596251u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596251 CMP EAX,EDI */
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
    s3_instruction(c, 0x00596253u, 1u, 0x59ull, 0x0ull);
    {   /* 00596253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00596254u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0059625c; }  /* 00596254 JGE 0x59625c */
    s3_instruction(c, 0x00596256u, 1u, 0x50ull, 0x0ull);
    {   /* 00596256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596257u, 5u, 0x4c9b88e8ull, 0x0ull);
    {   /* 00596257 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x59625cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0059625cu);
L_0059625c: ;
    s3_instruction(c, 0x0059625cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0059625c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0059625fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059625f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596260u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00596260 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00596264u, 5u, 0xffe6c6b4e8ull, 0x0ull);
    {   /* 00596264 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x596269u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00596269u);
    s3_instruction(c, 0x00596269u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596269 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059626bu, 1u, 0x59ull, 0x0ull);
    {   /* 0059626b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0059626cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596274; }  /* 0059626c JGE 0x596274 */
    s3_instruction(c, 0x0059626eu, 1u, 0x50ull, 0x0ull);
    {   /* 0059626e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059626fu, 5u, 0x4c9b70e8ull, 0x0ull);
    {   /* 0059626f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x596274u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00596274u);
L_00596274: ;
    s3_instruction(c, 0x00596274u, 2u, 0x36aull, 0x0ull);
    {   /* 00596274 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596276u, 5u, 0xff68ull, 0x0ull);
    {   /* 00596276 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059627bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0059627b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0059627eu, 5u, 0xffe6cd28e8ull, 0x0ull);
    {   /* 0059627e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x596283u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00596283u);
    s3_instruction(c, 0x00596283u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00596283 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00596286u, 1u, 0x50ull, 0x0ull);
    {   /* 00596286 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596287u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00596287 MOV ECX,EBX */
    s3_instruction(c, 0x00596289u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00596289 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0059628du, 5u, 0xffe8f9bae8ull, 0x0ull);
    {   /* 0059628d CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x596292u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00596292u);
    s3_instruction(c, 0x00596292u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00596292 MOV ESI,EAX */
    s3_instruction(c, 0x00596294u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00596294 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00596296u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00596296 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0059629au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005962a6; }  /* 0059629a JNE 0x5962a6 */
    s3_instruction(c, 0x0059629cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0059629c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962a1u, 5u, 0x4c9b3ee8ull, 0x0ull);
    {   /* 005962a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5962a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005962a6u);
L_005962a6: ;
    s3_instruction(c, 0x005962a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005962a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005962a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005962a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005962aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005962aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x005962adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005962ad MOV EDI,ESP */
    s3_instruction(c, 0x005962afu, 3u, 0x875ffull, 0x0ull);
    {   /* 005962af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962b2u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 005962b2 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005962b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005962b5 MOVSD */
    s3_instruction(c, 0x005962b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005962b6 MOVSD */
    s3_instruction(c, 0x005962b7u, 2u, 0x2b6aull, 0x0ull);
    {   /* 005962b7 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005962b9 MOVSD */
    s3_instruction(c, 0x005962bau, 5u, 0x9b68ull, 0x0ull);
    {   /* 005962ba PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005962bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962c0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005962c0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005962c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005962c3 MOVSD */
    s3_instruction(c, 0x005962c4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 005962c4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5962cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005962cau);
    s3_instruction(c, 0x005962cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005962ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005962ccu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005962dc; }  /* 005962cc JGE 0x5962dc */
    s3_instruction(c, 0x005962ceu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005962ce PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962d3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005962d3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005962d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962d7u, 5u, 0x4c9b16e8ull, 0x0ull);
    {   /* 005962d7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5962dcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005962dcu);
L_005962dc: ;
    s3_instruction(c, 0x005962dcu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005962dc MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005962dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 005962df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005962e1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005962e1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005962e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005962ed; }  /* 005962e5 JE 0x5962ed */
    s3_instruction(c, 0x005962e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005962e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005962e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005962e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005962ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5962edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005962edu);
L_005962ed: ;
    s3_instruction(c, 0x005962edu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005962ed LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005962f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005962f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005962f1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005962f1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005962f5u, 5u, 0xffe6c623e8ull, 0x0ull);
    {   /* 005962f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5962fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005962fau);
    s3_instruction(c, 0x005962fau, 2u, 0xc085ull, 0x0ull);
    {   /* 005962fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005962fcu, 1u, 0x59ull, 0x0ull);
    {   /* 005962fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005962fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00596305; }  /* 005962fd JGE 0x596305 */
    s3_instruction(c, 0x005962ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005962ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596300u, 5u, 0x4c9adfe8ull, 0x0ull);
    {   /* 00596300 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x596305u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00596305u);
L_00596305: ;
    s3_instruction(c, 0x00596305u, 3u, 0x7c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x7cu));  /* 00596305 MOV EAX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x00596308u, 2u, 0xc085ull, 0x0ull);
    {   /* 00596308 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059630au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596325; }  /* 0059630a JE 0x596325 */
    s3_instruction(c, 0x0059630cu, 4u, 0xfc7883ull, 0x0ull);
    {   /* 0059630c CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00596310u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596325; }  /* 00596310 JE 0x596325 */
    s3_instruction(c, 0x00596312u, 5u, 0xff68ull, 0x0ull);
    {   /* 00596312 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596317u, 3u, 0x470ffull, 0x0ull);
    {   /* 00596317 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059631au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0059631a MOV ECX,EBX */
    s3_instruction(c, 0x0059631cu, 2u, 0x506aull, 0x0ull);
    {   /* 0059631c PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059631eu, 2u, 0x16aull, 0x0ull);
    {   /* 0059631e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596320u, 5u, 0xfffffa61e8ull, 0x0ull);
    {   /* 00596320 CALL 0x595d86 */
        c->r[4] -= 4; wr32(c->r[4], 0x596325u);
        CALL_FN(00595d86);
    }
    s3_verify_return(c, 0x00596325u);
L_00596325: ;
    s3_instruction(c, 0x00596325u, 2u, 0x26aull, 0x0ull);
    {   /* 00596325 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596327u, 1u, 0x5eull, 0x0ull);
    {   /* 00596327 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00596328u, 5u, 0x89bfull, 0x0ull);
    c->r[7] = 0x89u;  /* 00596328 MOV EDI,0x89 */
L_0059632d: ;
    s3_instruction(c, 0x0059632du, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 0059632d MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x00596333u, 3u, 0x7c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x7cu));  /* 00596333 MOV ECX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x00596336u, 2u, 0xc985ull, 0x0ull);
    {   /* 00596336 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596338u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00596338 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0059633bu, 4u, 0xfa46448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 2u + 0xfffffffau);  /* 0059633b LEA EAX,dword ptr [ESI + EAX*0x2 + -0x6] */
    s3_instruction(c, 0x0059633fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596344; }  /* 0059633f JE 0x596344 */
    s3_instruction(c, 0x00596341u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00596341 MOV ECX,dword ptr [ECX + -0x4] */
L_00596344: ;
    s3_instruction(c, 0x00596344u, 2u, 0xc13bull, 0x0ull);
    {   /* 00596344 CMP EAX,ECX */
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
    s3_instruction(c, 0x00596346u, 2u, 0x2f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00596377; }  /* 00596346 JA 0x596377 */
    s3_instruction(c, 0x00596348u, 3u, 0x7c538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x7cu));  /* 00596348 MOV EDX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x0059634bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0059634b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059634du, 3u, 0x3f883ull, 0x0ull);
    {   /* 0059634d CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596350u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00596350 SETG CL */
    s3_instruction(c, 0x00596353u, 1u, 0x49ull, 0x0ull);
    {   /* 00596353 DEC ECX */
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
    s3_instruction(c, 0x00596354u, 3u, 0x3ce183ull, 0x0ull);
    {   /* 00596354 AND ECX,0x3c */
        uint32_t r_ = (c->r[1] & 0x3cu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596357u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00596357 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x0059635au, 1u, 0x51ull, 0x0ull);
    {   /* 0059635a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059635bu, 3u, 0x400c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 0059635b LEA ECX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0059635eu, 4u, 0xecca74ffull, 0x0ull);
    {   /* 0059635e PUSH dword ptr [EDX + ECX*0x8 + -0x14] */
        uint32_t v_ = rd32((c->r[2] + c->r[1] * 8u + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596362u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00596362 MOV ECX,EBX */
    s3_instruction(c, 0x00596364u, 1u, 0x57ull, 0x0ull);
    {   /* 00596364 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596365u, 1u, 0x50ull, 0x0ull);
    {   /* 00596365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596366u, 5u, 0xfffffa1be8ull, 0x0ull);
    {   /* 00596366 CALL 0x595d86 */
        c->r[4] -= 4; wr32(c->r[4], 0x59636bu);
        CALL_FN(00595d86);
    }
    s3_verify_return(c, 0x0059636bu);
    s3_instruction(c, 0x0059636bu, 3u, 0x19c783ull, 0x0ull);
    {   /* 0059636b ADD EDI,0x19 */
        uint32_t a_ = c->r[7], b_ = 0x19u;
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
    s3_instruction(c, 0x0059636eu, 1u, 0x46ull, 0x0ull);
    {   /* 0059636e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059636fu, 6u, 0x106ff81ull, 0x0ull);
    {   /* 0059636f CMP EDI,0x106 */
        uint32_t a_ = c->r[7], b_ = 0x106u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596375u, 2u, 0xb67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0059632d; }  /* 00596375 JLE 0x59632d */
L_00596377: ;
    s3_instruction(c, 0x00596377u, 7u, 0x10000009cbb83ull, 0x0ull);
    {   /* 00596377 CMP dword ptr [EBX + 0x9c],0x1 */
        uint32_t ad_ = (c->r[3] + 0x9cu);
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
    s3_instruction(c, 0x0059637eu, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 0059637e MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00596384u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00596384 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00596387u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00596387 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00596389u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059638f; }  /* 00596389 JNE 0x59638f */
    s3_instruction(c, 0x0059638bu, 2u, 0x6aull, 0x0ull);
    {   /* 0059638b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059638du, 2u, 0x2ebull, 0x0ull);
    goto L_00596391;  /* 0059638d JMP 0x596391 */
L_0059638f: ;
    s3_instruction(c, 0x0059638fu, 2u, 0x16aull, 0x0ull);
    {   /* 0059638f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00596391: ;
    s3_instruction(c, 0x00596391u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00596391 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x596394u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596394u);
    s3_instruction(c, 0x00596394u, 3u, 0x7c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x7cu));  /* 00596394 MOV EAX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x00596397u, 2u, 0xff33ull, 0x0ull);
    {   /* 00596397 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596399u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596399 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059639bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005963a1; }  /* 0059639b JNE 0x5963a1 */
    s3_instruction(c, 0x0059639du, 2u, 0xc933ull, 0x0ull);
    {   /* 0059639d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059639fu, 2u, 0x3ebull, 0x0ull);
    goto L_005963a4;  /* 0059639f JMP 0x5963a4 */
L_005963a1: ;
    s3_instruction(c, 0x005963a1u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005963a1 MOV ECX,dword ptr [EAX + -0x4] */
L_005963a4: ;
    s3_instruction(c, 0x005963a4u, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 005963a4 MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x005963aau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 005963aa LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x005963adu, 4u, 0x200448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x2u);  /* 005963ad LEA EAX,dword ptr [EAX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x005963b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 005963b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x005963b3u, 6u, 0x8c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8cu));  /* 005963b3 MOV EAX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x005963b9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005963b9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005963bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005963bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005963beu, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005963c3; }  /* 005963be JBE 0x5963c3 */
    s3_instruction(c, 0x005963c0u, 1u, 0x57ull, 0x0ull);
    {   /* 005963c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963c1u, 2u, 0x2ebull, 0x0ull);
    goto L_005963c5;  /* 005963c1 JMP 0x5963c5 */
L_005963c3: ;
    s3_instruction(c, 0x005963c3u, 2u, 0x16aull, 0x0ull);
    {   /* 005963c3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005963c5: ;
    s3_instruction(c, 0x005963c5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005963c5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5963c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005963c8u);
    s3_instruction(c, 0x005963c8u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 005963c8 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x005963ceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005963ce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005963d0u, 1u, 0x57ull, 0x0ull);
    {   /* 005963d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963d1u, 5u, 0x129beull, 0x0ull);
    c->r[6] = 0x129u;  /* 005963d1 MOV ESI,0x129 */
    s3_instruction(c, 0x005963d6u, 1u, 0x56ull, 0x0ull);
    {   /* 005963d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963d7u, 5u, 0x9468ull, 0x0ull);
    {   /* 005963d7 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963dcu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005963dc CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5963dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005963dfu);
    s3_instruction(c, 0x005963dfu, 6u, 0x848b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x84u));  /* 005963df MOV ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x005963e5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005963e5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005963e7u, 1u, 0x57ull, 0x0ull);
    {   /* 005963e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963e8u, 1u, 0x56ull, 0x0ull);
    {   /* 005963e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963e9u, 2u, 0x566aull, 0x0ull);
    {   /* 005963e9 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963ebu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005963eb CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5963eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005963eeu);
    s3_instruction(c, 0x005963eeu, 6u, 0x8c9b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x8cu));  /* 005963ee MOV EBX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x005963f4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005963f4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005963f6u, 1u, 0x57ull, 0x0ull);
    {   /* 005963f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963f7u, 1u, 0x56ull, 0x0ull);
    {   /* 005963f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963f8u, 5u, 0xd968ull, 0x0ull);
    {   /* 005963f8 PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005963fdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005963fd MOV ECX,EBX */
    s3_instruction(c, 0x005963ffu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005963ff CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x596402u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596402u);
    s3_instruction(c, 0x00596402u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00596402 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00596405u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00596405 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596409u, 2u, 0xc73bull, 0x0ull);
    {   /* 00596409 CMP EAX,EDI */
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
    s3_instruction(c, 0x0059640bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596413; }  /* 0059640b JE 0x596413 */
    s3_instruction(c, 0x0059640du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0059640d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0059640fu, 1u, 0x50ull, 0x0ull);
    {   /* 0059640f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596410u, 3u, 0x851ffull, 0x0ull);
    {   /* 00596410 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x596413u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596413u);
L_00596413: ;
    s3_instruction(c, 0x00596413u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00596413 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00596416u, 1u, 0x5full, 0x0ull);
    {   /* 00596416 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00596417u, 1u, 0x5eull, 0x0ull);
    {   /* 00596417 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00596418u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00596418 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0059641fu, 1u, 0x5bull, 0x0ull);
    {   /* 0059641f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00596420u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00596420 LEAVE */
    s3_instruction(c, 0x00596421u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00596421 RET 0x4 */
}
void fn_00596424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00596424u, 1u, 0x56ull, 0x0ull);
    {   /* 00596424 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596425u, 1u, 0x57ull, 0x0ull);
    {   /* 00596425 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00596426u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00596426 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0059642au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0059642a MOV EAX,EDI */
    s3_instruction(c, 0x0059642cu, 5u, 0x3e82dull, 0x0ull);
    {   /* 0059642c SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00596431u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00596431 MOV ESI,ECX */
    s3_instruction(c, 0x00596433u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00596440; }  /* 00596433 JE 0x596440 */
    s3_instruction(c, 0x00596435u, 1u, 0x48ull, 0x0ull);
    {   /* 00596435 DEC EAX */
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
    s3_instruction(c, 0x00596436u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596446; }  /* 00596436 JNE 0x596446 */
    s3_instruction(c, 0x00596438u, 6u, 0x9c86ffull, 0x0ull);
    {   /* 00596438 INC dword ptr [ESI + 0x9c] */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
    s3_instruction(c, 0x0059643eu, 2u, 0x26ebull, 0x0ull);
    goto L_00596466;  /* 0059643e JMP 0x596466 */
L_00596440: ;
    s3_instruction(c, 0x00596440u, 6u, 0x9c8effull, 0x0ull);
    {   /* 00596440 DEC dword ptr [ESI + 0x9c] */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
L_00596446: ;
    s3_instruction(c, 0x00596446u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00596446 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596449u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596455; }  /* 00596449 JNE 0x596455 */
    s3_instruction(c, 0x0059644bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059644b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059644du, 1u, 0x57ull, 0x0ull);
    {   /* 0059644d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059644eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059644e MOV ECX,ESI */
    s3_instruction(c, 0x00596450u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00596450 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x596453u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596453u);
    s3_instruction(c, 0x00596453u, 2u, 0x1aebull, 0x0ull);
    goto L_0059646f;  /* 00596453 JMP 0x59646f */
L_00596455: ;
    s3_instruction(c, 0x00596455u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00596455 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596458u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00596466; }  /* 00596458 JNE 0x596466 */
    s3_instruction(c, 0x0059645au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0059645a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0059645cu, 1u, 0x57ull, 0x0ull);
    {   /* 0059645c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059645du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059645d MOV ECX,ESI */
    s3_instruction(c, 0x0059645fu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0059645f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x596462u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00596462u);
    s3_instruction(c, 0x00596462u, 2u, 0xff3bull, 0x0ull);
    {   /* 00596462 CMP EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00596464u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059646f; }  /* 00596464 JE 0x59646f */
L_00596466: ;
    s3_instruction(c, 0x00596466u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00596466 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00596468u, 2u, 0x6aull, 0x0ull);
    {   /* 00596468 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059646au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059646a MOV ECX,ESI */
    s3_instruction(c, 0x0059646cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0059646c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x59646fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0059646fu);
L_0059646f: ;
    s3_instruction(c, 0x0059646fu, 1u, 0x5full, 0x0ull);
    {   /* 0059646f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00596470u, 1u, 0x5eull, 0x0ull);
    {   /* 00596470 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00596471u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00596471 RET 0x4 */
}
void fn_0059ca79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059ca79u, 1u, 0x56ull, 0x0ull);
    {   /* 0059ca79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ca7au, 1u, 0x57ull, 0x0ull);
    {   /* 0059ca7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059ca7bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0059ca7b MOV EDI,ECX */
    s3_instruction(c, 0x0059ca7du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0059ca7d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0059ca80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0059ca80 MOV ECX,ESI */
    s3_instruction(c, 0x0059ca82u, 5u, 0xffe666dfe8ull, 0x0ull);
    {   /* 0059ca82 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x59ca87u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0059ca87u);
    s3_instruction(c, 0x0059ca87u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0059ca87 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0059ca8au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0059ca8a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0059ca8eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0059ca8e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0059ca90u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0059ca90 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0059ca93u, 3u, 0x44effull, 0x0ull);
    {   /* 0059ca93 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0059ca96u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0059ca9b; }  /* 0059ca96 JNE 0x59ca9b */
    s3_instruction(c, 0x0059ca98u, 3u, 0x2683ull, 0x0ull);
    {   /* 0059ca98 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059ca9b: ;
    s3_instruction(c, 0x0059ca9bu, 1u, 0x5full, 0x0ull);
    {   /* 0059ca9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0059ca9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0059ca9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059ca9du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059ca9d RET 0x4 */
}
void fn_0059cace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059caceu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0059cace TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cad3u, 1u, 0x56ull, 0x0ull);
    {   /* 0059cad3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cad4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059cad4 MOV ESI,ECX */
    s3_instruction(c, 0x0059cad6u, 6u, 0xaf585406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5854u));  /* 0059cad6 MOV dword ptr [ESI],0xaf5854 */
    s3_instruction(c, 0x0059cadcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059caea; }  /* 0059cadc JE 0x59caea */
    s3_instruction(c, 0x0059cadeu, 6u, 0xbf69900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6990u);  /* 0059cade MOV ECX,dword ptr [0xbf6990] */
    s3_instruction(c, 0x0059cae4u, 1u, 0x56ull, 0x0ull);
    {   /* 0059cae4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cae5u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0059cae5 CALL 0x59ca79 */
        c->r[4] -= 4; wr32(c->r[4], 0x59caeau);
        CALL_FN(0059ca79);
    }
    s3_verify_return(c, 0x0059caeau);
L_0059caea: ;
    s3_instruction(c, 0x0059caeau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059caea MOV EAX,ESI */
    s3_instruction(c, 0x0059caecu, 1u, 0x5eull, 0x0ull);
    {   /* 0059caec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059caedu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059caed RET 0x4 */
}
void fn_0059caf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059caf0u, 1u, 0x56ull, 0x0ull);
    {   /* 0059caf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059caf1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059caf1 MOV ESI,ECX */
    s3_instruction(c, 0x0059caf3u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0059caf3 CALL 0x59cb11 */
        c->r[4] -= 4; wr32(c->r[4], 0x59caf8u);
        CALL_FN(0059cb11);
    }
    s3_verify_return(c, 0x0059caf8u);
    s3_instruction(c, 0x0059caf8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059caf8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cafdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059cb0b; }  /* 0059cafd JE 0x59cb0b */
    s3_instruction(c, 0x0059caffu, 6u, 0xbf69900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6990u);  /* 0059caff MOV ECX,dword ptr [0xbf6990] */
    s3_instruction(c, 0x0059cb05u, 1u, 0x56ull, 0x0ull);
    {   /* 0059cb05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cb06u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 0059cb06 CALL 0x59ca79 */
        c->r[4] -= 4; wr32(c->r[4], 0x59cb0bu);
        CALL_FN(0059ca79);
    }
    s3_verify_return(c, 0x0059cb0bu);
L_0059cb0b: ;
    s3_instruction(c, 0x0059cb0bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0059cb0b MOV EAX,ESI */
    s3_instruction(c, 0x0059cb0du, 1u, 0x5eull, 0x0ull);
    {   /* 0059cb0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059cb0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059cb0e RET 0x4 */
}
void fn_0059cb11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cb11u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0059cb11 MOV EAX,ECX */
    s3_instruction(c, 0x0059cb13u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0059cb13 NEG EAX */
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
    s3_instruction(c, 0x0059cb15u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0059cb15 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0059cb18u, 2u, 0xc01bull, 0x0ull);
    {   /* 0059cb18 SBB EAX,EAX */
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
    s3_instruction(c, 0x0059cb1au, 2u, 0xc223ull, 0x0ull);
    {   /* 0059cb1a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cb1cu, 6u, 0xaf585400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf5854u));  /* 0059cb1c MOV dword ptr [EAX],0xaf5854 */
    s3_instruction(c, 0x0059cb22u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0059cb22 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0059cb28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059cb28 RET */
}
void fn_0059cb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cb7au, 3u, 0xce983ull, 0x0ull);
    {   /* 0059cb7a SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0059cb7du, 5u, 0xffffff6ee9ull, 0x0ull);
    TAIL_FN(0059caf0); return;  /* 0059cb7d JMP 0x59caf0 */
}
void fn_0059cbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cbe0u, 1u, 0x56ull, 0x0ull);
    {   /* 0059cbe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cbe1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0059cbe1 MOV ESI,ECX */
    s3_instruction(c, 0x0059cbe3u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0059cbe3 CALL 0x59cc04 */
        c->r[4] -= 4; wr32(c->r[4], 0x59cbe8u);
        CALL_FN(0059cc04);
    }
    s3_verify_return(c, 0x0059cbe8u);
    s3_instruction(c, 0x0059cbe8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0059cbe8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059cbedu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059cbfd; }  /* 0059cbed JE 0x59cbfd */
    s3_instruction(c, 0x0059cbefu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0059cbef LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0059cbf2u, 1u, 0x50ull, 0x0ull);
    {   /* 0059cbf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059cbf3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0059cbf3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0059cbf8u, 5u, 0xffe665f0e8ull, 0x0ull);
    {   /* 0059cbf8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x59cbfdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0059cbfdu);
L_0059cbfd: ;
    s3_instruction(c, 0x0059cbfdu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0059cbfd LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0059cc00u, 1u, 0x5eull, 0x0ull);
    {   /* 0059cc00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0059cc01u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059cc01 RET 0x4 */
}
void fn_0059cc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059cc04u, 7u, 0xaf58acf441c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(0xaf58acu));  /* 0059cc04 MOV dword ptr [ECX + -0xc],0xaf58ac */
    s3_instruction(c, 0x0059cc0bu, 7u, 0xaf5860f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf5860u));  /* 0059cc0b MOV dword ptr [ECX + -0x8],0xaf5860 */
    s3_instruction(c, 0x0059cc12u, 7u, 0xaf585cfc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf585cu));  /* 0059cc12 MOV dword ptr [ECX + -0x4],0xaf585c */
    s3_instruction(c, 0x0059cc19u, 6u, 0xaf585801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf5858u));  /* 0059cc19 MOV dword ptr [ECX],0xaf5858 */
    s3_instruction(c, 0x0059cc1fu, 5u, 0x1d933be9ull, 0x0ull);
    c->eip = 0x59cc1fu; recomp_jump(c, 0x775f5fu); return;  /* 0059cc1f JMP 0x775f5f */
}
