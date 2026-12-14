#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a4ee42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4ee42u, 5u, 0xaef00fb8ull, 0x0ull);
    c->r[0] = 0xaef00fu;  /* 00a4ee42 MOV EAX,0xaef00f */
    s3_instruction(c, 0x00a4ee47u, 5u, 0x11d4ce8ull, 0x0ull);
    {   /* 00a4ee47 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ee4cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4ee4cu);
    s3_instruction(c, 0x00a4ee4cu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a4ee4c SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a4ee4fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a4ee4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ee50u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4ee50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ee51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4ee51 MOV ESI,ECX */
    s3_instruction(c, 0x00a4ee53u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4ee53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ee54u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00a4ee54 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00a4ee57u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a4ee57 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4ee5eu, 5u, 0xffa9ef50e8ull, 0x0ull);
    {   /* 00a4ee5e CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ee63u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00a4ee63u);
    s3_instruction(c, 0x00a4ee63u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a4ee63 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4ee65u, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00a4ee65 MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x00a4ee6bu, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 00a4ee6b MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x00a4ee71u, 6u, 0x889e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 00a4ee71 MOV dword ptr [ESI + 0x88],EBX */
    s3_instruction(c, 0x00a4ee77u, 6u, 0x909e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 00a4ee77 MOV dword ptr [ESI + 0x90],EBX */
    s3_instruction(c, 0x00a4ee7du, 6u, 0x949e89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 00a4ee7d MOV dword ptr [ESI + 0x94],EBX */
    s3_instruction(c, 0x00a4ee83u, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 00a4ee83 LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00a4ee89u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00a4ee89 MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x00a4ee8bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a4ee8b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ee8du, 5u, 0xb4052068ull, 0x0ull);
    {   /* 00a4ee8d PUSH 0xb40520 */
        uint32_t v_ = 0xb40520u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ee92u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a4ee92 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4ee95u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a4ee95 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a4ee99u, 6u, 0xb404e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb404e4u));  /* 00a4ee99 MOV dword ptr [ESI],0xb404e4 */
    s3_instruction(c, 0x00a4ee9fu, 7u, 0xb404980446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb40498u));  /* 00a4ee9f MOV dword ptr [ESI + 0x4],0xb40498 */
    s3_instruction(c, 0x00a4eea6u, 7u, 0xb404940846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb40494u));  /* 00a4eea6 MOV dword ptr [ESI + 0x8],0xb40494 */
    s3_instruction(c, 0x00a4eeadu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4eead MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4eeb0u, 5u, 0xff9c5762e8ull, 0x0ull);
    {   /* 00a4eeb0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4eeb5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a4eeb5u);
    s3_instruction(c, 0x00a4eeb5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a4eeb5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eeb7u, 5u, 0xb4048c68ull, 0x0ull);
    {   /* 00a4eeb7 PUSH 0xb4048c */
        uint32_t v_ = 0xb4048cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eebcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4eebc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4eebfu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a4eebf MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a4eec3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a4eec3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a4eec6u, 5u, 0xff9c574ce8ull, 0x0ull);
    {   /* 00a4eec6 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4eecbu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a4eecbu);
    s3_instruction(c, 0x00a4eecbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a4eecb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4eeceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4eece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eecfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4eecf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4eed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4eed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eed3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a4eed3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4eed6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4eed6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4eedau, 5u, 0xffa2487de8ull, 0x0ull);
    {   /* 00a4eeda CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4eedfu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00a4eedfu);
    s3_instruction(c, 0x00a4eedfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4eedf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eee0u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a4eee0 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a4eee6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a4eee6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a4eeeau, 5u, 0xff9c92dae8ull, 0x0ull);
    {   /* 00a4eeea CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4eeefu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4eeefu);
    s3_instruction(c, 0x00a4eeefu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a4eeef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4eef2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4eef2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4eef6u, 5u, 0xff9b73e4e8ull, 0x0ull);
    {   /* 00a4eef6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4eefbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4eefbu);
    s3_instruction(c, 0x00a4eefbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a4eefb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a4eefeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4eefe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4eeffu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4eeff LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4ef02u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ef02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4ef03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4ef06u, 5u, 0xffa24851e8ull, 0x0ull);
    {   /* 00a4ef06 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef0bu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00a4ef0bu);
    s3_instruction(c, 0x00a4ef0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ef0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef0cu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a4ef0c LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a4ef12u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a4ef12 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a4ef16u, 5u, 0xff9c92aee8ull, 0x0ull);
    {   /* 00a4ef16 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef1bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4ef1bu);
    s3_instruction(c, 0x00a4ef1bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a4ef1b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4ef1eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4ef1e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4ef22u, 5u, 0xff9b73b8e8ull, 0x0ull);
    {   /* 00a4ef22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4ef27u);
    s3_instruction(c, 0x00a4ef27u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00a4ef27 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a4ef2au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ef2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef2bu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00a4ef2b LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a4ef31u, 5u, 0xff9c9293e8ull, 0x0ull);
    {   /* 00a4ef31 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef36u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4ef36u);
    s3_instruction(c, 0x00a4ef36u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4ef36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef37u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4ef37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef38u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4ef38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef39u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4ef39 MOV ECX,ESP */
    s3_instruction(c, 0x00a4ef3bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a4ef3b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a4ef3eu, 5u, 0xb4043c68ull, 0x0ull);
    {   /* 00a4ef3e PUSH 0xb4043c */
        uint32_t v_ = 0xb4043cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef43u, 5u, 0xff9b443ae8ull, 0x0ull);
    {   /* 00a4ef43 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef48u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a4ef48u);
    s3_instruction(c, 0x00a4ef48u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4ef48 MOV ECX,ESI */
    s3_instruction(c, 0x00a4ef4au, 5u, 0xfff91b63e8ull, 0x0ull);
    {   /* 00a4ef4a CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef4fu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00a4ef4fu);
    s3_instruction(c, 0x00a4ef4fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a4ef4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef51u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4ef51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef52u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4ef52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef54u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a4ef54 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef56u, 5u, 0x10768ull, 0x0ull);
    {   /* 00a4ef56 PUSH 0x107 */
        uint32_t v_ = 0x107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef5bu, 5u, 0xe368ull, 0x0ull);
    {   /* 00a4ef5b PUSH 0xe3 */
        uint32_t v_ = 0xe3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef60u, 5u, 0xa868ull, 0x0ull);
    {   /* 00a4ef60 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef65u, 5u, 0x11e68ull, 0x0ull);
    {   /* 00a4ef65 PUSH 0x11e */
        uint32_t v_ = 0x11eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4ef6a MOV ECX,ESI */
    s3_instruction(c, 0x00a4ef6cu, 5u, 0xfff8f561e8ull, 0x0ull);
    {   /* 00a4ef6c CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef71u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00a4ef71u);
    s3_instruction(c, 0x00a4ef71u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4ef71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4ef72 MOV ECX,ESI */
    s3_instruction(c, 0x00a4ef74u, 5u, 0xfff91550e8ull, 0x0ull);
    {   /* 00a4ef74 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef79u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00a4ef79u);
    s3_instruction(c, 0x00a4ef79u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4ef79 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4ef7cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a4ef7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ef7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef7fu, 5u, 0xfff3b783e8ull, 0x0ull);
    {   /* 00a4ef7f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef84u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00a4ef84u);
    s3_instruction(c, 0x00a4ef84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4ef84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4ef85u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4ef85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4ef86u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a4ef86 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef88u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4ef88 MOV ECX,EDI */
    s3_instruction(c, 0x00a4ef8au, 5u, 0xff9d9948e8ull, 0x0ull);
    {   /* 00a4ef8a CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef8fu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00a4ef8fu);
    s3_instruction(c, 0x00a4ef8fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4ef8f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4ef92u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a4ef92 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a4ef94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4ef9c; }  /* 00a4ef94 JE 0xa4ef9c */
    s3_instruction(c, 0x00a4ef96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4ef96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4ef98u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4ef98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef99u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a4ef99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4ef9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4ef9cu);
L_00a4ef9c: ;
    s3_instruction(c, 0x00a4ef9cu, 2u, 0x106aull, 0x0ull);
    {   /* 00a4ef9c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ef9eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4ef9e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4efa3u, 5u, 0xff9b40bde8ull, 0x0ull);
    {   /* 00a4efa3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4efa8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a4efa8u);
    TAIL_FN(00a4efa8); return;
}
void fn_00a4efa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4efa8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a4efa8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a4efaau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a4efaa MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a4efadu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4efd3; }  /* 00a4efad JE 0xa4efd3 */
    s3_instruction(c, 0x00a4efafu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a4efaf PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4efb1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4efb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4efb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4efb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4efb3u, 6u, 0xaf044000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0440u));  /* 00a4efb3 MOV dword ptr [EAX],0xaf0440 */
    s3_instruction(c, 0x00a4efb9u, 5u, 0x12082e8ull, 0x0ull);
    {   /* 00a4efb9 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4efbeu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a4efbeu);
    s3_instruction(c, 0x00a4efbeu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a4efbe MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4efc1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a4efc1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a4efc4u, 6u, 0xb4043800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb40438u));  /* 00a4efc4 MOV dword ptr [EAX],0xb40438 */
    s3_instruction(c, 0x00a4efcau, 7u, 0x960c40c7ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(0x96u));  /* 00a4efca MOV dword ptr [EAX + 0xc],0x96 */
    s3_instruction(c, 0x00a4efd1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4efd5;  /* 00a4efd1 JMP 0xa4efd5 */
L_00a4efd3: ;
    s3_instruction(c, 0x00a4efd3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4efd3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4efd5: ;
    s3_instruction(c, 0x00a4efd5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a4efd5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a4efd7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00a4efd7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00a4efdau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4efe6; }  /* 00a4efda JE 0xa4efe6 */
    s3_instruction(c, 0x00a4efdcu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a4efdc ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a4efdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4efdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4efe0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a4efe0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa4efe6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4efe6u);
L_00a4efe6: ;
    s3_instruction(c, 0x00a4efe6u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00a4efe6 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00a4efe8u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a4efe8 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a4efeau, 1u, 0x51ull, 0x0ull);
    {   /* 00a4efea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4efebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a4efeb MOV EAX,ESP */
    s3_instruction(c, 0x00a4efedu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a4efed MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a4eff1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a4eff1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a4eff4u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00a4eff4 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00a4eff6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4effe; }  /* 00a4eff6 JE 0xa4effe */
    s3_instruction(c, 0x00a4eff8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a4eff8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a4effau, 1u, 0x57ull, 0x0ull);
    {   /* 00a4effa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4effbu, 3u, 0x450ffull, 0x0ull);
    {   /* 00a4effb CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4effeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4effeu);
L_00a4effe: ;
    s3_instruction(c, 0x00a4effeu, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 00a4effe LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a4f004u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f005u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f005 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f006u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00a4f006 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a4f00cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f00c MOV ECX,ESP */
    s3_instruction(c, 0x00a4f00eu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00a4f00e MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00a4f011u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f012u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a4f012 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a4f016u, 5u, 0xff9d91f6e8ull, 0x0ull);
    {   /* 00a4f016 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f01bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a4f01bu);
    s3_instruction(c, 0x00a4f01bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a4f01b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4f01eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a4f01e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a4f022u, 5u, 0x59be8ull, 0x0ull);
    {   /* 00a4f022 CALL 0xa4f5c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f027u);
        CALL_FN(00a4f5c2);
    }
    s3_verify_return(c, 0x00a4f027u);
    s3_instruction(c, 0x00a4f027u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f027 MOV ECX,EAX */
    s3_instruction(c, 0x00a4f029u, 5u, 0xffd68011e8ull, 0x0ull);
    {   /* 00a4f029 CALL 0x7b703f */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f02eu);
        CALL_FN(007b703f);
    }
    s3_verify_return(c, 0x00a4f02eu);
    s3_instruction(c, 0x00a4f02eu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00a4f02e CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00a4f031u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4f031 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4f035u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f043; }  /* 00a4f035 JE 0xa4f043 */
    s3_instruction(c, 0x00a4f037u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4f037 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f038u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a4f038 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4f03bu, 5u, 0x586e8ull, 0x0ull);
    {   /* 00a4f03b CALL 0xa4f5c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f040u);
        CALL_FN(00a4f5c6);
    }
    s3_verify_return(c, 0x00a4f040u);
    s3_instruction(c, 0x00a4f040u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00a4f040 MOV dword ptr [EBP + -0x28],EBX */
L_00a4f043: ;
    s3_instruction(c, 0x00a4f043u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4f043 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f046u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a4f046 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a4f04au, 5u, 0xff9b7290e8ull, 0x0ull);
    {   /* 00a4f04a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f04fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f04fu);
    s3_instruction(c, 0x00a4f04fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a4f04f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4f052u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a4f052 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a4f056u, 5u, 0xff9b7284e8ull, 0x0ull);
    {   /* 00a4f056 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f05bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f05bu);
    s3_instruction(c, 0x00a4f05bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a4f05b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4f05eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f05e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f062u, 5u, 0xff9b7278e8ull, 0x0ull);
    {   /* 00a4f062 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f067u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f067u);
    TAIL_FN(00a4f067); return;
}
void fn_00a4f067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f067u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a4f067 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a4f06au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4f06a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4f06du, 5u, 0xff9b726de8ull, 0x0ull);
    {   /* 00a4f06d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f072u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f072u);
    s3_instruction(c, 0x00a4f072u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a4f072 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f076u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a4f076 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a4f079u, 5u, 0xff9b7261e8ull, 0x0ull);
    {   /* 00a4f079 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f07eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f07eu);
    s3_instruction(c, 0x00a4f07eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4f07e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4f081u, 1u, 0x5full, 0x0ull);
    {   /* 00a4f081 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4f082u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4f082 MOV EAX,ESI */
    s3_instruction(c, 0x00a4f084u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f084 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f085u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4f085 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4f08cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a4f08c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4f08du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4f08d LEAVE */
    s3_instruction(c, 0x00a4f08eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a4f08e RET 0xc */
}
void fn_00a4f19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f19cu, 5u, 0xaef082b8ull, 0x0ull);
    c->r[0] = 0xaef082u;  /* 00a4f19c MOV EAX,0xaef082 */
    s3_instruction(c, 0x00a4f1a1u, 5u, 0x119f2e8ull, 0x0ull);
    {   /* 00a4f1a1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f1a6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4f1a6u);
    s3_instruction(c, 0x00a4f1a6u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a4f1a6 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a4f1a9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4f1a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1aau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a4f1aa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f1acu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f1ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f1ad MOV ESI,ECX */
    s3_instruction(c, 0x00a4f1afu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4f1af MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4f1b2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a4f1b2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a4f1b5u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a4f1b5 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a4f1b8u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a4f1b8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1bau, 5u, 0xb4052868ull, 0x0ull);
    {   /* 00a4f1ba PUSH 0xb40528 */
        uint32_t v_ = 0xb40528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a4f1bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4f1c2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a4f1c2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a4f1c5u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a4f1c5 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a4f1c8u, 5u, 0xff9cce9fe8ull, 0x0ull);
    {   /* 00a4f1c8 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f1cdu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a4f1cdu);
    s3_instruction(c, 0x00a4f1cdu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00a4f1cd PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4f1d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4f1d7u, 5u, 0xff9b3e89e8ull, 0x0ull);
    {   /* 00a4f1d7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f1dcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a4f1dcu);
    TAIL_FN(00a4f1dc); return;
}
void fn_00a4f1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f1dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f1dc MOV ECX,EAX */
    s3_instruction(c, 0x00a4f1deu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a4f1de MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a4f1e1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a4f1e1 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a4f1e3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f1e3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f1e7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f1f0; }  /* 00a4f1e7 JE 0xa4f1f0 */
    s3_instruction(c, 0x00a4f1e9u, 5u, 0xff9d66f6e8ull, 0x0ull);
    {   /* 00a4f1e9 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f1eeu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a4f1eeu);
    s3_instruction(c, 0x00a4f1eeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4f1f2;  /* 00a4f1ee JMP 0xa4f1f2 */
L_00a4f1f0: ;
    s3_instruction(c, 0x00a4f1f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4f1f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4f1f2: ;
    s3_instruction(c, 0x00a4f1f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f1f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f1f3u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a4f1f3 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a4f1f9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4f1f9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4f1fcu, 5u, 0xff9d92fee8ull, 0x0ull);
    {   /* 00a4f1fc CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f201u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a4f201u);
    s3_instruction(c, 0x00a4f201u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a4f201 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a4f204u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a4f204 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4f206u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a4f206 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4f209u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f209 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f20au, 2u, 0x16aull, 0x0ull);
    {   /* 00a4f20a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f20cu, 5u, 0xe768ull, 0x0ull);
    {   /* 00a4f20c PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f211u, 2u, 0x5b6aull, 0x0ull);
    {   /* 00a4f211 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f213u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4f213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f214u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f215u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f215 MOV ECX,EAX */
    s3_instruction(c, 0x00a4f217u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a4f217 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4f21au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f21au);
    s3_instruction(c, 0x00a4f21au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a4f21a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f21eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a4f21e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4f221u, 5u, 0xff9b3438e8ull, 0x0ull);
    {   /* 00a4f221 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f226u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a4f226u);
    s3_instruction(c, 0x00a4f226u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4f226 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4f229u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f229 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f22au, 1u, 0x5bull, 0x0ull);
    {   /* 00a4f22a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4f22bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4f22b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4f232u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4f232 LEAVE */
    s3_instruction(c, 0x00a4f233u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f233 RET 0x4 */
}
void fn_00a4f236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f236u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a4f236 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a4f23au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f23a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f23cu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f257; }  /* 00a4f23c JE 0xa4f257 */
    s3_instruction(c, 0x00a4f23eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a4f23e CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f241u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f24c; }  /* 00a4f241 JNE 0xa4f24c */
    s3_instruction(c, 0x00a4f243u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a4f243 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a4f245u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4f245 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a4f247: ;
    s3_instruction(c, 0x00a4f247u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00a4f247 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4f24au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f24au);
    s3_instruction(c, 0x00a4f24au, 2u, 0x12ebull, 0x0ull);
    goto L_00a4f25e;  /* 00a4f24a JMP 0xa4f25e */
L_00a4f24c: ;
    s3_instruction(c, 0x00a4f24cu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00a4f24c CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f24fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f25e; }  /* 00a4f24f JNE 0xa4f25e */
    s3_instruction(c, 0x00a4f251u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a4f251 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a4f253u, 2u, 0x26aull, 0x0ull);
    {   /* 00a4f253 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f255u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4f247;  /* 00a4f255 JMP 0xa4f247 */
L_00a4f257: ;
    s3_instruction(c, 0x00a4f257u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4f257 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f259u, 5u, 0x342e8ull, 0x0ull);
    {   /* 00a4f259 CALL 0xa4f5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f25eu);
        CALL_FN(00a4f5a0);
    }
    s3_verify_return(c, 0x00a4f25eu);
L_00a4f25e: ;
    s3_instruction(c, 0x00a4f25eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f25e RET 0x4 */
}
void fn_00a4f291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f291u, 5u, 0xaef0dcb8ull, 0x0ull);
    c->r[0] = 0xaef0dcu;  /* 00a4f291 MOV EAX,0xaef0dc */
    s3_instruction(c, 0x00a4f296u, 5u, 0x118fde8ull, 0x0ull);
    {   /* 00a4f296 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f29bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4f29bu);
    s3_instruction(c, 0x00a4f29bu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00a4f29b SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00a4f29eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a4f29e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f29fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f29f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2a0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4f2a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2a1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a4f2a1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2a4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4f2a4 MOV EDI,ECX */
    s3_instruction(c, 0x00a4f2a6u, 5u, 0xfff91257e8ull, 0x0ull);
    {   /* 00a4f2a6 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2abu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00a4f2abu);
    s3_instruction(c, 0x00a4f2abu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a4f2ab LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f2aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f2ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4f2af MOV ECX,EDI */
    s3_instruction(c, 0x00a4f2b1u, 5u, 0xff9d6996e8ull, 0x0ull);
    {   /* 00a4f2b1 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2b6u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00a4f2b6u);
    s3_instruction(c, 0x00a4f2b6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a4f2b6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f2bau, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00a4f2ba MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00a4f2bfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f2bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a4f2c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f2c3u, 5u, 0xff9b3cbde8ull, 0x0ull);
    {   /* 00a4f2c3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2c8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a4f2c8u);
    s3_instruction(c, 0x00a4f2c8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f2c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2c9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a4f2c9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f2ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f2cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f2d0u, 5u, 0xff9b3cb0e8ull, 0x0ull);
    {   /* 00a4f2d0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2d5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a4f2d5u);
    s3_instruction(c, 0x00a4f2d5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f2d5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2d9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f2d9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f2dcu, 6u, 0x989f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x98u);  /* 00a4f2dc LEA EBX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x00a4f2e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a4f2e3 MOV ECX,EBX */
    s3_instruction(c, 0x00a4f2e5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4f2e5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4f2e9u, 5u, 0xff9d91b7e8ull, 0x0ull);
    {   /* 00a4f2e9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2eeu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00a4f2eeu);
    s3_instruction(c, 0x00a4f2eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f2ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2efu, 6u, 0x808f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x80u);  /* 00a4f2ef LEA ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x00a4f2f5u, 5u, 0xff9d8f2ce8ull, 0x0ull);
    {   /* 00a4f2f5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f2fau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a4f2fau);
    s3_instruction(c, 0x00a4f2fau, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f2fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f2fbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f2fb MOV ECX,ESP */
    s3_instruction(c, 0x00a4f2fdu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a4f2fd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a4f300u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f301u, 5u, 0xff9d67d7e8ull, 0x0ull);
    {   /* 00a4f301 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f306u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00a4f306u);
    s3_instruction(c, 0x00a4f306u, 5u, 0x8e68ull, 0x0ull);
    {   /* 00a4f306 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f30bu, 2u, 0x6e6aull, 0x0ull);
    {   /* 00a4f30b PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f30du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4f30d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f310u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4f310 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4f314u, 5u, 0xff9c525de8ull, 0x0ull);
    {   /* 00a4f314 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f319u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00a4f319u);
    s3_instruction(c, 0x00a4f319u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f319 MOV ECX,EAX */
    s3_instruction(c, 0x00a4f31bu, 5u, 0xff9d848de8ull, 0x0ull);
    {   /* 00a4f31b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f320u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00a4f320u);
    s3_instruction(c, 0x00a4f320u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f320 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f323u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f324u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f324 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f328u, 5u, 0xff9b35f0e8ull, 0x0ull);
    {   /* 00a4f328 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f32du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f32du);
    s3_instruction(c, 0x00a4f32du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f32d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f32fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f32f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f330u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f338; }  /* 00a4f330 JGE 0xa4f338 */
    s3_instruction(c, 0x00a4f332u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f333u, 5u, 0x10aace8ull, 0x0ull);
    {   /* 00a4f333 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f338u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f338u);
L_00a4f338: ;
    s3_instruction(c, 0x00a4f338u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4f338 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f33cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f33c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f33fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f33f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f340u, 5u, 0xff9b35d8e8ull, 0x0ull);
    {   /* 00a4f340 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f345u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f345u);
    s3_instruction(c, 0x00a4f345u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f345 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f347u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f347 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f348u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f350; }  /* 00a4f348 JGE 0xa4f350 */
    s3_instruction(c, 0x00a4f34au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f34a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f34bu, 5u, 0x10a94e8ull, 0x0ull);
    {   /* 00a4f34b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f350u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f350u);
L_00a4f350: ;
    s3_instruction(c, 0x00a4f350u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f350 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f351u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a4f351 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f354u, 5u, 0xff9b3c2ce8ull, 0x0ull);
    {   /* 00a4f354 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f359u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a4f359u);
    s3_instruction(c, 0x00a4f359u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f35au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a4f35a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f35du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4f35d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4f361u, 5u, 0xff9b3c1fe8ull, 0x0ull);
    {   /* 00a4f361 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f366u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a4f366u);
    s3_instruction(c, 0x00a4f366u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f366 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f369u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f36au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f36a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f36du, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f36d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f36eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a4f36e MOV ECX,EBX */
    s3_instruction(c, 0x00a4f370u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4f370 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4f374u, 5u, 0xff9d912ce8ull, 0x0ull);
    {   /* 00a4f374 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f379u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00a4f379u);
    s3_instruction(c, 0x00a4f379u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f37au, 6u, 0x848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x84u);  /* 00a4f37a LEA ECX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x00a4f380u, 5u, 0xff9d8ea1e8ull, 0x0ull);
    {   /* 00a4f380 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f385u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a4f385u);
    s3_instruction(c, 0x00a4f385u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f385 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f386u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f386 MOV ECX,ESP */
    s3_instruction(c, 0x00a4f388u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a4f388 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a4f38bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f38b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f38cu, 5u, 0xff9d674ce8ull, 0x0ull);
    {   /* 00a4f38c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f391u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00a4f391u);
    s3_instruction(c, 0x00a4f391u, 2u, 0x216aull, 0x0ull);
    {   /* 00a4f391 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f393u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00a4f393 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f395u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4f395 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f398u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4f398 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4f39cu, 5u, 0xff9c51d5e8ull, 0x0ull);
    {   /* 00a4f39c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3a1u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00a4f3a1u);
    s3_instruction(c, 0x00a4f3a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f3a1 MOV ECX,EAX */
    s3_instruction(c, 0x00a4f3a3u, 5u, 0xff9d8405e8ull, 0x0ull);
    {   /* 00a4f3a3 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3a8u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00a4f3a8u);
    s3_instruction(c, 0x00a4f3a8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f3a8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f3abu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f3acu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4f3ac MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4f3b0u, 5u, 0xff9b3568e8ull, 0x0ull);
    {   /* 00a4f3b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f3b5u);
    s3_instruction(c, 0x00a4f3b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f3b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3b7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f3b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f3b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f3c0; }  /* 00a4f3b8 JGE 0xa4f3c0 */
    s3_instruction(c, 0x00a4f3bau, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f3bbu, 5u, 0x10a24e8ull, 0x0ull);
    {   /* 00a4f3bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f3c0u);
L_00a4f3c0: ;
    s3_instruction(c, 0x00a4f3c0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4f3c0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3c4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f3c4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f3c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f3c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f3c8u, 5u, 0xff9b3550e8ull, 0x0ull);
    {   /* 00a4f3c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f3cdu);
    s3_instruction(c, 0x00a4f3cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f3cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3cfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f3cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f3d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f3d8; }  /* 00a4f3d0 JGE 0xa4f3d8 */
    s3_instruction(c, 0x00a4f3d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f3d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f3d3u, 5u, 0x10a0ce8ull, 0x0ull);
    {   /* 00a4f3d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f3d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f3d8u);
L_00a4f3d8: ;
    s3_instruction(c, 0x00a4f3d8u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 00a4f3d8 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00a4f3deu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4f3de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3e0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a4f3e0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a4f3e3u, 7u, 0x3d0845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x3du));  /* 00a4f3e3 MOV dword ptr [EBP + 0x8],0x3d */
L_00a4f3ea: ;
    s3_instruction(c, 0x00a4f3eau, 6u, 0x948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x94u));  /* 00a4f3ea MOV ECX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x00a4f3f0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a4f3f0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3f2u, 6u, 0xdb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f4d3; }  /* 00a4f3f2 JE 0xa4f4d3 */
    s3_instruction(c, 0x00a4f3f8u, 3u, 0xfc413bull, 0x0ull);
    {   /* 00a4f3f8 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f3fbu, 6u, 0xd2830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a4f4d3; }  /* 00a4f3fb JAE 0xa4f4d3 */
    s3_instruction(c, 0x00a4f401u, 7u, 0x8b087d81ull, 0x0ull);
    {   /* 00a4f401 CMP dword ptr [EBP + 0x8],0x8b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f408u, 6u, 0xc58d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f4d3; }  /* 00a4f408 JGE 0xa4f4d3 */
    s3_instruction(c, 0x00a4f40eu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00a4f40e LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00a4f411u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a4f411 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a4f414u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f414 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f417u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f418u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00a4f418 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xa4f41au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f41au);
    s3_instruction(c, 0x00a4f41au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f41a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f41du, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f41d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f41eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f41e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f41fu, 5u, 0xff9b3768e8ull, 0x0ull);
    {   /* 00a4f41f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f424u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00a4f424u);
    s3_instruction(c, 0x00a4f424u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f424 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f426u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f427u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f427 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f428u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f430; }  /* 00a4f428 JGE 0xa4f430 */
    s3_instruction(c, 0x00a4f42au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f42a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f42bu, 5u, 0x109b4e8ull, 0x0ull);
    {   /* 00a4f42b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f430u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f430u);
L_00a4f430: ;
    s3_instruction(c, 0x00a4f430u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f430 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f433u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f434u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a4f434 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a4f438u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00a4f438 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xa4f43au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f43au);
    s3_instruction(c, 0x00a4f43au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f43a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f43du, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f43d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f43eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f43e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f43fu, 5u, 0xff9b3748e8ull, 0x0ull);
    {   /* 00a4f43f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f444u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00a4f444u);
    s3_instruction(c, 0x00a4f444u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f444 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f446u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f446 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f447u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f447 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f448u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f450; }  /* 00a4f448 JGE 0xa4f450 */
    s3_instruction(c, 0x00a4f44au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f44bu, 5u, 0x10994e8ull, 0x0ull);
    {   /* 00a4f44b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f450u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f450u);
L_00a4f450: ;
    s3_instruction(c, 0x00a4f450u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f450 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f453u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f454u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f454 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f457u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f458u, 6u, 0x988f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x98u);  /* 00a4f458 LEA ECX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x00a4f45eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a4f45e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a4f462u, 5u, 0xff9d903ee8ull, 0x0ull);
    {   /* 00a4f462 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f467u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00a4f467u);
    s3_instruction(c, 0x00a4f467u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4f467 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4f46au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f46a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f46bu, 5u, 0xff9d8db6e8ull, 0x0ull);
    {   /* 00a4f46b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f470u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a4f470u);
    s3_instruction(c, 0x00a4f470u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f470 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f471u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f471 MOV ECX,ESP */
    s3_instruction(c, 0x00a4f473u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a4f473 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a4f476u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f477u, 5u, 0xff9d6661e8ull, 0x0ull);
    {   /* 00a4f477 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f47cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00a4f47cu);
    s3_instruction(c, 0x00a4f47cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a4f47c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f47fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4f47f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f482u, 2u, 0x3d6aull, 0x0ull);
    {   /* 00a4f482 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f484u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a4f484 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a4f488u, 5u, 0xff9c50e9e8ull, 0x0ull);
    {   /* 00a4f488 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f48du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00a4f48du);
    s3_instruction(c, 0x00a4f48du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4f48d MOV ECX,EAX */
    s3_instruction(c, 0x00a4f48fu, 5u, 0xff9d8319e8ull, 0x0ull);
    {   /* 00a4f48f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f494u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00a4f494u);
    s3_instruction(c, 0x00a4f494u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4f494 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4f497u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f498u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a4f498 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a4f49cu, 5u, 0xff9b347ce8ull, 0x0ull);
    {   /* 00a4f49c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f4a1u);
    s3_instruction(c, 0x00a4f4a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f4a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f4a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f4a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f4a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f4ac; }  /* 00a4f4a4 JGE 0xa4f4ac */
    s3_instruction(c, 0x00a4f4a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f4a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f4a7u, 5u, 0x10938e8ull, 0x0ull);
    {   /* 00a4f4a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f4acu);
L_00a4f4ac: ;
    s3_instruction(c, 0x00a4f4acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4f4ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f4b0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4f4b0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4f4b3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f4b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f4b4u, 5u, 0xff9b3464e8ull, 0x0ull);
    {   /* 00a4f4b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a4f4b9u);
    s3_instruction(c, 0x00a4f4b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f4b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f4bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f4bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4f4bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a4f4c4; }  /* 00a4f4bc JGE 0xa4f4c4 */
    s3_instruction(c, 0x00a4f4beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f4bfu, 5u, 0x10920e8ull, 0x0ull);
    {   /* 00a4f4bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a4f4c4u);
L_00a4f4c4: ;
    s3_instruction(c, 0x00a4f4c4u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a4f4c4 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a4f4c7u, 4u, 0xd084583ull, 0x0ull);
    {   /* 00a4f4c7 ADD dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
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
    s3_instruction(c, 0x00a4f4cbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a4f4cb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a4f4ceu, 5u, 0xffffff17e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4f3ea;  /* 00a4f4ce JMP 0xa4f3ea */
L_00a4f4d3: ;
    s3_instruction(c, 0x00a4f4d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a4f4d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f4d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a4f4d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f4dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f4da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f4dcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f4e4; }  /* 00a4f4dc JE 0xa4f4e4 */
    s3_instruction(c, 0x00a4f4deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4f4de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4f4e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f4e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f4e1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a4f4e1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f4e4u);
L_00a4f4e4: ;
    s3_instruction(c, 0x00a4f4e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4f4e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4f4e7u, 1u, 0x5full, 0x0ull);
    {   /* 00a4f4e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4f4e8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f4e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f4e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4f4e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4f4f0u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4f4f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4f4f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4f4f1 LEAVE */
    s3_instruction(c, 0x00a4f4f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f4f2 RET 0x4 */
}
static void body_00a4f4f5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa4f570u: goto L_00a4f570;
    default: break;
    }
    s3_instruction(c, 0x00a4f4f5u, 5u, 0xaef11ab8ull, 0x0ull);
    c->r[0] = 0xaef11au;  /* 00a4f4f5 MOV EAX,0xaef11a */
    s3_instruction(c, 0x00a4f4fau, 5u, 0x11699e8ull, 0x0ull);
    {   /* 00a4f4fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f4ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4f4ffu);
    s3_instruction(c, 0x00a4f4ffu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a4f4ff SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a4f502u, 7u, 0xbe79103d83ull, 0x0ull);
    {   /* 00a4f502 CMP dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a4f509u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a4f509 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4f510u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f570; }  /* 00a4f510 JNE 0xa4f570 */
    s3_instruction(c, 0x00a4f512u, 5u, 0x9c68ull, 0x0ull);
    {   /* 00a4f512 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f517u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4f517 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4f51cu, 5u, 0xff9b3b44e8ull, 0x0ull);
    {   /* 00a4f51c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f521u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a4f521u);
    TAIL_FN2(00a4f521); return;
L_00a4f570: ;
    s3_instruction(c, 0x00a4f570u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a4f570 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4f573u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4f573 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4f577u, 5u, 0xff9b6d63e8ull, 0x0ull);
    {   /* 00a4f577 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f57cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f57cu);
    s3_instruction(c, 0x00a4f57cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4f57c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f580u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a4f580 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a4f583u, 5u, 0xff9b6d57e8ull, 0x0ull);
    {   /* 00a4f583 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f588u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f588u);
    s3_instruction(c, 0x00a4f588u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a4f588 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f58cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a4f58c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a4f58fu, 5u, 0xff9b6d4be8ull, 0x0ull);
    {   /* 00a4f58f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f594u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4f594u);
    s3_instruction(c, 0x00a4f594u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4f594 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4f597u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4f597 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4f59eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4f59e LEAVE */
    s3_instruction(c, 0x00a4f59fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f59f RET */
}
void fn_00a4f4f5(X86 *RECOMP_CTX c) { body_00a4f4f5(c, 0u); }
void fn_00a4f570(X86 *RECOMP_CTX c) { body_00a4f4f5(c, 0xa4f570u); }
void fn_00a4f521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f521u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a4f521 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a4f524u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f524 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f526u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4f526 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4f52au, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a4f570); return; }  /* 00a4f52a JE 0xa4f570 */
    s3_instruction(c, 0x00a4f52cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f52c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f52du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f52d MOV ECX,ESP */
    s3_instruction(c, 0x00a4f52fu, 3u, 0x2183ull, 0x0ull);
    {   /* 00a4f52f AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f532u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00a4f532 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a4f535u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00a4f535 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00a4f538u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f539u, 5u, 0xff9c8c8be8ull, 0x0ull);
    {   /* 00a4f539 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f53eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4f53eu);
    s3_instruction(c, 0x00a4f53eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f53e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f53fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a4f53f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a4f542u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f542 MOV ECX,ESP */
    s3_instruction(c, 0x00a4f544u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a4f544 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a4f547u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f548u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4f548 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4f54cu, 5u, 0xff9d8cc0e8ull, 0x0ull);
    {   /* 00a4f54c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f551u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a4f551u);
    s3_instruction(c, 0x00a4f551u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4f551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f552u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a4f552 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4f555u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a4f555 MOV ECX,ESP */
    s3_instruction(c, 0x00a4f557u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a4f557 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a4f55au, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f55bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4f55b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4f55fu, 5u, 0xff9d8cade8ull, 0x0ull);
    {   /* 00a4f55f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f564u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a4f564u);
    s3_instruction(c, 0x00a4f564u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a4f564 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4f567u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4f567 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4f56bu, 5u, 0xfffff8d2e8ull, 0x0ull);
    {   /* 00a4f56b CALL 0xa4ee42 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f570u);
        CALL_FN(00a4ee42);
    }
    s3_verify_return(c, 0x00a4f570u);
    TAIL_FN(00a4f570); return;
}
void fn_00a4f5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f5a0u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a4f5a0 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5a4u, 5u, 0xff9d4f08e8ull, 0x0ull);
    {   /* 00a4f5a4 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f5a9u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x00a4f5a9u);
    s3_instruction(c, 0x00a4f5a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f5a9 RET 0x4 */
}
void fn_00a4f5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f5c2u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a4f5c2 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a4f5c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f5c5 RET */
}
void fn_00a4f5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f5c6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f5c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f5c7 MOV ESI,ECX */
    s3_instruction(c, 0x00a4f5c9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a4f5c9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a4f5ccu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a4f5cc ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a4f5cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f5cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5d0u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a4f5d0 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa4f5d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f5d6u);
    s3_instruction(c, 0x00a4f5d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4f5d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4f5d8u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4f5f0; }  /* 00a4f5d8 JNE 0xa4f5f0 */
    s3_instruction(c, 0x00a4f5dau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a4f5da MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a4f5ddu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a4f5dd ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a4f5e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4f5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5e1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a4f5e1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa4f5e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a4f5e7u);
    s3_instruction(c, 0x00a4f5e7u, 3u, 0x476ffull, 0x0ull);
    {   /* 00a4f5e7 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5eau, 5u, 0xff9b373fe8ull, 0x0ull);
    {   /* 00a4f5ea CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f5efu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a4f5efu);
    s3_instruction(c, 0x00a4f5efu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4f5ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4f5f0: ;
    s3_instruction(c, 0x00a4f5f0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f5f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f5f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4f5f1 RET 0x4 */
}
