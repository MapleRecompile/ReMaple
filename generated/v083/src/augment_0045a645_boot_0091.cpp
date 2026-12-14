#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00915e6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915e6fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00915e6f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915e71u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00915e71 RET 0x4 */
}
void fn_00915e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915e74u, 1u, 0x56ull, 0x0ull);
    {   /* 00915e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00915e75 MOV ESI,ECX */
    s3_instruction(c, 0x00915e77u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00915e77 CALL 0x915e98 */
        c->r[4] -= 4; wr32(c->r[4], 0x915e7cu);
        CALL_FN(00915e98);
    }
    s3_verify_return(c, 0x00915e7cu);
    s3_instruction(c, 0x00915e7cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00915e7c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915e81u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915e91; }  /* 00915e81 JE 0x915e91 */
    s3_instruction(c, 0x00915e83u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00915e83 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00915e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00915e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00915e87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00915e8cu, 5u, 0xffaed35ce8ull, 0x0ull);
    {   /* 00915e8c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x915e91u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00915e91u);
L_00915e91: ;
    s3_instruction(c, 0x00915e91u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00915e91 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00915e94u, 1u, 0x5eull, 0x0ull);
    {   /* 00915e94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915e95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00915e95 RET 0x4 */
}
void fn_00915e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915e98u, 5u, 0xad9287b8ull, 0x0ull);
    c->r[0] = 0xad9287u;  /* 00915e98 MOV EAX,0xad9287 */
    s3_instruction(c, 0x00915e9du, 5u, 0x14acf6e8ull, 0x0ull);
    {   /* 00915e9d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x915ea2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00915ea2u);
    s3_instruction(c, 0x00915ea2u, 1u, 0x51ull, 0x0ull);
    {   /* 00915ea2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ea3u, 1u, 0x53ull, 0x0ull);
    {   /* 00915ea3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ea4u, 1u, 0x56ull, 0x0ull);
    {   /* 00915ea4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ea5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00915ea5 MOV ESI,ECX */
    s3_instruction(c, 0x00915ea7u, 7u, 0xb3c21cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3c21cu));  /* 00915ea7 MOV dword ptr [ESI + -0x8],0xb3c21c */
    s3_instruction(c, 0x00915eaeu, 7u, 0xb3c1d0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3c1d0u));  /* 00915eae MOV dword ptr [ESI + -0x4],0xb3c1d0 */
    s3_instruction(c, 0x00915eb5u, 1u, 0x57ull, 0x0ull);
    {   /* 00915eb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915eb6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00915eb6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00915eb9u, 6u, 0xb3c1cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c1ccu));  /* 00915eb9 MOV dword ptr [ESI],0xb3c1cc */
    s3_instruction(c, 0x00915ebfu, 2u, 0x46aull, 0x0ull);
    {   /* 00915ebf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ec1u, 1u, 0x5bull, 0x0ull);
    {   /* 00915ec1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00915ec2u, 5u, 0x4062dfbfull, 0x0ull);
    c->r[7] = 0x4062dfu;  /* 00915ec2 MOV EDI,0x4062df */
    s3_instruction(c, 0x00915ec7u, 1u, 0x57ull, 0x0ull);
    {   /* 00915ec7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ec8u, 2u, 0x56aull, 0x0ull);
    {   /* 00915ec8 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ecau, 1u, 0x53ull, 0x0ull);
    {   /* 00915eca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ecbu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 00915ecb LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00915ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00915ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ed2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00915ed2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00915ed5u, 5u, 0x14b1bee8ull, 0x0ull);
    {   /* 00915ed5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x915edau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00915edau);
    s3_instruction(c, 0x00915edau, 1u, 0x57ull, 0x0ull);
    {   /* 00915eda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915edbu, 2u, 0x56aull, 0x0ull);
    {   /* 00915edb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915eddu, 1u, 0x53ull, 0x0ull);
    {   /* 00915edd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915edeu, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00915ede LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00915ee4u, 1u, 0x50ull, 0x0ull);
    {   /* 00915ee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ee5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00915ee5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00915ee9u, 5u, 0x14b1aae8ull, 0x0ull);
    {   /* 00915ee9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x915eeeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00915eeeu);
    s3_instruction(c, 0x00915eeeu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00915eee PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ef3u, 2u, 0x56aull, 0x0ull);
    {   /* 00915ef3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ef5u, 1u, 0x53ull, 0x0ull);
    {   /* 00915ef5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ef6u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 00915ef6 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00915ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00915ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915efau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00915efa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00915efeu, 5u, 0x14b195e8ull, 0x0ull);
    {   /* 00915efe CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f03u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00915f03u);
    s3_instruction(c, 0x00915f03u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00915f03 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f08u, 2u, 0x26aull, 0x0ull);
    {   /* 00915f08 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f0au, 2u, 0x86aull, 0x0ull);
    {   /* 00915f0a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f0cu, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 00915f0c LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00915f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00915f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f10u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00915f10 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00915f14u, 5u, 0x14b17fe8ull, 0x0ull);
    {   /* 00915f14 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f19u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00915f19u);
    s3_instruction(c, 0x00915f19u, 7u, 0xbf11b82583ull, 0x0ull);
    {   /* 00915f19 AND dword ptr [0xbf11b8],0x0 */
        uint32_t ad_ = 0xbf11b8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915f20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00915f20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915f24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915f24 MOV ECX,ESI */
    s3_instruction(c, 0x00915f26u, 5u, 0xc850de8ull, 0x0ull);
    {   /* 00915f26 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f2bu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x00915f2bu);
    s3_instruction(c, 0x00915f2bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00915f2b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00915f2eu, 1u, 0x5full, 0x0ull);
    {   /* 00915f2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00915f2fu, 1u, 0x5eull, 0x0ull);
    {   /* 00915f2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915f30u, 1u, 0x5bull, 0x0ull);
    {   /* 00915f30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00915f31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00915f31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00915f38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00915f38 LEAVE */
    s3_instruction(c, 0x00915f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00915f39 RET */
}
void fn_00915f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915f3au, 5u, 0xad9370b8ull, 0x0ull);
    c->r[0] = 0xad9370u;  /* 00915f3a MOV EAX,0xad9370 */
    s3_instruction(c, 0x00915f3fu, 5u, 0x14ac54e8ull, 0x0ull);
    {   /* 00915f3f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f44u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00915f44u);
    s3_instruction(c, 0x00915f44u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 00915f44 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x00915f47u, 1u, 0x53ull, 0x0ull);
    {   /* 00915f47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f48u, 1u, 0x56ull, 0x0ull);
    {   /* 00915f48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f49u, 1u, 0x57ull, 0x0ull);
    {   /* 00915f49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f4au, 2u, 0xf633ull, 0x0ull);
    {   /* 00915f4a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00915f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f4du, 1u, 0x56ull, 0x0ull);
    {   /* 00915f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f4eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00915f4e MOV EBX,ECX */
    s3_instruction(c, 0x00915f50u, 1u, 0x51ull, 0x0ull);
    {   /* 00915f50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f51u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00915f51 MOV EAX,ESP */
    s3_instruction(c, 0x00915f53u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00915f53 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00915f56u, 5u, 0x15d368ull, 0x0ull);
    {   /* 00915f56 PUSH 0x15d3 */
        uint32_t v_ = 0x15d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00915f5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f5cu, 5u, 0xffe888a4e8ull, 0x0ull);
    {   /* 00915f5c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f61u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00915f61u);
    s3_instruction(c, 0x00915f61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915f61 MOV ECX,EAX */
    s3_instruction(c, 0x00915f63u, 5u, 0xffaf032ae8ull, 0x0ull);
    {   /* 00915f63 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f68u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00915f68u);
    s3_instruction(c, 0x00915f68u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00915f68 MOV ECX,EBX */
    s3_instruction(c, 0x00915f6au, 5u, 0xcab43e8ull, 0x0ull);
    {   /* 00915f6a CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f6fu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00915f6fu);
    s3_instruction(c, 0x00915f6fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00915f6f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00915f74u, 1u, 0x57ull, 0x0ull);
    {   /* 00915f74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f75u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00915f75 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00915f78u, 5u, 0xffaed008e8ull, 0x0ull);
    {   /* 00915f78 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f7du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00915f7du);
    s3_instruction(c, 0x00915f7du, 1u, 0x57ull, 0x0ull);
    {   /* 00915f7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f7eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00915f7e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00915f81u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00915f81 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00915f84u, 5u, 0xffaecffce8ull, 0x0ull);
    {   /* 00915f84 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x915f89u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00915f89u);
    s3_instruction(c, 0x00915f89u, 1u, 0x56ull, 0x0ull);
    {   /* 00915f89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f8au, 1u, 0x56ull, 0x0ull);
    {   /* 00915f8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f8bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00915f8b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00915f8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00915f8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f8fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00915f8f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00915f92u, 1u, 0x50ull, 0x0ull);
    {   /* 00915f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f93u, 1u, 0x51ull, 0x0ull);
    {   /* 00915f93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f94u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00915f94 MOV EAX,ESP */
    s3_instruction(c, 0x00915f96u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00915f96 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00915f99u, 5u, 0xce168ull, 0x0ull);
    {   /* 00915f99 PUSH 0xce1 */
        uint32_t v_ = 0xce1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00915f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915f9fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00915f9f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00915fa3u, 5u, 0xffe8885de8ull, 0x0ull);
    {   /* 00915fa3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fa8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00915fa8u);
    s3_instruction(c, 0x00915fa8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915fa8 MOV ECX,EAX */
    s3_instruction(c, 0x00915faau, 5u, 0xffaf02e3e8ull, 0x0ull);
    {   /* 00915faa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fafu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00915fafu);
    s3_instruction(c, 0x00915fafu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00915faf LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00915fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00915fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915fb3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00915fb3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00915fb7u, 5u, 0xffaf04b6e8ull, 0x0ull);
    {   /* 00915fb7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fbcu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00915fbcu);
    s3_instruction(c, 0x00915fbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915fbc MOV ECX,EAX */
    s3_instruction(c, 0x00915fbeu, 5u, 0xffaec6bde8ull, 0x0ull);
    {   /* 00915fbe CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fc3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00915fc3u);
    s3_instruction(c, 0x00915fc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915fc3 MOV ECX,EAX */
    s3_instruction(c, 0x00915fc5u, 5u, 0xffaedac9e8ull, 0x0ull);
    {   /* 00915fc5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fcau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00915fcau);
    s3_instruction(c, 0x00915fcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915fca MOV ECX,EAX */
    s3_instruction(c, 0x00915fccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00915fcc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00915fd0u, 5u, 0xffaed2dde8ull, 0x0ull);
    {   /* 00915fd0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x915fd5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00915fd5u);
    s3_instruction(c, 0x00915fd5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00915fd5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00915fd7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00915fd7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00915fdau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00915fda MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00915fddu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00915fdd MOV EDI,0x80004002 */
    s3_instruction(c, 0x00915fe2u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915ffe; }  /* 00915fe2 JE 0x915ffe */
    s3_instruction(c, 0x00915fe4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00915fe4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00915fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00915fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915fe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00915fe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00915febu, 5u, 0xffaef2bde8ull, 0x0ull);
    {   /* 00915feb CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x915ff0u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00915ff0u);
    s3_instruction(c, 0x00915ff0u, 2u, 0xc63bull, 0x0ull);
    {   /* 00915ff0 CMP EAX,ESI */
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
    s3_instruction(c, 0x00915ff2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915ffe; }  /* 00915ff2 JGE 0x915ffe */
    s3_instruction(c, 0x00915ff4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00915ff4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00915ff6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915ffe; }  /* 00915ff6 JE 0x915ffe */
    s3_instruction(c, 0x00915ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00915ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ff9u, 5u, 0x149de6e8ull, 0x0ull);
    {   /* 00915ff9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x915ffeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00915ffeu);
L_00915ffe: ;
    s3_instruction(c, 0x00915ffeu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00915ffe LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00916001u, 1u, 0x50ull, 0x0ull);
    {   /* 00916001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916002u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00916002 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00916006u, 5u, 0xffaec912e8ull, 0x0ull);
    {   /* 00916006 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91600bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091600bu);
    s3_instruction(c, 0x0091600bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091600b CMP EAX,ESI */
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
    s3_instruction(c, 0x0091600du, 1u, 0x59ull, 0x0ull);
    {   /* 0091600d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091600eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916016; }  /* 0091600e JGE 0x916016 */
    s3_instruction(c, 0x00916010u, 1u, 0x50ull, 0x0ull);
    {   /* 00916010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916011u, 5u, 0x149dcee8ull, 0x0ull);
    {   /* 00916011 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916016u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916016u);
L_00916016: ;
    s3_instruction(c, 0x00916016u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916016 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916019u, 1u, 0x50ull, 0x0ull);
    {   /* 00916019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091601au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091601a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091601eu, 5u, 0xffaec8fae8ull, 0x0ull);
    {   /* 0091601e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916023u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916023u);
    s3_instruction(c, 0x00916023u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916023 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916025u, 1u, 0x59ull, 0x0ull);
    {   /* 00916025 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916026u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091602e; }  /* 00916026 JGE 0x91602e */
    s3_instruction(c, 0x00916028u, 1u, 0x50ull, 0x0ull);
    {   /* 00916028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916029u, 5u, 0x149db6e8ull, 0x0ull);
    {   /* 00916029 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91602eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091602eu);
L_0091602e: ;
    s3_instruction(c, 0x0091602eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091602e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00916031u, 1u, 0x50ull, 0x0ull);
    {   /* 00916031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916032u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916032 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916036u, 5u, 0xffaec8e2e8ull, 0x0ull);
    {   /* 00916036 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91603bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091603bu);
    s3_instruction(c, 0x0091603bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091603b CMP EAX,ESI */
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
    s3_instruction(c, 0x0091603du, 1u, 0x59ull, 0x0ull);
    {   /* 0091603d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091603eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916046; }  /* 0091603e JGE 0x916046 */
    s3_instruction(c, 0x00916040u, 1u, 0x50ull, 0x0ull);
    {   /* 00916040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916041u, 5u, 0x149d9ee8ull, 0x0ull);
    {   /* 00916041 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916046u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916046u);
L_00916046: ;
    s3_instruction(c, 0x00916046u, 1u, 0x56ull, 0x0ull);
    {   /* 00916046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916047u, 1u, 0x56ull, 0x0ull);
    {   /* 00916047 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916048u, 1u, 0x51ull, 0x0ull);
    {   /* 00916048 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916049u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00916049 MOV EAX,ESP */
    s3_instruction(c, 0x0091604bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091604b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091604eu, 5u, 0x86a68ull, 0x0ull);
    {   /* 0091604e PUSH 0x86a */
        uint32_t v_ = 0x86au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916053u, 1u, 0x50ull, 0x0ull);
    {   /* 00916053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916054u, 5u, 0xffe887ace8ull, 0x0ull);
    {   /* 00916054 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916059u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916059u);
    s3_instruction(c, 0x00916059u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916059 MOV ECX,EAX */
    s3_instruction(c, 0x0091605bu, 5u, 0xffaf0232e8ull, 0x0ull);
    {   /* 0091605b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x916060u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00916060u);
    s3_instruction(c, 0x00916060u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916060 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916063u, 1u, 0x50ull, 0x0ull);
    {   /* 00916063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916064u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00916064 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916067u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916067 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091606bu, 5u, 0xffaec5cbe8ull, 0x0ull);
    {   /* 0091606b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x916070u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00916070u);
    s3_instruction(c, 0x00916070u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916070 MOV ECX,EAX */
    s3_instruction(c, 0x00916072u, 5u, 0xffaed8bee8ull, 0x0ull);
    {   /* 00916072 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x916077u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00916077u);
    s3_instruction(c, 0x00916077u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916077 MOV ECX,EAX */
    s3_instruction(c, 0x00916079u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00916079 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0091607du, 5u, 0xffaed230e8ull, 0x0ull);
    {   /* 0091607d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916082u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00916082u);
    s3_instruction(c, 0x00916082u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00916082 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00916085u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00916085 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916088u, 6u, 0x808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x80u);  /* 00916088 LEA ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0091608eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091608e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091608fu, 5u, 0xffb08493e8ull, 0x0ull);
    {   /* 0091608f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x916094u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00916094u);
    s3_instruction(c, 0x00916094u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916094 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916096u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009160a2; }  /* 00916096 JGE 0x9160a2 */
    s3_instruction(c, 0x00916098u, 2u, 0xc73bull, 0x0ull);
    {   /* 00916098 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091609au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009160a2; }  /* 0091609a JE 0x9160a2 */
    s3_instruction(c, 0x0091609cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091609c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091609du, 5u, 0x149d42e8ull, 0x0ull);
    {   /* 0091609d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009160a2u);
L_009160a2: ;
    s3_instruction(c, 0x009160a2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009160a2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009160a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009160a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160a6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009160a6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009160aau, 5u, 0xffaec86ee8ull, 0x0ull);
    {   /* 009160aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9160afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009160afu);
    s3_instruction(c, 0x009160afu, 2u, 0xc63bull, 0x0ull);
    {   /* 009160af CMP EAX,ESI */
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
    s3_instruction(c, 0x009160b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009160b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009160b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009160ba; }  /* 009160b2 JGE 0x9160ba */
    s3_instruction(c, 0x009160b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009160b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160b5u, 5u, 0x149d2ae8ull, 0x0ull);
    {   /* 009160b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009160bau);
L_009160ba: ;
    s3_instruction(c, 0x009160bau, 1u, 0x56ull, 0x0ull);
    {   /* 009160ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160bbu, 1u, 0x56ull, 0x0ull);
    {   /* 009160bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160bcu, 1u, 0x51ull, 0x0ull);
    {   /* 009160bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009160bd MOV EAX,ESP */
    s3_instruction(c, 0x009160bfu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009160bf MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009160c2u, 5u, 0x86b68ull, 0x0ull);
    {   /* 009160c2 PUSH 0x86b */
        uint32_t v_ = 0x86bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009160c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160c8u, 5u, 0xffe88738e8ull, 0x0ull);
    {   /* 009160c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009160cdu);
    s3_instruction(c, 0x009160cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009160cd MOV ECX,EAX */
    s3_instruction(c, 0x009160cfu, 5u, 0xffaf01bee8ull, 0x0ull);
    {   /* 009160cf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160d4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009160d4u);
    s3_instruction(c, 0x009160d4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009160d4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009160d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009160d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009160d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009160d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009160dbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009160db MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009160dfu, 5u, 0xffaec557e8ull, 0x0ull);
    {   /* 009160df CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9160e4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009160e4u);
    s3_instruction(c, 0x009160e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009160e4 MOV ECX,EAX */
    s3_instruction(c, 0x009160e6u, 5u, 0xffaed84ae8ull, 0x0ull);
    {   /* 009160e6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160ebu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009160ebu);
    s3_instruction(c, 0x009160ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009160eb MOV ECX,EAX */
    s3_instruction(c, 0x009160edu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009160ed MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009160f1u, 5u, 0xffaed1bce8ull, 0x0ull);
    {   /* 009160f1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9160f6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009160f6u);
    s3_instruction(c, 0x009160f6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009160f6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009160f9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009160f9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009160fcu, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 009160fc LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00916102u, 1u, 0x50ull, 0x0ull);
    {   /* 00916102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916103u, 5u, 0xffb0841fe8ull, 0x0ull);
    {   /* 00916103 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x916108u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00916108u);
    s3_instruction(c, 0x00916108u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916108 CMP EAX,ESI */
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
    s3_instruction(c, 0x0091610au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916116; }  /* 0091610a JGE 0x916116 */
    s3_instruction(c, 0x0091610cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091610c CMP EAX,EDI */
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
    s3_instruction(c, 0x0091610eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916116; }  /* 0091610e JE 0x916116 */
    s3_instruction(c, 0x00916110u, 1u, 0x50ull, 0x0ull);
    {   /* 00916110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916111u, 5u, 0x149ccee8ull, 0x0ull);
    {   /* 00916111 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916116u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916116u);
L_00916116: ;
    s3_instruction(c, 0x00916116u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916116 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916119u, 1u, 0x50ull, 0x0ull);
    {   /* 00916119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091611au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091611a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091611eu, 5u, 0xffaec7fae8ull, 0x0ull);
    {   /* 0091611e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916123u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916123u);
    s3_instruction(c, 0x00916123u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916123 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916125u, 1u, 0x59ull, 0x0ull);
    {   /* 00916125 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916126u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091612e; }  /* 00916126 JGE 0x91612e */
    s3_instruction(c, 0x00916128u, 1u, 0x50ull, 0x0ull);
    {   /* 00916128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916129u, 5u, 0x149cb6e8ull, 0x0ull);
    {   /* 00916129 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91612eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091612eu);
L_0091612e: ;
    s3_instruction(c, 0x0091612eu, 1u, 0x56ull, 0x0ull);
    {   /* 0091612e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091612fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091612f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916130u, 1u, 0x51ull, 0x0ull);
    {   /* 00916130 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916131u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00916131 MOV EAX,ESP */
    s3_instruction(c, 0x00916133u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00916133 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00916136u, 5u, 0x86c68ull, 0x0ull);
    {   /* 00916136 PUSH 0x86c */
        uint32_t v_ = 0x86cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091613bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091613b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091613cu, 5u, 0xffe886c4e8ull, 0x0ull);
    {   /* 0091613c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916141u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916141u);
    s3_instruction(c, 0x00916141u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916141 MOV ECX,EAX */
    s3_instruction(c, 0x00916143u, 5u, 0xffaf014ae8ull, 0x0ull);
    {   /* 00916143 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x916148u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00916148u);
    s3_instruction(c, 0x00916148u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916148 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091614bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091614b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091614cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091614c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091614fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091614f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916153u, 5u, 0xffaec4e3e8ull, 0x0ull);
    {   /* 00916153 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x916158u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00916158u);
    s3_instruction(c, 0x00916158u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916158 MOV ECX,EAX */
    s3_instruction(c, 0x0091615au, 5u, 0xffaed7d6e8ull, 0x0ull);
    {   /* 0091615a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91615fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0091615fu);
    s3_instruction(c, 0x0091615fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091615f MOV ECX,EAX */
    s3_instruction(c, 0x00916161u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00916161 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00916165u, 5u, 0xffaed148e8ull, 0x0ull);
    {   /* 00916165 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91616au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0091616au);
    s3_instruction(c, 0x0091616au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091616a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091616du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091616d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916170u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00916170 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00916176u, 1u, 0x50ull, 0x0ull);
    {   /* 00916176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916177u, 5u, 0xffb083abe8ull, 0x0ull);
    {   /* 00916177 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91617cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0091617cu);
    s3_instruction(c, 0x0091617cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091617c CMP EAX,ESI */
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
    s3_instruction(c, 0x0091617eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091618a; }  /* 0091617e JGE 0x91618a */
    s3_instruction(c, 0x00916180u, 2u, 0xc73bull, 0x0ull);
    {   /* 00916180 CMP EAX,EDI */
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
    s3_instruction(c, 0x00916182u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091618a; }  /* 00916182 JE 0x91618a */
    s3_instruction(c, 0x00916184u, 1u, 0x50ull, 0x0ull);
    {   /* 00916184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916185u, 5u, 0x149c5ae8ull, 0x0ull);
    {   /* 00916185 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91618au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091618au);
L_0091618a: ;
    s3_instruction(c, 0x0091618au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091618a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091618du, 1u, 0x50ull, 0x0ull);
    {   /* 0091618d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091618eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091618e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916192u, 5u, 0xffaec786e8ull, 0x0ull);
    {   /* 00916192 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916197u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916197u);
    s3_instruction(c, 0x00916197u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916197 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916199u, 1u, 0x59ull, 0x0ull);
    {   /* 00916199 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091619au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009161a2; }  /* 0091619a JGE 0x9161a2 */
    s3_instruction(c, 0x0091619cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091619c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091619du, 5u, 0x149c42e8ull, 0x0ull);
    {   /* 0091619d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009161a2u);
L_009161a2: ;
    s3_instruction(c, 0x009161a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009161a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161a3u, 1u, 0x56ull, 0x0ull);
    {   /* 009161a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009161a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161a5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009161a5 MOV EAX,ESP */
    s3_instruction(c, 0x009161a7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009161a7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009161aau, 5u, 0x86d68ull, 0x0ull);
    {   /* 009161aa PUSH 0x86d */
        uint32_t v_ = 0x86du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161afu, 1u, 0x50ull, 0x0ull);
    {   /* 009161af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161b0u, 5u, 0xffe88650e8ull, 0x0ull);
    {   /* 009161b0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161b5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009161b5u);
    s3_instruction(c, 0x009161b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009161b5 MOV ECX,EAX */
    s3_instruction(c, 0x009161b7u, 5u, 0xffaf00d6e8ull, 0x0ull);
    {   /* 009161b7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161bcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009161bcu);
    s3_instruction(c, 0x009161bcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009161bc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009161bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009161bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009161c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009161c3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009161c3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009161c7u, 5u, 0xffaec46fe8ull, 0x0ull);
    {   /* 009161c7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9161ccu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009161ccu);
    s3_instruction(c, 0x009161ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009161cc MOV ECX,EAX */
    s3_instruction(c, 0x009161ceu, 5u, 0xffaed762e8ull, 0x0ull);
    {   /* 009161ce CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161d3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009161d3u);
    s3_instruction(c, 0x009161d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009161d3 MOV ECX,EAX */
    s3_instruction(c, 0x009161d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009161d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009161d9u, 5u, 0xffaed0d4e8ull, 0x0ull);
    {   /* 009161d9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161deu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009161deu);
    s3_instruction(c, 0x009161deu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009161de MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009161e1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009161e1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009161e4u, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 009161e4 LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x009161eau, 1u, 0x50ull, 0x0ull);
    {   /* 009161ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161ebu, 5u, 0xffb08337e8ull, 0x0ull);
    {   /* 009161eb CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161f0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009161f0u);
    s3_instruction(c, 0x009161f0u, 2u, 0xc63bull, 0x0ull);
    {   /* 009161f0 CMP EAX,ESI */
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
    s3_instruction(c, 0x009161f2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009161fe; }  /* 009161f2 JGE 0x9161fe */
    s3_instruction(c, 0x009161f4u, 2u, 0xc73bull, 0x0ull);
    {   /* 009161f4 CMP EAX,EDI */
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
    s3_instruction(c, 0x009161f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009161fe; }  /* 009161f6 JE 0x9161fe */
    s3_instruction(c, 0x009161f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009161f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009161f9u, 5u, 0x149be6e8ull, 0x0ull);
    {   /* 009161f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9161feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009161feu);
L_009161fe: ;
    s3_instruction(c, 0x009161feu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009161fe LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916201u, 1u, 0x50ull, 0x0ull);
    {   /* 00916201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916202u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916202 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916206u, 5u, 0xffaec712e8ull, 0x0ull);
    {   /* 00916206 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91620bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091620bu);
    s3_instruction(c, 0x0091620bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091620b CMP EAX,ESI */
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
    s3_instruction(c, 0x0091620du, 1u, 0x59ull, 0x0ull);
    {   /* 0091620d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091620eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916216; }  /* 0091620e JGE 0x916216 */
    s3_instruction(c, 0x00916210u, 1u, 0x50ull, 0x0ull);
    {   /* 00916210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916211u, 5u, 0x149bcee8ull, 0x0ull);
    {   /* 00916211 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916216u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916216u);
L_00916216: ;
    s3_instruction(c, 0x00916216u, 1u, 0x56ull, 0x0ull);
    {   /* 00916216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916217u, 1u, 0x56ull, 0x0ull);
    {   /* 00916217 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916218u, 1u, 0x51ull, 0x0ull);
    {   /* 00916218 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916219u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00916219 MOV EAX,ESP */
    s3_instruction(c, 0x0091621bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091621b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091621eu, 5u, 0x86e68ull, 0x0ull);
    {   /* 0091621e PUSH 0x86e */
        uint32_t v_ = 0x86eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916223u, 1u, 0x50ull, 0x0ull);
    {   /* 00916223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916224u, 5u, 0xffe885dce8ull, 0x0ull);
    {   /* 00916224 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916229u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916229u);
    s3_instruction(c, 0x00916229u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916229 MOV ECX,EAX */
    s3_instruction(c, 0x0091622bu, 5u, 0xffaf0062e8ull, 0x0ull);
    {   /* 0091622b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x916230u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00916230u);
    s3_instruction(c, 0x00916230u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916230 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916233u, 1u, 0x50ull, 0x0ull);
    {   /* 00916233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916234u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00916234 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916237u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916237 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091623bu, 5u, 0xffaec3fbe8ull, 0x0ull);
    {   /* 0091623b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x916240u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00916240u);
    s3_instruction(c, 0x00916240u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916240 MOV ECX,EAX */
    s3_instruction(c, 0x00916242u, 5u, 0xffaed6eee8ull, 0x0ull);
    {   /* 00916242 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x916247u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00916247u);
    s3_instruction(c, 0x00916247u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916247 MOV ECX,EAX */
    s3_instruction(c, 0x00916249u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00916249 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0091624du, 5u, 0xffaed060e8ull, 0x0ull);
    {   /* 0091624d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916252u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00916252u);
    s3_instruction(c, 0x00916252u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00916252 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00916255u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00916255 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916258u, 6u, 0x908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x90u);  /* 00916258 LEA ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0091625eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091625e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091625fu, 5u, 0xffb082c3e8ull, 0x0ull);
    {   /* 0091625f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x916264u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00916264u);
    s3_instruction(c, 0x00916264u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916264 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916266u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916272; }  /* 00916266 JGE 0x916272 */
    s3_instruction(c, 0x00916268u, 2u, 0xc73bull, 0x0ull);
    {   /* 00916268 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091626au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916272; }  /* 0091626a JE 0x916272 */
    s3_instruction(c, 0x0091626cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091626c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091626du, 5u, 0x149b72e8ull, 0x0ull);
    {   /* 0091626d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916272u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916272u);
L_00916272: ;
    s3_instruction(c, 0x00916272u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916272 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916275u, 1u, 0x50ull, 0x0ull);
    {   /* 00916275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916276u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916276 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091627au, 5u, 0xffaec69ee8ull, 0x0ull);
    {   /* 0091627a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91627fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091627fu);
    s3_instruction(c, 0x0091627fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091627f CMP EAX,ESI */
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
    s3_instruction(c, 0x00916281u, 1u, 0x59ull, 0x0ull);
    {   /* 00916281 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916282u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091628a; }  /* 00916282 JGE 0x91628a */
    s3_instruction(c, 0x00916284u, 1u, 0x50ull, 0x0ull);
    {   /* 00916284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916285u, 5u, 0x149b5ae8ull, 0x0ull);
    {   /* 00916285 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91628au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091628au);
L_0091628a: ;
    s3_instruction(c, 0x0091628au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091628a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091628du, 5u, 0xcbf68ull, 0x0ull);
    {   /* 0091628d PUSH 0xcbf */
        uint32_t v_ = 0xcbfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916292u, 1u, 0x50ull, 0x0ull);
    {   /* 00916292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916293u, 5u, 0xffe8856de8ull, 0x0ull);
    {   /* 00916293 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916298u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916298u);
    s3_instruction(c, 0x00916298u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916298 MOV ECX,EAX */
    s3_instruction(c, 0x0091629au, 5u, 0xffaf01b6e8ull, 0x0ull);
    {   /* 0091629a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x91629fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0091629fu);
    s3_instruction(c, 0x0091629fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091629f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162a0u, 6u, 0xac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xacu);  /* 009162a0 LEA ECX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x009162a6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009162a6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009162aau, 5u, 0xffb01f1ae8ull, 0x0ull);
    {   /* 009162aa CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9162afu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009162afu);
    s3_instruction(c, 0x009162afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009162af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009162b2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009162b2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009162b6u, 5u, 0xffaf0024e8ull, 0x0ull);
    {   /* 009162b6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9162bbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009162bbu);
    s3_instruction(c, 0x009162bbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009162bb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009162beu, 5u, 0xcc068ull, 0x0ull);
    {   /* 009162be PUSH 0xcc0 */
        uint32_t v_ = 0xcc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009162c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162c4u, 5u, 0xffe8853ce8ull, 0x0ull);
    {   /* 009162c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9162c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009162c9u);
    s3_instruction(c, 0x009162c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009162c9 MOV ECX,EAX */
    s3_instruction(c, 0x009162cbu, 5u, 0xffaf0185e8ull, 0x0ull);
    {   /* 009162cb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9162d0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009162d0u);
    s3_instruction(c, 0x009162d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009162d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162d1u, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 009162d1 LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009162d7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009162d7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009162dbu, 5u, 0xffb01ee9e8ull, 0x0ull);
    {   /* 009162db CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9162e0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009162e0u);
    s3_instruction(c, 0x009162e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009162e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009162e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009162e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009162e7u, 5u, 0xffaefff3e8ull, 0x0ull);
    {   /* 009162e7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9162ecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009162ecu);
    s3_instruction(c, 0x009162ecu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009162ec LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009162efu, 5u, 0xcc168ull, 0x0ull);
    {   /* 009162ef PUSH 0xcc1 */
        uint32_t v_ = 0xcc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009162f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009162f5u, 5u, 0xffe8850be8ull, 0x0ull);
    {   /* 009162f5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9162fau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009162fau);
    s3_instruction(c, 0x009162fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009162fa MOV ECX,EAX */
    s3_instruction(c, 0x009162fcu, 5u, 0xffaf0154e8ull, 0x0ull);
    {   /* 009162fc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x916301u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00916301u);
    s3_instruction(c, 0x00916301u, 1u, 0x50ull, 0x0ull);
    {   /* 00916301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916302u, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 00916302 LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x00916308u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00916308 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0091630cu, 5u, 0xffb01eb8e8ull, 0x0ull);
    {   /* 0091630c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x916311u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00916311u);
    s3_instruction(c, 0x00916311u, 1u, 0x50ull, 0x0ull);
    {   /* 00916311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916312u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 00916312 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x00916318u, 5u, 0xffb01eace8ull, 0x0ull);
    {   /* 00916318 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91631du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091631du);
    s3_instruction(c, 0x0091631du, 1u, 0x50ull, 0x0ull);
    {   /* 0091631d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091631eu, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 0091631e LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00916324u, 5u, 0xffb01ea0e8ull, 0x0ull);
    {   /* 00916324 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x916329u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00916329u);
    s3_instruction(c, 0x00916329u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00916329 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091632cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091632c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916330u, 5u, 0xffaeffaae8ull, 0x0ull);
    {   /* 00916330 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x916335u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00916335u);
    s3_instruction(c, 0x00916335u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00916335 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00916338u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 00916338 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x0091633bu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 0091633b MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x0091633eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091633e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916341u, 5u, 0x86f68ull, 0x0ull);
    {   /* 00916341 PUSH 0x86f */
        uint32_t v_ = 0x86fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916346u, 1u, 0x50ull, 0x0ull);
    {   /* 00916346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916347u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00916347 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0091634bu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 0091634b MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x0091634eu, 5u, 0xffe884b2e8ull, 0x0ull);
    {   /* 0091634e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916353u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916353u);
    s3_instruction(c, 0x00916353u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916353 MOV ECX,EAX */
    s3_instruction(c, 0x00916355u, 5u, 0xffaeff1ce8ull, 0x0ull);
    {   /* 00916355 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x91635au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0091635au);
    s3_instruction(c, 0x0091635au, 1u, 0x50ull, 0x0ull);
    {   /* 0091635a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091635bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091635b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091635eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0091635e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00916362u, 5u, 0xffb06c2ce8ull, 0x0ull);
    {   /* 00916362 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x916367u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00916367u);
    s3_instruction(c, 0x00916367u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00916367 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091636au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0091636a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0091636eu, 5u, 0xffaec2ebe8ull, 0x0ull);
    {   /* 0091636e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x916373u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00916373u);
    s3_instruction(c, 0x00916373u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00916373 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916378u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00916378 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091637du, 5u, 0xffaecce3e8ull, 0x0ull);
    {   /* 0091637d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x916382u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00916382u);
    TAIL_FN(00916382); return;
}
void fn_00916382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916382u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00916382 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00916385u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916385 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916387u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00916387 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0091638bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916396; }  /* 0091638b JE 0x916396 */
    s3_instruction(c, 0x0091638du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091638d MOV ECX,EAX */
    s3_instruction(c, 0x0091638fu, 5u, 0xffb0f550e8ull, 0x0ull);
    {   /* 0091638f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916394u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00916394u);
    s3_instruction(c, 0x00916394u, 2u, 0x2ebull, 0x0ull);
    goto L_00916398;  /* 00916394 JMP 0x916398 */
L_00916396: ;
    s3_instruction(c, 0x00916396u, 2u, 0xc033ull, 0x0ull);
    {   /* 00916396 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00916398: ;
    s3_instruction(c, 0x00916398u, 1u, 0x50ull, 0x0ull);
    {   /* 00916398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916399u, 3u, 0x6c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6cu);  /* 00916399 LEA ECX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x0091639cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0091639c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009163a0u, 5u, 0xffb1215ae8ull, 0x0ull);
    {   /* 009163a0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9163a5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009163a5u);
    s3_instruction(c, 0x009163a5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009163a5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009163a8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009163a8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009163aau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009163aa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009163adu, 1u, 0x51ull, 0x0ull);
    {   /* 009163ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163aeu, 2u, 0x16aull, 0x0ull);
    {   /* 009163ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163b0u, 5u, 0x10cbfull, 0x0ull);
    c->r[7] = 0x10cu;  /* 009163b0 MOV EDI,0x10c */
    s3_instruction(c, 0x009163b5u, 1u, 0x57ull, 0x0ull);
    {   /* 009163b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163b6u, 2u, 0x196aull, 0x0ull);
    {   /* 009163b6 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163b8u, 5u, 0x85c68ull, 0x0ull);
    {   /* 009163b8 PUSH 0x85c */
        uint32_t v_ = 0x85cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163bdu, 1u, 0x53ull, 0x0ull);
    {   /* 009163bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009163be MOV ECX,EAX */
    s3_instruction(c, 0x009163c0u, 3u, 0x2052ffull, 0x0ull);
    {   /* 009163c0 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9163c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009163c3u);
    s3_instruction(c, 0x009163c3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009163c3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009163c6u, 5u, 0x87068ull, 0x0ull);
    {   /* 009163c6 PUSH 0x870 */
        uint32_t v_ = 0x870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163cbu, 1u, 0x50ull, 0x0ull);
    {   /* 009163cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163ccu, 5u, 0xffe88434e8ull, 0x0ull);
    {   /* 009163cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9163d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009163d1u);
    s3_instruction(c, 0x009163d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009163d1 MOV ECX,EAX */
    s3_instruction(c, 0x009163d3u, 5u, 0xffaefe9ee8ull, 0x0ull);
    {   /* 009163d3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9163d8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009163d8u);
    s3_instruction(c, 0x009163d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009163d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163d9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009163d9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009163dcu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009163dc MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009163e0u, 5u, 0xffb06baee8ull, 0x0ull);
    {   /* 009163e0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9163e5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009163e5u);
    s3_instruction(c, 0x009163e5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009163e5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009163e8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009163e8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009163ecu, 5u, 0xffaec26de8ull, 0x0ull);
    {   /* 009163ec CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9163f1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009163f1u);
    s3_instruction(c, 0x009163f1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009163f1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009163f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009163f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009163fbu, 5u, 0xffaecc65e8ull, 0x0ull);
    {   /* 009163fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x916400u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00916400u);
    s3_instruction(c, 0x00916400u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00916400 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00916403u, 2u, 0xc63bull, 0x0ull);
    {   /* 00916403 CMP EAX,ESI */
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
    s3_instruction(c, 0x00916405u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00916405 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00916409u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916414; }  /* 00916409 JE 0x916414 */
    s3_instruction(c, 0x0091640bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091640b MOV ECX,EAX */
    s3_instruction(c, 0x0091640du, 5u, 0xffb0f4d2e8ull, 0x0ull);
    {   /* 0091640d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916412u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00916412u);
    s3_instruction(c, 0x00916412u, 2u, 0x2ebull, 0x0ull);
    goto L_00916416;  /* 00916412 JMP 0x916416 */
L_00916414: ;
    s3_instruction(c, 0x00916414u, 2u, 0xc033ull, 0x0ull);
    {   /* 00916414 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00916416: ;
    s3_instruction(c, 0x00916416u, 1u, 0x50ull, 0x0ull);
    {   /* 00916416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916417u, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 00916417 LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x0091641au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0091641a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0091641eu, 5u, 0xffb120dce8ull, 0x0ull);
    {   /* 0091641e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x916423u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00916423u);
    s3_instruction(c, 0x00916423u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00916423 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00916426u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00916426 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00916428u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00916428 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091642bu, 1u, 0x51ull, 0x0ull);
    {   /* 0091642b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091642cu, 2u, 0x16aull, 0x0ull);
    {   /* 0091642c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091642eu, 1u, 0x57ull, 0x0ull);
    {   /* 0091642e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091642fu, 2u, 0x7d6aull, 0x0ull);
    {   /* 0091642f PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916431u, 5u, 0x85d68ull, 0x0ull);
    {   /* 00916431 PUSH 0x85d */
        uint32_t v_ = 0x85du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916436u, 1u, 0x53ull, 0x0ull);
    {   /* 00916436 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916437u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916437 MOV ECX,EAX */
    s3_instruction(c, 0x00916439u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00916439 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x91643cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091643cu);
    s3_instruction(c, 0x0091643cu, 6u, 0xbed7840d8bull, 0x0ull);
    c->r[1] = rd32(0xbed784u);  /* 0091643c MOV ECX,dword ptr [0xbed784] */
    TAIL_FN(00916442); return;
}
void fn_00916442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916442u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00916442 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916445u, 1u, 0x50ull, 0x0ull);
    {   /* 00916445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916446u, 5u, 0xffb101b9e8ull, 0x0ull);
    {   /* 00916446 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x91644bu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0091644bu);
    s3_instruction(c, 0x0091644bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091644b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091644du, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 0091644d MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00916453u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00916453 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00916456u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916456 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916458u, 1u, 0x50ull, 0x0ull);
    {   /* 00916458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916459u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00916459 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0091645du, 3u, 0x451ffull, 0x0ull);
    {   /* 0091645d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x916460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916460u);
    s3_instruction(c, 0x00916460u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00916460 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916463u, 1u, 0x50ull, 0x0ull);
    {   /* 00916463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916464u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00916464 MOV ECX,EBX */
    s3_instruction(c, 0x00916466u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00916466 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0091646au, 5u, 0xffb10195e8ull, 0x0ull);
    {   /* 0091646a CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x91646fu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0091646fu);
    s3_instruction(c, 0x0091646fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0091646f MOV EDI,EAX */
    s3_instruction(c, 0x00916471u, 2u, 0x3739ull, 0x0ull);
    {   /* 00916471 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00916473u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00916473 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00916477u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916483; }  /* 00916477 JNE 0x916483 */
    s3_instruction(c, 0x00916479u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916479 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091647eu, 5u, 0x149961e8ull, 0x0ull);
    {   /* 0091647e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916483u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916483u);
L_00916483: ;
    s3_instruction(c, 0x00916483u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00916483 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00916485u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916485 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916487u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00916487 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091648au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0091648a MOV EDI,ESP */
    s3_instruction(c, 0x0091648cu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0091648c LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091648fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091648f MOVSD */
    s3_instruction(c, 0x00916490u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916490 MOVSD */
    s3_instruction(c, 0x00916491u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916491 MOVSD */
    s3_instruction(c, 0x00916492u, 1u, 0x50ull, 0x0ull);
    {   /* 00916492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916493u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00916493 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00916496u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916496 MOVSD */
    s3_instruction(c, 0x00916497u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00916497 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91649du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091649du);
    s3_instruction(c, 0x0091649du, 2u, 0xc085ull, 0x0ull);
    {   /* 0091649d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091649fu, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0091649f MOV EDI,0xbd8358 */
    s3_instruction(c, 0x009164a4u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009164b0; }  /* 009164a4 JGE 0x9164b0 */
    s3_instruction(c, 0x009164a6u, 1u, 0x57ull, 0x0ull);
    {   /* 009164a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009164a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164aau, 1u, 0x50ull, 0x0ull);
    {   /* 009164aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164abu, 5u, 0x149942e8ull, 0x0ull);
    {   /* 009164ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9164b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009164b0u);
L_009164b0: ;
    s3_instruction(c, 0x009164b0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009164b0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009164b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009164b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009164b5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009164b5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009164b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009164c1; }  /* 009164b9 JE 0x9164c1 */
    s3_instruction(c, 0x009164bbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009164bb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009164bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009164bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164beu, 3u, 0x851ffull, 0x0ull);
    {   /* 009164be CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9164c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009164c1u);
L_009164c1: ;
    s3_instruction(c, 0x009164c1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009164c1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009164c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009164c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164c5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009164c5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009164c9u, 5u, 0xffaec44fe8ull, 0x0ull);
    {   /* 009164c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9164ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009164ceu);
    s3_instruction(c, 0x009164ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 009164ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009164d0u, 1u, 0x59ull, 0x0ull);
    {   /* 009164d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009164d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009164d9; }  /* 009164d1 JGE 0x9164d9 */
    s3_instruction(c, 0x009164d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009164d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164d4u, 5u, 0x14990be8ull, 0x0ull);
    {   /* 009164d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9164d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009164d9u);
L_009164d9: ;
    s3_instruction(c, 0x009164d9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009164d9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009164dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009164dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009164deu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009164de MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009164e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009164ea; }  /* 009164e2 JE 0x9164ea */
    s3_instruction(c, 0x009164e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009164e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009164e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009164e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009164e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9164eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009164eau);
L_009164ea: ;
    s3_instruction(c, 0x009164eau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009164ea LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009164edu, 1u, 0x50ull, 0x0ull);
    {   /* 009164ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009164eeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009164ee MOV ECX,EBX */
    s3_instruction(c, 0x009164f0u, 5u, 0xffb1010fe8ull, 0x0ull);
    {   /* 009164f0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9164f5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009164f5u);
    s3_instruction(c, 0x009164f5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009164f5 MOV ESI,EAX */
    s3_instruction(c, 0x009164f7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009164f7 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009164fau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009164fa MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009164feu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0091650a); return; }  /* 009164fe JNE 0x91650a */
    TAIL_FN(00916500); return;
}
static void body_00916500(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91650au: goto L_0091650a;
    default: break;
    }
    s3_instruction(c, 0x00916500u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916500 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916505u, 5u, 0x1498dae8ull, 0x0ull);
    {   /* 00916505 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91650au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091650au);
L_0091650a: ;
    s3_instruction(c, 0x0091650au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0091650a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0091650cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091650c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091650eu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0091650e PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916510u, 1u, 0x56ull, 0x0ull);
    {   /* 00916510 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916511u, 6u, 0xb490ffull, 0x0ull);
    {   /* 00916511 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x916517u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916517u);
    s3_instruction(c, 0x00916517u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916517 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916519u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916523; }  /* 00916519 JGE 0x916523 */
    s3_instruction(c, 0x0091651bu, 1u, 0x57ull, 0x0ull);
    {   /* 0091651b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091651cu, 1u, 0x56ull, 0x0ull);
    {   /* 0091651c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091651du, 1u, 0x50ull, 0x0ull);
    {   /* 0091651d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091651eu, 5u, 0x1498cfe8ull, 0x0ull);
    {   /* 0091651e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916523u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00916523u);
L_00916523: ;
    s3_instruction(c, 0x00916523u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00916523 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916526u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916528u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00916528 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0091652cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916534; }  /* 0091652c JE 0x916534 */
    s3_instruction(c, 0x0091652eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091652e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916530u, 1u, 0x50ull, 0x0ull);
    {   /* 00916530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916531u, 3u, 0x851ffull, 0x0ull);
    {   /* 00916531 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916534u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916534u);
L_00916534: ;
    s3_instruction(c, 0x00916534u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00916534 MOV ECX,EBX */
    s3_instruction(c, 0x00916536u, 5u, 0x2ee8ull, 0x0ull);
    {   /* 00916536 CALL 0x916569 */
        c->r[4] -= 4; wr32(c->r[4], 0x91653bu);
        CALL_FN(00916569);
    }
    s3_verify_return(c, 0x0091653bu);
    s3_instruction(c, 0x0091653bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091653b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091653eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091653e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916542u, 5u, 0xffaec117e8ull, 0x0ull);
    {   /* 00916542 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x916547u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00916547u);
    s3_instruction(c, 0x00916547u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00916547 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091654au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091654a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091654eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091654e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916550u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916558; }  /* 00916550 JE 0x916558 */
    s3_instruction(c, 0x00916552u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916552 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916554u, 1u, 0x50ull, 0x0ull);
    {   /* 00916554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916555u, 3u, 0x851ffull, 0x0ull);
    {   /* 00916555 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916558u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916558u);
L_00916558: ;
    s3_instruction(c, 0x00916558u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00916558 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091655bu, 1u, 0x5full, 0x0ull);
    {   /* 0091655b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091655cu, 1u, 0x5eull, 0x0ull);
    {   /* 0091655c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091655du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091655d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00916564u, 1u, 0x5bull, 0x0ull);
    {   /* 00916564 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00916565u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00916565 LEAVE */
    s3_instruction(c, 0x00916566u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00916566 RET 0x4 */
}
void fn_00916500(X86 *RECOMP_CTX c) { body_00916500(c, 0u); }
void fn_0091650a(X86 *RECOMP_CTX c) { body_00916500(c, 0x91650au); }
void fn_00916569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916569u, 5u, 0xad9384b8ull, 0x0ull);
    c->r[0] = 0xad9384u;  /* 00916569 MOV EAX,0xad9384 */
    s3_instruction(c, 0x0091656eu, 5u, 0x14a625e8ull, 0x0ull);
    {   /* 0091656e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x916573u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00916573u);
    s3_instruction(c, 0x00916573u, 1u, 0x51ull, 0x0ull);
    {   /* 00916573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916574u, 1u, 0x51ull, 0x0ull);
    {   /* 00916574 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916575u, 1u, 0x57ull, 0x0ull);
    {   /* 00916575 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916576u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00916576 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091657cu, 6u, 0x3048878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3048u));  /* 0091657c MOV EAX,dword ptr [EDI + 0x3048] */
    s3_instruction(c, 0x00916582u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916582 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916584u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00916584 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00916587u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009165d0; }  /* 00916587 JE 0x9165d0 */
    s3_instruction(c, 0x00916589u, 1u, 0x53ull, 0x0ull);
    {   /* 00916589 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091658au, 1u, 0x56ull, 0x0ull);
    {   /* 0091658a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091658bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091658b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091658du, 6u, 0x98998dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x98u);  /* 0091658d LEA EBX,dword ptr [ECX + 0x98] */
L_00916593: ;
    s3_instruction(c, 0x00916593u, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 00916593 LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00916596u, 1u, 0x56ull, 0x0ull);
    {   /* 00916596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916597u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00916597 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091659au, 1u, 0x50ull, 0x0ull);
    {   /* 0091659a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091659bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091659b MOV ECX,EDI */
    s3_instruction(c, 0x0091659du, 5u, 0x122d9ee8ull, 0x0ull);
    {   /* 0091659d CALL 0xa39340 */
        c->r[4] -= 4; wr32(c->r[4], 0x9165a2u);
        recomp_call(c, 0xa39340u);
    }
    s3_verify_return(c, 0x009165a2u);
    s3_instruction(c, 0x009165a2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009165a2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009165a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009165a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165a7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009165a7 MOV ECX,EBX */
    s3_instruction(c, 0x009165a9u, 5u, 0xffb01c1be8ull, 0x0ull);
    {   /* 009165a9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9165aeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009165aeu);
    s3_instruction(c, 0x009165aeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009165ae OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009165b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009165b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009165b5u, 5u, 0xffaefd25e8ull, 0x0ull);
    {   /* 009165b5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9165bau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009165bau);
    s3_instruction(c, 0x009165bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009165ba MOV EAX,ESI */
    s3_instruction(c, 0x009165bcu, 3u, 0x4c383ull, 0x0ull);
    {   /* 009165bc ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x009165bfu, 3u, 0x5f883ull, 0x0ull);
    {   /* 009165bf CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009165c2u, 2u, 0xcf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00916593; }  /* 009165c2 JL 0x916593 */
    s3_instruction(c, 0x009165c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009165c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009165c7u, 2u, 0x6aull, 0x0ull);
    {   /* 009165c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165c9u, 5u, 0xc9efbe8ull, 0x0ull);
    {   /* 009165c9 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9165ceu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009165ceu);
    s3_instruction(c, 0x009165ceu, 1u, 0x5eull, 0x0ull);
    {   /* 009165ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009165cfu, 1u, 0x5bull, 0x0ull);
    {   /* 009165cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009165d0: ;
    s3_instruction(c, 0x009165d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009165d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009165d3u, 1u, 0x5full, 0x0ull);
    {   /* 009165d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009165d4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009165d4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009165dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009165db LEAVE */
    s3_instruction(c, 0x009165dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009165dc RET */
}
void fn_009165dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009165ddu, 5u, 0xad9466b8ull, 0x0ull);
    c->r[0] = 0xad9466u;  /* 009165dd MOV EAX,0xad9466 */
    s3_instruction(c, 0x009165e2u, 5u, 0x14a5b1e8ull, 0x0ull);
    {   /* 009165e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9165e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009165e7u);
    s3_instruction(c, 0x009165e7u, 6u, 0x94ec81ull, 0x0ull);
    {   /* 009165e7 SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    s3_instruction(c, 0x009165edu, 1u, 0x53ull, 0x0ull);
    {   /* 009165ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009165ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165efu, 1u, 0x57ull, 0x0ull);
    {   /* 009165ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165f0u, 3u, 0x875ffull, 0x0ull);
    {   /* 009165f0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165f3u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009165f3 MOV EBX,ECX */
    s3_instruction(c, 0x009165f5u, 5u, 0xc9f08e8ull, 0x0ull);
    {   /* 009165f5 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9165fau);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x009165fau);
    s3_instruction(c, 0x009165fau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009165fa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009165fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009165fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009165feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009165fe MOV ECX,EBX */
    s3_instruction(c, 0x00916600u, 5u, 0xffb0f647e8ull, 0x0ull);
    {   /* 00916600 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x916605u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00916605u);
    s3_instruction(c, 0x00916605u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00916605 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0091660bu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0091660b MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00916611u, 5u, 0x8a005ull, 0x0ull);
    {   /* 00916611 ADD EAX,0x8a0 */
        uint32_t a_ = c->r[0], b_ = 0x8a0u;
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
    s3_instruction(c, 0x00916616u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00916616 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00916618u, 2u, 0xff33ull, 0x0ull);
    {   /* 00916618 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091661au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091661a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091661du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0091661d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00916620u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00916620 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00916623u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00916623 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00916626u, 5u, 0xffb122d7e8ull, 0x0ull);
    {   /* 00916626 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x91662bu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x0091662bu);
    s3_instruction(c, 0x0091662bu, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 0091662b MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00916631u, 5u, 0x89c05ull, 0x0ull);
    {   /* 00916631 ADD EAX,0x89c */
        uint32_t a_ = c->r[0], b_ = 0x89cu;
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
    s3_instruction(c, 0x00916636u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00916636 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00916638u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00916638 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0091663bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0091663b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0091663eu, 5u, 0xffb122bfe8ull, 0x0ull);
    {   /* 0091663e CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x916643u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00916643u);
    s3_instruction(c, 0x00916643u, 6u, 0x3048868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3048u));  /* 00916643 MOV EAX,dword ptr [ESI + 0x3048] */
    s3_instruction(c, 0x00916649u, 2u, 0xc73bull, 0x0ull);
    {   /* 00916649 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091664bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091664b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091664fu, 6u, 0x7a0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00916df5; }  /* 0091664f JE 0x916df5 */
    s3_instruction(c, 0x00916655u, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00916655 MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x0091665bu, 6u, 0x30548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3054u));  /* 0091665b MOV ECX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00916661u, 2u, 0x139ull, 0x0ull);
    {   /* 00916661 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00916663u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091666a; }  /* 00916663 JNE 0x91666a */
    s3_instruction(c, 0x00916665u, 2u, 0x16aull, 0x0ull);
    {   /* 00916665 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916667u, 1u, 0x5aull, 0x0ull);
    {   /* 00916667 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00916668u, 2u, 0x2ebull, 0x0ull);
    goto L_0091666c;  /* 00916668 JMP 0x91666c */
L_0091666a: ;
    s3_instruction(c, 0x0091666au, 2u, 0xd233ull, 0x0ull);
    {   /* 0091666a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091666c: ;
    s3_instruction(c, 0x0091666cu, 3u, 0x70438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x70u));  /* 0091666c MOV EAX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0091666fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091666f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00916672u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00916672 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00916674u, 1u, 0x52ull, 0x0ull);
    {   /* 00916674 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916675u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00916675 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x916678u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916678u);
    s3_instruction(c, 0x00916678u, 6u, 0x3048be39ull, 0x0ull);
    {   /* 00916678 CMP dword ptr [ESI + 0x3048],EDI */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x0091667eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916695; }  /* 0091667e JE 0x916695 */
    s3_instruction(c, 0x00916680u, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00916680 MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x00916686u, 6u, 0x30548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3054u));  /* 00916686 MOV ECX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x0091668cu, 2u, 0x139ull, 0x0ull);
    {   /* 0091668c CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0091668eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916695; }  /* 0091668e JNE 0x916695 */
    s3_instruction(c, 0x00916690u, 2u, 0x16aull, 0x0ull);
    {   /* 00916690 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916692u, 1u, 0x5aull, 0x0ull);
    {   /* 00916692 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00916693u, 2u, 0x2ebull, 0x0ull);
    goto L_00916697;  /* 00916693 JMP 0x916697 */
L_00916695: ;
    s3_instruction(c, 0x00916695u, 2u, 0xd233ull, 0x0ull);
    {   /* 00916695 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00916697: ;
    s3_instruction(c, 0x00916697u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 00916697 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0091669au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091669a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091669du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091669d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091669fu, 1u, 0x52ull, 0x0ull);
    {   /* 0091669f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166a0u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009166a0 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9166a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009166a3u);
    s3_instruction(c, 0x009166a3u, 2u, 0x36aull, 0x0ull);
    {   /* 009166a3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166a5u, 5u, 0xff68ull, 0x0ull);
    {   /* 009166a5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166aau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 009166aa LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009166adu, 5u, 0xffaec8f9e8ull, 0x0ull);
    {   /* 009166ad CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9166b2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009166b2u);
    s3_instruction(c, 0x009166b2u, 6u, 0x8c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8cu));  /* 009166b2 MOV EAX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x009166b8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009166b8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009166bbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009166bb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009166beu, 2u, 0xc73bull, 0x0ull);
    {   /* 009166be CMP EAX,EDI */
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
    s3_instruction(c, 0x009166c0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009166c0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009166c4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009166d3; }  /* 009166c4 JNE 0x9166d3 */
    s3_instruction(c, 0x009166c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009166c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166cbu, 5u, 0x149714e8ull, 0x0ull);
    {   /* 009166cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9166d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009166d0u);
    s3_instruction(c, 0x009166d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009166d0 MOV EAX,dword ptr [EBP + 0x8] */
L_009166d3: ;
    s3_instruction(c, 0x009166d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009166d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009166d5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009166d5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009166d8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009166d8 MOV EDI,ESP */
    s3_instruction(c, 0x009166dau, 3u, 0xf075ffull, 0x0ull);
    {   /* 009166da PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166ddu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 009166dd LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009166e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009166e0 MOVSD */
    s3_instruction(c, 0x009166e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009166e1 MOVSD */
    s3_instruction(c, 0x009166e2u, 2u, 0x86aull, 0x0ull);
    {   /* 009166e2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009166e4 MOVSD */
    s3_instruction(c, 0x009166e5u, 2u, 0x66aull, 0x0ull);
    {   /* 009166e5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009166e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166e8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009166e8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009166ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009166eb MOVSD */
    s3_instruction(c, 0x009166ecu, 6u, 0x8091ffull, 0x0ull);
    {   /* 009166ec CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9166f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009166f2u);
    s3_instruction(c, 0x009166f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009166f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009166f4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916704; }  /* 009166f4 JGE 0x916704 */
    s3_instruction(c, 0x009166f6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009166f6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166fbu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009166fb PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166feu, 1u, 0x50ull, 0x0ull);
    {   /* 009166fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009166ffu, 5u, 0x1496eee8ull, 0x0ull);
    {   /* 009166ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916704u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00916704u);
L_00916704: ;
    s3_instruction(c, 0x00916704u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916704 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916707u, 1u, 0x50ull, 0x0ull);
    {   /* 00916707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916708u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00916708 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091670cu, 5u, 0xffaec20ce8ull, 0x0ull);
    {   /* 0091670c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916711u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916711u);
    s3_instruction(c, 0x00916711u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916711 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916713u, 1u, 0x59ull, 0x0ull);
    {   /* 00916713 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916714u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091671c; }  /* 00916714 JGE 0x91671c */
    s3_instruction(c, 0x00916716u, 1u, 0x50ull, 0x0ull);
    {   /* 00916716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916717u, 5u, 0x1496c8e8ull, 0x0ull);
    {   /* 00916717 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91671cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091671cu);
L_0091671c: ;
    s3_instruction(c, 0x0091671cu, 7u, 0x8cbb83ull, 0x0ull);
    {   /* 0091671c CMP dword ptr [EBX + 0x8c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x00916723u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091672f; }  /* 00916723 JNE 0x91672f */
    s3_instruction(c, 0x00916725u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916725 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091672au, 5u, 0x1496b5e8ull, 0x0ull);
    {   /* 0091672a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91672fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091672fu);
L_0091672f: ;
    s3_instruction(c, 0x0091672fu, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 0091672f MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x00916735u, 5u, 0xffaf520de8ull, 0x0ull);
    {   /* 00916735 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x91673au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0091673au);
    s3_instruction(c, 0x0091673au, 2u, 0x36aull, 0x0ull);
    {   /* 0091673a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091673cu, 3u, 0x12c083ull, 0x0ull);
    {   /* 0091673c ADD EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x0091673fu, 5u, 0xff68ull, 0x0ull);
    {   /* 0091673f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916744u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00916744 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916747u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00916747 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091674au, 5u, 0xffaec85ce8ull, 0x0ull);
    {   /* 0091674a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x91674fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0091674fu);
    s3_instruction(c, 0x0091674fu, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 0091674f MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00916755u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00916755 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00916758u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916758 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091675bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091675b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091675du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091675d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00916761u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916770; }  /* 00916761 JNE 0x916770 */
    s3_instruction(c, 0x00916763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916768u, 5u, 0x149677e8ull, 0x0ull);
    {   /* 00916768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91676du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091676du);
    s3_instruction(c, 0x0091676du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0091676d MOV EAX,dword ptr [EBP + 0x8] */
L_00916770: ;
    s3_instruction(c, 0x00916770u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916770 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916772u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00916772 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00916775u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00916775 MOV EDI,ESP */
    s3_instruction(c, 0x00916777u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00916777 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091677au, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0091677a LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091677du, 3u, 0xe875ffull, 0x0ull);
    {   /* 0091677d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916780u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916780 MOVSD */
    s3_instruction(c, 0x00916781u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916781 MOVSD */
    s3_instruction(c, 0x00916782u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916782 MOVSD */
    s3_instruction(c, 0x00916783u, 2u, 0x66aull, 0x0ull);
    {   /* 00916783 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916785u, 1u, 0x50ull, 0x0ull);
    {   /* 00916785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916786u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00916786 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00916789u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916789 MOVSD */
    s3_instruction(c, 0x0091678au, 6u, 0x8091ffull, 0x0ull);
    {   /* 0091678a CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x916790u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916790u);
    s3_instruction(c, 0x00916790u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916790 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916792u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009167a2; }  /* 00916792 JGE 0x9167a2 */
    s3_instruction(c, 0x00916794u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00916794 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916799u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00916799 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091679cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091679c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091679du, 5u, 0x149650e8ull, 0x0ull);
    {   /* 0091679d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9167a2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009167a2u);
L_009167a2: ;
    s3_instruction(c, 0x009167a2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009167a2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009167a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009167a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167a6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009167a6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009167aau, 5u, 0xffaec16ee8ull, 0x0ull);
    {   /* 009167aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9167afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009167afu);
    s3_instruction(c, 0x009167afu, 2u, 0xc085ull, 0x0ull);
    {   /* 009167af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009167b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009167b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009167b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009167ba; }  /* 009167b2 JGE 0x9167ba */
    s3_instruction(c, 0x009167b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009167b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167b5u, 5u, 0x14962ae8ull, 0x0ull);
    {   /* 009167b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9167bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009167bau);
L_009167ba: ;
    s3_instruction(c, 0x009167bau, 7u, 0x90bb83ull, 0x0ull);
    {   /* 009167ba CMP dword ptr [EBX + 0x90],0x0 */
        uint32_t ad_ = (c->r[3] + 0x90u);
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
    s3_instruction(c, 0x009167c1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009167cd; }  /* 009167c1 JNE 0x9167cd */
    s3_instruction(c, 0x009167c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009167c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167c8u, 5u, 0x149617e8ull, 0x0ull);
    {   /* 009167c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9167cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009167cdu);
L_009167cd: ;
    s3_instruction(c, 0x009167cdu, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 009167cd MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x009167d3u, 5u, 0xffaf516fe8ull, 0x0ull);
    {   /* 009167d3 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9167d8u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009167d8u);
    s3_instruction(c, 0x009167d8u, 3u, 0xe84501ull, 0x0ull);
    {   /* 009167d8 ADD dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x009167dbu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009167db MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009167deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009167de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009167e1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009167e1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009167e4u, 5u, 0xffb12119e8ull, 0x0ull);
    {   /* 009167e4 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x9167e9u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x009167e9u);
    s3_instruction(c, 0x009167e9u, 4u, 0xd46583ull, 0x0ull);
    {   /* 009167e9 AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009167edu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009167ed MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009167f0u, 6u, 0x306ab0ffull, 0x0ull);
    {   /* 009167f0 PUSH dword ptr [EAX + 0x306a] */
        uint32_t v_ = rd32((c->r[0] + 0x306au));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167f6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009167f6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009167f9u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 009167f9 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167feu, 1u, 0x50ull, 0x0ull);
    {   /* 009167fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009167ffu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009167ff MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916803u, 5u, 0xffb2f343e8ull, 0x0ull);
    {   /* 00916803 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x916808u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00916808u);
    s3_instruction(c, 0x00916808u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00916808 ADD ESP,0xc */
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
    s3_instruction(c, 0x0091680bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0091680b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00916810u, 1u, 0x56ull, 0x0ull);
    {   /* 00916810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916811u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00916811 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916814u, 5u, 0xffaec76ce8ull, 0x0ull);
    {   /* 00916814 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916819u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916819u);
    s3_instruction(c, 0x00916819u, 1u, 0x56ull, 0x0ull);
    {   /* 00916819 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091681au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0091681a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091681du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0091681d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00916821u, 5u, 0xffaec75fe8ull, 0x0ull);
    {   /* 00916821 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916826u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916826u);
    s3_instruction(c, 0x00916826u, 1u, 0x56ull, 0x0ull);
    {   /* 00916826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916827u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00916827 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091682au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0091682a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0091682eu, 5u, 0xffaec752e8ull, 0x0ull);
    {   /* 0091682e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916833u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916833u);
    s3_instruction(c, 0x00916833u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916833 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916836u, 1u, 0x50ull, 0x0ull);
    {   /* 00916836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916837u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00916837 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091683au, 1u, 0x50ull, 0x0ull);
    {   /* 0091683a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091683bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091683b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091683eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0091683e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00916842u, 5u, 0xffb11c5ee8ull, 0x0ull);
    {   /* 00916842 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x916847u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00916847u);
    s3_instruction(c, 0x00916847u, 1u, 0x50ull, 0x0ull);
    {   /* 00916847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916848u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00916848 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0091684bu, 5u, 0xffb119d6e8ull, 0x0ull);
    {   /* 0091684b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x916850u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00916850u);
    s3_instruction(c, 0x00916850u, 1u, 0x51ull, 0x0ull);
    {   /* 00916850 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916851u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916851 MOV ECX,ESP */
    s3_instruction(c, 0x00916853u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00916853 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00916856u, 1u, 0x50ull, 0x0ull);
    {   /* 00916856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916857u, 5u, 0xffb0f281e8ull, 0x0ull);
    {   /* 00916857 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x91685cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0091685cu);
    s3_instruction(c, 0x0091685cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0091685c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091685fu, 3u, 0xf2c083ull, 0x0ull);
    {   /* 0091685f ADD EAX,-0xe */
        uint32_t a_ = c->r[0], b_ = 0xfffffff2u;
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
    s3_instruction(c, 0x00916862u, 1u, 0x50ull, 0x0ull);
    {   /* 00916862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916863u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916863 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916866u, 1u, 0x50ull, 0x0ull);
    {   /* 00916866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916867u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00916867 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0091686au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0091686a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0091686eu, 5u, 0xffb119b3e8ull, 0x0ull);
    {   /* 0091686e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x916873u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00916873u);
    s3_instruction(c, 0x00916873u, 1u, 0x51ull, 0x0ull);
    {   /* 00916873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916874u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916874 MOV ECX,ESP */
    s3_instruction(c, 0x00916876u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00916876 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00916879u, 1u, 0x50ull, 0x0ull);
    {   /* 00916879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091687au, 5u, 0xffb0f25ee8ull, 0x0ull);
    {   /* 0091687a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x91687fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0091687fu);
    s3_instruction(c, 0x0091687fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091687f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916882u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00916882 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00916886u, 5u, 0xffb11c1de8ull, 0x0ull);
    {   /* 00916886 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x91688bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0091688bu);
    s3_instruction(c, 0x0091688bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091688b MOV ECX,EAX */
    s3_instruction(c, 0x0091688du, 5u, 0xffb10f9ce8ull, 0x0ull);
    {   /* 0091688d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x916892u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00916892u);
    s3_instruction(c, 0x00916892u, 5u, 0xddb9ull, 0x0ull);
    c->r[1] = 0xddu;  /* 00916892 MOV ECX,0xdd */
    s3_instruction(c, 0x00916897u, 2u, 0xc82bull, 0x0ull);
    {   /* 00916897 SUB ECX,EAX */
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
    s3_instruction(c, 0x00916899u, 1u, 0x51ull, 0x0ull);
    {   /* 00916899 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091689au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091689a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091689du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0091689d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009168a1u, 5u, 0xffafdcd0e8ull, 0x0ull);
    {   /* 009168a1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9168a6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009168a6u);
    s3_instruction(c, 0x009168a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009168a6 MOV ECX,EAX */
    s3_instruction(c, 0x009168a8u, 5u, 0xffb10f00e8ull, 0x0ull);
    {   /* 009168a8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9168adu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009168adu);
    s3_instruction(c, 0x009168adu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009168ad LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009168b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009168b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168b1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009168b1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009168b5u, 5u, 0xffaec063e8ull, 0x0ull);
    {   /* 009168b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9168bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009168bau);
    s3_instruction(c, 0x009168bau, 1u, 0x59ull, 0x0ull);
    {   /* 009168ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009168bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009168bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009168bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009168c5; }  /* 009168bd JGE 0x9168c5 */
    s3_instruction(c, 0x009168bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009168bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168c0u, 5u, 0x14951fe8ull, 0x0ull);
    {   /* 009168c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9168c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009168c5u);
L_009168c5: ;
    s3_instruction(c, 0x009168c5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009168c5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009168c8u, 1u, 0x50ull, 0x0ull);
    {   /* 009168c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168c9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009168c9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009168cdu, 5u, 0xffaec04be8ull, 0x0ull);
    {   /* 009168cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9168d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009168d2u);
    s3_instruction(c, 0x009168d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009168d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009168d4u, 1u, 0x59ull, 0x0ull);
    {   /* 009168d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009168d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009168dd; }  /* 009168d5 JGE 0x9168dd */
    s3_instruction(c, 0x009168d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009168d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168d8u, 5u, 0x149507e8ull, 0x0ull);
    {   /* 009168d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9168ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009168ddu);
L_009168dd: ;
    s3_instruction(c, 0x009168ddu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009168dd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009168e0u, 1u, 0x50ull, 0x0ull);
    {   /* 009168e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168e1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009168e1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009168e5u, 5u, 0xffaec033e8ull, 0x0ull);
    {   /* 009168e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9168eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009168eau);
    s3_instruction(c, 0x009168eau, 2u, 0xc085ull, 0x0ull);
    {   /* 009168ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009168ecu, 1u, 0x59ull, 0x0ull);
    {   /* 009168ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009168edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009168f5; }  /* 009168ed JGE 0x9168f5 */
    s3_instruction(c, 0x009168efu, 1u, 0x50ull, 0x0ull);
    {   /* 009168ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168f0u, 5u, 0x1494efe8ull, 0x0ull);
    {   /* 009168f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9168f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009168f5u);
L_009168f5: ;
    s3_instruction(c, 0x009168f5u, 4u, 0xae84583ull, 0x0ull);
    {   /* 009168f5 ADD dword ptr [EBP + -0x18],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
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
    s3_instruction(c, 0x009168f9u, 2u, 0x36aull, 0x0ull);
    {   /* 009168f9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009168fbu, 5u, 0xff68ull, 0x0ull);
    {   /* 009168fb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916900u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00916900 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916903u, 5u, 0xffaec6a3e8ull, 0x0ull);
    {   /* 00916903 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x916908u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00916908u);
    s3_instruction(c, 0x00916908u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 00916908 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0091690eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0091690e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00916911u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916911 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916914u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916914 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916916u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00916916 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0091691au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916929; }  /* 0091691a JNE 0x916929 */
    s3_instruction(c, 0x0091691cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091691c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916921u, 5u, 0x1494bee8ull, 0x0ull);
    {   /* 00916921 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916926u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916926u);
    s3_instruction(c, 0x00916926u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916926 MOV EAX,dword ptr [EBP + 0x8] */
L_00916929: ;
    s3_instruction(c, 0x00916929u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916929 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091692bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0091692b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091692eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0091692e MOV EDI,ESP */
    s3_instruction(c, 0x00916930u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00916930 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916933u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00916933 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916936u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916936 MOVSD */
    s3_instruction(c, 0x00916937u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916937 MOVSD */
    s3_instruction(c, 0x00916938u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916938 MOVSD */
    s3_instruction(c, 0x00916939u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916939 MOVSD */
    s3_instruction(c, 0x0091693au, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0091693a MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091693du, 1u, 0x56ull, 0x0ull);
    {   /* 0091693d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091693eu, 2u, 0x66aull, 0x0ull);
    {   /* 0091693e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916940u, 1u, 0x50ull, 0x0ull);
    {   /* 00916940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916941u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00916941 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00916944u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00916944 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x91694au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091694au);
    s3_instruction(c, 0x0091694au, 2u, 0xc085ull, 0x0ull);
    {   /* 0091694a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091694cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091695c; }  /* 0091694c JGE 0x91695c */
    s3_instruction(c, 0x0091694eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0091694e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916953u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00916953 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916956u, 1u, 0x50ull, 0x0ull);
    {   /* 00916956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916957u, 5u, 0x149496e8ull, 0x0ull);
    {   /* 00916957 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91695cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0091695cu);
L_0091695c: ;
    s3_instruction(c, 0x0091695cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091695c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091695fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091695f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916960u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916960 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916964u, 5u, 0xffaebfb4e8ull, 0x0ull);
    {   /* 00916964 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916969u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916969u);
    s3_instruction(c, 0x00916969u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091696bu, 1u, 0x59ull, 0x0ull);
    {   /* 0091696b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091696cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916974; }  /* 0091696c JGE 0x916974 */
    s3_instruction(c, 0x0091696eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091696e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091696fu, 5u, 0x149470e8ull, 0x0ull);
    {   /* 0091696f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916974u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916974u);
L_00916974: ;
    s3_instruction(c, 0x00916974u, 7u, 0x80bb83ull, 0x0ull);
    {   /* 00916974 CMP dword ptr [EBX + 0x80],0x0 */
        uint32_t ad_ = (c->r[3] + 0x80u);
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
    s3_instruction(c, 0x0091697bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916987; }  /* 0091697b JNE 0x916987 */
    s3_instruction(c, 0x0091697du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091697d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916982u, 5u, 0x14945de8ull, 0x0ull);
    {   /* 00916982 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916987u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916987u);
L_00916987: ;
    s3_instruction(c, 0x00916987u, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 00916987 MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0091698du, 5u, 0xffaf4fb5e8ull, 0x0ull);
    {   /* 0091698d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x916992u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00916992u);
    s3_instruction(c, 0x00916992u, 2u, 0x36aull, 0x0ull);
    {   /* 00916992 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916994u, 4u, 0xa06448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xau);  /* 00916994 LEA EAX,dword ptr [ESI + EAX*0x1 + 0xa] */
    s3_instruction(c, 0x00916998u, 5u, 0xff68ull, 0x0ull);
    {   /* 00916998 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091699du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0091699d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009169a0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009169a0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009169a3u, 5u, 0xffaec603e8ull, 0x0ull);
    {   /* 009169a3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9169a8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009169a8u);
    s3_instruction(c, 0x009169a8u, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 009169a8 MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x009169aeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009169ae MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009169b1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009169b1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009169b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009169b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009169b6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009169b6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009169bau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009169c9; }  /* 009169ba JNE 0x9169c9 */
    s3_instruction(c, 0x009169bcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009169bc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169c1u, 5u, 0x14941ee8ull, 0x0ull);
    {   /* 009169c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9169c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009169c6u);
    s3_instruction(c, 0x009169c6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009169c6 MOV EAX,dword ptr [EBP + 0x8] */
L_009169c9: ;
    s3_instruction(c, 0x009169c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009169c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009169cbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009169cb SUB ESP,0x10 */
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
    s3_instruction(c, 0x009169ceu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009169ce MOV EDI,ESP */
    s3_instruction(c, 0x009169d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009169d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169d3u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 009169d3 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009169d6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009169d6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009169d9 MOVSD */
    s3_instruction(c, 0x009169dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009169da MOVSD */
    s3_instruction(c, 0x009169dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009169db MOVSD */
    s3_instruction(c, 0x009169dcu, 2u, 0x66aull, 0x0ull);
    {   /* 009169dc PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169deu, 1u, 0x50ull, 0x0ull);
    {   /* 009169de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169dfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009169df MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009169e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009169e2 MOVSD */
    s3_instruction(c, 0x009169e3u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009169e3 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9169e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009169e9u);
    s3_instruction(c, 0x009169e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009169e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009169ebu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009169fb; }  /* 009169eb JGE 0x9169fb */
    s3_instruction(c, 0x009169edu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009169ed PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169f2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009169f2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009169f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169f6u, 5u, 0x1493f7e8ull, 0x0ull);
    {   /* 009169f6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9169fbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009169fbu);
L_009169fb: ;
    s3_instruction(c, 0x009169fbu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009169fb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009169feu, 1u, 0x50ull, 0x0ull);
    {   /* 009169fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009169ffu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009169ff MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916a03u, 5u, 0xffaebf15e8ull, 0x0ull);
    {   /* 00916a03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916a08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916a08u);
    s3_instruction(c, 0x00916a08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916a08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916a0au, 1u, 0x59ull, 0x0ull);
    {   /* 00916a0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916a0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916a13; }  /* 00916a0b JGE 0x916a13 */
    s3_instruction(c, 0x00916a0du, 1u, 0x50ull, 0x0ull);
    {   /* 00916a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a0eu, 5u, 0x1493d1e8ull, 0x0ull);
    {   /* 00916a0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916a13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916a13u);
L_00916a13: ;
    s3_instruction(c, 0x00916a13u, 7u, 0x84bb83ull, 0x0ull);
    {   /* 00916a13 CMP dword ptr [EBX + 0x84],0x0 */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x00916a1au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916a26; }  /* 00916a1a JNE 0x916a26 */
    s3_instruction(c, 0x00916a1cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916a1c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a21u, 5u, 0x1493bee8ull, 0x0ull);
    {   /* 00916a21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916a26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916a26u);
L_00916a26: ;
    s3_instruction(c, 0x00916a26u, 6u, 0x848b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x84u));  /* 00916a26 MOV ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00916a2cu, 5u, 0xffaf4f16e8ull, 0x0ull);
    {   /* 00916a2c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x916a31u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00916a31u);
    s3_instruction(c, 0x00916a31u, 3u, 0xe84501ull, 0x0ull);
    {   /* 00916a31 ADD dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00916a34u, 2u, 0x36aull, 0x0ull);
    {   /* 00916a34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a36u, 5u, 0xff68ull, 0x0ull);
    {   /* 00916a36 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a3bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00916a3b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916a3eu, 5u, 0xffaec568e8ull, 0x0ull);
    {   /* 00916a3e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x916a43u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00916a43u);
    s3_instruction(c, 0x00916a43u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00916a43 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00916a49u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00916a49 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00916a4cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916a4c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916a4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916a4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916a51u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00916a51 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00916a55u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916a64; }  /* 00916a55 JNE 0x916a64 */
    s3_instruction(c, 0x00916a57u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916a57 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a5cu, 5u, 0x149383e8ull, 0x0ull);
    {   /* 00916a5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916a61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916a61u);
    s3_instruction(c, 0x00916a61u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916a61 MOV EAX,dword ptr [EBP + 0x8] */
L_00916a64: ;
    s3_instruction(c, 0x00916a64u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916a64 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916a66u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00916a66 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00916a69u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00916a69 MOV EDI,ESP */
    s3_instruction(c, 0x00916a6bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00916a6b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a6eu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00916a6e LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916a71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916a71 MOVSD */
    s3_instruction(c, 0x00916a72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916a72 MOVSD */
    s3_instruction(c, 0x00916a73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916a73 MOVSD */
    s3_instruction(c, 0x00916a74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00916a74 MOVSD */
    s3_instruction(c, 0x00916a75u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00916a75 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916a78u, 1u, 0x56ull, 0x0ull);
    {   /* 00916a78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a79u, 2u, 0x66aull, 0x0ull);
    {   /* 00916a79 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00916a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a7cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00916a7c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00916a7fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00916a7f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x916a85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916a85u);
    s3_instruction(c, 0x00916a85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916a85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916a87u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916a97; }  /* 00916a87 JGE 0x916a97 */
    s3_instruction(c, 0x00916a89u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00916a89 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a8eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00916a8e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00916a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a92u, 5u, 0x14935be8ull, 0x0ull);
    {   /* 00916a92 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916a97u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00916a97u);
L_00916a97: ;
    s3_instruction(c, 0x00916a97u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916a97 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00916a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916a9bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916a9b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916a9fu, 5u, 0xffaebe79e8ull, 0x0ull);
    {   /* 00916a9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916aa4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916aa4u);
    s3_instruction(c, 0x00916aa4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916aa4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916aa6u, 1u, 0x59ull, 0x0ull);
    {   /* 00916aa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916aa7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916aaf; }  /* 00916aa7 JGE 0x916aaf */
    s3_instruction(c, 0x00916aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00916aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916aaau, 5u, 0x149335e8ull, 0x0ull);
    {   /* 00916aaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916aafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916aafu);
L_00916aaf: ;
    s3_instruction(c, 0x00916aafu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00916aaf ADD ESI,0x4 */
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
    s3_instruction(c, 0x00916ab2u, 6u, 0x98838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x98u);  /* 00916ab2 LEA EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x00916ab8u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00916ab8 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00916abbu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00916abb MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00916ac2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00916ac2 MOV dword ptr [EBP + -0x14],EAX */
L_00916ac5: ;
    s3_instruction(c, 0x00916ac5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00916ac5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916ac8u, 3u, 0x7c4339ull, 0x0ull);
    {   /* 00916ac8 CMP dword ptr [EBX + 0x7c],EAX */
        uint32_t ad_ = (c->r[3] + 0x7cu);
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
    s3_instruction(c, 0x00916acbu, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916b0f; }  /* 00916acb JNE 0x916b0f */
    s3_instruction(c, 0x00916acdu, 4u, 0x87d83ull, 0x0ull);
    {   /* 00916acd CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00916ad1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916add; }  /* 00916ad1 JNE 0x916add */
    s3_instruction(c, 0x00916ad3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00916ad3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ad8u, 5u, 0x149307e8ull, 0x0ull);
    {   /* 00916ad8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916addu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916addu);
L_00916add: ;
    s3_instruction(c, 0x00916addu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00916add MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916ae0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00916ae0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00916ae2u, 5u, 0xff24476868ull, 0x0ull);
    {   /* 00916ae2 PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ae7u, 2u, 0x126aull, 0x0ull);
    {   /* 00916ae7 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ae9u, 5u, 0xdd68ull, 0x0ull);
    {   /* 00916ae9 PUSH 0xdd */
        uint32_t v_ = 0xddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916aeeu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00916aee PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916af1u, 2u, 0x66aull, 0x0ull);
    {   /* 00916af1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916af3u, 1u, 0x56ull, 0x0ull);
    {   /* 00916af3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916af4u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00916af4 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x916afau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916afau);
    s3_instruction(c, 0x00916afau, 2u, 0xc085ull, 0x0ull);
    {   /* 00916afa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916afcu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916b0a; }  /* 00916afc JGE 0x916b0a */
    s3_instruction(c, 0x00916afeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00916afe PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b03u, 1u, 0x56ull, 0x0ull);
    {   /* 00916b03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b05u, 5u, 0x1492e8e8ull, 0x0ull);
    {   /* 00916b05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00916b0au);
L_00916b0a: ;
    s3_instruction(c, 0x00916b0au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00916b0a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b0du, 2u, 0x3ebull, 0x0ull);
    goto L_00916b12;  /* 00916b0d JMP 0x916b12 */
L_00916b0f: ;
    s3_instruction(c, 0x00916b0fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00916b0f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00916b12: ;
    s3_instruction(c, 0x00916b12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916b12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916b15u, 5u, 0xffb11dbde8ull, 0x0ull);
    {   /* 00916b15 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b1au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00916b1au);
    s3_instruction(c, 0x00916b1au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00916b1a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00916b1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00916b1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b20u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00916b20 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00916b23u, 5u, 0xffaec45de8ull, 0x0ull);
    {   /* 00916b23 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b28u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916b28u);
    s3_instruction(c, 0x00916b28u, 1u, 0x56ull, 0x0ull);
    {   /* 00916b28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b29u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00916b29 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916b2cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00916b2c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00916b30u, 5u, 0xffaec450e8ull, 0x0ull);
    {   /* 00916b30 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b35u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916b35u);
    s3_instruction(c, 0x00916b35u, 2u, 0x206aull, 0x0ull);
    {   /* 00916b35 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b37u, 1u, 0x58ull, 0x0ull);
    {   /* 00916b37 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00916b38u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00916b38 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00916b3cu, 5u, 0x14a64fe8ull, 0x0ull);
    {   /* 00916b3c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b41u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00916b41u);
    s3_instruction(c, 0x00916b41u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00916b41 MOV EDI,ESP */
    s3_instruction(c, 0x00916b43u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00916b43 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00916b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b47u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916b47 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916b4au, 1u, 0x50ull, 0x0ull);
    {   /* 00916b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b4bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916b4b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916b4eu, 5u, 0xffb11952e8ull, 0x0ull);
    {   /* 00916b4e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b53u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00916b53u);
    s3_instruction(c, 0x00916b53u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b54u, 1u, 0x57ull, 0x0ull);
    {   /* 00916b54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b55u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00916b55 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b58u, 5u, 0xffafdf5fe8ull, 0x0ull);
    {   /* 00916b58 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x916b5du);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00916b5du);
    s3_instruction(c, 0x00916b5du, 1u, 0x59ull, 0x0ull);
    {   /* 00916b5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916b5eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916b5e MOV ECX,ESP */
    s3_instruction(c, 0x00916b60u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00916b60 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00916b63u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b64u, 5u, 0xffaec819e8ull, 0x0ull);
    {   /* 00916b64 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b69u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00916b69u);
    s3_instruction(c, 0x00916b69u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00916b69 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00916b6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916b6fu, 2u, 0x1a6aull, 0x0ull);
    {   /* 00916b6f PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b71u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00916b71 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00916b75u, 5u, 0xffafd9fce8ull, 0x0ull);
    {   /* 00916b75 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b7au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00916b7au);
    s3_instruction(c, 0x00916b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916b7a MOV ECX,EAX */
    s3_instruction(c, 0x00916b7cu, 5u, 0xffb10c2ce8ull, 0x0ull);
    {   /* 00916b7c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x916b81u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00916b81u);
    s3_instruction(c, 0x00916b81u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00916b81 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00916b84u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b85u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00916b85 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00916b89u, 5u, 0xffaebd8fe8ull, 0x0ull);
    {   /* 00916b89 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916b8eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916b8eu);
    s3_instruction(c, 0x00916b8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916b8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916b90u, 1u, 0x59ull, 0x0ull);
    {   /* 00916b90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916b91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916b99; }  /* 00916b91 JGE 0x916b99 */
    s3_instruction(c, 0x00916b93u, 1u, 0x50ull, 0x0ull);
    {   /* 00916b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b94u, 5u, 0x14924be8ull, 0x0ull);
    {   /* 00916b94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916b99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916b99u);
L_00916b99: ;
    s3_instruction(c, 0x00916b99u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00916b99 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00916b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00916b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916b9du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916b9d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916ba1u, 5u, 0xffaebd77e8ull, 0x0ull);
    {   /* 00916ba1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916ba6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916ba6u);
    s3_instruction(c, 0x00916ba6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916ba6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916ba8u, 1u, 0x59ull, 0x0ull);
    {   /* 00916ba8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916ba9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916bb1; }  /* 00916ba9 JGE 0x916bb1 */
    s3_instruction(c, 0x00916babu, 1u, 0x50ull, 0x0ull);
    {   /* 00916bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bacu, 5u, 0x149233e8ull, 0x0ull);
    {   /* 00916bac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916bb1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916bb1u);
L_00916bb1: ;
    s3_instruction(c, 0x00916bb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00916bb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bb2u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00916bb2 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00916bb5u, 5u, 0xffaec3cbe8ull, 0x0ull);
    {   /* 00916bb5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916bbau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916bbau);
    s3_instruction(c, 0x00916bbau, 1u, 0x56ull, 0x0ull);
    {   /* 00916bba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bbbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00916bbb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00916bc1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00916bc1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00916bc5u, 5u, 0xffaec3bbe8ull, 0x0ull);
    {   /* 00916bc5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916bcau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916bcau);
    s3_instruction(c, 0x00916bcau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00916bca LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00916bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00916bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bceu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00916bce LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00916bd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00916bd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bd5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916bd5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916bd8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00916bd8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00916bdcu, 5u, 0xffb118c4e8ull, 0x0ull);
    {   /* 00916bdc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x916be1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00916be1u);
    s3_instruction(c, 0x00916be1u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00916be1 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00916be4u, 1u, 0x50ull, 0x0ull);
    {   /* 00916be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916be5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00916be5 MOV ECX,EDI */
    s3_instruction(c, 0x00916be7u, 5u, 0xffb1163ae8ull, 0x0ull);
    {   /* 00916be7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x916becu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00916becu);
    s3_instruction(c, 0x00916becu, 1u, 0x51ull, 0x0ull);
    {   /* 00916bec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bedu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916bed MOV ECX,ESP */
    s3_instruction(c, 0x00916befu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00916bef MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00916bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00916bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bf3u, 5u, 0xffb0eee5e8ull, 0x0ull);
    {   /* 00916bf3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x916bf8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00916bf8u);
    s3_instruction(c, 0x00916bf8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00916bf8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916bfbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00916bfb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916bfeu, 2u, 0x426aull, 0x0ull);
    {   /* 00916bfe PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c00u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00916c00 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00916c04u, 5u, 0xffafd96de8ull, 0x0ull);
    {   /* 00916c04 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c09u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00916c09u);
    s3_instruction(c, 0x00916c09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916c09 MOV ECX,EAX */
    s3_instruction(c, 0x00916c0bu, 5u, 0xffb10b9de8ull, 0x0ull);
    {   /* 00916c0b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x916c10u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00916c10u);
    s3_instruction(c, 0x00916c10u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00916c10 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00916c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00916c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c17u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00916c17 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00916c1bu, 5u, 0xffaebcfde8ull, 0x0ull);
    {   /* 00916c1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916c20u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916c20u);
    s3_instruction(c, 0x00916c20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916c20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916c22u, 1u, 0x59ull, 0x0ull);
    {   /* 00916c22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916c23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916c2b; }  /* 00916c23 JGE 0x916c2b */
    s3_instruction(c, 0x00916c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00916c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c26u, 5u, 0x1491b9e8ull, 0x0ull);
    {   /* 00916c26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916c2bu);
L_00916c2b: ;
    s3_instruction(c, 0x00916c2bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00916c2b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00916c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00916c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c2fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916c2f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916c33u, 5u, 0xffaebce5e8ull, 0x0ull);
    {   /* 00916c33 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916c38u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916c38u);
    s3_instruction(c, 0x00916c38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916c38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916c3au, 1u, 0x59ull, 0x0ull);
    {   /* 00916c3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916c3bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916c43; }  /* 00916c3b JGE 0x916c43 */
    s3_instruction(c, 0x00916c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00916c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c3eu, 5u, 0x1491a1e8ull, 0x0ull);
    {   /* 00916c3e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c43u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916c43u);
L_00916c43: ;
    s3_instruction(c, 0x00916c43u, 1u, 0x56ull, 0x0ull);
    {   /* 00916c43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c44u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00916c44 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00916c4au, 5u, 0xffaec336e8ull, 0x0ull);
    {   /* 00916c4a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c4fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00916c4fu);
    s3_instruction(c, 0x00916c4fu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00916c4f LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00916c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00916c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c56u, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 00916c56 LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00916c59u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00916c59 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00916c5du, 5u, 0xffb115c4e8ull, 0x0ull);
    {   /* 00916c5d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c62u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00916c62u);
    s3_instruction(c, 0x00916c62u, 1u, 0x51ull, 0x0ull);
    {   /* 00916c62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c63u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916c63 MOV ECX,ESP */
    s3_instruction(c, 0x00916c65u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00916c65 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00916c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00916c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c69u, 5u, 0xffb0ee6fe8ull, 0x0ull);
    {   /* 00916c69 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x916c6eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00916c6eu);
    s3_instruction(c, 0x00916c6eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916c6e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916c71u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00916c71 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00916c75u, 5u, 0xffb1182ee8ull, 0x0ull);
    {   /* 00916c75 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x916c7au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00916c7au);
    s3_instruction(c, 0x00916c7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916c7a MOV ECX,EAX */
    s3_instruction(c, 0x00916c7cu, 5u, 0xffb10bade8ull, 0x0ull);
    {   /* 00916c7c CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x916c81u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00916c81u);
    s3_instruction(c, 0x00916c81u, 2u, 0x566aull, 0x0ull);
    {   /* 00916c81 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c83u, 1u, 0x5full, 0x0ull);
    {   /* 00916c83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00916c84u, 2u, 0xf82bull, 0x0ull);
    {   /* 00916c84 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00916c86u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00916c86 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00916c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00916c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c8du, 2u, 0xefd1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0x1u);  /* 00916c8d SHR EDI,0x1 */
    s3_instruction(c, 0x00916c8fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916c8f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916c93u, 5u, 0xffaebc85e8ull, 0x0ull);
    {   /* 00916c93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916c98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916c98u);
    s3_instruction(c, 0x00916c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916c9au, 1u, 0x59ull, 0x0ull);
    {   /* 00916c9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916c9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916ca3; }  /* 00916c9b JGE 0x916ca3 */
    s3_instruction(c, 0x00916c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00916c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916c9eu, 5u, 0x149141e8ull, 0x0ull);
    {   /* 00916c9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916ca3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916ca3u);
L_00916ca3: ;
    s3_instruction(c, 0x00916ca3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00916ca3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00916ca6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00916ca6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00916ca8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916ca8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916caau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916cb1; }  /* 00916caa JE 0x916cb1 */
    s3_instruction(c, 0x00916cacu, 3u, 0x3880ull, 0x0ull);
    {   /* 00916cac CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916cafu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916cca; }  /* 00916caf JNE 0x916cca */
L_00916cb1: ;
    s3_instruction(c, 0x00916cb1u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00916cb1 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00916cb7u, 6u, 0x8a4b0ffull, 0x0ull);
    {   /* 00916cb7 PUSH dword ptr [EAX + 0x8a4] */
        uint32_t v_ = rd32((c->r[0] + 0x8a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cbdu, 5u, 0x8a405ull, 0x0ull);
    {   /* 00916cbd ADD EAX,0x8a4 */
        uint32_t a_ = c->r[0], b_ = 0x8a4u;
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
    s3_instruction(c, 0x00916cc2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916cc2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916cc5u, 5u, 0xffb11c0de8ull, 0x0ull);
    {   /* 00916cc5 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x916ccau);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00916ccau);
L_00916cca: ;
    s3_instruction(c, 0x00916ccau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916cca LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00916ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cceu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00916cce CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x916cd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916cd4u);
    s3_instruction(c, 0x00916cd4u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916cd4 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916cd7u, 1u, 0x56ull, 0x0ull);
    {   /* 00916cd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00916cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cd9u, 5u, 0xffaebeaee8ull, 0x0ull);
    {   /* 00916cd9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x916cdeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00916cdeu);
    s3_instruction(c, 0x00916cdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916cde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916ce0u, 1u, 0x59ull, 0x0ull);
    {   /* 00916ce0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916ce1u, 1u, 0x59ull, 0x0ull);
    {   /* 00916ce1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916ce2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916cea; }  /* 00916ce2 JGE 0x916cea */
    s3_instruction(c, 0x00916ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00916ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ce5u, 5u, 0x1490fae8ull, 0x0ull);
    {   /* 00916ce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916ceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916ceau);
L_00916cea: ;
    s3_instruction(c, 0x00916ceau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00916cea LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00916cedu, 1u, 0x50ull, 0x0ull);
    {   /* 00916ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ceeu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00916cee MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00916cf2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00916cf2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x916cf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916cf8u);
    s3_instruction(c, 0x00916cf8u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00916cf8 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00916cfbu, 1u, 0x56ull, 0x0ull);
    {   /* 00916cfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00916cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916cfdu, 5u, 0xffaebe8ae8ull, 0x0ull);
    {   /* 00916cfd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x916d02u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00916d02u);
    s3_instruction(c, 0x00916d02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916d02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916d04u, 1u, 0x59ull, 0x0ull);
    {   /* 00916d04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916d05u, 1u, 0x59ull, 0x0ull);
    {   /* 00916d05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916d06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916d0e; }  /* 00916d06 JGE 0x916d0e */
    s3_instruction(c, 0x00916d08u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d09u, 5u, 0x1490d6e8ull, 0x0ull);
    {   /* 00916d09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916d0eu);
L_00916d0e: ;
    s3_instruction(c, 0x00916d0eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916d0e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d12u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00916d12 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00916d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d16u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00916d16 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916d19u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00916d19 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00916d1du, 5u, 0xffb11783e8ull, 0x0ull);
    {   /* 00916d1d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d22u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00916d22u);
    s3_instruction(c, 0x00916d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d23u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00916d23 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00916d26u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 00916d26 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00916d29u, 5u, 0xffb114f8e8ull, 0x0ull);
    {   /* 00916d29 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d2eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00916d2eu);
    s3_instruction(c, 0x00916d2eu, 1u, 0x51ull, 0x0ull);
    {   /* 00916d2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d2fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00916d2f MOV ECX,ESP */
    s3_instruction(c, 0x00916d31u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00916d31 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00916d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d35u, 5u, 0xffb0eda3e8ull, 0x0ull);
    {   /* 00916d35 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x916d3au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00916d3au);
    s3_instruction(c, 0x00916d3au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00916d3a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d3du, 6u, 0x92c781ull, 0x0ull);
    {   /* 00916d3d ADD EDI,0x92 */
        uint32_t a_ = c->r[7], b_ = 0x92u;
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
    s3_instruction(c, 0x00916d43u, 1u, 0x57ull, 0x0ull);
    {   /* 00916d43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00916d44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916d47u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00916d47 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00916d4bu, 5u, 0xffafd826e8ull, 0x0ull);
    {   /* 00916d4b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d50u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00916d50u);
    s3_instruction(c, 0x00916d50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916d50 MOV ECX,EAX */
    s3_instruction(c, 0x00916d52u, 5u, 0xffb10a56e8ull, 0x0ull);
    {   /* 00916d52 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x916d57u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00916d57u);
    s3_instruction(c, 0x00916d57u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00916d57 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00916d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00916d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d5bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00916d5b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00916d5fu, 5u, 0xffaebbb9e8ull, 0x0ull);
    {   /* 00916d5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916d64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916d64u);
    s3_instruction(c, 0x00916d64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916d64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916d66u, 1u, 0x59ull, 0x0ull);
    {   /* 00916d66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916d67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916d6f; }  /* 00916d67 JGE 0x916d6f */
    s3_instruction(c, 0x00916d69u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d6au, 5u, 0x149075e8ull, 0x0ull);
    {   /* 00916d6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916d6fu);
L_00916d6f: ;
    s3_instruction(c, 0x00916d6fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00916d6f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00916d72u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d73u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00916d73 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00916d77u, 5u, 0xffaebba1e8ull, 0x0ull);
    {   /* 00916d77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x916d7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00916d7cu);
    s3_instruction(c, 0x00916d7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916d7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916d7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00916d7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916d7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00916d87; }  /* 00916d7f JGE 0x916d87 */
    s3_instruction(c, 0x00916d81u, 1u, 0x50ull, 0x0ull);
    {   /* 00916d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916d82u, 5u, 0x14905de8ull, 0x0ull);
    {   /* 00916d82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x916d87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00916d87u);
L_00916d87: ;
    s3_instruction(c, 0x00916d87u, 4u, 0x12e84583ull, 0x0ull);
    {   /* 00916d87 ADD dword ptr [EBP + -0x18],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00916d8bu, 4u, 0x12e04583ull, 0x0ull);
    {   /* 00916d8b ADD dword ptr [EBP + -0x20],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00916d8fu, 4u, 0x4ec4583ull, 0x0ull);
    {   /* 00916d8f ADD dword ptr [EBP + -0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00916d93u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00916d93 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00916d96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00916d96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916d99u, 1u, 0x48ull, 0x0ull);
    {   /* 00916d99 DEC EAX */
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
    s3_instruction(c, 0x00916d9au, 3u, 0x5f883ull, 0x0ull);
    {   /* 00916d9a CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916d9du, 6u, 0xfffffd228c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00916ac5; }  /* 00916d9d JL 0x916ac5 */
    s3_instruction(c, 0x00916da3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00916da3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00916da6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00916da6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00916daau, 5u, 0xffaef530e8ull, 0x0ull);
    {   /* 00916daa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x916dafu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00916dafu);
    s3_instruction(c, 0x00916dafu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00916daf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00916db2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916db2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916db4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00916db4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00916db8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916dc0; }  /* 00916db8 JE 0x916dc0 */
    s3_instruction(c, 0x00916dbau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916dba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916dbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00916dbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916dbdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00916dbd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916dc0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916dc0u);
L_00916dc0: ;
    s3_instruction(c, 0x00916dc0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00916dc0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00916dc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916dc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916dc5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00916dc5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00916dc9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916dd1; }  /* 00916dc9 JE 0x916dd1 */
    s3_instruction(c, 0x00916dcbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916dcb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00916dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916dceu, 3u, 0x851ffull, 0x0ull);
    {   /* 00916dce CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916dd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916dd1u);
L_00916dd1: ;
    s3_instruction(c, 0x00916dd1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00916dd1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00916dd4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00916dd4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916dd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916dd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916ddau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916de2; }  /* 00916dda JE 0x916de2 */
    s3_instruction(c, 0x00916ddcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916ddc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00916dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ddfu, 3u, 0x851ffull, 0x0ull);
    {   /* 00916ddf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916de2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916de2u);
L_00916de2: ;
    s3_instruction(c, 0x00916de2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00916de2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916de5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00916de5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916de9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00916de9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916debu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916e24; }  /* 00916deb JE 0x916e24 */
    s3_instruction(c, 0x00916dedu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00916ded MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00916defu, 1u, 0x50ull, 0x0ull);
    {   /* 00916def PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916df0u, 3u, 0x851ffull, 0x0ull);
    {   /* 00916df0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x916df3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916df3u);
    s3_instruction(c, 0x00916df3u, 2u, 0x2febull, 0x0ull);
    goto L_00916e24;  /* 00916df3 JMP 0x916e24 */
L_00916df5: ;
    s3_instruction(c, 0x00916df5u, 2u, 0x26aull, 0x0ull);
    {   /* 00916df5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916df7u, 3u, 0x70c383ull, 0x0ull);
    {   /* 00916df7 ADD EBX,0x70 */
        uint32_t a_ = c->r[3], b_ = 0x70u;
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
    s3_instruction(c, 0x00916dfau, 1u, 0x5eull, 0x0ull);
    {   /* 00916dfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00916dfb: ;
    s3_instruction(c, 0x00916dfbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00916dfb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00916dfdu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00916dfd LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00916e00u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00916e00 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00916e02u, 1u, 0x57ull, 0x0ull);
    {   /* 00916e02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e03u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00916e03 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x916e06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00916e06u);
    s3_instruction(c, 0x00916e06u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00916e06 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00916e09u, 1u, 0x4eull, 0x0ull);
    {   /* 00916e09 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916e0au, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00916dfb; }  /* 00916e0a JNE 0x916dfb */
    s3_instruction(c, 0x00916e0cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00916e0c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00916e0fu, 5u, 0xffb44cdae8ull, 0x0ull);
    {   /* 00916e0f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x916e14u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00916e14u);
    s3_instruction(c, 0x00916e14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00916e14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00916e17u, 5u, 0xffb44cd2e8ull, 0x0ull);
    {   /* 00916e17 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x916e1cu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00916e1cu);
    s3_instruction(c, 0x00916e1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00916e1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00916e1fu, 5u, 0xffafe887e8ull, 0x0ull);
    {   /* 00916e1f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x916e24u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00916e24u);
L_00916e24: ;
    s3_instruction(c, 0x00916e24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00916e24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00916e27u, 6u, 0xffffff54a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff54u);  /* 00916e27 LEA ESP,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00916e2du, 1u, 0x5full, 0x0ull);
    {   /* 00916e2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00916e2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00916e2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00916e2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00916e2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00916e36u, 1u, 0x5bull, 0x0ull);
    {   /* 00916e36 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00916e37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00916e37 LEAVE */
    s3_instruction(c, 0x00916e38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00916e38 RET 0x4 */
}
void fn_00916e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916e3bu, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 00916e3b CMP dword ptr [ESP + 0x4],0x201 */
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
    s3_instruction(c, 0x00916e43u, 1u, 0x56ull, 0x0ull);
    {   /* 00916e43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e44u, 1u, 0x57ull, 0x0ull);
    {   /* 00916e44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e45u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00916e45 MOV ESI,ECX */
    s3_instruction(c, 0x00916e47u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916e6b; }  /* 00916e47 JNE 0x916e6b */
    s3_instruction(c, 0x00916e49u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00916e49 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e4du, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00916e4d LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00916e50u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00916e50 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e54u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00916e54 MOV ECX,EDI */
    s3_instruction(c, 0x00916e56u, 5u, 0x44fe8ull, 0x0ull);
    {   /* 00916e56 CALL 0x9172aa */
        c->r[4] -= 4; wr32(c->r[4], 0x916e5bu);
        CALL_FN(009172aa);
    }
    s3_verify_return(c, 0x00916e5bu);
    s3_instruction(c, 0x00916e5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916e5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916e5du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916e6b; }  /* 00916e5d JE 0x916e6b */
    s3_instruction(c, 0x00916e5fu, 2u, 0x6aull, 0x0ull);
    {   /* 00916e5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916e61u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00916e61 MOV ECX,EDI */
    s3_instruction(c, 0x00916e63u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 00916e63 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x00916e66u, 5u, 0xc965ee8ull, 0x0ull);
    {   /* 00916e66 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x916e6bu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00916e6bu);
L_00916e6b: ;
    s3_instruction(c, 0x00916e6bu, 1u, 0x5full, 0x0ull);
    {   /* 00916e6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00916e6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00916e6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00916e6du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00916e6d RET 0x10 */
}
void fn_00916e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916e70u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00916e70 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00916e74u, 5u, 0x85c2dull, 0x0ull);
    {   /* 00916e74 SUB EAX,0x85c */
        uint32_t a_ = c->r[0], b_ = 0x85cu;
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
    s3_instruction(c, 0x00916e79u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916e85; }  /* 00916e79 JE 0x916e85 */
    s3_instruction(c, 0x00916e7bu, 1u, 0x48ull, 0x0ull);
    {   /* 00916e7b DEC EAX */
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
    s3_instruction(c, 0x00916e7cu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916e8a; }  /* 00916e7c JNE 0x916e8a */
    s3_instruction(c, 0x00916e7eu, 5u, 0x2a4e8ull, 0x0ull);
    {   /* 00916e7e CALL 0x917127 */
        c->r[4] -= 4; wr32(c->r[4], 0x916e83u);
        CALL_FN(00917127);
    }
    s3_verify_return(c, 0x00916e83u);
    s3_instruction(c, 0x00916e83u, 2u, 0x5ebull, 0x0ull);
    goto L_00916e8a;  /* 00916e83 JMP 0x916e8a */
L_00916e85: ;
    s3_instruction(c, 0x00916e85u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00916e85 CALL 0x916e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x916e8au);
        CALL_FN(00916e8d);
    }
    s3_verify_return(c, 0x00916e8au);
L_00916e8a: ;
    s3_instruction(c, 0x00916e8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00916e8a RET 0x4 */
}
static void body_00916e8d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x917118u: goto L_00917118;
    default: break;
    }
    s3_instruction(c, 0x00916e8du, 5u, 0xad94a2b8ull, 0x0ull);
    c->r[0] = 0xad94a2u;  /* 00916e8d MOV EAX,0xad94a2 */
    s3_instruction(c, 0x00916e92u, 5u, 0x149d01e8ull, 0x0ull);
    {   /* 00916e92 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x916e97u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00916e97u);
    s3_instruction(c, 0x00916e97u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00916e97 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00916e9au, 6u, 0xbe7918158bull, 0x0ull);
    c->r[2] = rd32(0xbe7918u);  /* 00916e9a MOV EDX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00916ea0u, 1u, 0x53ull, 0x0ull);
    {   /* 00916ea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ea1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00916ea1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916ea3u, 6u, 0x30489a39ull, 0x0ull);
    {   /* 00916ea3 CMP dword ptr [EDX + 0x3048],EBX */
        uint32_t ad_ = (c->r[2] + 0x3048u);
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
    s3_instruction(c, 0x00916ea9u, 1u, 0x56ull, 0x0ull);
    {   /* 00916ea9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916eaau, 1u, 0x57ull, 0x0ull);
    {   /* 00916eaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916eabu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00916eab MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00916eaeu, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00916eae MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00916eb1u, 6u, 0x261840full, 0x0ull);
    if (c->eflags_zf) { goto L_00917118; }  /* 00916eb1 JE 0x917118 */
    s3_instruction(c, 0x00916eb7u, 6u, 0x20a0828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20a0u));  /* 00916eb7 MOV EAX,dword ptr [EDX + 0x20a0] */
    s3_instruction(c, 0x00916ebdu, 6u, 0x3054928bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x3054u));  /* 00916ebd MOV EDX,dword ptr [EDX + 0x3054] */
    s3_instruction(c, 0x00916ec3u, 2u, 0x239ull, 0x0ull);
    {   /* 00916ec3 CMP dword ptr [EDX],EAX */
        uint32_t ad_ = c->r[2];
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
    s3_instruction(c, 0x00916ec5u, 6u, 0x24d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00917118; }  /* 00916ec5 JNE 0x917118 */
    s3_instruction(c, 0x00916ecbu, 3u, 0x7c798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x7cu));  /* 00916ecb MOV EDI,dword ptr [ECX + 0x7c] */
    s3_instruction(c, 0x00916eceu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00916ece CMP EDI,EBX */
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
    s3_instruction(c, 0x00916ed0u, 6u, 0x242840full, 0x0ull);
    if (c->eflags_zf) { goto L_00917118; }  /* 00916ed0 JE 0x917118 */
    s3_instruction(c, 0x00916ed6u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00916ed6 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916edbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00916edb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00916ee0u, 5u, 0xffaec180e8ull, 0x0ull);
    {   /* 00916ee0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x916ee5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00916ee5u);
    TAIL_FN2(00916ee5); return;
L_00917118: ;
    s3_instruction(c, 0x00917118u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00917118 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091711bu, 1u, 0x5full, 0x0ull);
    {   /* 0091711b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091711cu, 1u, 0x5eull, 0x0ull);
    {   /* 0091711c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091711du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091711d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00917124u, 1u, 0x5bull, 0x0ull);
    {   /* 00917124 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00917125u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00917125 LEAVE */
    s3_instruction(c, 0x00917126u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00917126 RET */
}
void fn_00916e8d(X86 *RECOMP_CTX c) { body_00916e8d(c, 0u); }
void fn_00917118(X86 *RECOMP_CTX c) { body_00916e8d(c, 0x917118u); }
void fn_00916ee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916ee5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916ee5 MOV ECX,EAX */
    s3_instruction(c, 0x00916ee7u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00916ee7 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00916eeau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00916eea CMP ECX,EBX */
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
    s3_instruction(c, 0x00916eecu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00916eec MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00916eefu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916ef8; }  /* 00916eef JE 0x916ef8 */
    s3_instruction(c, 0x00916ef1u, 5u, 0x8c2b7e8ull, 0x0ull);
    {   /* 00916ef1 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x916ef6u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00916ef6u);
    s3_instruction(c, 0x00916ef6u, 2u, 0x2ebull, 0x0ull);
    goto L_00916efa;  /* 00916ef6 JMP 0x916efa */
L_00916ef8: ;
    s3_instruction(c, 0x00916ef8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00916ef8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00916efa: ;
    s3_instruction(c, 0x00916efau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00916efa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916efeu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00916efe LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00916f01u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00916f01 NEG EAX */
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
    s3_instruction(c, 0x00916f03u, 2u, 0xc01bull, 0x0ull);
    {   /* 00916f03 SBB EAX,EAX */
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
    s3_instruction(c, 0x00916f05u, 2u, 0xc123ull, 0x0ull);
    {   /* 00916f05 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916f07 MOV ECX,EAX */
    s3_instruction(c, 0x00916f09u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00916f09 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00916f0cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00916f0c NEG ECX */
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
    s3_instruction(c, 0x00916f0eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00916f0e SBB ECX,ECX */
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
    s3_instruction(c, 0x00916f10u, 2u, 0xc823ull, 0x0ull);
    {   /* 00916f10 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916f12u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00916f12 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00916f15u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00916f15 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00916f18u, 5u, 0xffb11ab0e8ull, 0x0ull);
    {   /* 00916f18 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x916f1du);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00916f1du);
    s3_instruction(c, 0x00916f1du, 2u, 0x16aull, 0x0ull);
    {   /* 00916f1d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00916f1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00916f20u, 1u, 0x53ull, 0x0ull);
    {   /* 00916f20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f21u, 1u, 0x56ull, 0x0ull);
    {   /* 00916f21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f22u, 1u, 0x51ull, 0x0ull);
    {   /* 00916f22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f23u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00916f23 MOV EAX,ESP */
    s3_instruction(c, 0x00916f25u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00916f25 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00916f28u, 5u, 0xce368ull, 0x0ull);
    {   /* 00916f28 PUSH 0xce3 */
        uint32_t v_ = 0xce3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f2du, 1u, 0x50ull, 0x0ull);
    {   /* 00916f2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f2eu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00916f2e MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00916f31u, 5u, 0xffe878cfe8ull, 0x0ull);
    {   /* 00916f31 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f36u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00916f36u);
    s3_instruction(c, 0x00916f36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916f36 MOV ECX,EAX */
    s3_instruction(c, 0x00916f38u, 5u, 0xffaef518e8ull, 0x0ull);
    {   /* 00916f38 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f3du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00916f3du);
    s3_instruction(c, 0x00916f3du, 1u, 0x53ull, 0x0ull);
    {   /* 00916f3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f3eu, 2u, 0x36aull, 0x0ull);
    {   /* 00916f3e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f40u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00916f40 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00916f43u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00916f43 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00916f47u, 5u, 0xffb1173ce8ull, 0x0ull);
    {   /* 00916f47 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f4cu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00916f4cu);
    s3_instruction(c, 0x00916f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916f4c MOV ECX,EAX */
    s3_instruction(c, 0x00916f4eu, 5u, 0x955ffe8ull, 0x0ull);
    {   /* 00916f4e CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f53u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00916f53u);
    s3_instruction(c, 0x00916f53u, 2u, 0x46aull, 0x0ull);
    {   /* 00916f53 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f55u, 1u, 0x58ull, 0x0ull);
    {   /* 00916f55 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00916f56u, 2u, 0xf83bull, 0x0ull);
    {   /* 00916f56 CMP EDI,EAX */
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
    s3_instruction(c, 0x00916f58u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916f5f; }  /* 00916f58 JE 0x916f5f */
    s3_instruction(c, 0x00916f5au, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00916f5a CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916f5du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00916f61; }  /* 00916f5d JNE 0x916f61 */
L_00916f5f: ;
    s3_instruction(c, 0x00916f5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00916f5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00916f61: ;
    s3_instruction(c, 0x00916f61u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00916f61 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916f64u, 1u, 0x53ull, 0x0ull);
    {   /* 00916f64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f65u, 1u, 0x53ull, 0x0ull);
    {   /* 00916f65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f66u, 2u, 0xa6aull, 0x0ull);
    {   /* 00916f66 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00916f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f69u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00916f69 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f6eu, 5u, 0x95858e8ull, 0x0ull);
    {   /* 00916f6e CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0x916f73u);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00916f73u);
    s3_instruction(c, 0x00916f73u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00916f73 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916f76u, 5u, 0x8cebde8ull, 0x0ull);
    {   /* 00916f76 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f7bu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00916f7bu);
    s3_instruction(c, 0x00916f7bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00916f7b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00916f7eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00916f7e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916f81u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00916f81 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00916f85u, 5u, 0xffbd6c17e8ull, 0x0ull);
    {   /* 00916f85 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x916f8au);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00916f8au);
    s3_instruction(c, 0x00916f8au, 2u, 0xc63bull, 0x0ull);
    {   /* 00916f8a CMP EAX,ESI */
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
    s3_instruction(c, 0x00916f8cu, 6u, 0x16e850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00917100); return; }  /* 00916f8c JNE 0x917100 */
    s3_instruction(c, 0x00916f92u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00916f92 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00916f95u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00916f95 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00916f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f99u, 5u, 0xffc02e9ce8ull, 0x0ull);
    {   /* 00916f99 CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x916f9eu);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00916f9eu);
    s3_instruction(c, 0x00916f9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00916f9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916f9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00916f9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fa0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916fa0 MOV ECX,EAX */
    TAIL_FN(00916fa2); return;
}
void fn_00916fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00916fa2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00916fa2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00916fa6u, 5u, 0xffb5d469e8ull, 0x0ull);
    {   /* 00916fa6 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x916fabu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00916fabu);
    s3_instruction(c, 0x00916fabu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00916fab MOV ECX,EAX */
    s3_instruction(c, 0x00916fadu, 5u, 0xffb5d517e8ull, 0x0ull);
    {   /* 00916fad CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x916fb2u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00916fb2u);
    s3_instruction(c, 0x00916fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00916fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fb3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00916fb3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916fb6u, 5u, 0xffb0120ee8ull, 0x0ull);
    {   /* 00916fb6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x916fbbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00916fbbu);
    s3_instruction(c, 0x00916fbbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00916fbb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00916fbeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00916fbe MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00916fc2u, 5u, 0xffaef318e8ull, 0x0ull);
    {   /* 00916fc2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x916fc7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00916fc7u);
    s3_instruction(c, 0x00916fc7u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00916fc7 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916fcau, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916ff6; }  /* 00916fca JE 0x916ff6 */
    s3_instruction(c, 0x00916fccu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00916fcc CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916fcfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00916ff6; }  /* 00916fcf JE 0x916ff6 */
    s3_instruction(c, 0x00916fd1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00916fd1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916fd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00916fd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00916fd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fd6u, 5u, 0xffe88c99e8ull, 0x0ull);
    {   /* 00916fd6 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x916fdbu);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00916fdbu);
    s3_instruction(c, 0x00916fdbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00916fdb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00916fddu, 1u, 0x59ull, 0x0ull);
    {   /* 00916fdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916fdeu, 1u, 0x59ull, 0x0ull);
    {   /* 00916fde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00916fdfu, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0091708a); return; }  /* 00916fdf JNE 0x91708a */
    s3_instruction(c, 0x00916fe5u, 1u, 0x53ull, 0x0ull);
    {   /* 00916fe5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fe6u, 1u, 0x53ull, 0x0ull);
    {   /* 00916fe6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fe7u, 1u, 0x53ull, 0x0ull);
    {   /* 00916fe7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fe8u, 1u, 0x53ull, 0x0ull);
    {   /* 00916fe8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916fe9u, 1u, 0x51ull, 0x0ull);
    {   /* 00916fe9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916feau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00916fea MOV EAX,ESP */
    s3_instruction(c, 0x00916fecu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00916fec MOV dword ptr [EBP + -0x18],ESP */
L_00916fef: ;
    s3_instruction(c, 0x00916fefu, 5u, 0x33868ull, 0x0ull);
    {   /* 00916fef PUSH 0x338 */
        uint32_t v_ = 0x338u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00916ff4u, 2u, 0x7debull, 0x0ull);
    TAIL_FN(00917073); return;  /* 00916ff4 JMP 0x917073 */
L_00916ff6: ;
    s3_instruction(c, 0x00916ff6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00916ff6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00916ff9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00916ff9 CMP ECX,EBX */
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
    s3_instruction(c, 0x00916ffbu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917020; }  /* 00916ffb JE 0x917020 */
    s3_instruction(c, 0x00916ffdu, 2u, 0x1938ull, 0x0ull);
    {   /* 00916ffd CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00916fffu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917020; }  /* 00916fff JE 0x917020 */
    s3_instruction(c, 0x00917001u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00917001 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917004u, 1u, 0x56ull, 0x0ull);
    {   /* 00917004 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917005u, 1u, 0x50ull, 0x0ull);
    {   /* 00917005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917006u, 5u, 0xffe88c69e8ull, 0x0ull);
    {   /* 00917006 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x91700bu);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x0091700bu);
    s3_instruction(c, 0x0091700bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091700b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091700du, 1u, 0x59ull, 0x0ull);
    {   /* 0091700d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091700eu, 1u, 0x59ull, 0x0ull);
    {   /* 0091700e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091700fu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091701d; }  /* 0091700f JNE 0x91701d */
    s3_instruction(c, 0x00917011u, 1u, 0x53ull, 0x0ull);
    {   /* 00917011 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917012u, 1u, 0x53ull, 0x0ull);
    {   /* 00917012 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917013u, 1u, 0x53ull, 0x0ull);
    {   /* 00917013 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917014u, 1u, 0x53ull, 0x0ull);
    {   /* 00917014 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917015u, 1u, 0x51ull, 0x0ull);
    {   /* 00917015 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917016u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00917016 MOV EAX,ESP */
    s3_instruction(c, 0x00917018u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00917018 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0091701bu, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00916fef;  /* 0091701b JMP 0x916fef */
L_0091701d: ;
    s3_instruction(c, 0x0091701du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0091701d MOV ECX,dword ptr [EBP + -0x10] */
L_00917020: ;
    s3_instruction(c, 0x00917020u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00917020 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917023u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091704f; }  /* 00917023 JNE 0x91704f */
    s3_instruction(c, 0x00917025u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00917025 CMP ECX,EBX */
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
    s3_instruction(c, 0x00917027u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091702d; }  /* 00917027 JE 0x91702d */
    s3_instruction(c, 0x00917029u, 2u, 0x1938ull, 0x0ull);
    {   /* 00917029 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0091702bu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091704f; }  /* 0091702b JNE 0x91704f */
L_0091702d: ;
    s3_instruction(c, 0x0091702du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0091702d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917030u, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 00917030 MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x00917036u, 2u, 0xc33bull, 0x0ull);
    {   /* 00917036 CMP EAX,EBX */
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
    s3_instruction(c, 0x00917038u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091704f; }  /* 00917038 JE 0x91704f */
    s3_instruction(c, 0x0091703au, 2u, 0x1838ull, 0x0ull);
    {   /* 0091703a CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0091703cu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091704f; }  /* 0091703c JE 0x91704f */
    s3_instruction(c, 0x0091703eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091703e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091703fu, 1u, 0x53ull, 0x0ull);
    {   /* 0091703f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917040u, 1u, 0x53ull, 0x0ull);
    {   /* 00917040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917041u, 1u, 0x53ull, 0x0ull);
    {   /* 00917041 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917042u, 1u, 0x51ull, 0x0ull);
    {   /* 00917042 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917043u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00917043 MOV EAX,ESP */
    s3_instruction(c, 0x00917045u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00917045 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00917048u, 5u, 0xce468ull, 0x0ull);
    {   /* 00917048 PUSH 0xce4 */
        uint32_t v_ = 0xce4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091704du, 2u, 0x24ebull, 0x0ull);
    TAIL_FN(00917073); return;  /* 0091704d JMP 0x917073 */
L_0091704f: ;
    s3_instruction(c, 0x0091704fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091704f CMP ECX,EBX */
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
    s3_instruction(c, 0x00917051u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917057; }  /* 00917051 JE 0x917057 */
    s3_instruction(c, 0x00917053u, 2u, 0x1938ull, 0x0ull);
    {   /* 00917053 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00917055u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0091708a); return; }  /* 00917055 JNE 0x91708a */
L_00917057: ;
    s3_instruction(c, 0x00917057u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00917057 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091705au, 1u, 0x57ull, 0x0ull);
    {   /* 0091705a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0091705b); return;
}
static void body_0091705b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x917073u: goto L_00917073;
    case 0x91708au: goto L_0091708a;
    case 0x917100u: goto L_00917100;
    default: break;
    }
    s3_instruction(c, 0x0091705bu, 5u, 0x122339e8ull, 0x0ull);
    {   /* 0091705b CALL 0xa39399 */
        c->r[4] -= 4; wr32(c->r[4], 0x917060u);
        CALL_FN(00a39399);
    }
    s3_verify_return(c, 0x00917060u);
    s3_instruction(c, 0x00917060u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917060 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917062u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091708a; }  /* 00917062 JE 0x91708a */
    s3_instruction(c, 0x00917064u, 1u, 0x53ull, 0x0ull);
    {   /* 00917064 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917065u, 1u, 0x53ull, 0x0ull);
    {   /* 00917065 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917066u, 1u, 0x53ull, 0x0ull);
    {   /* 00917066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917067u, 1u, 0x53ull, 0x0ull);
    {   /* 00917067 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917068u, 1u, 0x51ull, 0x0ull);
    {   /* 00917068 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917069u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00917069 MOV EAX,ESP */
    s3_instruction(c, 0x0091706bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0091706b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0091706eu, 5u, 0xce568ull, 0x0ull);
    {   /* 0091706e PUSH 0xce5 */
        uint32_t v_ = 0xce5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00917073: ;
    s3_instruction(c, 0x00917073u, 1u, 0x50ull, 0x0ull);
    {   /* 00917073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917074u, 5u, 0xffe8778ce8ull, 0x0ull);
    {   /* 00917074 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x917079u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00917079u);
    s3_instruction(c, 0x00917079u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917079 MOV ECX,EAX */
    s3_instruction(c, 0x0091707bu, 5u, 0xffaef3d5e8ull, 0x0ull);
    {   /* 0091707b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x917080u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00917080u);
    s3_instruction(c, 0x00917080u, 5u, 0x7b958e8ull, 0x0ull);
    {   /* 00917080 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x917085u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00917085u);
    s3_instruction(c, 0x00917085u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00917085 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00917088u, 2u, 0x76ebull, 0x0ull);
    goto L_00917100;  /* 00917088 JMP 0x917100 */
L_0091708a: ;
    s3_instruction(c, 0x0091708au, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0091708a MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091708du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0091708d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917090u, 1u, 0x50ull, 0x0ull);
    {   /* 00917090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917091u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 00917091 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00917094u, 7u, 0x94868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x94u);  /* 00917094 LEA ECX,dword ptr [ESI + EAX*0x4 + 0x94] */
    s3_instruction(c, 0x0091709bu, 5u, 0xffb01129e8ull, 0x0ull);
    {   /* 0091709b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9170a0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009170a0u);
    s3_instruction(c, 0x009170a0u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 009170a0 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009170a3u, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009170f7; }  /* 009170a3 JNE 0x9170f7 */
    s3_instruction(c, 0x009170a5u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009170a5 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009170abu, 6u, 0xa4c681ull, 0x0ull);
    {   /* 009170ab ADD ESI,0xa4 */
        uint32_t a_ = c->r[6], b_ = 0xa4u;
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
    s3_instruction(c, 0x009170b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009170b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009170b3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009170b9; }  /* 009170b3 JE 0x9170b9 */
    s3_instruction(c, 0x009170b5u, 2u, 0x1838ull, 0x0ull);
    {   /* 009170b5 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x009170b7u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009170f7; }  /* 009170b7 JNE 0x9170f7 */
L_009170b9: ;
    s3_instruction(c, 0x009170b9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009170b9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009170bcu, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 009170bc MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x009170c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009170c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009170c4u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009170f7; }  /* 009170c4 JE 0x9170f7 */
    s3_instruction(c, 0x009170c6u, 2u, 0x1838ull, 0x0ull);
    {   /* 009170c6 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x009170c8u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009170f7; }  /* 009170c8 JE 0x9170f7 */
    s3_instruction(c, 0x009170cau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009170ca LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009170cdu, 5u, 0xcc168ull, 0x0ull);
    {   /* 009170cd PUSH 0xcc1 */
        uint32_t v_ = 0xcc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009170d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009170d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009170d3u, 5u, 0xffe8772de8ull, 0x0ull);
    {   /* 009170d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9170d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009170d8u);
    s3_instruction(c, 0x009170d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009170d8 MOV ECX,EAX */
    s3_instruction(c, 0x009170dau, 5u, 0xffaef376e8ull, 0x0ull);
    {   /* 009170da CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9170dfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009170dfu);
    s3_instruction(c, 0x009170dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009170df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009170e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009170e0 MOV ECX,ESI */
    s3_instruction(c, 0x009170e2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009170e2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009170e6u, 5u, 0xffb010dee8ull, 0x0ull);
    {   /* 009170e6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9170ebu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009170ebu);
    s3_instruction(c, 0x009170ebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009170eb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009170eeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009170ee MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009170f2u, 5u, 0xffaef1e8e8ull, 0x0ull);
    {   /* 009170f2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9170f7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009170f7u);
L_009170f7: ;
    s3_instruction(c, 0x009170f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009170f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009170fau, 1u, 0x53ull, 0x0ull);
    {   /* 009170fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009170fbu, 5u, 0xc93c9e8ull, 0x0ull);
    {   /* 009170fb CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x917100u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00917100u);
L_00917100: ;
    s3_instruction(c, 0x00917100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917103u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00917103 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00917107u, 5u, 0xffaef1d3e8ull, 0x0ull);
    {   /* 00917107 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91710cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091710cu);
    s3_instruction(c, 0x0091710cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091710c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917110u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00917110 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00917113u, 5u, 0xffb118d2e8ull, 0x0ull);
    {   /* 00917113 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x917118u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00917118u);
    TAIL_FN2(00917118); return;
}
void fn_0091705b(X86 *RECOMP_CTX c) { body_0091705b(c, 0u); }
void fn_00917073(X86 *RECOMP_CTX c) { body_0091705b(c, 0x917073u); }
void fn_0091708a(X86 *RECOMP_CTX c) { body_0091705b(c, 0x91708au); }
void fn_00917100(X86 *RECOMP_CTX c) { body_0091705b(c, 0x917100u); }
void fn_00917127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917127u, 5u, 0xad94dcb8ull, 0x0ull);
    c->r[0] = 0xad94dcu;  /* 00917127 MOV EAX,0xad94dc */
    s3_instruction(c, 0x0091712cu, 5u, 0x149a67e8ull, 0x0ull);
    {   /* 0091712c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x917131u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00917131u);
    s3_instruction(c, 0x00917131u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00917131 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00917134u, 1u, 0x53ull, 0x0ull);
    {   /* 00917134 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917135u, 1u, 0x56ull, 0x0ull);
    {   /* 00917135 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917136u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00917136 MOV ESI,ECX */
    s3_instruction(c, 0x00917138u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00917138 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091713eu, 6u, 0x3048818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3048u));  /* 0091713e MOV EAX,dword ptr [ECX + 0x3048] */
    s3_instruction(c, 0x00917144u, 1u, 0x57ull, 0x0ull);
    {   /* 00917144 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917145u, 2u, 0xff33ull, 0x0ull);
    {   /* 00917145 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917147u, 2u, 0xc73bull, 0x0ull);
    {   /* 00917147 CMP EAX,EDI */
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
    s3_instruction(c, 0x00917149u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00917149 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0091714cu, 6u, 0x149840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091729b; }  /* 0091714c JE 0x91729b */
    s3_instruction(c, 0x00917152u, 6u, 0x20a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20a0u));  /* 00917152 MOV EAX,dword ptr [ECX + 0x20a0] */
    s3_instruction(c, 0x00917158u, 6u, 0x3054898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x3054u));  /* 00917158 MOV ECX,dword ptr [ECX + 0x3054] */
    s3_instruction(c, 0x0091715eu, 2u, 0x139ull, 0x0ull);
    {   /* 0091715e CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00917160u, 6u, 0x135850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0091729b; }  /* 00917160 JNE 0x91729b */
    s3_instruction(c, 0x00917166u, 1u, 0x57ull, 0x0ull);
    {   /* 00917166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917167u, 1u, 0x57ull, 0x0ull);
    {   /* 00917167 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917168u, 1u, 0x57ull, 0x0ull);
    {   /* 00917168 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917169u, 1u, 0x57ull, 0x0ull);
    {   /* 00917169 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091716au, 1u, 0x51ull, 0x0ull);
    {   /* 0091716a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091716bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091716b MOV EAX,ESP */
    s3_instruction(c, 0x0091716du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0091716d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00917170u, 5u, 0xce668ull, 0x0ull);
    {   /* 00917170 PUSH 0xce6 */
        uint32_t v_ = 0xce6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917175u, 1u, 0x50ull, 0x0ull);
    {   /* 00917175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917176u, 5u, 0xffe8768ae8ull, 0x0ull);
    {   /* 00917176 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91717bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091717bu);
    s3_instruction(c, 0x0091717bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091717b MOV ECX,EAX */
    s3_instruction(c, 0x0091717du, 5u, 0xffaef2d3e8ull, 0x0ull);
    {   /* 0091717d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x917182u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00917182u);
    s3_instruction(c, 0x00917182u, 5u, 0x7ba76e8ull, 0x0ull);
    {   /* 00917182 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x917187u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00917187u);
    s3_instruction(c, 0x00917187u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00917187 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0091718au, 3u, 0x6f883ull, 0x0ull);
    {   /* 0091718a CMP EAX,0x6 */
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
    s3_instruction(c, 0x0091718du, 6u, 0x108850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0091729b; }  /* 0091718d JNE 0x91729b */
    s3_instruction(c, 0x00917193u, 6u, 0x989e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x98u);  /* 00917193 LEA EBX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00917199u, 2u, 0xc033ull, 0x0ull);
    {   /* 00917199 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091719bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0091719b MOV dword ptr [EBP + -0x18],EBX */
L_0091719e: ;
    s3_instruction(c, 0x0091719eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0091719e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009171a1u, 3u, 0x1788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x1u);  /* 009171a1 LEA EDI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x009171a4u, 1u, 0x57ull, 0x0ull);
    {   /* 009171a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009171a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009171a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009171a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171a9u, 5u, 0x122192e8ull, 0x0ull);
    {   /* 009171a9 CALL 0xa39340 */
        c->r[4] -= 4; wr32(c->r[4], 0x9171aeu);
        recomp_call(c, 0xa39340u);
    }
    s3_verify_return(c, 0x009171aeu);
    s3_instruction(c, 0x009171aeu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009171ae MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009171b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009171b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009171b2u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 009171b2 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x009171b8u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009171bc; }  /* 009171b8 JNE 0x9171bc */
    s3_instruction(c, 0x009171bau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009171ba MOV EAX,ECX */
L_009171bc: ;
    s3_instruction(c, 0x009171bcu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 009171bc CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x009171c0u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009171c5; }  /* 009171c0 JE 0x9171c5 */
    s3_instruction(c, 0x009171c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009171c2 MOV ECX,dword ptr [EBP + -0x10] */
L_009171c5: ;
    s3_instruction(c, 0x009171c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009171c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171c6u, 1u, 0x51ull, 0x0ull);
    {   /* 009171c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171c7u, 5u, 0x155274e8ull, 0x0ull);
    {   /* 009171c7 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x9171ccu);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x009171ccu);
    s3_instruction(c, 0x009171ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 009171cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009171ceu, 1u, 0x59ull, 0x0ull);
    {   /* 009171ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009171cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009171cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009171d0u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917213; }  /* 009171d0 JNE 0x917213 */
    s3_instruction(c, 0x009171d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009171d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009171d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009171d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009171d9u, 5u, 0xffaef101e8ull, 0x0ull);
    {   /* 009171d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9171deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009171deu);
    s3_instruction(c, 0x009171deu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009171de MOV EAX,EDI */
    s3_instruction(c, 0x009171e0u, 3u, 0x4c383ull, 0x0ull);
    {   /* 009171e0 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x009171e3u, 3u, 0x5f883ull, 0x0ull);
    {   /* 009171e3 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009171e6u, 2u, 0xb67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0091719e; }  /* 009171e6 JL 0x91719e */
    s3_instruction(c, 0x009171e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 009171e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009171eau, 1u, 0x50ull, 0x0ull);
    {   /* 009171ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009171eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009171ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171edu, 1u, 0x50ull, 0x0ull);
    {   /* 009171ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171eeu, 1u, 0x51ull, 0x0ull);
    {   /* 009171ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009171ef MOV EAX,ESP */
    s3_instruction(c, 0x009171f1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009171f1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009171f4u, 5u, 0xce068ull, 0x0ull);
    {   /* 009171f4 PUSH 0xce0 */
        uint32_t v_ = 0xce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009171f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009171fau, 5u, 0xffe87606e8ull, 0x0ull);
    {   /* 009171fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9171ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009171ffu);
    s3_instruction(c, 0x009171ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009171ff MOV ECX,EAX */
    s3_instruction(c, 0x00917201u, 5u, 0xffaef24fe8ull, 0x0ull);
    {   /* 00917201 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x917206u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00917206u);
    s3_instruction(c, 0x00917206u, 5u, 0x7b7d2e8ull, 0x0ull);
    {   /* 00917206 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x91720bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0091720bu);
    s3_instruction(c, 0x0091720bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0091720b ADD ESP,0x14 */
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
    s3_instruction(c, 0x0091720eu, 5u, 0x88e9ull, 0x0ull);
    goto L_0091729b;  /* 0091720e JMP 0x91729b */
L_00917213: ;
    s3_instruction(c, 0x00917213u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00917213 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917217u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917217 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091721au, 5u, 0xffaef0c0e8ull, 0x0ull);
    {   /* 0091721a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91721fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091721fu);
    s3_instruction(c, 0x0091721fu, 1u, 0x51ull, 0x0ull);
    {   /* 0091721f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917220u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00917220 MOV ECX,ESP */
    s3_instruction(c, 0x00917222u, 3u, 0x2183ull, 0x0ull);
    {   /* 00917222 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917225u, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 00917225 LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0091722bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0091722b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0091722eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091722e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091722fu, 5u, 0xffb00f95e8ull, 0x0ull);
    {   /* 0091722f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x917234u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00917234u);
    s3_instruction(c, 0x00917234u, 1u, 0x51ull, 0x0ull);
    {   /* 00917234 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917235u, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 00917235 LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0091723bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091723b MOV ECX,ESP */
    s3_instruction(c, 0x0091723du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0091723d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00917240u, 1u, 0x50ull, 0x0ull);
    {   /* 00917240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917241u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00917241 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00917248u, 5u, 0xffb10fc4e8ull, 0x0ull);
    {   /* 00917248 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x91724du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0091724du);
    s3_instruction(c, 0x0091724du, 1u, 0x51ull, 0x0ull);
    {   /* 0091724d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091724eu, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 0091724e LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00917254u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00917254 MOV ECX,ESP */
    s3_instruction(c, 0x00917256u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00917256 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00917259u, 1u, 0x50ull, 0x0ull);
    {   /* 00917259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091725au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091725a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091725eu, 5u, 0xffb10faee8ull, 0x0ull);
    {   /* 0091725e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x917263u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00917263u);
    s3_instruction(c, 0x00917263u, 1u, 0x51ull, 0x0ull);
    {   /* 00917263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917264u, 6u, 0x9cc681ull, 0x0ull);
    {   /* 00917264 ADD ESI,0x9c */
        uint32_t a_ = c->r[6], b_ = 0x9cu;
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
    s3_instruction(c, 0x0091726au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091726a MOV ECX,ESP */
    s3_instruction(c, 0x0091726cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0091726c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0091726fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091726f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917270u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917270 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917274u, 5u, 0xffb10f98e8ull, 0x0ull);
    {   /* 00917274 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x917279u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00917279u);
    s3_instruction(c, 0x00917279u, 1u, 0x51ull, 0x0ull);
    {   /* 00917279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091727au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091727a MOV ECX,ESP */
    s3_instruction(c, 0x0091727cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0091727c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0091727fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0091727f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917282u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00917282 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00917286u, 5u, 0xffb10f86e8ull, 0x0ull);
    {   /* 00917286 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x91728bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0091728bu);
    s3_instruction(c, 0x0091728bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091728b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091728fu, 5u, 0xffb20778e8ull, 0x0ull);
    {   /* 0091728f CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x917294u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00917294u);
    s3_instruction(c, 0x00917294u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917294 MOV ECX,EAX */
    s3_instruction(c, 0x00917296u, 5u, 0xffc19b83e8ull, 0x0ull);
    {   /* 00917296 CALL 0x530e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x91729bu);
        CALL_FN(00530e1e);
    }
    s3_verify_return(c, 0x0091729bu);
L_0091729b: ;
    s3_instruction(c, 0x0091729bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091729b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091729eu, 1u, 0x5full, 0x0ull);
    {   /* 0091729e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091729fu, 1u, 0x5eull, 0x0ull);
    {   /* 0091729f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009172a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009172a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009172a7u, 1u, 0x5bull, 0x0ull);
    {   /* 009172a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009172a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009172a8 LEAVE */
    s3_instruction(c, 0x009172a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009172a9 RET */
}
void fn_009172aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009172aau, 1u, 0x55ull, 0x0ull);
    {   /* 009172aa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172abu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009172ab MOV EBP,ESP */
    s3_instruction(c, 0x009172adu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 009172ad SUB ESP,0x14 */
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
    s3_instruction(c, 0x009172b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009172b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009172b1 MOV ESI,ECX */
    s3_instruction(c, 0x009172b3u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 009172b3 CMP dword ptr [ESI + 0x8c],0x0 */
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
    s3_instruction(c, 0x009172bau, 1u, 0x57ull, 0x0ull);
    {   /* 009172ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172bbu, 6u, 0x8cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x8cu);  /* 009172bb LEA EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009172c1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009172cd; }  /* 009172c1 JNE 0x9172cd */
    s3_instruction(c, 0x009172c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009172c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172c8u, 5u, 0x148b17e8ull, 0x0ull);
    {   /* 009172c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9172cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009172cdu);
L_009172cd: ;
    s3_instruction(c, 0x009172cdu, 7u, 0x90be83ull, 0x0ull);
    {   /* 009172cd CMP dword ptr [ESI + 0x90],0x0 */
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
    s3_instruction(c, 0x009172d4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009172d4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009172d6u, 6u, 0x90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x90u);  /* 009172d6 LEA EDI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009172dcu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009172dc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009172dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009172eb; }  /* 009172df JNE 0x9172eb */
    s3_instruction(c, 0x009172e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009172e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172e6u, 5u, 0x148af9e8ull, 0x0ull);
    {   /* 009172e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9172ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009172ebu);
L_009172eb: ;
    s3_instruction(c, 0x009172ebu, 7u, 0x80be83ull, 0x0ull);
    {   /* 009172eb CMP dword ptr [ESI + 0x80],0x0 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x009172f2u, 1u, 0x53ull, 0x0ull);
    {   /* 009172f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009172f3u, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 009172f3 MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x009172f5u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 009172f5 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009172fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917307; }  /* 009172fb JNE 0x917307 */
    s3_instruction(c, 0x009172fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009172fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917302u, 5u, 0x148adde8ull, 0x0ull);
    {   /* 00917302 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917307u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917307u);
L_00917307: ;
    s3_instruction(c, 0x00917307u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00917307 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00917309u, 6u, 0x84c681ull, 0x0ull);
    {   /* 00917309 ADD ESI,0x84 */
        uint32_t a_ = c->r[6], b_ = 0x84u;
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
    s3_instruction(c, 0x0091730fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0091730f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00917312u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091731e; }  /* 00917312 JNE 0x91731e */
    s3_instruction(c, 0x00917314u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917314 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917319u, 5u, 0x148ac6e8ull, 0x0ull);
    {   /* 00917319 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91731eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091731eu);
L_0091731e: ;
    s3_instruction(c, 0x0091731eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091731e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00917320u, 5u, 0xffaf4622e8ull, 0x0ull);
    {   /* 00917320 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x917325u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00917325u);
    s3_instruction(c, 0x00917325u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00917325 MOV ECX,EDI */
    s3_instruction(c, 0x00917327u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00917327 MOV ESI,EAX */
    s3_instruction(c, 0x00917329u, 5u, 0xffaf4619e8ull, 0x0ull);
    {   /* 00917329 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x91732eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0091732eu);
    s3_instruction(c, 0x0091732eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091732e MOV ECX,EBX */
    s3_instruction(c, 0x00917330u, 2u, 0xf003ull, 0x0ull);
    {   /* 00917330 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00917332u, 5u, 0xffaf4610e8ull, 0x0ull);
    {   /* 00917332 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x917337u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00917337u);
    s3_instruction(c, 0x00917337u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00917337 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0091733au, 2u, 0xf003ull, 0x0ull);
    {   /* 0091733a ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0091733cu, 5u, 0xffaf4606e8ull, 0x0ull);
    {   /* 0091733c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x917341u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00917341u);
    s3_instruction(c, 0x00917341u, 4u, 0x2606448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0x26u);  /* 00917341 LEA EAX,dword ptr [ESI + EAX*0x1 + 0x26] */
    s3_instruction(c, 0x00917345u, 2u, 0xff33ull, 0x0ull);
    {   /* 00917345 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917347u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00917347 MOV ESI,EAX */
    s3_instruction(c, 0x00917349u, 1u, 0x5bull, 0x0ull);
    {   /* 00917349 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0091734a: ;
    s3_instruction(c, 0x0091734au, 3u, 0x12468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x12u);  /* 0091734a LEA EAX,dword ptr [ESI + 0x12] */
    s3_instruction(c, 0x0091734du, 1u, 0x50ull, 0x0ull);
    {   /* 0091734d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091734eu, 5u, 0xe368ull, 0x0ull);
    {   /* 0091734e PUSH 0xe3 */
        uint32_t v_ = 0xe3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917353u, 1u, 0x56ull, 0x0ull);
    {   /* 00917353 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917354u, 2u, 0x66aull, 0x0ull);
    {   /* 00917354 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917356u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00917356 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917359u, 1u, 0x50ull, 0x0ull);
    {   /* 00917359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091735au, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0091735a CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x917360u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917360u);
    s3_instruction(c, 0x00917360u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00917360 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917363u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00917363 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917366u, 3u, 0x875ffull, 0x0ull);
    {   /* 00917366 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917369u, 1u, 0x50ull, 0x0ull);
    {   /* 00917369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091736au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091736a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x917370u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917370u);
    s3_instruction(c, 0x00917370u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917370 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917372u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917383; }  /* 00917372 JNE 0x917383 */
    s3_instruction(c, 0x00917374u, 1u, 0x47ull, 0x0ull);
    {   /* 00917374 INC EDI */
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
    s3_instruction(c, 0x00917375u, 3u, 0x12c683ull, 0x0ull);
    {   /* 00917375 ADD ESI,0x12 */
        uint32_t a_ = c->r[6], b_ = 0x12u;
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
    s3_instruction(c, 0x00917378u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00917378 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091737bu, 2u, 0xcd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0091734a; }  /* 0091737b JL 0x91734a */
L_0091737d: ;
    s3_instruction(c, 0x0091737du, 1u, 0x5full, 0x0ull);
    {   /* 0091737d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091737eu, 1u, 0x5eull, 0x0ull);
    {   /* 0091737e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091737fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091737f LEAVE */
    s3_instruction(c, 0x00917380u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00917380 RET 0x8 */
L_00917383: ;
    s3_instruction(c, 0x00917383u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 00917383 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x00917386u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091737d;  /* 00917386 JMP 0x91737d */
}
void fn_0091747b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091747bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091747b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091747du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091747d RET 0x4 */
}
void fn_00917480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917480u, 1u, 0x56ull, 0x0ull);
    {   /* 00917480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917481u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00917481 MOV ESI,ECX */
    s3_instruction(c, 0x00917483u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00917483 CALL 0x9174a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917488u);
        CALL_FN(009174a4);
    }
    s3_verify_return(c, 0x00917488u);
    s3_instruction(c, 0x00917488u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00917488 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091748du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091749d; }  /* 0091748d JE 0x91749d */
    s3_instruction(c, 0x0091748fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0091748f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00917492u, 1u, 0x50ull, 0x0ull);
    {   /* 00917492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917493u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00917493 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00917498u, 5u, 0xffaebd50e8ull, 0x0ull);
    {   /* 00917498 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91749du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091749du);
L_0091749d: ;
    s3_instruction(c, 0x0091749du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0091749d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009174a0u, 1u, 0x5eull, 0x0ull);
    {   /* 009174a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009174a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009174a1 RET 0x4 */
}
void fn_009174a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009174a4u, 5u, 0xad95cbb8ull, 0x0ull);
    c->r[0] = 0xad95cbu;  /* 009174a4 MOV EAX,0xad95cb */
    s3_instruction(c, 0x009174a9u, 5u, 0x1496eae8ull, 0x0ull);
    {   /* 009174a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9174aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009174aeu);
    s3_instruction(c, 0x009174aeu, 1u, 0x51ull, 0x0ull);
    {   /* 009174ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174afu, 1u, 0x53ull, 0x0ull);
    {   /* 009174af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009174b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009174b1 MOV ESI,ECX */
    s3_instruction(c, 0x009174b3u, 7u, 0xb3c2a0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3c2a0u));  /* 009174b3 MOV dword ptr [ESI + -0x8],0xb3c2a0 */
    s3_instruction(c, 0x009174bau, 7u, 0xb3c254fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3c254u));  /* 009174ba MOV dword ptr [ESI + -0x4],0xb3c254 */
    s3_instruction(c, 0x009174c1u, 1u, 0x57ull, 0x0ull);
    {   /* 009174c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174c2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009174c2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009174c5u, 6u, 0xb3c25006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c250u));  /* 009174c5 MOV dword ptr [ESI],0xb3c250 */
    s3_instruction(c, 0x009174cbu, 2u, 0x46aull, 0x0ull);
    {   /* 009174cb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174cdu, 1u, 0x5bull, 0x0ull);
    {   /* 009174cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009174ceu, 5u, 0x4062dfbfull, 0x0ull);
    c->r[7] = 0x4062dfu;  /* 009174ce MOV EDI,0x4062df */
    s3_instruction(c, 0x009174d3u, 1u, 0x57ull, 0x0ull);
    {   /* 009174d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174d4u, 2u, 0x56aull, 0x0ull);
    {   /* 009174d4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174d6u, 1u, 0x53ull, 0x0ull);
    {   /* 009174d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174d7u, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 009174d7 LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009174ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009174dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174deu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009174de MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009174e1u, 5u, 0x149bb2e8ull, 0x0ull);
    {   /* 009174e1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9174e6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009174e6u);
    s3_instruction(c, 0x009174e6u, 1u, 0x57ull, 0x0ull);
    {   /* 009174e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174e7u, 2u, 0x56aull, 0x0ull);
    {   /* 009174e7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174e9u, 1u, 0x53ull, 0x0ull);
    {   /* 009174e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174eau, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 009174ea LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009174f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009174f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174f1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009174f1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009174f5u, 5u, 0x149b9ee8ull, 0x0ull);
    {   /* 009174f5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9174fau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009174fau);
    s3_instruction(c, 0x009174fau, 5u, 0x41456968ull, 0x0ull);
    {   /* 009174fa PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009174ffu, 2u, 0x56aull, 0x0ull);
    {   /* 009174ff PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917501u, 1u, 0x53ull, 0x0ull);
    {   /* 00917501 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917502u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 00917502 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00917505u, 1u, 0x50ull, 0x0ull);
    {   /* 00917505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917506u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00917506 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091750au, 5u, 0x149b89e8ull, 0x0ull);
    {   /* 0091750a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x91750fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0091750fu);
    s3_instruction(c, 0x0091750fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0091750f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917514u, 2u, 0x26aull, 0x0ull);
    {   /* 00917514 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917516u, 2u, 0x86aull, 0x0ull);
    {   /* 00917516 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917518u, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 00917518 LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0091751bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091751b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091751cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091751c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00917520u, 5u, 0x149b73e8ull, 0x0ull);
    {   /* 00917520 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x917525u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00917525u);
    s3_instruction(c, 0x00917525u, 7u, 0xbf11bc2583ull, 0x0ull);
    {   /* 00917525 AND dword ptr [0xbf11bc],0x0 */
        uint32_t ad_ = 0xbf11bcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091752cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091752c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917530u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00917530 MOV ECX,ESI */
    s3_instruction(c, 0x00917532u, 5u, 0xc6f01e8ull, 0x0ull);
    {   /* 00917532 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x917537u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x00917537u);
    s3_instruction(c, 0x00917537u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00917537 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091753au, 1u, 0x5full, 0x0ull);
    {   /* 0091753a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091753bu, 1u, 0x5eull, 0x0ull);
    {   /* 0091753b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091753cu, 1u, 0x5bull, 0x0ull);
    {   /* 0091753c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091753du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091753d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00917544u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00917544 LEAVE */
    s3_instruction(c, 0x00917545u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00917545 RET */
}
void fn_00917546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917546u, 5u, 0xad96acb8ull, 0x0ull);
    c->r[0] = 0xad96acu;  /* 00917546 MOV EAX,0xad96ac */
    s3_instruction(c, 0x0091754bu, 5u, 0x149648e8ull, 0x0ull);
    {   /* 0091754b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x917550u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00917550u);
    s3_instruction(c, 0x00917550u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 00917550 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x00917553u, 1u, 0x53ull, 0x0ull);
    {   /* 00917553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917554u, 1u, 0x56ull, 0x0ull);
    {   /* 00917554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917555u, 1u, 0x57ull, 0x0ull);
    {   /* 00917555 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917556u, 2u, 0xf633ull, 0x0ull);
    {   /* 00917556 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917558u, 1u, 0x56ull, 0x0ull);
    {   /* 00917558 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917559u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00917559 MOV EBX,ECX */
    s3_instruction(c, 0x0091755bu, 1u, 0x56ull, 0x0ull);
    {   /* 0091755b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091755cu, 1u, 0x51ull, 0x0ull);
    {   /* 0091755c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091755du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091755d MOV ECX,ESP */
    s3_instruction(c, 0x0091755fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0091755f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00917562u, 5u, 0xb3c2dc68ull, 0x0ull);
    {   /* 00917562 PUSH 0xb3c2dc */
        uint32_t v_ = 0xb3c2dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917567u, 5u, 0xffb0e571e8ull, 0x0ull);
    {   /* 00917567 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x91756cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0091756cu);
    s3_instruction(c, 0x0091756cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091756c MOV ECX,EBX */
    s3_instruction(c, 0x0091756eu, 5u, 0xc953fe8ull, 0x0ull);
    {   /* 0091756e CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917573u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00917573u);
    s3_instruction(c, 0x00917573u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00917573 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00917578u, 1u, 0x57ull, 0x0ull);
    {   /* 00917578 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917579u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00917579 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091757cu, 5u, 0xffaeba04e8ull, 0x0ull);
    {   /* 0091757c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917581u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917581u);
    s3_instruction(c, 0x00917581u, 1u, 0x57ull, 0x0ull);
    {   /* 00917581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917582u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00917582 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00917585u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00917585 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00917588u, 5u, 0xffaeb9f8e8ull, 0x0ull);
    {   /* 00917588 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x91758du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0091758du);
    s3_instruction(c, 0x0091758du, 1u, 0x56ull, 0x0ull);
    {   /* 0091758d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091758eu, 1u, 0x56ull, 0x0ull);
    {   /* 0091758e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091758fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091758f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00917592u, 1u, 0x50ull, 0x0ull);
    {   /* 00917592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917593u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00917593 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00917596u, 1u, 0x50ull, 0x0ull);
    {   /* 00917596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917597u, 1u, 0x51ull, 0x0ull);
    {   /* 00917597 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917598u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00917598 MOV EAX,ESP */
    s3_instruction(c, 0x0091759au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091759a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091759du, 5u, 0xce168ull, 0x0ull);
    {   /* 0091759d PUSH 0xce1 */
        uint32_t v_ = 0xce1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009175a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009175a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009175a3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009175a3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009175a7u, 5u, 0xffe87259e8ull, 0x0ull);
    {   /* 009175a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009175acu);
    s3_instruction(c, 0x009175acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009175ac MOV ECX,EAX */
    s3_instruction(c, 0x009175aeu, 5u, 0xffaeecdfe8ull, 0x0ull);
    {   /* 009175ae CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175b3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009175b3u);
    s3_instruction(c, 0x009175b3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009175b3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009175b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009175b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009175b7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009175b7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009175bbu, 5u, 0xffaeeeb2e8ull, 0x0ull);
    {   /* 009175bb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175c0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009175c0u);
    s3_instruction(c, 0x009175c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009175c0 MOV ECX,EAX */
    s3_instruction(c, 0x009175c2u, 5u, 0xffaeb0b9e8ull, 0x0ull);
    {   /* 009175c2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175c7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009175c7u);
    s3_instruction(c, 0x009175c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009175c7 MOV ECX,EAX */
    s3_instruction(c, 0x009175c9u, 5u, 0xffaec4c5e8ull, 0x0ull);
    {   /* 009175c9 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175ceu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009175ceu);
    s3_instruction(c, 0x009175ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009175ce MOV ECX,EAX */
    s3_instruction(c, 0x009175d0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009175d0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009175d4u, 5u, 0xffaebcd9e8ull, 0x0ull);
    {   /* 009175d4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9175d9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009175d9u);
    s3_instruction(c, 0x009175d9u, 2u, 0xc63bull, 0x0ull);
    {   /* 009175d9 CMP EAX,ESI */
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
    s3_instruction(c, 0x009175dbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009175db MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009175deu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009175de MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009175e1u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 009175e1 MOV EDI,0x80004002 */
    s3_instruction(c, 0x009175e6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917602; }  /* 009175e6 JE 0x917602 */
    s3_instruction(c, 0x009175e8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009175e8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009175ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009175eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009175ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009175ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009175efu, 5u, 0xffaedcb9e8ull, 0x0ull);
    {   /* 009175ef CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9175f4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009175f4u);
    s3_instruction(c, 0x009175f4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009175f4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009175f6u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917602; }  /* 009175f6 JGE 0x917602 */
    s3_instruction(c, 0x009175f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 009175f8 CMP EAX,EDI */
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
    s3_instruction(c, 0x009175fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917602; }  /* 009175fa JE 0x917602 */
    s3_instruction(c, 0x009175fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009175fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009175fdu, 5u, 0x1487e2e8ull, 0x0ull);
    {   /* 009175fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917602u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917602u);
L_00917602: ;
    s3_instruction(c, 0x00917602u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00917602 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00917605u, 1u, 0x50ull, 0x0ull);
    {   /* 00917605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917606u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00917606 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0091760au, 5u, 0xffaeb30ee8ull, 0x0ull);
    {   /* 0091760a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91760fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091760fu);
    s3_instruction(c, 0x0091760fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091760f CMP EAX,ESI */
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
    s3_instruction(c, 0x00917611u, 1u, 0x59ull, 0x0ull);
    {   /* 00917611 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917612u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091761a; }  /* 00917612 JGE 0x91761a */
    s3_instruction(c, 0x00917614u, 1u, 0x50ull, 0x0ull);
    {   /* 00917614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917615u, 5u, 0x1487cae8ull, 0x0ull);
    {   /* 00917615 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91761au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091761au);
L_0091761a: ;
    s3_instruction(c, 0x0091761au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0091761a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091761du, 1u, 0x50ull, 0x0ull);
    {   /* 0091761d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091761eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091761e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00917622u, 5u, 0xffaeb2f6e8ull, 0x0ull);
    {   /* 00917622 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917627u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917627u);
    s3_instruction(c, 0x00917627u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917627 CMP EAX,ESI */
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
    s3_instruction(c, 0x00917629u, 1u, 0x59ull, 0x0ull);
    {   /* 00917629 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091762au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917632; }  /* 0091762a JGE 0x917632 */
    s3_instruction(c, 0x0091762cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091762c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091762du, 5u, 0x1487b2e8ull, 0x0ull);
    {   /* 0091762d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917632u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917632u);
L_00917632: ;
    s3_instruction(c, 0x00917632u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00917632 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00917635u, 1u, 0x50ull, 0x0ull);
    {   /* 00917635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917636u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917636 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091763au, 5u, 0xffaeb2dee8ull, 0x0ull);
    {   /* 0091763a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91763fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091763fu);
    s3_instruction(c, 0x0091763fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091763f CMP EAX,ESI */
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
    s3_instruction(c, 0x00917641u, 1u, 0x59ull, 0x0ull);
    {   /* 00917641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917642u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091764a; }  /* 00917642 JGE 0x91764a */
    s3_instruction(c, 0x00917644u, 1u, 0x50ull, 0x0ull);
    {   /* 00917644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917645u, 5u, 0x14879ae8ull, 0x0ull);
    {   /* 00917645 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91764au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091764au);
L_0091764a: ;
    s3_instruction(c, 0x0091764au, 1u, 0x56ull, 0x0ull);
    {   /* 0091764a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091764bu, 1u, 0x56ull, 0x0ull);
    {   /* 0091764b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091764cu, 1u, 0x51ull, 0x0ull);
    {   /* 0091764c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091764du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091764d MOV EAX,ESP */
    s3_instruction(c, 0x0091764fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091764f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00917652u, 5u, 0x86a68ull, 0x0ull);
    {   /* 00917652 PUSH 0x86a */
        uint32_t v_ = 0x86au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917657u, 1u, 0x50ull, 0x0ull);
    {   /* 00917657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917658u, 5u, 0xffe871a8e8ull, 0x0ull);
    {   /* 00917658 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91765du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091765du);
    s3_instruction(c, 0x0091765du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091765d MOV ECX,EAX */
    s3_instruction(c, 0x0091765fu, 5u, 0xffaeec2ee8ull, 0x0ull);
    {   /* 0091765f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x917664u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00917664u);
    s3_instruction(c, 0x00917664u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00917664 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917667u, 1u, 0x50ull, 0x0ull);
    {   /* 00917667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917668u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917668 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091766bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091766b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091766fu, 5u, 0xffaeafc7e8ull, 0x0ull);
    {   /* 0091766f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x917674u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00917674u);
    s3_instruction(c, 0x00917674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917674 MOV ECX,EAX */
    s3_instruction(c, 0x00917676u, 5u, 0xffaec2bae8ull, 0x0ull);
    {   /* 00917676 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91767bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0091767bu);
    s3_instruction(c, 0x0091767bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091767b MOV ECX,EAX */
    s3_instruction(c, 0x0091767du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0091767d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00917681u, 5u, 0xffaebc2ce8ull, 0x0ull);
    {   /* 00917681 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917686u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00917686u);
    s3_instruction(c, 0x00917686u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00917686 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00917689u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00917689 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091768cu, 6u, 0x808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x80u);  /* 0091768c LEA ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x00917692u, 1u, 0x50ull, 0x0ull);
    {   /* 00917692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917693u, 5u, 0xffb06e8fe8ull, 0x0ull);
    {   /* 00917693 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x917698u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00917698u);
    s3_instruction(c, 0x00917698u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917698 CMP EAX,ESI */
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
    s3_instruction(c, 0x0091769au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009176a6; }  /* 0091769a JGE 0x9176a6 */
    s3_instruction(c, 0x0091769cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091769c CMP EAX,EDI */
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
    s3_instruction(c, 0x0091769eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009176a6; }  /* 0091769e JE 0x9176a6 */
    s3_instruction(c, 0x009176a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009176a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176a1u, 5u, 0x14873ee8ull, 0x0ull);
    {   /* 009176a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009176a6u);
L_009176a6: ;
    s3_instruction(c, 0x009176a6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009176a6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009176a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009176a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176aau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009176aa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009176aeu, 5u, 0xffaeb26ae8ull, 0x0ull);
    {   /* 009176ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9176b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009176b3u);
    s3_instruction(c, 0x009176b3u, 2u, 0xc63bull, 0x0ull);
    {   /* 009176b3 CMP EAX,ESI */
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
    s3_instruction(c, 0x009176b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009176b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009176b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009176be; }  /* 009176b6 JGE 0x9176be */
    s3_instruction(c, 0x009176b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009176b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176b9u, 5u, 0x148726e8ull, 0x0ull);
    {   /* 009176b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009176beu);
L_009176be: ;
    s3_instruction(c, 0x009176beu, 1u, 0x56ull, 0x0ull);
    {   /* 009176be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176bfu, 1u, 0x56ull, 0x0ull);
    {   /* 009176bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176c0u, 1u, 0x51ull, 0x0ull);
    {   /* 009176c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176c1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009176c1 MOV EAX,ESP */
    s3_instruction(c, 0x009176c3u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009176c3 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009176c6u, 5u, 0x86b68ull, 0x0ull);
    {   /* 009176c6 PUSH 0x86b */
        uint32_t v_ = 0x86bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176cbu, 1u, 0x50ull, 0x0ull);
    {   /* 009176cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176ccu, 5u, 0xffe87134e8ull, 0x0ull);
    {   /* 009176cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009176d1u);
    s3_instruction(c, 0x009176d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009176d1 MOV ECX,EAX */
    s3_instruction(c, 0x009176d3u, 5u, 0xffaeebbae8ull, 0x0ull);
    {   /* 009176d3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176d8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009176d8u);
    s3_instruction(c, 0x009176d8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009176d8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009176dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009176db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009176dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009176dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009176dfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009176df MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009176e3u, 5u, 0xffaeaf53e8ull, 0x0ull);
    {   /* 009176e3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9176e8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009176e8u);
    s3_instruction(c, 0x009176e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009176e8 MOV ECX,EAX */
    s3_instruction(c, 0x009176eau, 5u, 0xffaec246e8ull, 0x0ull);
    {   /* 009176ea CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176efu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009176efu);
    s3_instruction(c, 0x009176efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009176ef MOV ECX,EAX */
    s3_instruction(c, 0x009176f1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009176f1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009176f5u, 5u, 0xffaebbb8e8ull, 0x0ull);
    {   /* 009176f5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9176fau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009176fau);
    s3_instruction(c, 0x009176fau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009176fa MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009176fdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009176fd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917700u, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 00917700 LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00917706u, 1u, 0x50ull, 0x0ull);
    {   /* 00917706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917707u, 5u, 0xffb06e1be8ull, 0x0ull);
    {   /* 00917707 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91770cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0091770cu);
    s3_instruction(c, 0x0091770cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091770c CMP EAX,ESI */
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
    s3_instruction(c, 0x0091770eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091771a; }  /* 0091770e JGE 0x91771a */
    s3_instruction(c, 0x00917710u, 2u, 0xc73bull, 0x0ull);
    {   /* 00917710 CMP EAX,EDI */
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
    s3_instruction(c, 0x00917712u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091771a; }  /* 00917712 JE 0x91771a */
    s3_instruction(c, 0x00917714u, 1u, 0x50ull, 0x0ull);
    {   /* 00917714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917715u, 5u, 0x1486cae8ull, 0x0ull);
    {   /* 00917715 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91771au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091771au);
L_0091771a: ;
    s3_instruction(c, 0x0091771au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091771a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091771du, 1u, 0x50ull, 0x0ull);
    {   /* 0091771d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091771eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091771e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917722u, 5u, 0xffaeb1f6e8ull, 0x0ull);
    {   /* 00917722 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917727u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917727u);
    s3_instruction(c, 0x00917727u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917727 CMP EAX,ESI */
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
    s3_instruction(c, 0x00917729u, 1u, 0x59ull, 0x0ull);
    {   /* 00917729 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091772au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917732; }  /* 0091772a JGE 0x917732 */
    s3_instruction(c, 0x0091772cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091772c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091772du, 5u, 0x1486b2e8ull, 0x0ull);
    {   /* 0091772d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917732u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917732u);
L_00917732: ;
    s3_instruction(c, 0x00917732u, 1u, 0x56ull, 0x0ull);
    {   /* 00917732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917733u, 1u, 0x56ull, 0x0ull);
    {   /* 00917733 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917734u, 1u, 0x51ull, 0x0ull);
    {   /* 00917734 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917735u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00917735 MOV EAX,ESP */
    s3_instruction(c, 0x00917737u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00917737 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091773au, 5u, 0x86c68ull, 0x0ull);
    {   /* 0091773a PUSH 0x86c */
        uint32_t v_ = 0x86cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091773fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091773f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917740u, 5u, 0xffe870c0e8ull, 0x0ull);
    {   /* 00917740 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x917745u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00917745u);
    s3_instruction(c, 0x00917745u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917745 MOV ECX,EAX */
    s3_instruction(c, 0x00917747u, 5u, 0xffaeeb46e8ull, 0x0ull);
    {   /* 00917747 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91774cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0091774cu);
    s3_instruction(c, 0x0091774cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091774c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091774fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091774f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917750u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917750 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917753u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917753 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917757u, 5u, 0xffaeaedfe8ull, 0x0ull);
    {   /* 00917757 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91775cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0091775cu);
    s3_instruction(c, 0x0091775cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091775c MOV ECX,EAX */
    s3_instruction(c, 0x0091775eu, 5u, 0xffaec1d2e8ull, 0x0ull);
    {   /* 0091775e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x917763u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00917763u);
    s3_instruction(c, 0x00917763u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917763 MOV ECX,EAX */
    s3_instruction(c, 0x00917765u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00917765 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00917769u, 5u, 0xffaebb44e8ull, 0x0ull);
    {   /* 00917769 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91776eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0091776eu);
    s3_instruction(c, 0x0091776eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091776e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00917771u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00917771 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917774u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00917774 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0091777au, 1u, 0x50ull, 0x0ull);
    {   /* 0091777a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091777bu, 5u, 0xffb06da7e8ull, 0x0ull);
    {   /* 0091777b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x917780u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00917780u);
    s3_instruction(c, 0x00917780u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917780 CMP EAX,ESI */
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
    s3_instruction(c, 0x00917782u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091778e; }  /* 00917782 JGE 0x91778e */
    s3_instruction(c, 0x00917784u, 2u, 0xc73bull, 0x0ull);
    {   /* 00917784 CMP EAX,EDI */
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
    s3_instruction(c, 0x00917786u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091778e; }  /* 00917786 JE 0x91778e */
    s3_instruction(c, 0x00917788u, 1u, 0x50ull, 0x0ull);
    {   /* 00917788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917789u, 5u, 0x148656e8ull, 0x0ull);
    {   /* 00917789 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91778eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091778eu);
L_0091778e: ;
    s3_instruction(c, 0x0091778eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091778e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917791u, 1u, 0x50ull, 0x0ull);
    {   /* 00917791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917792u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917792 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917796u, 5u, 0xffaeb182e8ull, 0x0ull);
    {   /* 00917796 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91779bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091779bu);
    s3_instruction(c, 0x0091779bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091779b CMP EAX,ESI */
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
    s3_instruction(c, 0x0091779du, 1u, 0x59ull, 0x0ull);
    {   /* 0091779d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091779eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009177a6; }  /* 0091779e JGE 0x9177a6 */
    s3_instruction(c, 0x009177a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009177a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177a1u, 5u, 0x14863ee8ull, 0x0ull);
    {   /* 009177a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009177a6u);
L_009177a6: ;
    s3_instruction(c, 0x009177a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009177a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177a7u, 1u, 0x56ull, 0x0ull);
    {   /* 009177a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009177a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177a9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009177a9 MOV EAX,ESP */
    s3_instruction(c, 0x009177abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009177ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009177aeu, 5u, 0x86d68ull, 0x0ull);
    {   /* 009177ae PUSH 0x86d */
        uint32_t v_ = 0x86du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009177b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177b4u, 5u, 0xffe8704ce8ull, 0x0ull);
    {   /* 009177b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009177b9u);
    s3_instruction(c, 0x009177b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009177b9 MOV ECX,EAX */
    s3_instruction(c, 0x009177bbu, 5u, 0xffaeead2e8ull, 0x0ull);
    {   /* 009177bb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177c0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009177c0u);
    s3_instruction(c, 0x009177c0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009177c0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009177c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009177c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009177c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009177c7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009177c7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009177cbu, 5u, 0xffaeae6be8ull, 0x0ull);
    {   /* 009177cb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9177d0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009177d0u);
    s3_instruction(c, 0x009177d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009177d0 MOV ECX,EAX */
    s3_instruction(c, 0x009177d2u, 5u, 0xffaec15ee8ull, 0x0ull);
    {   /* 009177d2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177d7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009177d7u);
    s3_instruction(c, 0x009177d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009177d7 MOV ECX,EAX */
    s3_instruction(c, 0x009177d9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009177d9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009177ddu, 5u, 0xffaebad0e8ull, 0x0ull);
    {   /* 009177dd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177e2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009177e2u);
    s3_instruction(c, 0x009177e2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009177e2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009177e5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009177e5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009177e8u, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 009177e8 LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x009177eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009177ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177efu, 5u, 0xffb06d33e8ull, 0x0ull);
    {   /* 009177ef CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9177f4u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009177f4u);
    s3_instruction(c, 0x009177f4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009177f4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009177f6u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917802; }  /* 009177f6 JGE 0x917802 */
    s3_instruction(c, 0x009177f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 009177f8 CMP EAX,EDI */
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
    s3_instruction(c, 0x009177fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917802; }  /* 009177fa JE 0x917802 */
    s3_instruction(c, 0x009177fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009177fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009177fdu, 5u, 0x1485e2e8ull, 0x0ull);
    {   /* 009177fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917802u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917802u);
L_00917802: ;
    s3_instruction(c, 0x00917802u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00917802 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917805u, 1u, 0x50ull, 0x0ull);
    {   /* 00917805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917806u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917806 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091780au, 5u, 0xffaeb10ee8ull, 0x0ull);
    {   /* 0091780a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91780fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091780fu);
    s3_instruction(c, 0x0091780fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091780f CMP EAX,ESI */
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
    s3_instruction(c, 0x00917811u, 1u, 0x59ull, 0x0ull);
    {   /* 00917811 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917812u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091781a; }  /* 00917812 JGE 0x91781a */
    s3_instruction(c, 0x00917814u, 1u, 0x50ull, 0x0ull);
    {   /* 00917814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917815u, 5u, 0x1485cae8ull, 0x0ull);
    {   /* 00917815 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91781au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091781au);
L_0091781a: ;
    s3_instruction(c, 0x0091781au, 1u, 0x56ull, 0x0ull);
    {   /* 0091781a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091781bu, 1u, 0x56ull, 0x0ull);
    {   /* 0091781b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091781cu, 1u, 0x51ull, 0x0ull);
    {   /* 0091781c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091781du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091781d MOV EAX,ESP */
    s3_instruction(c, 0x0091781fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091781f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00917822u, 5u, 0x86e68ull, 0x0ull);
    {   /* 00917822 PUSH 0x86e */
        uint32_t v_ = 0x86eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917827u, 1u, 0x50ull, 0x0ull);
    {   /* 00917827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917828u, 5u, 0xffe86fd8e8ull, 0x0ull);
    {   /* 00917828 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91782du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091782du);
    s3_instruction(c, 0x0091782du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091782d MOV ECX,EAX */
    s3_instruction(c, 0x0091782fu, 5u, 0xffaeea5ee8ull, 0x0ull);
    {   /* 0091782f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x917834u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00917834u);
    s3_instruction(c, 0x00917834u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00917834 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917837u, 1u, 0x50ull, 0x0ull);
    {   /* 00917837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917838u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917838 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091783bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091783b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091783fu, 5u, 0xffaeadf7e8ull, 0x0ull);
    {   /* 0091783f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x917844u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00917844u);
    s3_instruction(c, 0x00917844u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917844 MOV ECX,EAX */
    s3_instruction(c, 0x00917846u, 5u, 0xffaec0eae8ull, 0x0ull);
    {   /* 00917846 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91784bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0091784bu);
    s3_instruction(c, 0x0091784bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091784b MOV ECX,EAX */
    s3_instruction(c, 0x0091784du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0091784d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00917851u, 5u, 0xffaeba5ce8ull, 0x0ull);
    {   /* 00917851 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917856u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00917856u);
    s3_instruction(c, 0x00917856u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00917856 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00917859u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00917859 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091785cu, 6u, 0x908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x90u);  /* 0091785c LEA ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00917862u, 1u, 0x50ull, 0x0ull);
    {   /* 00917862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917863u, 5u, 0xffb06cbfe8ull, 0x0ull);
    {   /* 00917863 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x917868u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00917868u);
    s3_instruction(c, 0x00917868u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917868 CMP EAX,ESI */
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
    s3_instruction(c, 0x0091786au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917876; }  /* 0091786a JGE 0x917876 */
    s3_instruction(c, 0x0091786cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091786c CMP EAX,EDI */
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
    s3_instruction(c, 0x0091786eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917876; }  /* 0091786e JE 0x917876 */
    s3_instruction(c, 0x00917870u, 1u, 0x50ull, 0x0ull);
    {   /* 00917870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917871u, 5u, 0x14856ee8ull, 0x0ull);
    {   /* 00917871 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917876u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917876u);
L_00917876: ;
    s3_instruction(c, 0x00917876u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00917876 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917879u, 1u, 0x50ull, 0x0ull);
    {   /* 00917879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091787au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091787a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091787eu, 5u, 0xffaeb09ae8ull, 0x0ull);
    {   /* 0091787e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917883u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917883u);
    s3_instruction(c, 0x00917883u, 2u, 0xc63bull, 0x0ull);
    {   /* 00917883 CMP EAX,ESI */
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
    s3_instruction(c, 0x00917885u, 1u, 0x59ull, 0x0ull);
    {   /* 00917885 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917886u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091788e; }  /* 00917886 JGE 0x91788e */
    s3_instruction(c, 0x00917888u, 1u, 0x50ull, 0x0ull);
    {   /* 00917888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917889u, 5u, 0x148556e8ull, 0x0ull);
    {   /* 00917889 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91788eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091788eu);
L_0091788e: ;
    s3_instruction(c, 0x0091788eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091788e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917891u, 5u, 0xcbf68ull, 0x0ull);
    {   /* 00917891 PUSH 0xcbf */
        uint32_t v_ = 0xcbfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917896u, 1u, 0x50ull, 0x0ull);
    {   /* 00917896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917897u, 5u, 0xffe86f69e8ull, 0x0ull);
    {   /* 00917897 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91789cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091789cu);
    s3_instruction(c, 0x0091789cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091789c MOV ECX,EAX */
    s3_instruction(c, 0x0091789eu, 5u, 0xffaeebb2e8ull, 0x0ull);
    {   /* 0091789e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9178a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009178a3u);
    s3_instruction(c, 0x009178a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009178a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178a4u, 6u, 0xac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xacu);  /* 009178a4 LEA ECX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x009178aau, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009178aa MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009178aeu, 5u, 0xffb00916e8ull, 0x0ull);
    {   /* 009178ae CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9178b3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009178b3u);
    s3_instruction(c, 0x009178b3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009178b3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009178b6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009178b6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009178bau, 5u, 0xffaeea20e8ull, 0x0ull);
    {   /* 009178ba CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9178bfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009178bfu);
    s3_instruction(c, 0x009178bfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009178bf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009178c2u, 5u, 0xcc068ull, 0x0ull);
    {   /* 009178c2 PUSH 0xcc0 */
        uint32_t v_ = 0xcc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009178c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178c8u, 5u, 0xffe86f38e8ull, 0x0ull);
    {   /* 009178c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9178cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009178cdu);
    s3_instruction(c, 0x009178cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009178cd MOV ECX,EAX */
    s3_instruction(c, 0x009178cfu, 5u, 0xffaeeb81e8ull, 0x0ull);
    {   /* 009178cf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9178d4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009178d4u);
    s3_instruction(c, 0x009178d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009178d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178d5u, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 009178d5 LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009178dbu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009178db MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009178dfu, 5u, 0xffb008e5e8ull, 0x0ull);
    {   /* 009178df CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9178e4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009178e4u);
    s3_instruction(c, 0x009178e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009178e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009178e7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009178e7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009178ebu, 5u, 0xffaee9efe8ull, 0x0ull);
    {   /* 009178eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9178f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009178f0u);
    s3_instruction(c, 0x009178f0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009178f0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178f2u, 6u, 0xbcbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xbcu);  /* 009178f2 LEA EDI,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009178f8u, 5u, 0xb3c2d468ull, 0x0ull);
    {   /* 009178f8 PUSH 0xb3c2d4 */
        uint32_t v_ = 0xb3c2d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009178fdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009178fd MOV ECX,EDI */
    s3_instruction(c, 0x009178ffu, 5u, 0xffafcd13e8ull, 0x0ull);
    {   /* 009178ff CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x917904u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00917904u);
    s3_instruction(c, 0x00917904u, 1u, 0x57ull, 0x0ull);
    {   /* 00917904 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917905u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 00917905 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0091790bu, 5u, 0xffb008b9e8ull, 0x0ull);
    {   /* 0091790b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x917910u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00917910u);
    s3_instruction(c, 0x00917910u, 1u, 0x50ull, 0x0ull);
    {   /* 00917910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917911u, 6u, 0xb48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb4u);  /* 00917911 LEA ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00917917u, 5u, 0xffb008ade8ull, 0x0ull);
    {   /* 00917917 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91791cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091791cu);
    s3_instruction(c, 0x0091791cu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0091791c MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0091791fu, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 0091791f MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x00917922u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00917922 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00917925u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00917925 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917928u, 5u, 0x86f68ull, 0x0ull);
    {   /* 00917928 PUSH 0x86f */
        uint32_t v_ = 0x86fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091792du, 1u, 0x50ull, 0x0ull);
    {   /* 0091792d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091792eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0091792e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917932u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00917932 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00917935u, 5u, 0xffe86ecbe8ull, 0x0ull);
    {   /* 00917935 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91793au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091793au);
    s3_instruction(c, 0x0091793au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091793a MOV ECX,EAX */
    s3_instruction(c, 0x0091793cu, 5u, 0xffaee935e8ull, 0x0ull);
    {   /* 0091793c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x917941u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00917941u);
    s3_instruction(c, 0x00917941u, 1u, 0x50ull, 0x0ull);
    {   /* 00917941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917942u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00917942 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00917945u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00917945 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00917949u, 5u, 0xffb05645e8ull, 0x0ull);
    {   /* 00917949 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x91794eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0091794eu);
    s3_instruction(c, 0x0091794eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091794e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917951u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00917951 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917955u, 5u, 0xffaead04e8ull, 0x0ull);
    {   /* 00917955 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x91795au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0091795au);
    s3_instruction(c, 0x0091795au, 5u, 0x5a468ull, 0x0ull);
    {   /* 0091795a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091795fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091795f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00917964u, 5u, 0xffaeb6fce8ull, 0x0ull);
    {   /* 00917964 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x917969u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00917969u);
    TAIL_FN(00917969); return;
}
void fn_00917969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917969u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00917969 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0091796cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091796c CMP EAX,ESI */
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
    s3_instruction(c, 0x0091796eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0091796e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00917972u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091797d; }  /* 00917972 JE 0x91797d */
    s3_instruction(c, 0x00917974u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917974 MOV ECX,EAX */
    s3_instruction(c, 0x00917976u, 5u, 0xffb0df69e8ull, 0x0ull);
    {   /* 00917976 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91797bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0091797bu);
    s3_instruction(c, 0x0091797bu, 2u, 0x2ebull, 0x0ull);
    goto L_0091797f;  /* 0091797b JMP 0x91797f */
L_0091797d: ;
    s3_instruction(c, 0x0091797du, 2u, 0xc033ull, 0x0ull);
    {   /* 0091797d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091797f: ;
    s3_instruction(c, 0x0091797fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091797f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917980u, 3u, 0x6c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6cu);  /* 00917980 LEA ECX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x00917983u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00917983 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917987u, 5u, 0xffb10b73e8ull, 0x0ull);
    {   /* 00917987 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x91798cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0091798cu);
    s3_instruction(c, 0x0091798cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0091798c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091798fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0091798f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00917991u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00917991 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00917994u, 1u, 0x51ull, 0x0ull);
    {   /* 00917994 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917995u, 2u, 0x16aull, 0x0ull);
    {   /* 00917995 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917997u, 5u, 0x10cbfull, 0x0ull);
    c->r[7] = 0x10cu;  /* 00917997 MOV EDI,0x10c */
    s3_instruction(c, 0x0091799cu, 1u, 0x57ull, 0x0ull);
    {   /* 0091799c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091799du, 2u, 0x196aull, 0x0ull);
    {   /* 0091799d PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091799fu, 5u, 0x85c68ull, 0x0ull);
    {   /* 0091799f PUSH 0x85c */
        uint32_t v_ = 0x85cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009179a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009179a5 MOV ECX,EAX */
    s3_instruction(c, 0x009179a7u, 3u, 0x2052ffull, 0x0ull);
    {   /* 009179a7 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9179aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009179aau);
    s3_instruction(c, 0x009179aau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009179aa LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009179adu, 5u, 0x87068ull, 0x0ull);
    {   /* 009179ad PUSH 0x870 */
        uint32_t v_ = 0x870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009179b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179b3u, 5u, 0xffe86e4de8ull, 0x0ull);
    {   /* 009179b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9179b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009179b8u);
    s3_instruction(c, 0x009179b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009179b8 MOV ECX,EAX */
    s3_instruction(c, 0x009179bau, 5u, 0xffaee8b7e8ull, 0x0ull);
    {   /* 009179ba CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9179bfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009179bfu);
    s3_instruction(c, 0x009179bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009179bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009179c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009179c3u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009179c3 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009179c7u, 5u, 0xffb055c7e8ull, 0x0ull);
    {   /* 009179c7 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9179ccu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009179ccu);
    s3_instruction(c, 0x009179ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009179cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009179cfu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009179cf MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009179d3u, 5u, 0xffaeac86e8ull, 0x0ull);
    {   /* 009179d3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9179d8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009179d8u);
    s3_instruction(c, 0x009179d8u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009179d8 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179ddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009179dd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009179e2u, 5u, 0xffaeb67ee8ull, 0x0ull);
    {   /* 009179e2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9179e7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009179e7u);
    s3_instruction(c, 0x009179e7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009179e7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009179eau, 2u, 0xc63bull, 0x0ull);
    {   /* 009179ea CMP EAX,ESI */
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
    s3_instruction(c, 0x009179ecu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009179ec MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009179f0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009179fb; }  /* 009179f0 JE 0x9179fb */
    s3_instruction(c, 0x009179f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009179f2 MOV ECX,EAX */
    s3_instruction(c, 0x009179f4u, 5u, 0xffb0deebe8ull, 0x0ull);
    {   /* 009179f4 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9179f9u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009179f9u);
    s3_instruction(c, 0x009179f9u, 2u, 0x2ebull, 0x0ull);
    goto L_009179fd;  /* 009179f9 JMP 0x9179fd */
L_009179fb: ;
    s3_instruction(c, 0x009179fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 009179fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009179fd: ;
    s3_instruction(c, 0x009179fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009179fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009179feu, 3u, 0x744b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x74u);  /* 009179fe LEA ECX,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x00917a01u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00917a01 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917a05u, 5u, 0xffb10af5e8ull, 0x0ull);
    {   /* 00917a05 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x917a0au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00917a0au);
    s3_instruction(c, 0x00917a0au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00917a0a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00917a0du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00917a0d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00917a0fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00917a0f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00917a12u, 1u, 0x51ull, 0x0ull);
    {   /* 00917a12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a13u, 2u, 0x16aull, 0x0ull);
    {   /* 00917a13 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a15u, 1u, 0x57ull, 0x0ull);
    {   /* 00917a15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a16u, 2u, 0x7d6aull, 0x0ull);
    {   /* 00917a16 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a18u, 5u, 0x85d68ull, 0x0ull);
    {   /* 00917a18 PUSH 0x85d */
        uint32_t v_ = 0x85du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a1du, 1u, 0x53ull, 0x0ull);
    {   /* 00917a1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917a1e MOV ECX,EAX */
    s3_instruction(c, 0x00917a20u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00917a20 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x917a23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917a23u);
    s3_instruction(c, 0x00917a23u, 6u, 0xbed7840d8bull, 0x0ull);
    c->r[1] = rd32(0xbed784u);  /* 00917a23 MOV ECX,dword ptr [0xbed784] */
    TAIL_FN(00917a29); return;
}
void fn_00917a29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917a29u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00917a29 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00917a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00917a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a2du, 5u, 0xffb0ebd2e8ull, 0x0ull);
    {   /* 00917a2d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x917a32u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00917a32u);
    s3_instruction(c, 0x00917a32u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00917a32 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00917a34u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 00917a34 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x00917a3au, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00917a3a MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00917a3du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917a3d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00917a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a40u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00917a40 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00917a44u, 3u, 0x451ffull, 0x0ull);
    {   /* 00917a44 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x917a47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917a47u);
    s3_instruction(c, 0x00917a47u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00917a47 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00917a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00917a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a4bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00917a4b MOV ECX,EBX */
    s3_instruction(c, 0x00917a4du, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00917a4d MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00917a51u, 5u, 0xffb0ebaee8ull, 0x0ull);
    {   /* 00917a51 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x917a56u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00917a56u);
    s3_instruction(c, 0x00917a56u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00917a56 MOV EDI,EAX */
    s3_instruction(c, 0x00917a58u, 2u, 0x3739ull, 0x0ull);
    {   /* 00917a58 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00917a5au, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00917a5a MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00917a5eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917a6a; }  /* 00917a5e JNE 0x917a6a */
    s3_instruction(c, 0x00917a60u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917a60 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a65u, 5u, 0x14837ae8ull, 0x0ull);
    {   /* 00917a65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917a6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917a6au);
L_00917a6a: ;
    s3_instruction(c, 0x00917a6au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00917a6a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00917a6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917a6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917a6eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00917a6e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00917a71u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00917a71 MOV EDI,ESP */
    s3_instruction(c, 0x00917a73u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00917a73 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917a76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917a76 MOVSD */
    s3_instruction(c, 0x00917a77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917a77 MOVSD */
    s3_instruction(c, 0x00917a78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917a78 MOVSD */
    s3_instruction(c, 0x00917a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00917a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a7au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00917a7a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00917a7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917a7d MOVSD */
    s3_instruction(c, 0x00917a7eu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00917a7e CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x917a84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917a84u);
    s3_instruction(c, 0x00917a84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917a84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917a86u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 00917a86 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x00917a8bu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917a97; }  /* 00917a8b JGE 0x917a97 */
    s3_instruction(c, 0x00917a8du, 1u, 0x57ull, 0x0ull);
    {   /* 00917a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a8eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00917a8e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a91u, 1u, 0x50ull, 0x0ull);
    {   /* 00917a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917a92u, 5u, 0x14835be8ull, 0x0ull);
    {   /* 00917a92 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917a97u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917a97u);
L_00917a97: ;
    s3_instruction(c, 0x00917a97u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00917a97 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00917a9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00917a9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917a9cu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00917a9c MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00917aa0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917aa8; }  /* 00917aa0 JE 0x917aa8 */
    s3_instruction(c, 0x00917aa2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917aa2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00917aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917aa5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00917aa5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x917aa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917aa8u);
L_00917aa8: ;
    s3_instruction(c, 0x00917aa8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00917aa8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00917aabu, 1u, 0x50ull, 0x0ull);
    {   /* 00917aab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917aacu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00917aac MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00917ab0u, 5u, 0xffaeae68e8ull, 0x0ull);
    {   /* 00917ab0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917ab5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917ab5u);
    s3_instruction(c, 0x00917ab5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917ab5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917ab7u, 1u, 0x59ull, 0x0ull);
    {   /* 00917ab7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917ab8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917ac0; }  /* 00917ab8 JGE 0x917ac0 */
    s3_instruction(c, 0x00917abau, 1u, 0x50ull, 0x0ull);
    {   /* 00917aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917abbu, 5u, 0x148324e8ull, 0x0ull);
    {   /* 00917abb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ac0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917ac0u);
L_00917ac0: ;
    s3_instruction(c, 0x00917ac0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00917ac0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00917ac3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917ac3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917ac5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00917ac5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917ac9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917ad1; }  /* 00917ac9 JE 0x917ad1 */
    s3_instruction(c, 0x00917acbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917acb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917acdu, 1u, 0x50ull, 0x0ull);
    {   /* 00917acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917aceu, 3u, 0x851ffull, 0x0ull);
    {   /* 00917ace CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x917ad1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917ad1u);
L_00917ad1: ;
    s3_instruction(c, 0x00917ad1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00917ad1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00917ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00917ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ad5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00917ad5 MOV ECX,EBX */
    s3_instruction(c, 0x00917ad7u, 5u, 0xffb0eb28e8ull, 0x0ull);
    {   /* 00917ad7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x917adcu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00917adcu);
    s3_instruction(c, 0x00917adcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00917adc MOV ESI,EAX */
    s3_instruction(c, 0x00917adeu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00917ade CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00917ae1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00917ae1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00917ae5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00917af1); return; }  /* 00917ae5 JNE 0x917af1 */
    TAIL_FN(00917ae7); return;
}
static void body_00917ae7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x917af1u: goto L_00917af1;
    default: break;
    }
    s3_instruction(c, 0x00917ae7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917ae7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917aecu, 5u, 0x1482f3e8ull, 0x0ull);
    {   /* 00917aec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917af1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917af1u);
L_00917af1: ;
    s3_instruction(c, 0x00917af1u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00917af1 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00917af3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00917af3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00917af5u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00917af5 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917af7u, 1u, 0x56ull, 0x0ull);
    {   /* 00917af7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917af8u, 6u, 0xb490ffull, 0x0ull);
    {   /* 00917af8 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x917afeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917afeu);
    s3_instruction(c, 0x00917afeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917afe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b00u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917b0a; }  /* 00917b00 JGE 0x917b0a */
    s3_instruction(c, 0x00917b02u, 1u, 0x57ull, 0x0ull);
    {   /* 00917b02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b03u, 1u, 0x56ull, 0x0ull);
    {   /* 00917b03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00917b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b05u, 5u, 0x1482e8e8ull, 0x0ull);
    {   /* 00917b05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917b0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917b0au);
L_00917b0a: ;
    s3_instruction(c, 0x00917b0au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00917b0a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00917b0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00917b0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b0fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00917b0f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00917b13u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917b1b; }  /* 00917b13 JE 0x917b1b */
    s3_instruction(c, 0x00917b15u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917b15 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00917b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b18u, 3u, 0x851ffull, 0x0ull);
    {   /* 00917b18 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x917b1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917b1bu);
L_00917b1b: ;
    s3_instruction(c, 0x00917b1bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00917b1b MOV ECX,EBX */
    s3_instruction(c, 0x00917b1du, 5u, 0x2ee8ull, 0x0ull);
    {   /* 00917b1d CALL 0x917b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x917b22u);
        recomp_call(c, 0x917b50u);
    }
    s3_verify_return(c, 0x00917b22u);
    s3_instruction(c, 0x00917b22u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00917b22 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00917b25u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917b25 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917b29u, 5u, 0xffaeab30e8ull, 0x0ull);
    {   /* 00917b29 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x917b2eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00917b2eu);
    s3_instruction(c, 0x00917b2eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00917b2e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917b31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00917b31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917b35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b37u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917b3f; }  /* 00917b37 JE 0x917b3f */
    s3_instruction(c, 0x00917b39u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917b39 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917b3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00917b3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b3cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00917b3c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x917b3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917b3fu);
L_00917b3f: ;
    s3_instruction(c, 0x00917b3fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00917b3f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00917b42u, 1u, 0x5full, 0x0ull);
    {   /* 00917b42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00917b43u, 1u, 0x5eull, 0x0ull);
    {   /* 00917b43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00917b44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00917b44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00917b4bu, 1u, 0x5bull, 0x0ull);
    {   /* 00917b4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00917b4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00917b4c LEAVE */
    s3_instruction(c, 0x00917b4du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00917b4d RET 0x4 */
}
void fn_00917ae7(X86 *RECOMP_CTX c) { body_00917ae7(c, 0u); }
void fn_00917af1(X86 *RECOMP_CTX c) { body_00917ae7(c, 0x917af1u); }
void fn_00917bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917bc4u, 5u, 0xad9762b8ull, 0x0ull);
    c->r[0] = 0xad9762u;  /* 00917bc4 MOV EAX,0xad9762 */
    s3_instruction(c, 0x00917bc9u, 5u, 0x148fcae8ull, 0x0ull);
    {   /* 00917bc9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x917bceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00917bceu);
    s3_instruction(c, 0x00917bceu, 6u, 0x90ec81ull, 0x0ull);
    {   /* 00917bce SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x00917bd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00917bd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917bd5u, 1u, 0x56ull, 0x0ull);
    {   /* 00917bd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917bd6u, 1u, 0x57ull, 0x0ull);
    {   /* 00917bd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917bd7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00917bd7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917bdau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00917bda MOV EBX,ECX */
    s3_instruction(c, 0x00917bdcu, 5u, 0xc8921e8ull, 0x0ull);
    {   /* 00917bdc CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x917be1u);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x00917be1u);
    s3_instruction(c, 0x00917be1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00917be1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917be4u, 1u, 0x50ull, 0x0ull);
    {   /* 00917be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917be5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00917be5 MOV ECX,EBX */
    s3_instruction(c, 0x00917be7u, 5u, 0xffb0e060e8ull, 0x0ull);
    {   /* 00917be7 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x917becu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00917becu);
    s3_instruction(c, 0x00917becu, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00917bec MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00917bf2u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00917bf2 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00917bf8u, 5u, 0x8a005ull, 0x0ull);
    {   /* 00917bf8 ADD EAX,0x8a0 */
        uint32_t a_ = c->r[0], b_ = 0x8a0u;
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
    s3_instruction(c, 0x00917bfdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00917bfd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00917bffu, 2u, 0xf633ull, 0x0ull);
    {   /* 00917bff XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917c01u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00917c01 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00917c04u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00917c04 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00917c07u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00917c07 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00917c0au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00917c0a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00917c0du, 5u, 0xffb10cf0e8ull, 0x0ull);
    {   /* 00917c0d CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x917c12u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00917c12u);
    s3_instruction(c, 0x00917c12u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00917c12 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00917c18u, 5u, 0x89c05ull, 0x0ull);
    {   /* 00917c18 ADD EAX,0x89c */
        uint32_t a_ = c->r[0], b_ = 0x89cu;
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
    s3_instruction(c, 0x00917c1du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00917c1d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00917c1fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00917c1f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00917c22u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00917c22 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00917c25u, 5u, 0xffb10cd8e8ull, 0x0ull);
    {   /* 00917c25 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x917c2au);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00917c2au);
    s3_instruction(c, 0x00917c2au, 6u, 0x306eb739ull, 0x0ull);
    {   /* 00917c2a CMP dword ptr [EDI + 0x306e],ESI */
        uint32_t ad_ = (c->r[7] + 0x306eu);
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
    s3_instruction(c, 0x00917c30u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00917c30 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00917c34u, 6u, 0x532840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091816c; }  /* 00917c34 JE 0x91816c */
    s3_instruction(c, 0x00917c3au, 3u, 0x70738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x70u));  /* 00917c3a MOV ESI,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x00917c3du, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00917c3d MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00917c40u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00917c40 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00917c43u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00917c43 MOV ECX,EDI */
    s3_instruction(c, 0x00917c45u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00917c45 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00917c48u, 5u, 0x123022e8ull, 0x0ull);
    {   /* 00917c48 CALL 0xa3ac6f */
        c->r[4] -= 4; wr32(c->r[4], 0x917c4du);
        CALL_FN(00a3ac6f);
    }
    s3_verify_return(c, 0x00917c4du);
    s3_instruction(c, 0x00917c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00917c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917c4eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00917c4e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917c51u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00917c51 MOV ECX,ESI */
    s3_instruction(c, 0x00917c53u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00917c53 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x917c56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917c56u);
    s3_instruction(c, 0x00917c56u, 3u, 0x78438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x78u));  /* 00917c56 MOV EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x00917c59u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00917c59 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917c5cu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00917c5c MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00917c5fu, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00917c5f LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00917c62u, 5u, 0x123008e8ull, 0x0ull);
    {   /* 00917c62 CALL 0xa3ac6f */
        c->r[4] -= 4; wr32(c->r[4], 0x917c67u);
        CALL_FN(00a3ac6f);
    }
    s3_verify_return(c, 0x00917c67u);
    s3_instruction(c, 0x00917c67u, 1u, 0x50ull, 0x0ull);
    {   /* 00917c67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917c68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00917c68 MOV ECX,ESI */
    s3_instruction(c, 0x00917c6au, 3u, 0x1c57ffull, 0x0ull);
    {   /* 00917c6a CALL dword ptr [EDI + 0x1c] */
        uint32_t t_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x917c6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917c6du);
    s3_instruction(c, 0x00917c6du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00917c6d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00917c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00917c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917c73u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00917c73 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00917c76u, 5u, 0xffb10c87e8ull, 0x0ull);
    {   /* 00917c76 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x917c7bu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x00917c7bu);
    s3_instruction(c, 0x00917c7bu, 2u, 0x36aull, 0x0ull);
    {   /* 00917c7b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917c7du, 5u, 0xff68ull, 0x0ull);
    {   /* 00917c7d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917c82u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00917c82 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917c85u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917c85 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917c89u, 5u, 0xffaeb31de8ull, 0x0ull);
    {   /* 00917c89 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x917c8eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00917c8eu);
    s3_instruction(c, 0x00917c8eu, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 00917c8e MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x00917c94u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00917c94 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00917c97u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917c97 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917c9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00917c9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917c9cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00917c9c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00917ca0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917caf; }  /* 00917ca0 JNE 0x917caf */
    s3_instruction(c, 0x00917ca2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917ca2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ca7u, 5u, 0x148138e8ull, 0x0ull);
    {   /* 00917ca7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917cacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917cacu);
    s3_instruction(c, 0x00917cacu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917cac MOV EAX,dword ptr [EBP + 0x8] */
L_00917caf: ;
    s3_instruction(c, 0x00917cafu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917caf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917cb1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00917cb1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00917cb4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00917cb4 MOV EDI,ESP */
    s3_instruction(c, 0x00917cb6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00917cb6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cb9u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00917cb9 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917cbcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917cbc MOVSD */
    s3_instruction(c, 0x00917cbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917cbd MOVSD */
    s3_instruction(c, 0x00917cbeu, 2u, 0x86aull, 0x0ull);
    {   /* 00917cbe PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cc0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917cc0 MOVSD */
    s3_instruction(c, 0x00917cc1u, 2u, 0x66aull, 0x0ull);
    {   /* 00917cc1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00917cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cc4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00917cc4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00917cc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917cc7 MOVSD */
    s3_instruction(c, 0x00917cc8u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00917cc8 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x917cceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917cceu);
    s3_instruction(c, 0x00917cceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917cce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917cd0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917ce0; }  /* 00917cd0 JGE 0x917ce0 */
    s3_instruction(c, 0x00917cd2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00917cd2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cd7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00917cd7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00917cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cdbu, 5u, 0x148112e8ull, 0x0ull);
    {   /* 00917cdb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ce0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917ce0u);
L_00917ce0: ;
    s3_instruction(c, 0x00917ce0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00917ce0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00917ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ce4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917ce4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917ce8u, 5u, 0xffaeac30e8ull, 0x0ull);
    {   /* 00917ce8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917cedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917cedu);
    s3_instruction(c, 0x00917cedu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917ced TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917cefu, 1u, 0x59ull, 0x0ull);
    {   /* 00917cef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917cf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917cf8; }  /* 00917cf0 JGE 0x917cf8 */
    s3_instruction(c, 0x00917cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00917cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917cf3u, 5u, 0x1480ece8ull, 0x0ull);
    {   /* 00917cf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917cf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917cf8u);
L_00917cf8: ;
    s3_instruction(c, 0x00917cf8u, 7u, 0x80bb83ull, 0x0ull);
    {   /* 00917cf8 CMP dword ptr [EBX + 0x80],0x0 */
        uint32_t ad_ = (c->r[3] + 0x80u);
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
    s3_instruction(c, 0x00917cffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917d0b; }  /* 00917cff JNE 0x917d0b */
    s3_instruction(c, 0x00917d01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917d01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d06u, 5u, 0x1480d9e8ull, 0x0ull);
    {   /* 00917d06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917d0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917d0bu);
L_00917d0b: ;
    s3_instruction(c, 0x00917d0bu, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 00917d0b MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x00917d11u, 5u, 0xffaf3c31e8ull, 0x0ull);
    {   /* 00917d11 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x917d16u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00917d16u);
    s3_instruction(c, 0x00917d16u, 2u, 0x36aull, 0x0ull);
    {   /* 00917d16 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d18u, 3u, 0x12c083ull, 0x0ull);
    {   /* 00917d18 ADD EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x00917d1bu, 5u, 0xff68ull, 0x0ull);
    {   /* 00917d1b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d20u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00917d20 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917d23u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00917d23 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00917d26u, 5u, 0xffaeb280e8ull, 0x0ull);
    {   /* 00917d26 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x917d2bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00917d2bu);
    s3_instruction(c, 0x00917d2bu, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 00917d2b MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00917d31u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00917d31 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00917d34u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917d34 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917d37u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917d37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917d39u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917d39 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917d3du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917d4c; }  /* 00917d3d JNE 0x917d4c */
    s3_instruction(c, 0x00917d3fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917d3f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d44u, 5u, 0x14809be8ull, 0x0ull);
    {   /* 00917d44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917d49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917d49u);
    s3_instruction(c, 0x00917d49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917d49 MOV EAX,dword ptr [EBP + 0x8] */
L_00917d4c: ;
    s3_instruction(c, 0x00917d4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917d4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917d4eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00917d4e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00917d51u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00917d51 MOV EDI,ESP */
    s3_instruction(c, 0x00917d53u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00917d53 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d56u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00917d56 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917d59u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00917d59 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917d5c MOVSD */
    s3_instruction(c, 0x00917d5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917d5d MOVSD */
    s3_instruction(c, 0x00917d5eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917d5e MOVSD */
    s3_instruction(c, 0x00917d5fu, 2u, 0x66aull, 0x0ull);
    {   /* 00917d5f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d61u, 1u, 0x50ull, 0x0ull);
    {   /* 00917d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d62u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00917d62 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00917d65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917d65 MOVSD */
    s3_instruction(c, 0x00917d66u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00917d66 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x917d6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917d6cu);
    s3_instruction(c, 0x00917d6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917d6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917d6eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917d7e; }  /* 00917d6e JGE 0x917d7e */
    s3_instruction(c, 0x00917d70u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00917d70 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d75u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00917d75 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00917d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d79u, 5u, 0x148074e8ull, 0x0ull);
    {   /* 00917d79 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917d7eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917d7eu);
L_00917d7e: ;
    s3_instruction(c, 0x00917d7eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00917d7e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917d81u, 1u, 0x50ull, 0x0ull);
    {   /* 00917d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d82u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917d82 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917d86u, 5u, 0xffaeab92e8ull, 0x0ull);
    {   /* 00917d86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917d8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917d8bu);
    s3_instruction(c, 0x00917d8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917d8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917d8du, 1u, 0x59ull, 0x0ull);
    {   /* 00917d8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917d8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917d96; }  /* 00917d8e JGE 0x917d96 */
    s3_instruction(c, 0x00917d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00917d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917d91u, 5u, 0x14804ee8ull, 0x0ull);
    {   /* 00917d91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917d96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917d96u);
L_00917d96: ;
    s3_instruction(c, 0x00917d96u, 7u, 0x84bb83ull, 0x0ull);
    {   /* 00917d96 CMP dword ptr [EBX + 0x84],0x0 */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x00917d9du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917da9; }  /* 00917d9d JNE 0x917da9 */
    s3_instruction(c, 0x00917d9fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917d9f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917da4u, 5u, 0x14803be8ull, 0x0ull);
    {   /* 00917da4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917da9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917da9u);
L_00917da9: ;
    s3_instruction(c, 0x00917da9u, 6u, 0x848b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x84u));  /* 00917da9 MOV ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00917dafu, 5u, 0xffaf3b93e8ull, 0x0ull);
    {   /* 00917daf CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x917db4u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00917db4u);
    s3_instruction(c, 0x00917db4u, 3u, 0xe44501ull, 0x0ull);
    {   /* 00917db4 ADD dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00917db7u, 2u, 0x36aull, 0x0ull);
    {   /* 00917db7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917db9u, 5u, 0xff68ull, 0x0ull);
    {   /* 00917db9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917dbeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00917dbe LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917dc1u, 5u, 0xffaeb1e5e8ull, 0x0ull);
    {   /* 00917dc1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x917dc6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00917dc6u);
    s3_instruction(c, 0x00917dc6u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00917dc6 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00917dccu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00917dcc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00917dcfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917dcf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917dd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917dd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917dd4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00917dd4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00917dd8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917de7; }  /* 00917dd8 JNE 0x917de7 */
    s3_instruction(c, 0x00917ddau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917dda PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ddfu, 5u, 0x148000e8ull, 0x0ull);
    {   /* 00917ddf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917de4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917de4u);
    s3_instruction(c, 0x00917de4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917de4 MOV EAX,dword ptr [EBP + 0x8] */
L_00917de7: ;
    s3_instruction(c, 0x00917de7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00917de7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00917de9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00917de9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00917decu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00917dec MOV EDI,ESP */
    s3_instruction(c, 0x00917deeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00917dee PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917df1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00917df1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917df4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917df4 MOVSD */
    s3_instruction(c, 0x00917df5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917df5 MOVSD */
    s3_instruction(c, 0x00917df6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917df6 MOVSD */
    s3_instruction(c, 0x00917df7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00917df7 MOVSD */
    s3_instruction(c, 0x00917df8u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00917df8 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00917dfbu, 1u, 0x56ull, 0x0ull);
    {   /* 00917dfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917dfcu, 2u, 0x66aull, 0x0ull);
    {   /* 00917dfc PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00917dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917dffu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00917dff MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00917e02u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00917e02 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x917e08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917e08u);
    s3_instruction(c, 0x00917e08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917e08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917e0au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917e1a; }  /* 00917e0a JGE 0x917e1a */
    s3_instruction(c, 0x00917e0cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00917e0c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e11u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00917e11 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e14u, 1u, 0x50ull, 0x0ull);
    {   /* 00917e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e15u, 5u, 0x147fd8e8ull, 0x0ull);
    {   /* 00917e15 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917e1au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917e1au);
L_00917e1a: ;
    s3_instruction(c, 0x00917e1au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00917e1a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00917e1du, 1u, 0x50ull, 0x0ull);
    {   /* 00917e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e1eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917e1e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917e22u, 5u, 0xffaeaaf6e8ull, 0x0ull);
    {   /* 00917e22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917e27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917e27u);
    s3_instruction(c, 0x00917e27u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917e27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917e29u, 1u, 0x59ull, 0x0ull);
    {   /* 00917e29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917e2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917e32; }  /* 00917e2a JGE 0x917e32 */
    s3_instruction(c, 0x00917e2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00917e2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e2du, 5u, 0x147fb2e8ull, 0x0ull);
    {   /* 00917e2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917e32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917e32u);
L_00917e32: ;
    s3_instruction(c, 0x00917e32u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00917e32 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00917e35u, 6u, 0x98838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x98u);  /* 00917e35 LEA EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x00917e3bu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00917e3b MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00917e3eu, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00917e3e MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00917e45u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00917e45 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00917e48u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00917e48 MOV ESI,0xbf6300 */
L_00917e4d: ;
    s3_instruction(c, 0x00917e4du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00917e4d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917e50u, 3u, 0x7c4339ull, 0x0ull);
    {   /* 00917e50 CMP dword ptr [EBX + 0x7c],EAX */
        uint32_t ad_ = (c->r[3] + 0x7cu);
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
    s3_instruction(c, 0x00917e53u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917e97; }  /* 00917e53 JNE 0x917e97 */
    s3_instruction(c, 0x00917e55u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00917e55 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00917e59u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00917e65; }  /* 00917e59 JNE 0x917e65 */
    s3_instruction(c, 0x00917e5bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00917e5b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e60u, 5u, 0x147f7fe8ull, 0x0ull);
    {   /* 00917e60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917e65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917e65u);
L_00917e65: ;
    s3_instruction(c, 0x00917e65u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00917e65 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917e68u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00917e68 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00917e6au, 5u, 0xff24476868ull, 0x0ull);
    {   /* 00917e6a PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e6fu, 2u, 0x126aull, 0x0ull);
    {   /* 00917e6f PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e71u, 5u, 0xdd68ull, 0x0ull);
    {   /* 00917e71 PUSH 0xdd */
        uint32_t v_ = 0xddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e76u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00917e76 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e79u, 2u, 0x66aull, 0x0ull);
    {   /* 00917e79 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00917e7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e7cu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00917e7c CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x917e82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00917e82u);
    s3_instruction(c, 0x00917e82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917e82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917e84u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917e92; }  /* 00917e84 JGE 0x917e92 */
    s3_instruction(c, 0x00917e86u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00917e86 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00917e8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00917e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e8du, 5u, 0x147f60e8ull, 0x0ull);
    {   /* 00917e8d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917e92u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00917e92u);
L_00917e92: ;
    s3_instruction(c, 0x00917e92u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00917e92 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917e95u, 2u, 0x3ebull, 0x0ull);
    goto L_00917e9a;  /* 00917e95 JMP 0x917e9a */
L_00917e97: ;
    s3_instruction(c, 0x00917e97u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00917e97 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00917e9a: ;
    s3_instruction(c, 0x00917e9au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00917e9a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917e9du, 5u, 0xffb10a35e8ull, 0x0ull);
    {   /* 00917e9d CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ea2u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00917ea2u);
    s3_instruction(c, 0x00917ea2u, 1u, 0x56ull, 0x0ull);
    {   /* 00917ea2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ea3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00917ea3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00917ea6u, 5u, 0xffaeb0dae8ull, 0x0ull);
    {   /* 00917ea6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917eabu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917eabu);
    s3_instruction(c, 0x00917eabu, 1u, 0x56ull, 0x0ull);
    {   /* 00917eab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917eacu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00917eac LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00917eb2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00917eb2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00917eb6u, 5u, 0xffaeb0cae8ull, 0x0ull);
    {   /* 00917eb6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ebbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917ebbu);
    s3_instruction(c, 0x00917ebbu, 2u, 0x206aull, 0x0ull);
    {   /* 00917ebb PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ebdu, 1u, 0x58ull, 0x0ull);
    {   /* 00917ebd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00917ebeu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00917ebe MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00917ec2u, 5u, 0x1492c9e8ull, 0x0ull);
    {   /* 00917ec2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ec7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00917ec7u);
    s3_instruction(c, 0x00917ec7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00917ec7 MOV EDI,ESP */
    s3_instruction(c, 0x00917ec9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00917ec9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00917eccu, 1u, 0x50ull, 0x0ull);
    {   /* 00917ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ecdu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00917ecd LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00917ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00917ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ed4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00917ed4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917ed7u, 5u, 0xffb105c9e8ull, 0x0ull);
    {   /* 00917ed7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x917edcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00917edcu);
    s3_instruction(c, 0x00917edcu, 1u, 0x50ull, 0x0ull);
    {   /* 00917edc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917eddu, 1u, 0x57ull, 0x0ull);
    {   /* 00917edd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917edeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00917ede PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ee1u, 5u, 0xffafcbd6e8ull, 0x0ull);
    {   /* 00917ee1 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x917ee6u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00917ee6u);
    s3_instruction(c, 0x00917ee6u, 1u, 0x59ull, 0x0ull);
    {   /* 00917ee6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917ee7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00917ee7 MOV ECX,ESP */
    s3_instruction(c, 0x00917ee9u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00917ee9 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00917eecu, 1u, 0x50ull, 0x0ull);
    {   /* 00917eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917eedu, 5u, 0xffaeb490e8ull, 0x0ull);
    {   /* 00917eed CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ef2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00917ef2u);
    s3_instruction(c, 0x00917ef2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00917ef2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917ef5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00917ef5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917ef8u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00917ef8 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917efau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00917efa MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00917efeu, 5u, 0xffafc673e8ull, 0x0ull);
    {   /* 00917efe CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f03u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00917f03u);
    s3_instruction(c, 0x00917f03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917f03 MOV ECX,EAX */
    s3_instruction(c, 0x00917f05u, 5u, 0xffb0f8a3e8ull, 0x0ull);
    {   /* 00917f05 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x917f0au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00917f0au);
    s3_instruction(c, 0x00917f0au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00917f0a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00917f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f11u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00917f11 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00917f15u, 5u, 0xffaeaa03e8ull, 0x0ull);
    {   /* 00917f15 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917f1au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917f1au);
    s3_instruction(c, 0x00917f1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00917f1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917f1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00917f1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917f1du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917f25; }  /* 00917f1d JGE 0x917f25 */
    s3_instruction(c, 0x00917f1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00917f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f20u, 5u, 0x147ebfe8ull, 0x0ull);
    {   /* 00917f20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917f25u);
L_00917f25: ;
    s3_instruction(c, 0x00917f25u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00917f25 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00917f28u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f29u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917f29 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917f2du, 5u, 0xffaea9ebe8ull, 0x0ull);
    {   /* 00917f2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917f32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917f32u);
    s3_instruction(c, 0x00917f32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917f32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00917f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917f35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917f3d; }  /* 00917f35 JGE 0x917f3d */
    s3_instruction(c, 0x00917f37u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f38u, 5u, 0x147ea7e8ull, 0x0ull);
    {   /* 00917f38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917f3du);
L_00917f3d: ;
    s3_instruction(c, 0x00917f3du, 1u, 0x56ull, 0x0ull);
    {   /* 00917f3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f3eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00917f3e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00917f41u, 5u, 0xffaeb03fe8ull, 0x0ull);
    {   /* 00917f41 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f46u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917f46u);
    s3_instruction(c, 0x00917f46u, 1u, 0x56ull, 0x0ull);
    {   /* 00917f46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f47u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00917f47 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00917f4au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00917f4a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00917f4eu, 5u, 0xffaeb032e8ull, 0x0ull);
    {   /* 00917f4e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f53u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917f53u);
    s3_instruction(c, 0x00917f53u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00917f53 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00917f56u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f57u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00917f57 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00917f5au, 1u, 0x50ull, 0x0ull);
    {   /* 00917f5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f5bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00917f5b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917f5eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00917f5e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00917f62u, 5u, 0xffb1053ee8ull, 0x0ull);
    {   /* 00917f62 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f67u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00917f67u);
    s3_instruction(c, 0x00917f67u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00917f67 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00917f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f6bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00917f6b MOV ECX,EDI */
    s3_instruction(c, 0x00917f6du, 5u, 0xffb102b4e8ull, 0x0ull);
    {   /* 00917f6d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f72u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00917f72u);
    s3_instruction(c, 0x00917f72u, 1u, 0x51ull, 0x0ull);
    {   /* 00917f72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00917f73 MOV ECX,ESP */
    s3_instruction(c, 0x00917f75u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00917f75 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00917f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f79u, 5u, 0xffb0db5fe8ull, 0x0ull);
    {   /* 00917f79 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x917f7eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00917f7eu);
    s3_instruction(c, 0x00917f7eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00917f7e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f81u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00917f81 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00917f84u, 2u, 0x426aull, 0x0ull);
    {   /* 00917f84 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f86u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00917f86 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00917f8au, 5u, 0xffafc5e7e8ull, 0x0ull);
    {   /* 00917f8a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x917f8fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00917f8fu);
    s3_instruction(c, 0x00917f8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917f8f MOV ECX,EAX */
    s3_instruction(c, 0x00917f91u, 5u, 0xffb0f817e8ull, 0x0ull);
    {   /* 00917f91 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x917f96u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00917f96u);
    s3_instruction(c, 0x00917f96u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00917f96 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00917f99u, 1u, 0x50ull, 0x0ull);
    {   /* 00917f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917f9au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00917f9a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00917f9eu, 5u, 0xffaea97ae8ull, 0x0ull);
    {   /* 00917f9e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917fa3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917fa3u);
    s3_instruction(c, 0x00917fa3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917fa3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917fa5u, 1u, 0x59ull, 0x0ull);
    {   /* 00917fa5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917fa6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917fae; }  /* 00917fa6 JGE 0x917fae */
    s3_instruction(c, 0x00917fa8u, 1u, 0x50ull, 0x0ull);
    {   /* 00917fa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fa9u, 5u, 0x147e36e8ull, 0x0ull);
    {   /* 00917fa9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917faeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917faeu);
L_00917fae: ;
    s3_instruction(c, 0x00917faeu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00917fae LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00917fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00917fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fb2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917fb2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00917fb6u, 5u, 0xffaea962e8ull, 0x0ull);
    {   /* 00917fb6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x917fbbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00917fbbu);
    s3_instruction(c, 0x00917fbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00917fbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917fbdu, 1u, 0x59ull, 0x0ull);
    {   /* 00917fbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00917fbeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00917fc6; }  /* 00917fbe JGE 0x917fc6 */
    s3_instruction(c, 0x00917fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00917fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fc1u, 5u, 0x147e1ee8ull, 0x0ull);
    {   /* 00917fc1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x917fc6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00917fc6u);
L_00917fc6: ;
    s3_instruction(c, 0x00917fc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00917fc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fc7u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00917fc7 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00917fcdu, 5u, 0xffaeafb3e8ull, 0x0ull);
    {   /* 00917fcd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x917fd2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00917fd2u);
    s3_instruction(c, 0x00917fd2u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00917fd2 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00917fd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00917fd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fd9u, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 00917fd9 LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00917fdcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00917fdc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00917fe0u, 5u, 0xffb10241e8ull, 0x0ull);
    {   /* 00917fe0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x917fe5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00917fe5u);
    s3_instruction(c, 0x00917fe5u, 1u, 0x51ull, 0x0ull);
    {   /* 00917fe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fe6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00917fe6 MOV ECX,ESP */
    s3_instruction(c, 0x00917fe8u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00917fe8 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00917febu, 1u, 0x50ull, 0x0ull);
    {   /* 00917feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917fecu, 5u, 0xffb0daece8ull, 0x0ull);
    {   /* 00917fec CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x917ff1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00917ff1u);
    s3_instruction(c, 0x00917ff1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00917ff1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00917ff4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00917ff4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00917ff8u, 5u, 0xffb104abe8ull, 0x0ull);
    {   /* 00917ff8 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x917ffdu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00917ffdu);
    s3_instruction(c, 0x00917ffdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00917ffd MOV ECX,EAX */
    s3_instruction(c, 0x00917fffu, 5u, 0xffb0f82ae8ull, 0x0ull);
    {   /* 00917fff CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x918004u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00918004u);
    s3_instruction(c, 0x00918004u, 2u, 0x566aull, 0x0ull);
    {   /* 00918004 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918006u, 1u, 0x5full, 0x0ull);
    {   /* 00918006 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00918007u, 2u, 0xf82bull, 0x0ull);
    {   /* 00918007 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00918009u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00918009 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0091800fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091800f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918010u, 2u, 0xefd1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0x1u);  /* 00918010 SHR EDI,0x1 */
    s3_instruction(c, 0x00918012u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00918012 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00918016u, 5u, 0xffaea902e8ull, 0x0ull);
    {   /* 00918016 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91801bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091801bu);
    s3_instruction(c, 0x0091801bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091801b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091801du, 1u, 0x59ull, 0x0ull);
    {   /* 0091801d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091801eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00918026; }  /* 0091801e JGE 0x918026 */
    s3_instruction(c, 0x00918020u, 1u, 0x50ull, 0x0ull);
    {   /* 00918020 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918021u, 5u, 0x147dbee8ull, 0x0ull);
    {   /* 00918021 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x918026u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00918026u);
L_00918026: ;
    s3_instruction(c, 0x00918026u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00918026 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918029u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00918029 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091802bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091802b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091802du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918034; }  /* 0091802d JE 0x918034 */
    s3_instruction(c, 0x0091802fu, 3u, 0x3880ull, 0x0ull);
    {   /* 0091802f CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918032u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091804d; }  /* 00918032 JNE 0x91804d */
L_00918034: ;
    s3_instruction(c, 0x00918034u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00918034 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0091803au, 6u, 0x8a4b0ffull, 0x0ull);
    {   /* 0091803a PUSH dword ptr [EAX + 0x8a4] */
        uint32_t v_ = rd32((c->r[0] + 0x8a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918040u, 5u, 0x8a405ull, 0x0ull);
    {   /* 00918040 ADD EAX,0x8a4 */
        uint32_t a_ = c->r[0], b_ = 0x8a4u;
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
    s3_instruction(c, 0x00918045u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00918045 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918048u, 5u, 0xffb1088ae8ull, 0x0ull);
    {   /* 00918048 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x91804du);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0091804du);
L_0091804d: ;
    s3_instruction(c, 0x0091804du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0091804d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00918050u, 1u, 0x50ull, 0x0ull);
    {   /* 00918050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918051u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00918051 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x918057u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00918057u);
    s3_instruction(c, 0x00918057u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00918057 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0091805au, 1u, 0x56ull, 0x0ull);
    {   /* 0091805a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091805bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091805b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091805cu, 5u, 0xffaeab2be8ull, 0x0ull);
    {   /* 0091805c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x918061u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00918061u);
    s3_instruction(c, 0x00918061u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918061 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918063u, 1u, 0x59ull, 0x0ull);
    {   /* 00918063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918064u, 1u, 0x59ull, 0x0ull);
    {   /* 00918064 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918065u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091806d; }  /* 00918065 JGE 0x91806d */
    s3_instruction(c, 0x00918067u, 1u, 0x50ull, 0x0ull);
    {   /* 00918067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918068u, 5u, 0x147d77e8ull, 0x0ull);
    {   /* 00918068 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91806du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091806du);
L_0091806d: ;
    s3_instruction(c, 0x0091806du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0091806d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00918070u, 1u, 0x50ull, 0x0ull);
    {   /* 00918070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918071u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00918071 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00918075u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00918075 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x91807bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091807bu);
    s3_instruction(c, 0x0091807bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0091807b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0091807eu, 1u, 0x56ull, 0x0ull);
    {   /* 0091807e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091807fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091807f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918080u, 5u, 0xffaeab07e8ull, 0x0ull);
    {   /* 00918080 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x918085u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00918085u);
    s3_instruction(c, 0x00918085u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918085 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918087u, 1u, 0x59ull, 0x0ull);
    {   /* 00918087 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918088u, 1u, 0x59ull, 0x0ull);
    {   /* 00918088 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918089u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00918091; }  /* 00918089 JGE 0x918091 */
    s3_instruction(c, 0x0091808bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091808b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091808cu, 5u, 0x147d53e8ull, 0x0ull);
    {   /* 0091808c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x918091u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00918091u);
L_00918091: ;
    s3_instruction(c, 0x00918091u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00918091 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00918094u, 1u, 0x50ull, 0x0ull);
    {   /* 00918094 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918095u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00918095 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00918098u, 1u, 0x50ull, 0x0ull);
    {   /* 00918098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918099u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00918099 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091809cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0091809c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009180a0u, 5u, 0xffb10400e8ull, 0x0ull);
    {   /* 009180a0 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9180a5u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009180a5u);
    s3_instruction(c, 0x009180a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009180a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009180a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009180a9u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 009180a9 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x009180acu, 5u, 0xffb10175e8ull, 0x0ull);
    {   /* 009180ac CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9180b1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009180b1u);
    s3_instruction(c, 0x009180b1u, 1u, 0x51ull, 0x0ull);
    {   /* 009180b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009180b2 MOV ECX,ESP */
    s3_instruction(c, 0x009180b4u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009180b4 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009180b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009180b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180b8u, 5u, 0xffb0da20e8ull, 0x0ull);
    {   /* 009180b8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9180bdu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009180bdu);
    s3_instruction(c, 0x009180bdu, 3u, 0xe075ffull, 0x0ull);
    {   /* 009180bd PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180c0u, 6u, 0x92c781ull, 0x0ull);
    {   /* 009180c0 ADD EDI,0x92 */
        uint32_t a_ = c->r[7], b_ = 0x92u;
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
    s3_instruction(c, 0x009180c6u, 1u, 0x57ull, 0x0ull);
    {   /* 009180c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009180c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009180cau, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009180ca MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009180ceu, 5u, 0xffafc4a3e8ull, 0x0ull);
    {   /* 009180ce CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9180d3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009180d3u);
    s3_instruction(c, 0x009180d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009180d3 MOV ECX,EAX */
    s3_instruction(c, 0x009180d5u, 5u, 0xffb0f6d3e8ull, 0x0ull);
    {   /* 009180d5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9180dau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009180dau);
    s3_instruction(c, 0x009180dau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009180da LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009180ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009180dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180deu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009180de MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009180e2u, 5u, 0xffaea836e8ull, 0x0ull);
    {   /* 009180e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9180e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009180e7u);
    s3_instruction(c, 0x009180e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009180e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009180e9u, 1u, 0x59ull, 0x0ull);
    {   /* 009180e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009180eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009180f2; }  /* 009180ea JGE 0x9180f2 */
    s3_instruction(c, 0x009180ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009180ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180edu, 5u, 0x147cf2e8ull, 0x0ull);
    {   /* 009180ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9180f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009180f2u);
L_009180f2: ;
    s3_instruction(c, 0x009180f2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009180f2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009180f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009180f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009180f6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009180f6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009180fau, 5u, 0xffaea81ee8ull, 0x0ull);
    {   /* 009180fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9180ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009180ffu);
    s3_instruction(c, 0x009180ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 009180ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918101u, 1u, 0x59ull, 0x0ull);
    {   /* 00918101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918102u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091810a; }  /* 00918102 JGE 0x91810a */
    s3_instruction(c, 0x00918104u, 1u, 0x50ull, 0x0ull);
    {   /* 00918104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918105u, 5u, 0x147cdae8ull, 0x0ull);
    {   /* 00918105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91810au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091810au);
L_0091810a: ;
    s3_instruction(c, 0x0091810au, 4u, 0x12e44583ull, 0x0ull);
    {   /* 0091810a ADD dword ptr [EBP + -0x1c],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x0091810eu, 4u, 0x12e04583ull, 0x0ull);
    {   /* 0091810e ADD dword ptr [EBP + -0x20],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00918112u, 4u, 0x4f04583ull, 0x0ull);
    {   /* 00918112 ADD dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00918116u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00918116 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00918119u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00918119 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091811cu, 1u, 0x48ull, 0x0ull);
    {   /* 0091811c DEC EAX */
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
    s3_instruction(c, 0x0091811du, 3u, 0x5f883ull, 0x0ull);
    {   /* 0091811d CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918120u, 6u, 0xfffffd278c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00917e4d; }  /* 00918120 JL 0x917e4d */
    s3_instruction(c, 0x00918126u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00918126 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918129u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918129 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091812bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091812b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091812fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918137; }  /* 0091812f JE 0x918137 */
    s3_instruction(c, 0x00918131u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00918131 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00918133u, 1u, 0x50ull, 0x0ull);
    {   /* 00918133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918134u, 3u, 0x851ffull, 0x0ull);
    {   /* 00918134 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x918137u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00918137u);
L_00918137: ;
    s3_instruction(c, 0x00918137u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00918137 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0091813au, 2u, 0xc085ull, 0x0ull);
    {   /* 0091813a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091813cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091813c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00918140u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918148; }  /* 00918140 JE 0x918148 */
    s3_instruction(c, 0x00918142u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00918142 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00918144u, 1u, 0x50ull, 0x0ull);
    {   /* 00918144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918145u, 3u, 0x851ffull, 0x0ull);
    {   /* 00918145 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x918148u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00918148u);
L_00918148: ;
    s3_instruction(c, 0x00918148u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00918148 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091814bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091814b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091814fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091814f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918151u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918159; }  /* 00918151 JE 0x918159 */
    s3_instruction(c, 0x00918153u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00918153 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00918155u, 1u, 0x50ull, 0x0ull);
    {   /* 00918155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918156u, 3u, 0x851ffull, 0x0ull);
    {   /* 00918156 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x918159u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00918159u);
L_00918159: ;
    s3_instruction(c, 0x00918159u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00918159 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091815cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091815c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918160u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918160 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918162u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091819b; }  /* 00918162 JE 0x91819b */
    s3_instruction(c, 0x00918164u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00918164 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00918166u, 1u, 0x50ull, 0x0ull);
    {   /* 00918166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918167u, 3u, 0x851ffull, 0x0ull);
    {   /* 00918167 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91816au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091816au);
    s3_instruction(c, 0x0091816au, 2u, 0x2febull, 0x0ull);
    goto L_0091819b;  /* 0091816a JMP 0x91819b */
L_0091816c: ;
    s3_instruction(c, 0x0091816cu, 2u, 0x26aull, 0x0ull);
    {   /* 0091816c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091816eu, 3u, 0x70c383ull, 0x0ull);
    {   /* 0091816e ADD EBX,0x70 */
        uint32_t a_ = c->r[3], b_ = 0x70u;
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
    s3_instruction(c, 0x00918171u, 1u, 0x5full, 0x0ull);
    {   /* 00918171 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00918172: ;
    s3_instruction(c, 0x00918172u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00918172 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00918174u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00918174 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00918177u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00918177 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00918179u, 1u, 0x56ull, 0x0ull);
    {   /* 00918179 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091817au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0091817a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x91817du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091817du);
    s3_instruction(c, 0x0091817du, 3u, 0x8c383ull, 0x0ull);
    {   /* 0091817d ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00918180u, 1u, 0x4full, 0x0ull);
    {   /* 00918180 DEC EDI */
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
    s3_instruction(c, 0x00918181u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00918172; }  /* 00918181 JNE 0x918172 */
    s3_instruction(c, 0x00918183u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00918183 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00918186u, 5u, 0xffb43963e8ull, 0x0ull);
    {   /* 00918186 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x91818bu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0091818bu);
    s3_instruction(c, 0x0091818bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091818b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091818eu, 5u, 0xffb4395be8ull, 0x0ull);
    {   /* 0091818e CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x918193u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00918193u);
    s3_instruction(c, 0x00918193u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00918193 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00918196u, 5u, 0xffafd510e8ull, 0x0ull);
    {   /* 00918196 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x91819bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0091819bu);
L_0091819b: ;
    s3_instruction(c, 0x0091819bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091819b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091819eu, 6u, 0xffffff58a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff58u);  /* 0091819e LEA ESP,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x009181a4u, 1u, 0x5full, 0x0ull);
    {   /* 009181a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009181a5u, 1u, 0x5eull, 0x0ull);
    {   /* 009181a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009181a6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009181a6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009181adu, 1u, 0x5bull, 0x0ull);
    {   /* 009181ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009181aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009181ae LEAVE */
    s3_instruction(c, 0x009181afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009181af RET 0x4 */
}
void fn_009181b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009181b2u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 009181b2 CMP dword ptr [ESP + 0x4],0x201 */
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
    s3_instruction(c, 0x009181bau, 1u, 0x56ull, 0x0ull);
    {   /* 009181ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009181bbu, 1u, 0x57ull, 0x0ull);
    {   /* 009181bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009181bcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009181bc MOV ESI,ECX */
    s3_instruction(c, 0x009181beu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009181e2; }  /* 009181be JNE 0x9181e2 */
    s3_instruction(c, 0x009181c0u, 4u, 0x182474ffull, 0x0ull);
    {   /* 009181c0 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009181c4u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 009181c4 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009181c7u, 4u, 0x182474ffull, 0x0ull);
    {   /* 009181c7 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009181cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009181cb MOV ECX,EDI */
    s3_instruction(c, 0x009181cdu, 5u, 0x414e8ull, 0x0ull);
    {   /* 009181cd CALL 0x9185e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9181d2u);
        CALL_FN(009185e6);
    }
    s3_verify_return(c, 0x009181d2u);
    s3_instruction(c, 0x009181d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009181d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009181d4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009181e2; }  /* 009181d4 JE 0x9181e2 */
    s3_instruction(c, 0x009181d6u, 2u, 0x6aull, 0x0ull);
    {   /* 009181d6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009181d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009181d8 MOV ECX,EDI */
    s3_instruction(c, 0x009181dau, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 009181da MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x009181ddu, 5u, 0xc82e7e8ull, 0x0ull);
    {   /* 009181dd CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9181e2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009181e2u);
L_009181e2: ;
    s3_instruction(c, 0x009181e2u, 1u, 0x5full, 0x0ull);
    {   /* 009181e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009181e3u, 1u, 0x5eull, 0x0ull);
    {   /* 009181e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009181e4u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009181e4 RET 0x10 */
}
void fn_009181e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009181e7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009181e7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009181ebu, 5u, 0x85c2dull, 0x0ull);
    {   /* 009181eb SUB EAX,0x85c */
        uint32_t a_ = c->r[0], b_ = 0x85cu;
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
    s3_instruction(c, 0x009181f0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009181fc; }  /* 009181f0 JE 0x9181fc */
    s3_instruction(c, 0x009181f2u, 1u, 0x48ull, 0x0ull);
    {   /* 009181f2 DEC EAX */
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
    s3_instruction(c, 0x009181f3u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00918201; }  /* 009181f3 JNE 0x918201 */
    s3_instruction(c, 0x009181f5u, 5u, 0x293e8ull, 0x0ull);
    {   /* 009181f5 CALL 0x91848d */
        c->r[4] -= 4; wr32(c->r[4], 0x9181fau);
        CALL_FN(0091848d);
    }
    s3_verify_return(c, 0x009181fau);
    s3_instruction(c, 0x009181fau, 2u, 0x5ebull, 0x0ull);
    goto L_00918201;  /* 009181fa JMP 0x918201 */
L_009181fc: ;
    s3_instruction(c, 0x009181fcu, 5u, 0x3e8ull, 0x0ull);
    {   /* 009181fc CALL 0x918204 */
        c->r[4] -= 4; wr32(c->r[4], 0x918201u);
        CALL_FN(00918204);
    }
    s3_verify_return(c, 0x00918201u);
L_00918201: ;
    s3_instruction(c, 0x00918201u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00918201 RET 0x4 */
}
static void body_00918204(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91847eu: goto L_0091847e;
    default: break;
    }
    s3_instruction(c, 0x00918204u, 5u, 0xad979eb8ull, 0x0ull);
    c->r[0] = 0xad979eu;  /* 00918204 MOV EAX,0xad979e */
    s3_instruction(c, 0x00918209u, 5u, 0x14898ae8ull, 0x0ull);
    {   /* 00918209 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91820eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091820eu);
    s3_instruction(c, 0x0091820eu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0091820e SUB ESP,0x18 */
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
    s3_instruction(c, 0x00918211u, 1u, 0x53ull, 0x0ull);
    {   /* 00918211 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918212u, 1u, 0x56ull, 0x0ull);
    {   /* 00918212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918213u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00918213 MOV ESI,ECX */
    s3_instruction(c, 0x00918215u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00918215 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091821bu, 1u, 0x57ull, 0x0ull);
    {   /* 0091821b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091821cu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0091821c MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0091821fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0091821f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00918222u, 5u, 0x122a48e8ull, 0x0ull);
    {   /* 00918222 CALL 0xa3ac6f */
        c->r[4] -= 4; wr32(c->r[4], 0x918227u);
        CALL_FN(00a3ac6f);
    }
    s3_verify_return(c, 0x00918227u);
    s3_instruction(c, 0x00918227u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918227 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918229u, 6u, 0x24f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091847e; }  /* 00918229 JE 0x91847e */
    s3_instruction(c, 0x0091822fu, 3u, 0x7c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x7cu));  /* 0091822f MOV EDI,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00918232u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00918232 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918234u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00918234 CMP EDI,EBX */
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
    s3_instruction(c, 0x00918236u, 6u, 0x242840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091847e; }  /* 00918236 JE 0x91847e */
    s3_instruction(c, 0x0091823cu, 5u, 0x6e868ull, 0x0ull);
    {   /* 0091823c PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918241u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00918241 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00918246u, 5u, 0xffaeae1ae8ull, 0x0ull);
    {   /* 00918246 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x91824bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0091824bu);
    TAIL_FN2(0091824b); return;
L_0091847e: ;
    s3_instruction(c, 0x0091847eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091847e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00918481u, 1u, 0x5full, 0x0ull);
    {   /* 00918481 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00918482u, 1u, 0x5eull, 0x0ull);
    {   /* 00918482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00918483u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00918483 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091848au, 1u, 0x5bull, 0x0ull);
    {   /* 0091848a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091848bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091848b LEAVE */
    s3_instruction(c, 0x0091848cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091848c RET */
}
void fn_00918204(X86 *RECOMP_CTX c) { body_00918204(c, 0u); }
void fn_0091847e(X86 *RECOMP_CTX c) { body_00918204(c, 0x91847eu); }
void fn_0091824b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091824bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091824b MOV ECX,EAX */
    s3_instruction(c, 0x0091824du, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0091824d MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00918250u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00918250 CMP ECX,EBX */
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
    s3_instruction(c, 0x00918252u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00918252 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00918255u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091825e; }  /* 00918255 JE 0x91825e */
    s3_instruction(c, 0x00918257u, 5u, 0x8af51e8ull, 0x0ull);
    {   /* 00918257 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x91825cu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0091825cu);
    s3_instruction(c, 0x0091825cu, 2u, 0x2ebull, 0x0ull);
    goto L_00918260;  /* 0091825c JMP 0x918260 */
L_0091825e: ;
    s3_instruction(c, 0x0091825eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091825e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00918260: ;
    s3_instruction(c, 0x00918260u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00918260 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918264u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00918264 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00918267u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00918267 NEG EAX */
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
    s3_instruction(c, 0x00918269u, 2u, 0xc01bull, 0x0ull);
    {   /* 00918269 SBB EAX,EAX */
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
    s3_instruction(c, 0x0091826bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0091826b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091826du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091826d MOV ECX,EAX */
    s3_instruction(c, 0x0091826fu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0091826f ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00918272u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00918272 NEG ECX */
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
    s3_instruction(c, 0x00918274u, 2u, 0xc91bull, 0x0ull);
    {   /* 00918274 SBB ECX,ECX */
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
    s3_instruction(c, 0x00918276u, 2u, 0xc823ull, 0x0ull);
    {   /* 00918276 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918278u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00918278 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0091827bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091827b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091827eu, 5u, 0xffb1074ae8ull, 0x0ull);
    {   /* 0091827e CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x918283u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00918283u);
    s3_instruction(c, 0x00918283u, 2u, 0x16aull, 0x0ull);
    {   /* 00918283 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918285u, 1u, 0x5eull, 0x0ull);
    {   /* 00918285 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00918286u, 1u, 0x53ull, 0x0ull);
    {   /* 00918286 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918287u, 1u, 0x56ull, 0x0ull);
    {   /* 00918287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918288u, 1u, 0x51ull, 0x0ull);
    {   /* 00918288 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918289u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00918289 MOV EAX,ESP */
    s3_instruction(c, 0x0091828bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0091828b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0091828eu, 5u, 0xce368ull, 0x0ull);
    {   /* 0091828e PUSH 0xce3 */
        uint32_t v_ = 0xce3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918293u, 1u, 0x50ull, 0x0ull);
    {   /* 00918293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918294u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00918294 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00918297u, 5u, 0xffe86569e8ull, 0x0ull);
    {   /* 00918297 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91829cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091829cu);
    s3_instruction(c, 0x0091829cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091829c MOV ECX,EAX */
    s3_instruction(c, 0x0091829eu, 5u, 0xffaee1b2e8ull, 0x0ull);
    {   /* 0091829e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9182a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009182a3u);
    s3_instruction(c, 0x009182a3u, 1u, 0x53ull, 0x0ull);
    {   /* 009182a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182a4u, 2u, 0x36aull, 0x0ull);
    {   /* 009182a4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182a6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009182a6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009182a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009182a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009182adu, 5u, 0xffb103d6e8ull, 0x0ull);
    {   /* 009182ad CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x9182b2u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x009182b2u);
    s3_instruction(c, 0x009182b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009182b2 MOV ECX,EAX */
    s3_instruction(c, 0x009182b4u, 5u, 0x94299e8ull, 0x0ull);
    {   /* 009182b4 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x9182b9u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x009182b9u);
    s3_instruction(c, 0x009182b9u, 2u, 0x46aull, 0x0ull);
    {   /* 009182b9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182bbu, 1u, 0x58ull, 0x0ull);
    {   /* 009182bb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009182bcu, 2u, 0xf83bull, 0x0ull);
    {   /* 009182bc CMP EDI,EAX */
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
    s3_instruction(c, 0x009182beu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009182c5; }  /* 009182be JE 0x9182c5 */
    s3_instruction(c, 0x009182c0u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 009182c0 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009182c3u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009182c7; }  /* 009182c3 JNE 0x9182c7 */
L_009182c5: ;
    s3_instruction(c, 0x009182c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009182c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009182c7: ;
    s3_instruction(c, 0x009182c7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009182c7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009182cau, 1u, 0x53ull, 0x0ull);
    {   /* 009182ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182cbu, 1u, 0x53ull, 0x0ull);
    {   /* 009182cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182ccu, 2u, 0xa6aull, 0x0ull);
    {   /* 009182cc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009182ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182cfu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009182cf PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182d4u, 5u, 0x944f2e8ull, 0x0ull);
    {   /* 009182d4 CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0x9182d9u);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x009182d9u);
    s3_instruction(c, 0x009182d9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009182d9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009182dcu, 5u, 0x8bb57e8ull, 0x0ull);
    {   /* 009182dc CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x9182e1u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x009182e1u);
    s3_instruction(c, 0x009182e1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009182e1 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009182e4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009182e4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009182e7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009182e7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009182ebu, 5u, 0xffbd58b1e8ull, 0x0ull);
    {   /* 009182eb CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9182f0u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x009182f0u);
    s3_instruction(c, 0x009182f0u, 2u, 0xc63bull, 0x0ull);
    {   /* 009182f0 CMP EAX,ESI */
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
    s3_instruction(c, 0x009182f2u, 6u, 0x16e850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00918466); return; }  /* 009182f2 JNE 0x918466 */
    s3_instruction(c, 0x009182f8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009182f8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009182fbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009182fb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009182feu, 1u, 0x50ull, 0x0ull);
    {   /* 009182fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009182ffu, 5u, 0xffc01b36e8ull, 0x0ull);
    {   /* 009182ff CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x918304u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00918304u);
    s3_instruction(c, 0x00918304u, 1u, 0x53ull, 0x0ull);
    {   /* 00918304 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918305u, 1u, 0x53ull, 0x0ull);
    {   /* 00918305 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918306u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00918306 MOV ECX,EAX */
    TAIL_FN(00918308); return;
}
void fn_00918308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00918308u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00918308 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091830cu, 5u, 0xffb5c103e8ull, 0x0ull);
    {   /* 0091830c CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x918311u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00918311u);
    s3_instruction(c, 0x00918311u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00918311 MOV ECX,EAX */
    s3_instruction(c, 0x00918313u, 5u, 0xffb5c1b1e8ull, 0x0ull);
    {   /* 00918313 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918318u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00918318u);
    s3_instruction(c, 0x00918318u, 1u, 0x50ull, 0x0ull);
    {   /* 00918318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918319u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00918319 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091831cu, 5u, 0xffaffea8e8ull, 0x0ull);
    {   /* 0091831c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918321u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00918321u);
    s3_instruction(c, 0x00918321u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00918321 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918324u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00918324 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00918328u, 5u, 0xffaedfb2e8ull, 0x0ull);
    {   /* 00918328 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91832du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091832du);
    s3_instruction(c, 0x0091832du, 3u, 0x4ff83ull, 0x0ull);
    {   /* 0091832d CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918330u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091835c; }  /* 00918330 JE 0x91835c */
    s3_instruction(c, 0x00918332u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00918332 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918335u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091835c; }  /* 00918335 JE 0x91835c */
    s3_instruction(c, 0x00918337u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00918337 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091833au, 1u, 0x56ull, 0x0ull);
    {   /* 0091833a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091833bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091833b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091833cu, 5u, 0xffe87933e8ull, 0x0ull);
    {   /* 0091833c CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x918341u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00918341u);
    s3_instruction(c, 0x00918341u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918341 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918343u, 1u, 0x59ull, 0x0ull);
    {   /* 00918343 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918344u, 1u, 0x59ull, 0x0ull);
    {   /* 00918344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918345u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009183f0); return; }  /* 00918345 JNE 0x9183f0 */
    s3_instruction(c, 0x0091834bu, 1u, 0x53ull, 0x0ull);
    {   /* 0091834b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091834cu, 1u, 0x53ull, 0x0ull);
    {   /* 0091834c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091834du, 1u, 0x53ull, 0x0ull);
    {   /* 0091834d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091834eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091834e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091834fu, 1u, 0x51ull, 0x0ull);
    {   /* 0091834f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918350u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00918350 MOV EAX,ESP */
    s3_instruction(c, 0x00918352u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00918352 MOV dword ptr [EBP + -0x1c],ESP */
L_00918355: ;
    s3_instruction(c, 0x00918355u, 5u, 0x33868ull, 0x0ull);
    {   /* 00918355 PUSH 0x338 */
        uint32_t v_ = 0x338u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091835au, 2u, 0x7debull, 0x0ull);
    TAIL_FN(009183d9); return;  /* 0091835a JMP 0x9183d9 */
L_0091835c: ;
    s3_instruction(c, 0x0091835cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0091835c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091835fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091835f CMP ECX,EBX */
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
    s3_instruction(c, 0x00918361u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918386; }  /* 00918361 JE 0x918386 */
    s3_instruction(c, 0x00918363u, 2u, 0x1938ull, 0x0ull);
    {   /* 00918363 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00918365u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918386; }  /* 00918365 JE 0x918386 */
    s3_instruction(c, 0x00918367u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00918367 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091836au, 1u, 0x56ull, 0x0ull);
    {   /* 0091836a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091836bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091836b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091836cu, 5u, 0xffe87903e8ull, 0x0ull);
    {   /* 0091836c CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x918371u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00918371u);
    s3_instruction(c, 0x00918371u, 2u, 0xc085ull, 0x0ull);
    {   /* 00918371 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918373u, 1u, 0x59ull, 0x0ull);
    {   /* 00918373 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918374u, 1u, 0x59ull, 0x0ull);
    {   /* 00918374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00918375u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00918383; }  /* 00918375 JNE 0x918383 */
    s3_instruction(c, 0x00918377u, 1u, 0x53ull, 0x0ull);
    {   /* 00918377 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918378u, 1u, 0x53ull, 0x0ull);
    {   /* 00918378 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918379u, 1u, 0x53ull, 0x0ull);
    {   /* 00918379 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091837au, 1u, 0x53ull, 0x0ull);
    {   /* 0091837a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091837bu, 1u, 0x51ull, 0x0ull);
    {   /* 0091837b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091837cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091837c MOV EAX,ESP */
    s3_instruction(c, 0x0091837eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0091837e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00918381u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00918355;  /* 00918381 JMP 0x918355 */
L_00918383: ;
    s3_instruction(c, 0x00918383u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00918383 MOV ECX,dword ptr [EBP + -0x10] */
L_00918386: ;
    s3_instruction(c, 0x00918386u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00918386 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918389u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009183b5; }  /* 00918389 JNE 0x9183b5 */
    s3_instruction(c, 0x0091838bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091838b CMP ECX,EBX */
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
    s3_instruction(c, 0x0091838du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918393; }  /* 0091838d JE 0x918393 */
    s3_instruction(c, 0x0091838fu, 2u, 0x1938ull, 0x0ull);
    {   /* 0091838f CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00918391u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009183b5; }  /* 00918391 JNE 0x9183b5 */
L_00918393: ;
    s3_instruction(c, 0x00918393u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00918393 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00918396u, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 00918396 MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x0091839cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091839c CMP EAX,EBX */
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
    s3_instruction(c, 0x0091839eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009183b5; }  /* 0091839e JE 0x9183b5 */
    s3_instruction(c, 0x009183a0u, 2u, 0x1838ull, 0x0ull);
    {   /* 009183a0 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x009183a2u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009183b5; }  /* 009183a2 JE 0x9183b5 */
    s3_instruction(c, 0x009183a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009183a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183a5u, 1u, 0x53ull, 0x0ull);
    {   /* 009183a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183a6u, 1u, 0x53ull, 0x0ull);
    {   /* 009183a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183a7u, 1u, 0x53ull, 0x0ull);
    {   /* 009183a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009183a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183a9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009183a9 MOV EAX,ESP */
    s3_instruction(c, 0x009183abu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009183ab MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009183aeu, 5u, 0xce468ull, 0x0ull);
    {   /* 009183ae PUSH 0xce4 */
        uint32_t v_ = 0xce4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183b3u, 2u, 0x24ebull, 0x0ull);
    TAIL_FN(009183d9); return;  /* 009183b3 JMP 0x9183d9 */
L_009183b5: ;
    s3_instruction(c, 0x009183b5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009183b5 CMP ECX,EBX */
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
    s3_instruction(c, 0x009183b7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009183bd; }  /* 009183b7 JE 0x9183bd */
    s3_instruction(c, 0x009183b9u, 2u, 0x1938ull, 0x0ull);
    {   /* 009183b9 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x009183bbu, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009183f0); return; }  /* 009183bb JNE 0x9183f0 */
L_009183bd: ;
    s3_instruction(c, 0x009183bdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009183bd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009183c0u, 1u, 0x57ull, 0x0ull);
    {   /* 009183c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009183c1); return;
}
static void body_009183c1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9183d9u: goto L_009183d9;
    case 0x9183f0u: goto L_009183f0;
    case 0x918466u: goto L_00918466;
    default: break;
    }
    s3_instruction(c, 0x009183c1u, 5u, 0x1229c0e8ull, 0x0ull);
    {   /* 009183c1 CALL 0xa3ad86 */
        c->r[4] -= 4; wr32(c->r[4], 0x9183c6u);
        CALL_FN(00a3ad86);
    }
    s3_verify_return(c, 0x009183c6u);
    s3_instruction(c, 0x009183c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009183c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009183c8u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009183f0; }  /* 009183c8 JE 0x9183f0 */
    s3_instruction(c, 0x009183cau, 1u, 0x53ull, 0x0ull);
    {   /* 009183ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183cbu, 1u, 0x53ull, 0x0ull);
    {   /* 009183cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183ccu, 1u, 0x53ull, 0x0ull);
    {   /* 009183cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183cdu, 1u, 0x53ull, 0x0ull);
    {   /* 009183cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183ceu, 1u, 0x51ull, 0x0ull);
    {   /* 009183ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009183cf MOV EAX,ESP */
    s3_instruction(c, 0x009183d1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009183d1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009183d4u, 5u, 0x116b68ull, 0x0ull);
    {   /* 009183d4 PUSH 0x116b */
        uint32_t v_ = 0x116bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009183d9: ;
    s3_instruction(c, 0x009183d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009183d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183dau, 5u, 0xffe86426e8ull, 0x0ull);
    {   /* 009183da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9183dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009183dfu);
    s3_instruction(c, 0x009183dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009183df MOV ECX,EAX */
    s3_instruction(c, 0x009183e1u, 5u, 0xffaee06fe8ull, 0x0ull);
    {   /* 009183e1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9183e6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009183e6u);
    s3_instruction(c, 0x009183e6u, 5u, 0x7a5f2e8ull, 0x0ull);
    {   /* 009183e6 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9183ebu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009183ebu);
    s3_instruction(c, 0x009183ebu, 3u, 0x14c483ull, 0x0ull);
    {   /* 009183eb ADD ESP,0x14 */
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
    s3_instruction(c, 0x009183eeu, 2u, 0x76ebull, 0x0ull);
    goto L_00918466;  /* 009183ee JMP 0x918466 */
L_009183f0: ;
    s3_instruction(c, 0x009183f0u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009183f0 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009183f3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009183f3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009183f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009183f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009183f7u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 009183f7 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x009183fau, 7u, 0x94868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x94u);  /* 009183fa LEA ECX,dword ptr [ESI + EAX*0x4 + 0x94] */
    s3_instruction(c, 0x00918401u, 5u, 0xffaffdc3e8ull, 0x0ull);
    {   /* 00918401 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918406u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00918406u);
    s3_instruction(c, 0x00918406u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00918406 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918409u, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091845d; }  /* 00918409 JNE 0x91845d */
    s3_instruction(c, 0x0091840bu, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0091840b MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00918411u, 6u, 0xa4c681ull, 0x0ull);
    {   /* 00918411 ADD ESI,0xa4 */
        uint32_t a_ = c->r[6], b_ = 0xa4u;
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
    s3_instruction(c, 0x00918417u, 2u, 0xc33bull, 0x0ull);
    {   /* 00918417 CMP EAX,EBX */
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
    s3_instruction(c, 0x00918419u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091841f; }  /* 00918419 JE 0x91841f */
    s3_instruction(c, 0x0091841bu, 2u, 0x1838ull, 0x0ull);
    {   /* 0091841b CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0091841du, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091845d; }  /* 0091841d JNE 0x91845d */
L_0091841f: ;
    s3_instruction(c, 0x0091841fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0091841f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00918422u, 6u, 0xa8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xa8u));  /* 00918422 MOV EAX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x00918428u, 2u, 0xc33bull, 0x0ull);
    {   /* 00918428 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091842au, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091845d; }  /* 0091842a JE 0x91845d */
    s3_instruction(c, 0x0091842cu, 2u, 0x1838ull, 0x0ull);
    {   /* 0091842c CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0091842eu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091845d; }  /* 0091842e JE 0x91845d */
    s3_instruction(c, 0x00918430u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00918430 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918433u, 5u, 0xcc168ull, 0x0ull);
    {   /* 00918433 PUSH 0xcc1 */
        uint32_t v_ = 0xcc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918438u, 1u, 0x50ull, 0x0ull);
    {   /* 00918438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918439u, 5u, 0xffe863c7e8ull, 0x0ull);
    {   /* 00918439 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91843eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091843eu);
    s3_instruction(c, 0x0091843eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091843e MOV ECX,EAX */
    s3_instruction(c, 0x00918440u, 5u, 0xffaee010e8ull, 0x0ull);
    {   /* 00918440 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x918445u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00918445u);
    s3_instruction(c, 0x00918445u, 1u, 0x50ull, 0x0ull);
    {   /* 00918445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918446u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00918446 MOV ECX,ESI */
    s3_instruction(c, 0x00918448u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00918448 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091844cu, 5u, 0xffaffd78e8ull, 0x0ull);
    {   /* 0091844c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918451u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00918451u);
    s3_instruction(c, 0x00918451u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00918451 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918454u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00918454 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00918458u, 5u, 0xffaede82e8ull, 0x0ull);
    {   /* 00918458 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91845du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091845du);
L_0091845d: ;
    s3_instruction(c, 0x0091845du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0091845d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00918460u, 1u, 0x53ull, 0x0ull);
    {   /* 00918460 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918461u, 5u, 0xc8063e8ull, 0x0ull);
    {   /* 00918461 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918466u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00918466u);
L_00918466: ;
    s3_instruction(c, 0x00918466u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00918466 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918469u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00918469 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091846du, 5u, 0xffaede6de8ull, 0x0ull);
    {   /* 0091846d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x918472u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00918472u);
    s3_instruction(c, 0x00918472u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00918472 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918476u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00918476 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00918479u, 5u, 0xffb1056ce8ull, 0x0ull);
    {   /* 00918479 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x91847eu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0091847eu);
    TAIL_FN2(0091847e); return;
}
void fn_009183c1(X86 *RECOMP_CTX c) { body_009183c1(c, 0u); }
void fn_009183d9(X86 *RECOMP_CTX c) { body_009183c1(c, 0x9183d9u); }
void fn_009183f0(X86 *RECOMP_CTX c) { body_009183c1(c, 0x9183f0u); }
void fn_00918466(X86 *RECOMP_CTX c) { body_009183c1(c, 0x918466u); }
void fn_0091848d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091848du, 5u, 0xad97b8b8ull, 0x0ull);
    c->r[0] = 0xad97b8u;  /* 0091848d MOV EAX,0xad97b8 */
    s3_instruction(c, 0x00918492u, 5u, 0x148701e8ull, 0x0ull);
    {   /* 00918492 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x918497u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00918497u);
    s3_instruction(c, 0x00918497u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00918497 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0091849au, 1u, 0x53ull, 0x0ull);
    {   /* 0091849a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091849bu, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 0091849b MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009184a1u, 6u, 0x306e838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x306eu));  /* 009184a1 MOV EAX,dword ptr [EBX + 0x306e] */
    s3_instruction(c, 0x009184a7u, 1u, 0x56ull, 0x0ull);
    {   /* 009184a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009184a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184a9u, 2u, 0xff33ull, 0x0ull);
    {   /* 009184a9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009184abu, 2u, 0xc73bull, 0x0ull);
    {   /* 009184ab CMP EAX,EDI */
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
    s3_instruction(c, 0x009184adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009184ad MOV ESI,ECX */
    s3_instruction(c, 0x009184afu, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { goto L_009185d7; }  /* 009184af JE 0x9185d7 */
    s3_instruction(c, 0x009184b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009184b5 MOV ECX,EBX */
    s3_instruction(c, 0x009184b7u, 5u, 0x1227b3e8ull, 0x0ull);
    {   /* 009184b7 CALL 0xa3ac6f */
        c->r[4] -= 4; wr32(c->r[4], 0x9184bcu);
        CALL_FN(00a3ac6f);
    }
    s3_verify_return(c, 0x009184bcu);
    s3_instruction(c, 0x009184bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009184bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009184beu, 6u, 0x113840full, 0x0ull);
    if (c->eflags_zf) { goto L_009185d7; }  /* 009184be JE 0x9185d7 */
    s3_instruction(c, 0x009184c4u, 1u, 0x57ull, 0x0ull);
    {   /* 009184c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184c5u, 1u, 0x57ull, 0x0ull);
    {   /* 009184c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184c6u, 1u, 0x57ull, 0x0ull);
    {   /* 009184c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184c7u, 1u, 0x57ull, 0x0ull);
    {   /* 009184c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184c8u, 1u, 0x51ull, 0x0ull);
    {   /* 009184c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184c9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009184c9 MOV EAX,ESP */
    s3_instruction(c, 0x009184cbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009184cb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009184ceu, 5u, 0xce668ull, 0x0ull);
    {   /* 009184ce PUSH 0xce6 */
        uint32_t v_ = 0xce6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009184d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009184d4u, 5u, 0xffe8632ce8ull, 0x0ull);
    {   /* 009184d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9184d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009184d9u);
    s3_instruction(c, 0x009184d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009184d9 MOV ECX,EAX */
    s3_instruction(c, 0x009184dbu, 5u, 0xffaedf75e8ull, 0x0ull);
    {   /* 009184db CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9184e0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009184e0u);
    s3_instruction(c, 0x009184e0u, 5u, 0x7a718e8ull, 0x0ull);
    {   /* 009184e0 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x9184e5u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x009184e5u);
    s3_instruction(c, 0x009184e5u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009184e5 ADD ESP,0x14 */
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
    s3_instruction(c, 0x009184e8u, 3u, 0x6f883ull, 0x0ull);
    {   /* 009184e8 CMP EAX,0x6 */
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
    s3_instruction(c, 0x009184ebu, 6u, 0xe6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009185d7; }  /* 009184eb JNE 0x9185d7 */
    s3_instruction(c, 0x009184f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009184f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009184f3u, 6u, 0x98c681ull, 0x0ull);
    {   /* 009184f3 ADD ESI,0x98 */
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
    s3_instruction(c, 0x009184f9u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009184f9 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009184fcu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 009184fc MOV EDI,ESI */
L_009184fe: ;
    s3_instruction(c, 0x009184feu, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 009184fe LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00918501u, 1u, 0x56ull, 0x0ull);
    {   /* 00918501 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918502u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00918502 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918505u, 1u, 0x50ull, 0x0ull);
    {   /* 00918505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918506u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00918506 MOV ECX,EBX */
    s3_instruction(c, 0x00918508u, 5u, 0x122618e8ull, 0x0ull);
    {   /* 00918508 CALL 0xa3ab25 */
        c->r[4] -= 4; wr32(c->r[4], 0x91850du);
        recomp_call(c, 0xa3ab25u);
    }
    s3_verify_return(c, 0x0091850du);
    s3_instruction(c, 0x0091850du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091850d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091850fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091850f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918511u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00918511 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00918517u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091851b; }  /* 00918517 JNE 0x91851b */
    s3_instruction(c, 0x00918519u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00918519 MOV EAX,ECX */
L_0091851b: ;
    s3_instruction(c, 0x0091851bu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0091851b CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0091851fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00918524; }  /* 0091851f JE 0x918524 */
    s3_instruction(c, 0x00918521u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00918521 MOV ECX,dword ptr [EBP + -0x10] */
L_00918524: ;
    s3_instruction(c, 0x00918524u, 1u, 0x50ull, 0x0ull);
    {   /* 00918524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918525u, 1u, 0x51ull, 0x0ull);
    {   /* 00918525 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918526u, 5u, 0x153f15e8ull, 0x0ull);
    {   /* 00918526 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x91852bu);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x0091852bu);
    s3_instruction(c, 0x0091852bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091852b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091852du, 1u, 0x59ull, 0x0ull);
    {   /* 0091852d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091852eu, 1u, 0x59ull, 0x0ull);
    {   /* 0091852e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091852fu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091856f; }  /* 0091852f JNE 0x91856f */
    s3_instruction(c, 0x00918531u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00918531 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918535u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00918535 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918538u, 5u, 0xffaedda2e8ull, 0x0ull);
    {   /* 00918538 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91853du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091853du);
    s3_instruction(c, 0x0091853du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091853d MOV EAX,ESI */
    s3_instruction(c, 0x0091853fu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0091853f ADD EDI,0x4 */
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
    s3_instruction(c, 0x00918542u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00918542 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918545u, 2u, 0xb77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009184fe; }  /* 00918545 JL 0x9184fe */
    s3_instruction(c, 0x00918547u, 2u, 0xc033ull, 0x0ull);
    {   /* 00918547 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918549u, 1u, 0x50ull, 0x0ull);
    {   /* 00918549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091854au, 1u, 0x50ull, 0x0ull);
    {   /* 0091854a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091854bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091854b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091854cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091854c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091854du, 1u, 0x51ull, 0x0ull);
    {   /* 0091854d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091854eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091854e MOV EAX,ESP */
    s3_instruction(c, 0x00918550u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00918550 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00918553u, 5u, 0xce068ull, 0x0ull);
    {   /* 00918553 PUSH 0xce0 */
        uint32_t v_ = 0xce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918558u, 1u, 0x50ull, 0x0ull);
    {   /* 00918558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918559u, 5u, 0xffe862a7e8ull, 0x0ull);
    {   /* 00918559 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91855eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0091855eu);
    s3_instruction(c, 0x0091855eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091855e MOV ECX,EAX */
    s3_instruction(c, 0x00918560u, 5u, 0xffaedef0e8ull, 0x0ull);
    {   /* 00918560 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x918565u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00918565u);
    s3_instruction(c, 0x00918565u, 5u, 0x7a473e8ull, 0x0ull);
    {   /* 00918565 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x91856au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0091856au);
    s3_instruction(c, 0x0091856au, 3u, 0x14c483ull, 0x0ull);
    {   /* 0091856a ADD ESP,0x14 */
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
    s3_instruction(c, 0x0091856du, 2u, 0x68ebull, 0x0ull);
    goto L_009185d7;  /* 0091856d JMP 0x9185d7 */
L_0091856f: ;
    s3_instruction(c, 0x0091856fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091856f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918573u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00918573 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918576u, 5u, 0xffaedd64e8ull, 0x0ull);
    {   /* 00918576 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91857bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091857bu);
    s3_instruction(c, 0x0091857bu, 5u, 0x8f68ull, 0x0ull);
    {   /* 0091857b PUSH 0x8f */
        uint32_t v_ = 0x8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918580u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00918580 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00918583u, 5u, 0xffdd4446e8ull, 0x0ull);
    {   /* 00918583 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x918588u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00918588u);
    s3_instruction(c, 0x00918588u, 2u, 0x86aull, 0x0ull);
    {   /* 00918588 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091858au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091858a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091858du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0091858d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00918594u, 5u, 0xffaedfb0e8ull, 0x0ull);
    {   /* 00918594 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x918599u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00918599u);
    s3_instruction(c, 0x00918599u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00918599 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091859cu, 2u, 0x56aull, 0x0ull);
    {   /* 0091859c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091859eu, 1u, 0x5full, 0x0ull);
    {   /* 0091859e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091859f: ;
    s3_instruction(c, 0x0091859fu, 1u, 0x51ull, 0x0ull);
    {   /* 0091859f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009185a0 MOV ECX,ESP */
    s3_instruction(c, 0x009185a2u, 3u, 0x2183ull, 0x0ull);
    {   /* 009185a2 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009185a5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009185a5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009185a8u, 1u, 0x56ull, 0x0ull);
    {   /* 009185a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185a9u, 5u, 0xffaffc1be8ull, 0x0ull);
    {   /* 009185a9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9185aeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009185aeu);
    s3_instruction(c, 0x009185aeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009185ae LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009185b1u, 5u, 0xffb56e19e8ull, 0x0ull);
    {   /* 009185b1 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x9185b6u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x009185b6u);
    s3_instruction(c, 0x009185b6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009185b6 ADD ESI,0x4 */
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
    s3_instruction(c, 0x009185b9u, 1u, 0x4full, 0x0ull);
    {   /* 009185b9 DEC EDI */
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
    s3_instruction(c, 0x009185bau, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091859f; }  /* 009185ba JNE 0x91859f */
    s3_instruction(c, 0x009185bcu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009185bc MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009185c2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009185c2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009185c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009185c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185c6u, 5u, 0xffb7ddb0e8ull, 0x0ull);
    {   /* 009185c6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9185cbu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009185cbu);
    s3_instruction(c, 0x009185cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009185cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009185cfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009185cf LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009185d2u, 5u, 0xffb1071ae8ull, 0x0ull);
    {   /* 009185d2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9185d7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009185d7u);
L_009185d7: ;
    s3_instruction(c, 0x009185d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009185d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009185dau, 1u, 0x5full, 0x0ull);
    {   /* 009185da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009185dbu, 1u, 0x5eull, 0x0ull);
    {   /* 009185db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009185dcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009185dc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009185e3u, 1u, 0x5bull, 0x0ull);
    {   /* 009185e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009185e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009185e4 LEAVE */
    s3_instruction(c, 0x009185e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009185e5 RET */
}
void fn_009185e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009185e6u, 1u, 0x55ull, 0x0ull);
    {   /* 009185e6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185e7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009185e7 MOV EBP,ESP */
    s3_instruction(c, 0x009185e9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009185e9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009185ecu, 1u, 0x56ull, 0x0ull);
    {   /* 009185ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185edu, 1u, 0x57ull, 0x0ull);
    {   /* 009185ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009185eeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009185ee MOV EDI,ECX */
    s3_instruction(c, 0x009185f0u, 7u, 0x80bf83ull, 0x0ull);
    {   /* 009185f0 CMP dword ptr [EDI + 0x80],0x0 */
        uint32_t ad_ = (c->r[7] + 0x80u);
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
    s3_instruction(c, 0x009185f7u, 6u, 0x80b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x80u);  /* 009185f7 LEA ESI,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x009185fdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00918609; }  /* 009185fd JNE 0x918609 */
    s3_instruction(c, 0x009185ffu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009185ff PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918604u, 5u, 0x1477dbe8ull, 0x0ull);
    {   /* 00918604 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x918609u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00918609u);
L_00918609: ;
    s3_instruction(c, 0x00918609u, 1u, 0x53ull, 0x0ull);
    {   /* 00918609 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091860au, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0091860a MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0091860cu, 6u, 0x84b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x84u);  /* 0091860c LEA ESI,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x00918612u, 2u, 0xff33ull, 0x0ull);
    {   /* 00918612 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918614u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00918614 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00918616u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00918622; }  /* 00918616 JNE 0x918622 */
    s3_instruction(c, 0x00918618u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00918618 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091861du, 5u, 0x1477c2e8ull, 0x0ull);
    {   /* 0091861d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x918622u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00918622u);
L_00918622: ;
    s3_instruction(c, 0x00918622u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00918622 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00918624u, 5u, 0xffaf331ee8ull, 0x0ull);
    {   /* 00918624 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x918629u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00918629u);
    s3_instruction(c, 0x00918629u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00918629 MOV ECX,EBX */
    s3_instruction(c, 0x0091862bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091862b MOV ESI,EAX */
    s3_instruction(c, 0x0091862du, 5u, 0xffaf3315e8ull, 0x0ull);
    {   /* 0091862d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x918632u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00918632u);
    s3_instruction(c, 0x00918632u, 4u, 0x1206448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0x12u);  /* 00918632 LEA EAX,dword ptr [ESI + EAX*0x1 + 0x12] */
    s3_instruction(c, 0x00918636u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00918636 MOV ESI,EAX */
    s3_instruction(c, 0x00918638u, 1u, 0x5bull, 0x0ull);
    {   /* 00918638 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00918639: ;
    s3_instruction(c, 0x00918639u, 3u, 0x12468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x12u);  /* 00918639 LEA EAX,dword ptr [ESI + 0x12] */
    s3_instruction(c, 0x0091863cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091863c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091863du, 5u, 0xe368ull, 0x0ull);
    {   /* 0091863d PUSH 0xe3 */
        uint32_t v_ = 0xe3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918642u, 1u, 0x56ull, 0x0ull);
    {   /* 00918642 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918643u, 2u, 0x66aull, 0x0ull);
    {   /* 00918643 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918645u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00918645 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918648u, 1u, 0x50ull, 0x0ull);
    {   /* 00918648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918649u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00918649 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x91864fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091864fu);
    s3_instruction(c, 0x0091864fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091864f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918652u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00918652 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00918655u, 3u, 0x875ffull, 0x0ull);
    {   /* 00918655 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918658u, 1u, 0x50ull, 0x0ull);
    {   /* 00918658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918659u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00918659 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91865fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091865fu);
    s3_instruction(c, 0x0091865fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091865f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918661u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00918672; }  /* 00918661 JNE 0x918672 */
    s3_instruction(c, 0x00918663u, 1u, 0x47ull, 0x0ull);
    {   /* 00918663 INC EDI */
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
    s3_instruction(c, 0x00918664u, 3u, 0x12c683ull, 0x0ull);
    {   /* 00918664 ADD ESI,0x12 */
        uint32_t a_ = c->r[6], b_ = 0x12u;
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
    s3_instruction(c, 0x00918667u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00918667 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091866au, 2u, 0xcd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00918639; }  /* 0091866a JL 0x918639 */
L_0091866c: ;
    s3_instruction(c, 0x0091866cu, 1u, 0x5full, 0x0ull);
    {   /* 0091866c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091866du, 1u, 0x5eull, 0x0ull);
    {   /* 0091866d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091866eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091866e LEAVE */
    s3_instruction(c, 0x0091866fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0091866f RET 0x8 */
L_00918672: ;
    s3_instruction(c, 0x00918672u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 00918672 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x00918675u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091866c;  /* 00918675 JMP 0x91866c */
}
void fn_009196f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009196f2u, 5u, 0xad9ad7b8ull, 0x0ull);
    c->r[0] = 0xad9ad7u;  /* 009196f2 MOV EAX,0xad9ad7 */
    s3_instruction(c, 0x009196f7u, 5u, 0x14749ce8ull, 0x0ull);
    {   /* 009196f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9196fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009196fcu);
    s3_instruction(c, 0x009196fcu, 3u, 0xcec83ull, 0x0ull);
    {   /* 009196fc SUB ESP,0xc */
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
    s3_instruction(c, 0x009196ffu, 1u, 0x53ull, 0x0ull);
    {   /* 009196ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919700u, 1u, 0x56ull, 0x0ull);
    {   /* 00919700 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919701u, 1u, 0x57ull, 0x0ull);
    {   /* 00919701 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919702u, 2u, 0xff33ull, 0x0ull);
    {   /* 00919702 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919704u, 1u, 0x57ull, 0x0ull);
    {   /* 00919704 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919705u, 1u, 0x57ull, 0x0ull);
    {   /* 00919705 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919706u, 1u, 0x57ull, 0x0ull);
    {   /* 00919706 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919707u, 2u, 0x86aull, 0x0ull);
    {   /* 00919707 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919709u, 5u, 0x12468ull, 0x0ull);
    {   /* 00919709 PUSH 0x124 */
        uint32_t v_ = 0x124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091970eu, 2u, 0x36aull, 0x0ull);
    {   /* 0091970e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919710u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00919710 MOV ESI,ECX */
    s3_instruction(c, 0x00919712u, 2u, 0x76aull, 0x0ull);
    {   /* 00919712 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919714u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00919714 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00919717u, 5u, 0x129a3e8ull, 0x0ull);
    {   /* 00919717 CALL 0x92c0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x91971cu);
        recomp_call(c, 0x92c0bfu);
    }
    s3_verify_return(c, 0x0091971cu);
    s3_instruction(c, 0x0091971cu, 6u, 0x5b0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5b0u);  /* 0091971c LEA EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00919722u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00919722 MOV ECX,EAX */
    s3_instruction(c, 0x00919724u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00919724 NEG ECX */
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
    s3_instruction(c, 0x00919726u, 6u, 0xfffffa50908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffa50u);  /* 00919726 LEA EDX,dword ptr [EAX + -0x5b0] */
    s3_instruction(c, 0x0091972cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0091972c SBB ECX,ECX */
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
    s3_instruction(c, 0x0091972eu, 2u, 0xca23ull, 0x0ull);
    {   /* 0091972e AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919730u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00919730 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00919733u, 6u, 0xbed7840d89ull, 0x0ull);
    wr32(0xbed784u, (uint32_t)(c->r[1]));  /* 00919733 MOV dword ptr [0xbed784],ECX */
    s3_instruction(c, 0x00919739u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00919739 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0091973bu, 6u, 0x5b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[7]));  /* 0091973b MOV dword ptr [ESI + 0x5b8],EDI */
    s3_instruction(c, 0x00919741u, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 00919741 MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x00919747u, 5u, 0x4284fabbull, 0x0ull);
    c->r[3] = 0x4284fau;  /* 00919747 MOV EBX,0x4284fa */
    s3_instruction(c, 0x0091974cu, 1u, 0x53ull, 0x0ull);
    {   /* 0091974c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091974du, 5u, 0x47391dbfull, 0x0ull);
    c->r[7] = 0x47391du;  /* 0091974d MOV EDI,0x47391d */
    s3_instruction(c, 0x00919752u, 1u, 0x57ull, 0x0ull);
    {   /* 00919752 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919753u, 2u, 0xb6aull, 0x0ull);
    {   /* 00919753 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919755u, 2u, 0x86aull, 0x0ull);
    {   /* 00919755 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919757u, 6u, 0x5c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5c8u);  /* 00919757 LEA EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0091975du, 1u, 0x50ull, 0x0ull);
    {   /* 0091975d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091975eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091975e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00919762u, 5u, 0x1482d7e8ull, 0x0ull);
    {   /* 00919762 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x919767u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00919767u);
    s3_instruction(c, 0x00919767u, 1u, 0x53ull, 0x0ull);
    {   /* 00919767 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919768u, 1u, 0x57ull, 0x0ull);
    {   /* 00919768 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919769u, 2u, 0x96aull, 0x0ull);
    {   /* 00919769 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091976bu, 2u, 0x86aull, 0x0ull);
    {   /* 0091976b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091976du, 6u, 0x620868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x620u);  /* 0091976d LEA EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00919773u, 1u, 0x50ull, 0x0ull);
    {   /* 00919773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919774u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00919774 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00919778u, 5u, 0x1482c1e8ull, 0x0ull);
    {   /* 00919778 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x91977du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0091977du);
    s3_instruction(c, 0x0091977du, 1u, 0x53ull, 0x0ull);
    {   /* 0091977d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091977eu, 1u, 0x57ull, 0x0ull);
    {   /* 0091977e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091977fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0091977f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919781u, 2u, 0x86aull, 0x0ull);
    {   /* 00919781 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919783u, 6u, 0x668868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x668u);  /* 00919783 LEA EAX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x00919789u, 1u, 0x50ull, 0x0ull);
    {   /* 00919789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091978au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091978a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091978eu, 5u, 0x1482abe8ull, 0x0ull);
    {   /* 0091978e CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x919793u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00919793u);
    s3_instruction(c, 0x00919793u, 1u, 0x53ull, 0x0ull);
    {   /* 00919793 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919794u, 1u, 0x57ull, 0x0ull);
    {   /* 00919794 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919795u, 2u, 0x66aull, 0x0ull);
    {   /* 00919795 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919797u, 2u, 0x86aull, 0x0ull);
    {   /* 00919797 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919799u, 6u, 0x6c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6c8u);  /* 00919799 LEA EAX,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0091979fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091979f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197a0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009197a0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009197a4u, 5u, 0x148295e8ull, 0x0ull);
    {   /* 009197a4 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9197a9u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009197a9u);
    s3_instruction(c, 0x009197a9u, 1u, 0x53ull, 0x0ull);
    {   /* 009197a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197aau, 1u, 0x57ull, 0x0ull);
    {   /* 009197aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197abu, 2u, 0xc6aull, 0x0ull);
    {   /* 009197ab PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197adu, 2u, 0x86aull, 0x0ull);
    {   /* 009197ad PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197afu, 6u, 0x6f8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6f8u);  /* 009197af LEA EAX,dword ptr [ESI + 0x6f8] */
    s3_instruction(c, 0x009197b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009197b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197b6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009197b6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009197bau, 5u, 0x14827fe8ull, 0x0ull);
    {   /* 009197ba CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9197bfu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009197bfu);
    s3_instruction(c, 0x009197bfu, 1u, 0x53ull, 0x0ull);
    {   /* 009197bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197c0u, 1u, 0x57ull, 0x0ull);
    {   /* 009197c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197c1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009197c1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009197c5u, 2u, 0xf6aull, 0x0ull);
    {   /* 009197c5 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197c7u, 2u, 0x86aull, 0x0ull);
    {   /* 009197c7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197c9u, 6u, 0x758868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x758u);  /* 009197c9 LEA EAX,dword ptr [ESI + 0x758] */
    s3_instruction(c, 0x009197cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009197cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197d0u, 5u, 0x148269e8ull, 0x0ull);
    {   /* 009197d0 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9197d5u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009197d5u);
    s3_instruction(c, 0x009197d5u, 1u, 0x53ull, 0x0ull);
    {   /* 009197d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197d6u, 1u, 0x57ull, 0x0ull);
    {   /* 009197d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197d7u, 2u, 0x26aull, 0x0ull);
    {   /* 009197d7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197d9u, 2u, 0x86aull, 0x0ull);
    {   /* 009197d9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197dbu, 6u, 0x7d0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7d0u);  /* 009197db LEA EAX,dword ptr [ESI + 0x7d0] */
    s3_instruction(c, 0x009197e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009197e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009197e2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009197e2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009197e6u, 5u, 0x148253e8ull, 0x0ull);
    {   /* 009197e6 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9197ebu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009197ebu);
    s3_instruction(c, 0x009197ebu, 2u, 0xff33ull, 0x0ull);
    {   /* 009197eb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009197edu, 6u, 0x870be89ull, 0x0ull);
    wr32((c->r[6] + 0x870u), (uint32_t)(c->r[7]));  /* 009197ed MOV dword ptr [ESI + 0x870],EDI */
    s3_instruction(c, 0x009197f3u, 6u, 0x878be89ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[7]));  /* 009197f3 MOV dword ptr [ESI + 0x878],EDI */
    s3_instruction(c, 0x009197f9u, 6u, 0x87cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x87cu), (uint32_t)(c->r[7]));  /* 009197f9 MOV dword ptr [ESI + 0x87c],EDI */
    s3_instruction(c, 0x009197ffu, 6u, 0x880be89ull, 0x0ull);
    wr32((c->r[6] + 0x880u), (uint32_t)(c->r[7]));  /* 009197ff MOV dword ptr [ESI + 0x880],EDI */
    s3_instruction(c, 0x00919805u, 6u, 0x89cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x89cu), (uint32_t)(c->r[7]));  /* 00919805 MOV dword ptr [ESI + 0x89c],EDI */
    s3_instruction(c, 0x0091980bu, 6u, 0x8a0be89ull, 0x0ull);
    wr32((c->r[6] + 0x8a0u), (uint32_t)(c->r[7]));  /* 0091980b MOV dword ptr [ESI + 0x8a0],EDI */
    s3_instruction(c, 0x00919811u, 6u, 0x8a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x8a4u), (uint32_t)(c->r[7]));  /* 00919811 MOV dword ptr [ESI + 0x8a4],EDI */
    s3_instruction(c, 0x00919817u, 6u, 0x8a8be89ull, 0x0ull);
    wr32((c->r[6] + 0x8a8u), (uint32_t)(c->r[7]));  /* 00919817 MOV dword ptr [ESI + 0x8a8],EDI */
    s3_instruction(c, 0x0091981du, 6u, 0x8acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8acu), (uint32_t)(c->r[7]));  /* 0091981d MOV dword ptr [ESI + 0x8ac],EDI */
    s3_instruction(c, 0x00919823u, 6u, 0x8b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x8b0u), (uint32_t)(c->r[7]));  /* 00919823 MOV dword ptr [ESI + 0x8b0],EDI */
    s3_instruction(c, 0x00919829u, 6u, 0x8b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x8b4u), (uint32_t)(c->r[7]));  /* 00919829 MOV dword ptr [ESI + 0x8b4],EDI */
    s3_instruction(c, 0x0091982fu, 6u, 0x5a49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5a4u);  /* 0091982f LEA EBX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x00919835u, 1u, 0x53ull, 0x0ull);
    {   /* 00919835 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919836u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00919836 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00919839u, 1u, 0x50ull, 0x0ull);
    {   /* 00919839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091983au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0091983a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091983du, 1u, 0x50ull, 0x0ull);
    {   /* 0091983d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091983eu, 6u, 0x588b6ffull, 0x0ull);
    {   /* 0091983e PUSH dword ptr [ESI + 0x588] */
        uint32_t v_ = rd32((c->r[6] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919844u, 6u, 0xb3c35c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c35cu));  /* 00919844 MOV dword ptr [ESI],0xb3c35c */
    s3_instruction(c, 0x0091984au, 7u, 0xb3c3100446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3c310u));  /* 0091984a MOV dword ptr [ESI + 0x4],0xb3c310 */
    s3_instruction(c, 0x00919851u, 7u, 0xb3c30c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3c30cu));  /* 00919851 MOV dword ptr [ESI + 0x8],0xb3c30c */
    s3_instruction(c, 0x00919858u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00919858 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0091985eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091985e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00919862u, 5u, 0xffb8584ee8ull, 0x0ull);
    {   /* 00919862 CALL 0x49f0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x919867u);
        recomp_call(c, 0x49f0b5u);
    }
    s3_verify_return(c, 0x00919867u);
    s3_instruction(c, 0x00919867u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00919867 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091986au, 3u, 0xfff883ull, 0x0ull);
    {   /* 0091986a CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0091986du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00919873; }  /* 0091986d JNE 0x919873 */
    s3_instruction(c, 0x0091986fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0091986f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00919871u, 2u, 0x2ebull, 0x0ull);
    goto L_00919875;  /* 00919871 JMP 0x919875 */
L_00919873: ;
    s3_instruction(c, 0x00919873u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00919873 MOV dword ptr [EBX],EAX */
L_00919875: ;
    s3_instruction(c, 0x00919875u, 2u, 0xc73bull, 0x0ull);
    {   /* 00919875 CMP EAX,EDI */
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
    s3_instruction(c, 0x00919877u, 6u, 0x5c48689ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[0]));  /* 00919877 MOV dword ptr [ESI + 0x5c4],EAX */
    s3_instruction(c, 0x0091987du, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00919884; }  /* 0091987d JL 0x919884 */
    s3_instruction(c, 0x0091987fu, 3u, 0x5f883ull, 0x0ull);
    {   /* 0091987f CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919882u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0091988c; }  /* 00919882 JL 0x91988c */
L_00919884: ;
    s3_instruction(c, 0x00919884u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00919884 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00919886u, 6u, 0x5c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[7]));  /* 00919886 MOV dword ptr [ESI + 0x5c4],EDI */
L_0091988c: ;
    s3_instruction(c, 0x0091988cu, 2u, 0x16aull, 0x0ull);
    {   /* 0091988c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091988eu, 1u, 0x57ull, 0x0ull);
    {   /* 0091988e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091988fu, 2u, 0x16aull, 0x0ull);
    {   /* 0091988f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919891u, 2u, 0xa6aull, 0x0ull);
    {   /* 00919891 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919893u, 5u, 0x18568ull, 0x0ull);
    {   /* 00919893 PUSH 0x185 */
        uint32_t v_ = 0x185u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919898u, 5u, 0x13868ull, 0x0ull);
    {   /* 00919898 PUSH 0x138 */
        uint32_t v_ = 0x138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091989du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0091989d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009198a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009198a0 MOV ECX,ESI */
    s3_instruction(c, 0x009198a2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009198a2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009198a5u, 5u, 0xc4c28e8ull, 0x0ull);
    {   /* 009198a5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9198aau);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x009198aau);
    s3_instruction(c, 0x009198aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009198aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009198adu, 1u, 0x5full, 0x0ull);
    {   /* 009198ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009198aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009198ae MOV EAX,ESI */
    s3_instruction(c, 0x009198b0u, 1u, 0x5eull, 0x0ull);
    {   /* 009198b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009198b1u, 1u, 0x5bull, 0x0ull);
    {   /* 009198b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009198b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009198b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009198b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009198b9 LEAVE */
    s3_instruction(c, 0x009198bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009198ba RET 0x4 */
}
