#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104b0d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104b0d00u, 1u, 0x55ull, 0x0ull);
    {   /* 104b0d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104b0d01 MOV EBP,ESP */
    s3_instruction(c, 0x104b0d03u, 2u, 0xff6aull, 0x0ull);
    {   /* 104b0d03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d05u, 5u, 0x1053950868ull, 0x0ull);
    {   /* 104b0d05 PUSH 0x10539508 */
        uint32_t v_ = 0x10539508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104b0d0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104b0d10u, 1u, 0x50ull, 0x0ull);
    {   /* 104b0d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104b0d11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104b0d18u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 104b0d18 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x104b0d1bu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 104b0d1b MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x104b0d1eu, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104b0d1e CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104b0d24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104b0d24u);
    s3_instruction(c, 0x104b0d24u, 1u, 0x50ull, 0x0ull);
    {   /* 104b0d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d25u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 104b0d25 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104b0d28u, 5u, 0xfffb5343e8ull, 0x0ull);
    {   /* 104b0d28 CALL 0x10466070 */
        c->r[4] -= 4; wr32(c->r[4], 0x104b0d2du);
        CALL_FN(10466070);
    }
    s3_verify_return(c, 0x104b0d2du);
    s3_instruction(c, 0x104b0d2du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104b0d2d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104b0d34u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 104b0d34 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x104b0d37u, 7u, 0x2397cb883ull, 0x0ull);
    {   /* 104b0d37 CMP dword ptr [EAX + 0x2397c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2397cu);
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
    s3_instruction(c, 0x104b0d3eu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104b0d53; }  /* 104b0d3e JNE 0x104b0d53 */
    s3_instruction(c, 0x104b0d40u, 2u, 0xff6aull, 0x0ull);
    {   /* 104b0d40 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d42u, 5u, 0x138868ull, 0x0ull);
    {   /* 104b0d42 PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d47u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 104b0d47 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104b0d4au, 1u, 0x51ull, 0x0ull);
    {   /* 104b0d4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104b0d4bu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 104b0d4b MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x104b0d4eu, 5u, 0x9c7de8ull, 0x0ull);
    {   /* 104b0d4e CALL 0x104ba9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104b0d53u);
        recomp_call(c, 0x104ba9d0u);
    }
    s3_verify_return(c, 0x104b0d53u);
L_104b0d53: ;
    s3_instruction(c, 0x104b0d53u, 3u, 0xc4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 104b0d53 MOV EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x104b0d56u, 10u, 0x20da082c7ull, 0x0ull);
    wr32((c->r[2] + 0x20da0u), (uint32_t)(0x0u));  /* 104b0d56 MOV dword ptr [EDX + 0x20da0],0x0 */
    s3_instruction(c, 0x104b0d60u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104b0d60 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104b0d67u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 104b0d67 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104b0d6au, 5u, 0xfffb52e1e8ull, 0x0ull);
    {   /* 104b0d6a CALL 0x10466050 */
        c->r[4] -= 4; wr32(c->r[4], 0x104b0d6fu);
        CALL_FN(10466050);
    }
    s3_verify_return(c, 0x104b0d6fu);
    s3_instruction(c, 0x104b0d6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104b0d6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104b0d72u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104b0d72 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104b0d79u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104b0d79 MOV ESP,EBP */
    s3_instruction(c, 0x104b0d7bu, 1u, 0x5dull, 0x0ull);
    {   /* 104b0d7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104b0d7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104b0d7c RET */
}
void fn_104bad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bad20u, 1u, 0x55ull, 0x0ull);
    {   /* 104bad20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bad21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bad21 MOV EBP,ESP */
    s3_instruction(c, 0x104bad23u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104bad23 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104bad26u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104bad26 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104bad29u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bad29 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bad2cu, 6u, 0x20d58c181ull, 0x0ull);
    {   /* 104bad2c ADD ECX,0x20d58 */
        uint32_t a_ = c->r[1], b_ = 0x20d58u;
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
    s3_instruction(c, 0x104bad32u, 5u, 0x2749e8ull, 0x0ull);
    {   /* 104bad32 CALL 0x104bd480 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad37u);
        recomp_call(c, 0x104bd480u);
    }
    s3_verify_return(c, 0x104bad37u);
    s3_instruction(c, 0x104bad37u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104bad37 MOVZX EAX,AL */
    s3_instruction(c, 0x104bad3au, 2u, 0xc085ull, 0x0ull);
    {   /* 104bad3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bad3cu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bad5c; }  /* 104bad3c JE 0x104bad5c */
    s3_instruction(c, 0x104bad3eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bad3e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bad41u, 10u, 0x100100020d8cb981ull, 0x1ull);
    {   /* 104bad41 CMP dword ptr [ECX + 0x20d8c],0x11001 */
        uint32_t ad_ = (c->r[1] + 0x20d8cu);
        uint32_t a_ = rd32(ad_), b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bad4bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bad5c; }  /* 104bad4b JE 0x104bad5c */
    s3_instruction(c, 0x104bad4du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bad4d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bad50u, 5u, 0xfffead2be8ull, 0x0ull);
    {   /* 104bad50 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad55u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bad55u);
    s3_instruction(c, 0x104bad55u, 5u, 0x10053dull, 0x0ull);
    {   /* 104bad55 CMP EAX,0x1005 */
        uint32_t a_ = c->r[0], b_ = 0x1005u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bad5au, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bad8e; }  /* 104bad5a JNE 0x104bad8e */
L_104bad5c: ;
    s3_instruction(c, 0x104bad5cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bad5c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bad5fu, 5u, 0xfffead1ce8ull, 0x0ull);
    {   /* 104bad5f CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad64u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bad64u);
    s3_instruction(c, 0x104bad64u, 1u, 0x50ull, 0x0ull);
    {   /* 104bad64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bad65u, 5u, 0xfffa5af6e8ull, 0x0ull);
    {   /* 104bad65 CALL 0x10460860 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad6au);
        CALL_FN(10460860);
    }
    s3_verify_return(c, 0x104bad6au);
    s3_instruction(c, 0x104bad6au, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bad6a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bad6du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bad6d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104bad70u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bad70 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bad73u, 1u, 0x52ull, 0x0ull);
    {   /* 104bad73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bad74u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bad74 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bad77u, 5u, 0xfffe70b4e8ull, 0x0ull);
    {   /* 104bad77 CALL 0x104a1e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad7cu);
        CALL_FN(104a1e30);
    }
    s3_verify_return(c, 0x104bad7cu);
    s3_instruction(c, 0x104bad7cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104bad7c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bad7fu, 1u, 0x50ull, 0x0ull);
    {   /* 104bad7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bad80u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bad80 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bad83u, 1u, 0x51ull, 0x0ull);
    {   /* 104bad83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bad84u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bad84 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bad87u, 5u, 0x14e8ull, 0x0ull);
    {   /* 104bad87 CALL 0x104bada0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bad8cu);
        recomp_call(c, 0x104bada0u);
    }
    s3_verify_return(c, 0x104bad8cu);
    s3_instruction(c, 0x104bad8cu, 2u, 0x5ebull, 0x0ull);
    goto L_104bad93;  /* 104bad8c JMP 0x104bad93 */
L_104bad8e: ;
    s3_instruction(c, 0x104bad8eu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 104bad8e MOV EAX,0x1 */
L_104bad93: ;
    s3_instruction(c, 0x104bad93u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bad93 MOV ESP,EBP */
    s3_instruction(c, 0x104bad95u, 1u, 0x5dull, 0x0ull);
    {   /* 104bad95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bad96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bad96 RET 0x8 */
}
void fn_104bb230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb230u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb231 MOV EBP,ESP */
    s3_instruction(c, 0x104bb233u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 104bb233 SUB ESP,0x20 */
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
    s3_instruction(c, 0x104bb236u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bb236 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bb239u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb239 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb23cu, 5u, 0xfffea83fe8ull, 0x0ull);
    {   /* 104bb23c CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb241u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb241u);
    s3_instruction(c, 0x104bb241u, 5u, 0xf00025ull, 0x0ull);
    {   /* 104bb241 AND EAX,0xf000 */
        uint32_t r_ = (c->r[0] & 0xf000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb246u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104bb246 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104bb249u, 7u, 0xb000ec7d81ull, 0x0ull);
    {   /* 104bb249 CMP dword ptr [EBP + -0x14],0xb000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xb000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb250u, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_104bb287; }  /* 104bb250 JA 0x104bb287 */
    s3_instruction(c, 0x104bb252u, 7u, 0xb000ec7d81ull, 0x0ull);
    {   /* 104bb252 CMP dword ptr [EBP + -0x14],0xb000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xb000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb259u, 6u, 0x51a840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bb779; }  /* 104bb259 JE 0x104bb779 */
    s3_instruction(c, 0x104bb25fu, 7u, 0x1000ec7d81ull, 0x0ull);
    {   /* 104bb25f CMP dword ptr [EBP + -0x14],0x1000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb266u, 6u, 0x27f840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bb4eb; }  /* 104bb266 JE 0x104bb4eb */
    s3_instruction(c, 0x104bb26cu, 7u, 0x9000ec7d81ull, 0x0ull);
    {   /* 104bb26c CMP dword ptr [EBP + -0x14],0x9000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x9000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb273u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb2a6; }  /* 104bb273 JE 0x104bb2a6 */
    s3_instruction(c, 0x104bb275u, 7u, 0xa000ec7d81ull, 0x0ull);
    {   /* 104bb275 CMP dword ptr [EBP + -0x14],0xa000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xa000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb27cu, 6u, 0x113840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bb395; }  /* 104bb27c JE 0x104bb395 */
    s3_instruction(c, 0x104bb282u, 5u, 0x558e9ull, 0x0ull);
    goto L_104bb7df;  /* 104bb282 JMP 0x104bb7df */
L_104bb287: ;
    s3_instruction(c, 0x104bb287u, 7u, 0xc000ec7d81ull, 0x0ull);
    {   /* 104bb287 CMP dword ptr [EBP + -0x14],0xc000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xc000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb28eu, 6u, 0x1ad840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bb441; }  /* 104bb28e JE 0x104bb441 */
    s3_instruction(c, 0x104bb294u, 7u, 0xd000ec7d81ull, 0x0ull);
    {   /* 104bb294 CMP dword ptr [EBP + -0x14],0xd000 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xd000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb29bu, 6u, 0x50c840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bb7ad; }  /* 104bb29b JE 0x104bb7ad */
    s3_instruction(c, 0x104bb2a1u, 5u, 0x539e9ull, 0x0ull);
    goto L_104bb7df;  /* 104bb2a1 JMP 0x104bb7df */
L_104bb2a6: ;
    s3_instruction(c, 0x104bb2a6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb2a6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb2a9u, 5u, 0x592e8ull, 0x0ull);
    {   /* 104bb2a9 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb2aeu);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb2aeu);
    s3_instruction(c, 0x104bb2aeu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb2ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb2afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb2af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb2b2u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb2b2 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb2b8u, 5u, 0xffff30e3e8ull, 0x0ull);
    {   /* 104bb2b8 CALL 0x104ae3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb2bdu);
        recomp_call(c, 0x104ae3a0u);
    }
    s3_verify_return(c, 0x104bb2bdu);
    s3_instruction(c, 0x104bb2bdu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bb2bd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104bb2c0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104bb2c0 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bb2c4u, 6u, 0xb1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb37b; }  /* 104bb2c4 JNE 0x104bb37b */
    s3_instruction(c, 0x104bb2cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb2ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb2cdu, 5u, 0xfffea7aee8ull, 0x0ull);
    {   /* 104bb2cd CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb2d2u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb2d2u);
    s3_instruction(c, 0x104bb2d2u, 5u, 0x90073dull, 0x0ull);
    {   /* 104bb2d2 CMP EAX,0x9007 */
        uint32_t a_ = c->r[0], b_ = 0x9007u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb2d7u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb305; }  /* 104bb2d7 JNE 0x104bb305 */
    s3_instruction(c, 0x104bb2d9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb2d9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb2dcu, 5u, 0x97805ull, 0x0ull);
    {   /* 104bb2dc ADD EAX,0x978 */
        uint32_t a_ = c->r[0], b_ = 0x978u;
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
    s3_instruction(c, 0x104bb2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb2e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb2e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb2e5u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104bb2e5 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x104bb2e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb2e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb2e9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb2e9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb2ecu, 5u, 0x54fe8ull, 0x0ull);
    {   /* 104bb2ec CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb2f1u);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb2f1u);
    s3_instruction(c, 0x104bb2f1u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb2f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb2f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb2f5u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb2f5 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb2fbu, 5u, 0xffff3110e8ull, 0x0ull);
    {   /* 104bb2fb CALL 0x104ae410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb300u);
        CALL_FN(104ae410);
    }
    s3_verify_return(c, 0x104bb300u);
    s3_instruction(c, 0x104bb300u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bb300 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104bb303u, 2u, 0x76ebull, 0x0ull);
    goto L_104bb37b;  /* 104bb303 JMP 0x104bb37b */
L_104bb305: ;
    s3_instruction(c, 0x104bb305u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb305 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb308u, 5u, 0xfffea773e8ull, 0x0ull);
    {   /* 104bb308 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb30du);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb30du);
    s3_instruction(c, 0x104bb30du, 5u, 0x90083dull, 0x0ull);
    {   /* 104bb30d CMP EAX,0x9008 */
        uint32_t a_ = c->r[0], b_ = 0x9008u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb312u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb341; }  /* 104bb312 JNE 0x104bb341 */
    s3_instruction(c, 0x104bb314u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb314 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb317u, 6u, 0x978c281ull, 0x0ull);
    {   /* 104bb317 ADD EDX,0x978 */
        uint32_t a_ = c->r[2], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb31du, 1u, 0x52ull, 0x0ull);
    {   /* 104bb31d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb31eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb31e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb321u, 3u, 0x28c083ull, 0x0ull);
    {   /* 104bb321 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x104bb324u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb325u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb325 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb328u, 5u, 0x513e8ull, 0x0ull);
    {   /* 104bb328 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb32du);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb32du);
    s3_instruction(c, 0x104bb32du, 1u, 0x50ull, 0x0ull);
    {   /* 104bb32d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb32eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb32e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb331u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb331 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb337u, 5u, 0xffff30d4e8ull, 0x0ull);
    {   /* 104bb337 CALL 0x104ae410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb33cu);
        CALL_FN(104ae410);
    }
    s3_verify_return(c, 0x104bb33cu);
    s3_instruction(c, 0x104bb33cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bb33c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104bb33fu, 2u, 0x3aebull, 0x0ull);
    goto L_104bb37b;  /* 104bb33f JMP 0x104bb37b */
L_104bb341: ;
    s3_instruction(c, 0x104bb341u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb341 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb344u, 5u, 0xfffea737e8ull, 0x0ull);
    {   /* 104bb344 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb349u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb349u);
    s3_instruction(c, 0x104bb349u, 5u, 0x90093dull, 0x0ull);
    {   /* 104bb349 CMP EAX,0x9009 */
        uint32_t a_ = c->r[0], b_ = 0x9009u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb34eu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb37b; }  /* 104bb34e JNE 0x104bb37b */
    s3_instruction(c, 0x104bb350u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb350 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb353u, 6u, 0x978c181ull, 0x0ull);
    {   /* 104bb353 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x104bb359u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb359 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb35au, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb35a MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb35du, 3u, 0x28c283ull, 0x0ull);
    {   /* 104bb35d ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb360u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb360 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb361u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb361 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb364u, 5u, 0x4d7e8ull, 0x0ull);
    {   /* 104bb364 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb369u);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb369u);
    s3_instruction(c, 0x104bb369u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb36au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb36a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb36du, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb36d SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb373u, 5u, 0xffff3098e8ull, 0x0ull);
    {   /* 104bb373 CALL 0x104ae410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb378u);
        CALL_FN(104ae410);
    }
    s3_verify_return(c, 0x104bb378u);
    s3_instruction(c, 0x104bb378u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bb378 MOV dword ptr [EBP + -0x4],EAX */
L_104bb37b: ;
    s3_instruction(c, 0x104bb37bu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104bb37b CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bb37fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb390; }  /* 104bb37f JE 0x104bb390 */
    s3_instruction(c, 0x104bb381u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb381 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb384u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb385u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb385 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb388u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104bb388 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104bb38au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb38a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb38du, 3u, 0x452ffull, 0x0ull);
    {   /* 104bb38d CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x104bb390u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bb390u);
L_104bb390: ;
    s3_instruction(c, 0x104bb390u, 5u, 0x44ae9ull, 0x0ull);
    goto L_104bb7df;  /* 104bb390 JMP 0x104bb7df */
L_104bb395: ;
    s3_instruction(c, 0x104bb395u, 2u, 0x6aull, 0x0ull);
    {   /* 104bb395 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb397u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb397 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb39au, 5u, 0x4a1e8ull, 0x0ull);
    {   /* 104bb39a CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb39fu);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb39fu);
    s3_instruction(c, 0x104bb39fu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb39f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb3a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb3a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb3a3u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb3a3 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb3a9u, 5u, 0xffff21d2e8ull, 0x0ull);
    {   /* 104bb3a9 CALL 0x104ad580 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb3aeu);
        recomp_call(c, 0x104ad580u);
    }
    s3_verify_return(c, 0x104bb3aeu);
    s3_instruction(c, 0x104bb3aeu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bb3ae MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bb3b1u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 104bb3b1 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x104bb3b5u, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb427; }  /* 104bb3b5 JNE 0x104bb427 */
    s3_instruction(c, 0x104bb3b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb3b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb3bau, 5u, 0xfffea6c1e8ull, 0x0ull);
    {   /* 104bb3ba CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb3bfu);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb3bfu);
    s3_instruction(c, 0x104bb3bfu, 5u, 0xa0013dull, 0x0ull);
    {   /* 104bb3bf CMP EAX,0xa001 */
        uint32_t a_ = c->r[0], b_ = 0xa001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb3c4u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb3f0; }  /* 104bb3c4 JNE 0x104bb3f0 */
    s3_instruction(c, 0x104bb3c6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb3c6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb3c9u, 3u, 0x68c083ull, 0x0ull);
    {   /* 104bb3c9 ADD EAX,0x68 */
        uint32_t a_ = c->r[0], b_ = 0x68u;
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
    s3_instruction(c, 0x104bb3ccu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb3cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb3cdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb3cd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb3d0u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104bb3d0 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x104bb3d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb3d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb3d4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb3d4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb3d7u, 5u, 0x464e8ull, 0x0ull);
    {   /* 104bb3d7 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb3dcu);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb3dcu);
    s3_instruction(c, 0x104bb3dcu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb3dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb3ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb3dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb3e0u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb3e0 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb3e6u, 5u, 0xffff24b5e8ull, 0x0ull);
    {   /* 104bb3e6 CALL 0x104ad8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb3ebu);
        recomp_call(c, 0x104ad8a0u);
    }
    s3_verify_return(c, 0x104bb3ebu);
    s3_instruction(c, 0x104bb3ebu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bb3eb MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bb3eeu, 2u, 0x37ebull, 0x0ull);
    goto L_104bb427;  /* 104bb3ee JMP 0x104bb427 */
L_104bb3f0: ;
    s3_instruction(c, 0x104bb3f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb3f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb3f3u, 5u, 0xfffea688e8ull, 0x0ull);
    {   /* 104bb3f3 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb3f8u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb3f8u);
    s3_instruction(c, 0x104bb3f8u, 5u, 0xa0093dull, 0x0ull);
    {   /* 104bb3f8 CMP EAX,0xa009 */
        uint32_t a_ = c->r[0], b_ = 0xa009u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb3fdu, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb427; }  /* 104bb3fd JNE 0x104bb427 */
    s3_instruction(c, 0x104bb3ffu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb3ff MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb402u, 3u, 0x68c283ull, 0x0ull);
    {   /* 104bb402 ADD EDX,0x68 */
        uint32_t a_ = c->r[2], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb405u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb405 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb406u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb406 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb409u, 3u, 0x28c083ull, 0x0ull);
    {   /* 104bb409 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x104bb40cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb40c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb40du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb40d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb410u, 5u, 0x42be8ull, 0x0ull);
    {   /* 104bb410 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb415u);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb415u);
    s3_instruction(c, 0x104bb415u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb416u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb416 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb419u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb419 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb41fu, 5u, 0xffff247ce8ull, 0x0ull);
    {   /* 104bb41f CALL 0x104ad8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb424u);
        recomp_call(c, 0x104ad8a0u);
    }
    s3_verify_return(c, 0x104bb424u);
    s3_instruction(c, 0x104bb424u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bb424 MOV dword ptr [EBP + -0x8],EAX */
L_104bb427: ;
    s3_instruction(c, 0x104bb427u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 104bb427 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x104bb42bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb43c; }  /* 104bb42b JE 0x104bb43c */
    s3_instruction(c, 0x104bb42du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb42d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb430u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb430 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb431u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104bb431 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bb434u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104bb434 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104bb436u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bb436 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bb439u, 3u, 0x450ffull, 0x0ull);
    {   /* 104bb439 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x104bb43cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bb43cu);
L_104bb43c: ;
    s3_instruction(c, 0x104bb43cu, 5u, 0x39ee9ull, 0x0ull);
    goto L_104bb7df;  /* 104bb43c JMP 0x104bb7df */
L_104bb441: ;
    s3_instruction(c, 0x104bb441u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb441 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb444u, 5u, 0x3f7e8ull, 0x0ull);
    {   /* 104bb444 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb449u);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb449u);
    s3_instruction(c, 0x104bb449u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb44au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb44a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb44du, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb44d SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb453u, 5u, 0xffff3078e8ull, 0x0ull);
    {   /* 104bb453 CALL 0x104ae4d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb458u);
        recomp_call(c, 0x104ae4d0u);
    }
    s3_verify_return(c, 0x104bb458u);
    s3_instruction(c, 0x104bb458u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104bb458 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104bb45bu, 4u, 0xf47d83ull, 0x0ull);
    {   /* 104bb45b CMP dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x104bb45fu, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb4d1; }  /* 104bb45f JNE 0x104bb4d1 */
    s3_instruction(c, 0x104bb461u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb461 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb464u, 5u, 0xfffea617e8ull, 0x0ull);
    {   /* 104bb464 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb469u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb469u);
    s3_instruction(c, 0x104bb469u, 5u, 0xc0023dull, 0x0ull);
    {   /* 104bb469 CMP EAX,0xc002 */
        uint32_t a_ = c->r[0], b_ = 0xc002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb46eu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb49a; }  /* 104bb46e JNE 0x104bb49a */
    s3_instruction(c, 0x104bb470u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb470 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb473u, 3u, 0x68c183ull, 0x0ull);
    {   /* 104bb473 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x104bb476u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb476 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb477u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb477 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb47au, 3u, 0x24c283ull, 0x0ull);
    {   /* 104bb47a ADD EDX,0x24 */
        uint32_t a_ = c->r[2], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb47du, 1u, 0x52ull, 0x0ull);
    {   /* 104bb47d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb47eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb47e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb481u, 5u, 0x3bae8ull, 0x0ull);
    {   /* 104bb481 CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb486u);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb486u);
    s3_instruction(c, 0x104bb486u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb487u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb487 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb48au, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb48a SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb490u, 5u, 0xffff30abe8ull, 0x0ull);
    {   /* 104bb490 CALL 0x104ae540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb495u);
        CALL_FN(104ae540);
    }
    s3_verify_return(c, 0x104bb495u);
    s3_instruction(c, 0x104bb495u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104bb495 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104bb498u, 2u, 0x37ebull, 0x0ull);
    goto L_104bb4d1;  /* 104bb498 JMP 0x104bb4d1 */
L_104bb49a: ;
    s3_instruction(c, 0x104bb49au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb49a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb49du, 5u, 0xfffea5dee8ull, 0x0ull);
    {   /* 104bb49d CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb4a2u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb4a2u);
    s3_instruction(c, 0x104bb4a2u, 5u, 0xc0043dull, 0x0ull);
    {   /* 104bb4a2 CMP EAX,0xc004 */
        uint32_t a_ = c->r[0], b_ = 0xc004u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb4a7u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb4d1; }  /* 104bb4a7 JNE 0x104bb4d1 */
    s3_instruction(c, 0x104bb4a9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb4a9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb4acu, 3u, 0x68c083ull, 0x0ull);
    {   /* 104bb4ac ADD EAX,0x68 */
        uint32_t a_ = c->r[0], b_ = 0x68u;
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
    s3_instruction(c, 0x104bb4afu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb4af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb4b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb4b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb4b3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104bb4b3 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104bb4b6u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb4b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb4b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb4b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb4bau, 5u, 0x381e8ull, 0x0ull);
    {   /* 104bb4ba CALL 0x104bb840 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb4bfu);
        CALL_FN(104bb840);
    }
    s3_verify_return(c, 0x104bb4bfu);
    s3_instruction(c, 0x104bb4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb4c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb4c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb4c3u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb4c3 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb4c9u, 5u, 0xffff3072e8ull, 0x0ull);
    {   /* 104bb4c9 CALL 0x104ae540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb4ceu);
        CALL_FN(104ae540);
    }
    s3_verify_return(c, 0x104bb4ceu);
    s3_instruction(c, 0x104bb4ceu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104bb4ce MOV dword ptr [EBP + -0xc],EAX */
L_104bb4d1: ;
    s3_instruction(c, 0x104bb4d1u, 4u, 0xf47d83ull, 0x0ull);
    {   /* 104bb4d1 CMP dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x104bb4d5u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb4e6; }  /* 104bb4d5 JE 0x104bb4e6 */
    s3_instruction(c, 0x104bb4d7u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb4d7 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb4dau, 1u, 0x52ull, 0x0ull);
    {   /* 104bb4da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb4dbu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bb4db MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bb4deu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104bb4de MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104bb4e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bb4e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bb4e3u, 3u, 0x452ffull, 0x0ull);
    {   /* 104bb4e3 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x104bb4e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bb4e6u);
L_104bb4e6: ;
    s3_instruction(c, 0x104bb4e6u, 5u, 0x2f4e9ull, 0x0ull);
    goto L_104bb7df;  /* 104bb4e6 JMP 0x104bb7df */
L_104bb4eb: ;
    s3_instruction(c, 0x104bb4ebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb4eb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb4eeu, 5u, 0xfffea58de8ull, 0x0ull);
    {   /* 104bb4ee CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb4f3u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb4f3u);
    s3_instruction(c, 0x104bb4f3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104bb4f3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104bb4f6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104bb4f6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bb4f9u, 5u, 0x10012dull, 0x0ull);
    {   /* 104bb4f9 SUB EAX,0x1001 */
        uint32_t a_ = c->r[0], b_ = 0x1001u;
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
    s3_instruction(c, 0x104bb4feu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104bb4fe MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104bb501u, 4u, 0x15e87d83ull, 0x0ull);
    {   /* 104bb501 CMP dword ptr [EBP + -0x18],0x15 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb505u, 6u, 0x26c870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_104bb777; }  /* 104bb505 JA 0x104bb777 */
    s3_instruction(c, 0x104bb50bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104bb50b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bb50eu, 7u, 0x104bb7e88d24ffull, 0x0ull);
    {   /* 104bb50e JMP dword ptr [ECX*0x4 + 0x104bb7e8] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x104bb7e8u));
        switch (t_) {
        case 0x104bb515u: goto L_104bb515;
        case 0x104bb536u: goto L_104bb536;
        case 0x104bb557u: goto L_104bb557;
        case 0x104bb578u: goto L_104bb578;
        case 0x104bb599u: goto L_104bb599;
        case 0x104bb5bau: goto L_104bb5ba;
        case 0x104bb5dbu: goto L_104bb5db;
        case 0x104bb5fcu: goto L_104bb5fc;
        case 0x104bb61du: goto L_104bb61d;
        case 0x104bb63eu: goto L_104bb63e;
        case 0x104bb65fu: goto L_104bb65f;
        case 0x104bb680u: goto L_104bb680;
        case 0x104bb6a1u: goto L_104bb6a1;
        case 0x104bb6c2u: goto L_104bb6c2;
        case 0x104bb6e3u: goto L_104bb6e3;
        case 0x104bb701u: goto L_104bb701;
        case 0x104bb71fu: goto L_104bb71f;
        case 0x104bb73du: goto L_104bb73d;
        case 0x104bb75bu: goto L_104bb75b;
        case 0x104bb777u: goto L_104bb777;
        default: c->eip = 0x104bb50eu; recomp_jump(c, t_); return;
        }
    }
L_104bb515: ;
    s3_instruction(c, 0x104bb515u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb515 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb518u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb518 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb519u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb519 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb51cu, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb51c SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb522u, 5u, 0x339e8ull, 0x0ull);
    {   /* 104bb522 CALL 0x104bb860 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb527u);
        CALL_FN(104bb860);
    }
    s3_verify_return(c, 0x104bb527u);
    s3_instruction(c, 0x104bb527u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb527 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb529u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb529 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb52cu, 5u, 0xfffea56fe8ull, 0x0ull);
    {   /* 104bb52c CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb531u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb531u);
    s3_instruction(c, 0x104bb531u, 5u, 0x241e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb531 JMP 0x104bb777 */
L_104bb536: ;
    s3_instruction(c, 0x104bb536u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb536 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb539u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb53au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb53a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb53du, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb53d SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb543u, 5u, 0x398e8ull, 0x0ull);
    {   /* 104bb543 CALL 0x104bb8e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb548u);
        CALL_FN(104bb8e0);
    }
    s3_verify_return(c, 0x104bb548u);
    s3_instruction(c, 0x104bb548u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb548 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb54au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb54a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb54du, 5u, 0xfffea54ee8ull, 0x0ull);
    {   /* 104bb54d CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb552u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb552u);
    s3_instruction(c, 0x104bb552u, 5u, 0x220e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb552 JMP 0x104bb777 */
L_104bb557: ;
    s3_instruction(c, 0x104bb557u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb557 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb55au, 1u, 0x51ull, 0x0ull);
    {   /* 104bb55a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb55bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb55b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb55eu, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb55e SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb564u, 5u, 0x3a7e8ull, 0x0ull);
    {   /* 104bb564 CALL 0x104bb910 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb569u);
        CALL_FN(104bb910);
    }
    s3_verify_return(c, 0x104bb569u);
    s3_instruction(c, 0x104bb569u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb569 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb56bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb56b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb56eu, 5u, 0xfffea52de8ull, 0x0ull);
    {   /* 104bb56e CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb573u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb573u);
    s3_instruction(c, 0x104bb573u, 5u, 0x1ffe9ull, 0x0ull);
    goto L_104bb777;  /* 104bb573 JMP 0x104bb777 */
L_104bb578: ;
    s3_instruction(c, 0x104bb578u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb578 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb57bu, 1u, 0x52ull, 0x0ull);
    {   /* 104bb57b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb57cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb57c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb57fu, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb57f SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb585u, 5u, 0x466e8ull, 0x0ull);
    {   /* 104bb585 CALL 0x104bb9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb58au);
        CALL_FN(104bb9f0);
    }
    s3_verify_return(c, 0x104bb58au);
    s3_instruction(c, 0x104bb58au, 2u, 0x16aull, 0x0ull);
    {   /* 104bb58a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb58cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb58c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb58fu, 5u, 0xfffea50ce8ull, 0x0ull);
    {   /* 104bb58f CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb594u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb594u);
    s3_instruction(c, 0x104bb594u, 5u, 0x1dee9ull, 0x0ull);
    goto L_104bb777;  /* 104bb594 JMP 0x104bb777 */
L_104bb599: ;
    s3_instruction(c, 0x104bb599u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb599 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb59cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb59c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb59du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb59d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb5a0u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb5a0 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb5a6u, 5u, 0x455e8ull, 0x0ull);
    {   /* 104bb5a6 CALL 0x104bba00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5abu);
        CALL_FN(104bba00);
    }
    s3_verify_return(c, 0x104bb5abu);
    s3_instruction(c, 0x104bb5abu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb5ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb5adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb5ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5b0u, 5u, 0xfffea4ebe8ull, 0x0ull);
    {   /* 104bb5b0 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5b5u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb5b5u);
    s3_instruction(c, 0x104bb5b5u, 5u, 0x1bde9ull, 0x0ull);
    goto L_104bb777;  /* 104bb5b5 JMP 0x104bb777 */
L_104bb5ba: ;
    s3_instruction(c, 0x104bb5bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb5ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5bdu, 1u, 0x51ull, 0x0ull);
    {   /* 104bb5bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb5beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb5be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb5c1u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb5c1 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb5c7u, 5u, 0x4c4e8ull, 0x0ull);
    {   /* 104bb5c7 CALL 0x104bba90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5ccu);
        CALL_FN(104bba90);
    }
    s3_verify_return(c, 0x104bb5ccu);
    s3_instruction(c, 0x104bb5ccu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb5cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb5ceu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb5ce MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5d1u, 5u, 0xfffea4cae8ull, 0x0ull);
    {   /* 104bb5d1 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5d6u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb5d6u);
    s3_instruction(c, 0x104bb5d6u, 5u, 0x19ce9ull, 0x0ull);
    goto L_104bb777;  /* 104bb5d6 JMP 0x104bb777 */
L_104bb5db: ;
    s3_instruction(c, 0x104bb5dbu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb5db MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5deu, 1u, 0x52ull, 0x0ull);
    {   /* 104bb5de PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb5dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb5df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb5e2u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb5e2 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb5e8u, 5u, 0x513e8ull, 0x0ull);
    {   /* 104bb5e8 CALL 0x104bbb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5edu);
        CALL_FN(104bbb00);
    }
    s3_verify_return(c, 0x104bb5edu);
    s3_instruction(c, 0x104bb5edu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb5ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb5efu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb5ef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5f2u, 5u, 0xfffea4a9e8ull, 0x0ull);
    {   /* 104bb5f2 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb5f7u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb5f7u);
    s3_instruction(c, 0x104bb5f7u, 5u, 0x17be9ull, 0x0ull);
    goto L_104bb777;  /* 104bb5f7 JMP 0x104bb777 */
L_104bb5fc: ;
    s3_instruction(c, 0x104bb5fcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb5fc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb5ffu, 1u, 0x50ull, 0x0ull);
    {   /* 104bb5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb600u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb600 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb603u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb603 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb609u, 5u, 0x552e8ull, 0x0ull);
    {   /* 104bb609 CALL 0x104bbb60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb60eu);
        CALL_FN(104bbb60);
    }
    s3_verify_return(c, 0x104bb60eu);
    s3_instruction(c, 0x104bb60eu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb60e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb610u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb610 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb613u, 5u, 0xfffea488e8ull, 0x0ull);
    {   /* 104bb613 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb618u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb618u);
    s3_instruction(c, 0x104bb618u, 5u, 0x15ae9ull, 0x0ull);
    goto L_104bb777;  /* 104bb618 JMP 0x104bb777 */
L_104bb61d: ;
    s3_instruction(c, 0x104bb61du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb61d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb620u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb620 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb621u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb621 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb624u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb624 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb62au, 5u, 0x731e8ull, 0x0ull);
    {   /* 104bb62a CALL 0x104bbd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb62fu);
        CALL_FN(104bbd60);
    }
    s3_verify_return(c, 0x104bb62fu);
    s3_instruction(c, 0x104bb62fu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb62f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb631u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb631 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb634u, 5u, 0xfffea467e8ull, 0x0ull);
    {   /* 104bb634 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb639u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb639u);
    s3_instruction(c, 0x104bb639u, 5u, 0x139e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb639 JMP 0x104bb777 */
L_104bb63e: ;
    s3_instruction(c, 0x104bb63eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb63e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb641u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb641 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb642u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb642 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb645u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb645 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb64bu, 5u, 0xa50e8ull, 0x0ull);
    {   /* 104bb64b CALL 0x104bc0a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb650u);
        CALL_FN(104bc0a0);
    }
    s3_verify_return(c, 0x104bb650u);
    s3_instruction(c, 0x104bb650u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb650 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb652u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb652 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb655u, 5u, 0xfffea446e8ull, 0x0ull);
    {   /* 104bb655 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb65au);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb65au);
    s3_instruction(c, 0x104bb65au, 5u, 0x118e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb65a JMP 0x104bb777 */
L_104bb65f: ;
    s3_instruction(c, 0x104bb65fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb65f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb662u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb663u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb663 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb666u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb666 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb66cu, 5u, 0xa6fe8ull, 0x0ull);
    {   /* 104bb66c CALL 0x104bc0e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb671u);
        CALL_FN(104bc0e0);
    }
    s3_verify_return(c, 0x104bb671u);
    s3_instruction(c, 0x104bb671u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb671 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb673u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb673 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb676u, 5u, 0xfffea425e8ull, 0x0ull);
    {   /* 104bb676 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb67bu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb67bu);
    s3_instruction(c, 0x104bb67bu, 5u, 0xf7e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb67b JMP 0x104bb777 */
L_104bb680: ;
    s3_instruction(c, 0x104bb680u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb680 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb683u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb684u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb684 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb687u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb687 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb68du, 5u, 0xa6ee8ull, 0x0ull);
    {   /* 104bb68d CALL 0x104bc100 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb692u);
        CALL_FN(104bc100);
    }
    s3_verify_return(c, 0x104bb692u);
    s3_instruction(c, 0x104bb692u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb692 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb694u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb694 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb697u, 5u, 0xfffea404e8ull, 0x0ull);
    {   /* 104bb697 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb69cu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb69cu);
    s3_instruction(c, 0x104bb69cu, 5u, 0xd6e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb69c JMP 0x104bb777 */
L_104bb6a1: ;
    s3_instruction(c, 0x104bb6a1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb6a1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6a4u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb6a4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb6a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb6a8u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb6a8 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb6aeu, 5u, 0xb2de8ull, 0x0ull);
    {   /* 104bb6ae CALL 0x104bc1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6b3u);
        CALL_FN(104bc1e0);
    }
    s3_verify_return(c, 0x104bb6b3u);
    s3_instruction(c, 0x104bb6b3u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb6b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6b5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb6b5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6b8u, 5u, 0xfffea3e3e8ull, 0x0ull);
    {   /* 104bb6b8 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6bdu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb6bdu);
    s3_instruction(c, 0x104bb6bdu, 5u, 0xb5e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb6bd JMP 0x104bb777 */
L_104bb6c2: ;
    s3_instruction(c, 0x104bb6c2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb6c2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6c5u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb6c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb6c9u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb6c9 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb6cfu, 5u, 0xb2ce8ull, 0x0ull);
    {   /* 104bb6cf CALL 0x104bc200 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6d4u);
        CALL_FN(104bc200);
    }
    s3_verify_return(c, 0x104bb6d4u);
    s3_instruction(c, 0x104bb6d4u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb6d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb6d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6d9u, 5u, 0xfffea3c2e8ull, 0x0ull);
    {   /* 104bb6d9 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6deu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb6deu);
    s3_instruction(c, 0x104bb6deu, 5u, 0x94e9ull, 0x0ull);
    goto L_104bb777;  /* 104bb6de JMP 0x104bb777 */
L_104bb6e3: ;
    s3_instruction(c, 0x104bb6e3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb6e3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6e6u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb6e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb6e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb6eau, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb6ea SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb6f0u, 5u, 0xbcbe8ull, 0x0ull);
    {   /* 104bb6f0 CALL 0x104bc2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6f5u);
        CALL_FN(104bc2c0);
    }
    s3_verify_return(c, 0x104bb6f5u);
    s3_instruction(c, 0x104bb6f5u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb6f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb6f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb6f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb6fau, 5u, 0xfffea3a1e8ull, 0x0ull);
    {   /* 104bb6fa CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb6ffu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb6ffu);
    s3_instruction(c, 0x104bb6ffu, 2u, 0x76ebull, 0x0ull);
    goto L_104bb777;  /* 104bb6ff JMP 0x104bb777 */
L_104bb701: ;
    s3_instruction(c, 0x104bb701u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb701 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb704u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb704 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb705u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb705 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb708u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb708 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb70eu, 5u, 0xbcde8ull, 0x0ull);
    {   /* 104bb70e CALL 0x104bc2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb713u);
        CALL_FN(104bc2e0);
    }
    s3_verify_return(c, 0x104bb713u);
    s3_instruction(c, 0x104bb713u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb713 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb715u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb715 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb718u, 5u, 0xfffea383e8ull, 0x0ull);
    {   /* 104bb718 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb71du);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb71du);
    s3_instruction(c, 0x104bb71du, 2u, 0x58ebull, 0x0ull);
    goto L_104bb777;  /* 104bb71d JMP 0x104bb777 */
L_104bb71f: ;
    s3_instruction(c, 0x104bb71fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb71f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb722u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb723u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb723 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb726u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb726 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb72cu, 5u, 0xbefe8ull, 0x0ull);
    {   /* 104bb72c CALL 0x104bc320 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb731u);
        CALL_FN(104bc320);
    }
    s3_verify_return(c, 0x104bb731u);
    s3_instruction(c, 0x104bb731u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb731 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb733u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb733 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb736u, 5u, 0xfffea365e8ull, 0x0ull);
    {   /* 104bb736 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb73bu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb73bu);
    s3_instruction(c, 0x104bb73bu, 2u, 0x3aebull, 0x0ull);
    goto L_104bb777;  /* 104bb73b JMP 0x104bb777 */
L_104bb73d: ;
    s3_instruction(c, 0x104bb73du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb73d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb740u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb740 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb741u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb741 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb744u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb744 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb74au, 5u, 0xc11e8ull, 0x0ull);
    {   /* 104bb74a CALL 0x104bc360 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb74fu);
        CALL_FN(104bc360);
    }
    s3_verify_return(c, 0x104bb74fu);
    s3_instruction(c, 0x104bb74fu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb74f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb751u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb751 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb754u, 5u, 0xfffea347e8ull, 0x0ull);
    {   /* 104bb754 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb759u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb759u);
    s3_instruction(c, 0x104bb759u, 2u, 0x1cebull, 0x0ull);
    goto L_104bb777;  /* 104bb759 JMP 0x104bb777 */
L_104bb75b: ;
    s3_instruction(c, 0x104bb75bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb75b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb75eu, 1u, 0x52ull, 0x0ull);
    {   /* 104bb75e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb75fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb75f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb762u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb762 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb768u, 5u, 0xc13e8ull, 0x0ull);
    {   /* 104bb768 CALL 0x104bc380 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb76du);
        CALL_FN(104bc380);
    }
    s3_verify_return(c, 0x104bb76du);
    s3_instruction(c, 0x104bb76du, 2u, 0x16aull, 0x0ull);
    {   /* 104bb76d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb76fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb76f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb772u, 5u, 0xfffea329e8ull, 0x0ull);
    {   /* 104bb772 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb777u);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb777u);
L_104bb777: ;
    s3_instruction(c, 0x104bb777u, 2u, 0x66ebull, 0x0ull);
    goto L_104bb7df;  /* 104bb777 JMP 0x104bb7df */
L_104bb779: ;
    s3_instruction(c, 0x104bb779u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb779 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb77cu, 5u, 0xfffea2ffe8ull, 0x0ull);
    {   /* 104bb77c CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb781u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb781u);
    s3_instruction(c, 0x104bb781u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104bb781 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104bb784u, 7u, 0xb001e47d81ull, 0x0ull);
    {   /* 104bb784 CMP dword ptr [EBP + -0x1c],0xb001 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xb001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb78bu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb78f; }  /* 104bb78b JE 0x104bb78f */
    s3_instruction(c, 0x104bb78du, 2u, 0x1cebull, 0x0ull);
    goto L_104bb7ab;  /* 104bb78d JMP 0x104bb7ab */
L_104bb78f: ;
    s3_instruction(c, 0x104bb78fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb78f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb792u, 1u, 0x50ull, 0x0ull);
    {   /* 104bb792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb793u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb793 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb796u, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb796 SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb79cu, 5u, 0xc0fe8ull, 0x0ull);
    {   /* 104bb79c CALL 0x104bc3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb7a1u);
        CALL_FN(104bc3b0);
    }
    s3_verify_return(c, 0x104bb7a1u);
    s3_instruction(c, 0x104bb7a1u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb7a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb7a3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb7a3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb7a6u, 5u, 0xfffea2f5e8ull, 0x0ull);
    {   /* 104bb7a6 CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb7abu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb7abu);
L_104bb7ab: ;
    s3_instruction(c, 0x104bb7abu, 2u, 0x32ebull, 0x0ull);
    goto L_104bb7df;  /* 104bb7ab JMP 0x104bb7df */
L_104bb7ad: ;
    s3_instruction(c, 0x104bb7adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb7ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb7b0u, 5u, 0xfffea2cbe8ull, 0x0ull);
    {   /* 104bb7b0 CALL 0x104a5a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb7b5u);
        recomp_call(c, 0x104a5a80u);
    }
    s3_verify_return(c, 0x104bb7b5u);
    s3_instruction(c, 0x104bb7b5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 104bb7b5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x104bb7b8u, 7u, 0xd001e07d81ull, 0x0ull);
    {   /* 104bb7b8 CMP dword ptr [EBP + -0x20],0xd001 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xd001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb7bfu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb7c3; }  /* 104bb7bf JE 0x104bb7c3 */
    s3_instruction(c, 0x104bb7c1u, 2u, 0x1cebull, 0x0ull);
    goto L_104bb7df;  /* 104bb7c1 JMP 0x104bb7df */
L_104bb7c3: ;
    s3_instruction(c, 0x104bb7c3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb7c3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb7c6u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb7c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb7c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bb7c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bb7cau, 6u, 0x330e981ull, 0x0ull);
    {   /* 104bb7ca SUB ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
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
    s3_instruction(c, 0x104bb7d0u, 5u, 0xc3be8ull, 0x0ull);
    {   /* 104bb7d0 CALL 0x104bc410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb7d5u);
        CALL_FN(104bc410);
    }
    s3_verify_return(c, 0x104bb7d5u);
    s3_instruction(c, 0x104bb7d5u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb7d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb7d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb7d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb7dau, 5u, 0xfffea2c1e8ull, 0x0ull);
    {   /* 104bb7da CALL 0x104a5aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb7dfu);
        CALL_FN(104a5aa0);
    }
    s3_verify_return(c, 0x104bb7dfu);
L_104bb7df: ;
    s3_instruction(c, 0x104bb7dfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb7df MOV ESP,EBP */
    s3_instruction(c, 0x104bb7e1u, 1u, 0x5dull, 0x0ull);
    {   /* 104bb7e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb7e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bb7e2 RET 0x4 */
}
void fn_104bb840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb840u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb841 MOV EBP,ESP */
    s3_instruction(c, 0x104bb843u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb844u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bb844 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bb847u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb847 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb84au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104bb84a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104bb84cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb84c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb84fu, 3u, 0x2452ffull, 0x0ull);
    {   /* 104bb84f CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x104bb852u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bb852u);
    s3_instruction(c, 0x104bb852u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb852 MOV ESP,EBP */
    s3_instruction(c, 0x104bb854u, 1u, 0x5dull, 0x0ull);
    {   /* 104bb854 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb855u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bb855 RET */
}
void fn_104bb860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb860u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb861 MOV EBP,ESP */
    s3_instruction(c, 0x104bb863u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb864u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bb864 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bb867u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb867 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb86au, 4u, 0x207883ull, 0x0ull);
    {   /* 104bb86a CMP dword ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bb86eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb879; }  /* 104bb86e JE 0x104bb879 */
    s3_instruction(c, 0x104bb870u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb870 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb873u, 4u, 0x1207983ull, 0x0ull);
    {   /* 104bb873 CMP dword ptr [ECX + 0x20],0x1 */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x104bb877u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb8a1; }  /* 104bb877 JNE 0x104bb8a1 */
L_104bb879: ;
    s3_instruction(c, 0x104bb879u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb879 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb87cu, 10u, 0x100020e5882c7ull, 0x0ull);
    wr32((c->r[2] + 0x20e58u), (uint32_t)(0x1u));  /* 104bb87c MOV dword ptr [EDX + 0x20e58],0x1 */
    s3_instruction(c, 0x104bb886u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb886 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb889u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb889 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb88cu, 3u, 0x20518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20u));  /* 104bb88c MOV EDX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x104bb88fu, 6u, 0x20e5c9089ull, 0x0ull);
    wr32((c->r[0] + 0x20e5cu), (uint32_t)(c->r[2]));  /* 104bb88f MOV dword ptr [EAX + 0x20e5c],EDX */
    s3_instruction(c, 0x104bb895u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb895 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb897u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb897 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb89au, 5u, 0x1331e8ull, 0x0ull);
    {   /* 104bb89a CALL 0x104bcbd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb89fu);
        recomp_call(c, 0x104bcbd0u);
    }
    s3_verify_return(c, 0x104bb89fu);
    s3_instruction(c, 0x104bb89fu, 2u, 0x2aebull, 0x0ull);
    goto L_104bb8cb;  /* 104bb89f JMP 0x104bb8cb */
L_104bb8a1: ;
    s3_instruction(c, 0x104bb8a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb8a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb8a4u, 5u, 0x1307e8ull, 0x0ull);
    {   /* 104bb8a4 CALL 0x104bcbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb8a9u);
        CALL_FN(104bcbb0);
    }
    s3_verify_return(c, 0x104bb8a9u);
    s3_instruction(c, 0x104bb8a9u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104bb8a9 MOVZX EAX,AL */
    s3_instruction(c, 0x104bb8acu, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bb8ac CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bb8afu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb8bf; }  /* 104bb8af JNE 0x104bb8bf */
    s3_instruction(c, 0x104bb8b1u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb8b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8b3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb8b3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb8b6u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb8b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb8b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb8bau, 5u, 0xfffff461e8ull, 0x0ull);
    {   /* 104bb8ba CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb8bfu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bb8bfu);
L_104bb8bf: ;
    s3_instruction(c, 0x104bb8bfu, 2u, 0x6aull, 0x0ull);
    {   /* 104bb8bf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8c1u, 2u, 0x26aull, 0x0ull);
    {   /* 104bb8c1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb8c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb8c6u, 5u, 0xffff15f5e8ull, 0x0ull);
    {   /* 104bb8c6 CALL 0x104acec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb8cbu);
        recomp_call(c, 0x104acec0u);
    }
    s3_verify_return(c, 0x104bb8cbu);
L_104bb8cb: ;
    s3_instruction(c, 0x104bb8cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb8cb MOV ESP,EBP */
    s3_instruction(c, 0x104bb8cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104bb8cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb8ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bb8ce RET 0x4 */
}
void fn_104bb8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb8e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb8e1 MOV EBP,ESP */
    s3_instruction(c, 0x104bb8e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb8e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bb8e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bb8e7u, 2u, 0x16aull, 0x0ull);
    {   /* 104bb8e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb8e9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb8ecu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 104bb8ec MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x104bb8efu, 1u, 0x51ull, 0x0ull);
    {   /* 104bb8ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb8f0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb8f0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb8f3u, 5u, 0xffff15c8e8ull, 0x0ull);
    {   /* 104bb8f3 CALL 0x104acec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb8f8u);
        recomp_call(c, 0x104acec0u);
    }
    s3_verify_return(c, 0x104bb8f8u);
    s3_instruction(c, 0x104bb8f8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb8f8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb8fbu, 5u, 0xfffee2e0e8ull, 0x0ull);
    {   /* 104bb8fb CALL 0x104a9be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb900u);
        recomp_call(c, 0x104a9be0u);
    }
    s3_verify_return(c, 0x104bb900u);
    s3_instruction(c, 0x104bb900u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb900 MOV ESP,EBP */
    s3_instruction(c, 0x104bb902u, 1u, 0x5dull, 0x0ull);
    {   /* 104bb902 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb903u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bb903 RET 0x4 */
}
void fn_104bb910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb910u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb911 MOV EBP,ESP */
    s3_instruction(c, 0x104bb913u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb914u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bb914 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bb917u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb917 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb91au, 4u, 0x1207883ull, 0x0ull);
    {   /* 104bb91a CMP dword ptr [EAX + 0x20],0x1 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bb91eu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb93f; }  /* 104bb91e JNE 0x104bb93f */
    s3_instruction(c, 0x104bb920u, 5u, 0x1054efe068ull, 0x0ull);
    {   /* 104bb920 PUSH 0x1054efe0 */
        uint32_t v_ = 0x1054efe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb925u, 5u, 0xfff94976e8ull, 0x0ull);
    {   /* 104bb925 CALL 0x104502a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb92au);
        recomp_call(c, 0x104502a0u);
    }
    s3_verify_return(c, 0x104bb92au);
    s3_instruction(c, 0x104bb92au, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bb92a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bb92du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb92d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb930u, 10u, 0x100020e3881c7ull, 0x0ull);
    wr32((c->r[1] + 0x20e38u), (uint32_t)(0x1u));  /* 104bb930 MOV dword ptr [ECX + 0x20e38],0x1 */
    s3_instruction(c, 0x104bb93au, 5u, 0x9de9ull, 0x0ull);
    goto L_104bb9dc;  /* 104bb93a JMP 0x104bb9dc */
L_104bb93f: ;
    s3_instruction(c, 0x104bb93fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb93f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb942u, 4u, 0x2207a83ull, 0x0ull);
    {   /* 104bb942 CMP dword ptr [EDX + 0x20],0x2 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    s3_instruction(c, 0x104bb946u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb964; }  /* 104bb946 JNE 0x104bb964 */
    s3_instruction(c, 0x104bb948u, 5u, 0x1054ef9868ull, 0x0ull);
    {   /* 104bb948 PUSH 0x1054ef98 */
        uint32_t v_ = 0x1054ef98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb94du, 5u, 0xfff9494ee8ull, 0x0ull);
    {   /* 104bb94d CALL 0x104502a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb952u);
        recomp_call(c, 0x104502a0u);
    }
    s3_verify_return(c, 0x104bb952u);
    s3_instruction(c, 0x104bb952u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bb952 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bb955u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb955 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb958u, 10u, 0x100020e3c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x20e3cu), (uint32_t)(0x1u));  /* 104bb958 MOV dword ptr [EAX + 0x20e3c],0x1 */
    s3_instruction(c, 0x104bb962u, 2u, 0x78ebull, 0x0ull);
    goto L_104bb9dc;  /* 104bb962 JMP 0x104bb9dc */
L_104bb964: ;
    s3_instruction(c, 0x104bb964u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb964 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb967u, 4u, 0x3207983ull, 0x0ull);
    {   /* 104bb967 CMP dword ptr [ECX + 0x20],0x3 */
        uint32_t ad_ = (c->r[1] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb96bu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb989; }  /* 104bb96b JNE 0x104bb989 */
    s3_instruction(c, 0x104bb96du, 5u, 0x1054ef5868ull, 0x0ull);
    {   /* 104bb96d PUSH 0x1054ef58 */
        uint32_t v_ = 0x1054ef58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb972u, 5u, 0xfff94929e8ull, 0x0ull);
    {   /* 104bb972 CALL 0x104502a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb977u);
        recomp_call(c, 0x104502a0u);
    }
    s3_verify_return(c, 0x104bb977u);
    s3_instruction(c, 0x104bb977u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bb977 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bb97au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb97a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb97du, 10u, 0x100020e4082c7ull, 0x0ull);
    wr32((c->r[2] + 0x20e40u), (uint32_t)(0x1u));  /* 104bb97d MOV dword ptr [EDX + 0x20e40],0x1 */
    s3_instruction(c, 0x104bb987u, 2u, 0x53ebull, 0x0ull);
    goto L_104bb9dc;  /* 104bb987 JMP 0x104bb9dc */
L_104bb989: ;
    s3_instruction(c, 0x104bb989u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bb989 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb98cu, 4u, 0x6207883ull, 0x0ull);
    {   /* 104bb98c CMP dword ptr [EAX + 0x20],0x6 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bb990u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb9a1; }  /* 104bb990 JNE 0x104bb9a1 */
    s3_instruction(c, 0x104bb992u, 5u, 0x1054ef2068ull, 0x0ull);
    {   /* 104bb992 PUSH 0x1054ef20 */
        uint32_t v_ = 0x1054ef20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb997u, 5u, 0xfff94904e8ull, 0x0ull);
    {   /* 104bb997 CALL 0x104502a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb99cu);
        recomp_call(c, 0x104502a0u);
    }
    s3_verify_return(c, 0x104bb99cu);
    s3_instruction(c, 0x104bb99cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bb99c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bb99fu, 2u, 0x3bebull, 0x0ull);
    goto L_104bb9dc;  /* 104bb99f JMP 0x104bb9dc */
L_104bb9a1: ;
    s3_instruction(c, 0x104bb9a1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bb9a1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb9a4u, 4u, 0x4207983ull, 0x0ull);
    {   /* 104bb9a4 CMP dword ptr [ECX + 0x20],0x4 */
        uint32_t ad_ = (c->r[1] + 0x20u);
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
    s3_instruction(c, 0x104bb9a8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb9b3; }  /* 104bb9a8 JE 0x104bb9b3 */
    s3_instruction(c, 0x104bb9aau, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb9aa MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb9adu, 4u, 0x5207a83ull, 0x0ull);
    {   /* 104bb9ad CMP dword ptr [EDX + 0x20],0x5 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    s3_instruction(c, 0x104bb9b1u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bb9dc; }  /* 104bb9b1 JNE 0x104bb9dc */
L_104bb9b3: ;
    s3_instruction(c, 0x104bb9b3u, 5u, 0x1054eee868ull, 0x0ull);
    {   /* 104bb9b3 PUSH 0x1054eee8 */
        uint32_t v_ = 0x1054eee8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb9b8u, 5u, 0xfff948e3e8ull, 0x0ull);
    {   /* 104bb9b8 CALL 0x104502a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb9bdu);
        recomp_call(c, 0x104502a0u);
    }
    s3_verify_return(c, 0x104bb9bdu);
    s3_instruction(c, 0x104bb9bdu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bb9bd ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bb9c0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb9c0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb9c3u, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bb9c3 MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bb9c9u, 3u, 0x20e183ull, 0x0ull);
    {   /* 104bb9c9 AND ECX,0x20 */
        uint32_t r_ = (c->r[1] & 0x20u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bb9ccu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bb9dc; }  /* 104bb9cc JE 0x104bb9dc */
    s3_instruction(c, 0x104bb9ceu, 2u, 0x16aull, 0x0ull);
    {   /* 104bb9ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb9d0u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bb9d0 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bb9d3u, 1u, 0x52ull, 0x0ull);
    {   /* 104bb9d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb9d4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bb9d4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bb9d7u, 5u, 0xfffff344e8ull, 0x0ull);
    {   /* 104bb9d7 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bb9dcu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bb9dcu);
L_104bb9dc: ;
    s3_instruction(c, 0x104bb9dcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb9dc MOV ESP,EBP */
    s3_instruction(c, 0x104bb9deu, 1u, 0x5dull, 0x0ull);
    {   /* 104bb9de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb9dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bb9df RET 0x4 */
}
void fn_104bb9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bb9f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bb9f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb9f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bb9f1 MOV EBP,ESP */
    s3_instruction(c, 0x104bb9f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bb9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bb9f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bb9f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bb9f7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bb9f7 MOV ESP,EBP */
    s3_instruction(c, 0x104bb9f9u, 1u, 0x5dull, 0x0ull);
    {   /* 104bb9f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bb9fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bb9fa RET 0x4 */
}
void fn_104bba00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bba00u, 1u, 0x55ull, 0x0ull);
    {   /* 104bba00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bba01 MOV EBP,ESP */
    s3_instruction(c, 0x104bba03u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bba03 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bba06u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104bba06 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104bba09u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bba09 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bba0cu, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bba0c MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bba12u, 3u, 0x8e183ull, 0x0ull);
    {   /* 104bba12 AND ECX,0x8 */
        uint32_t r_ = (c->r[1] & 0x8u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bba15u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bba60; }  /* 104bba15 JE 0x104bba60 */
    s3_instruction(c, 0x104bba17u, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bba17 CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bba1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bba1du);
    s3_instruction(c, 0x104bba1du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bba1d MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bba20u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 104bba20 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bba23u, 1u, 0x52ull, 0x0ull);
    {   /* 104bba23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba24u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104bba24 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bba27u, 1u, 0x50ull, 0x0ull);
    {   /* 104bba27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba28u, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bba28 CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bba2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bba2eu);
    s3_instruction(c, 0x104bba2eu, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bba2e CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bba34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bba34u);
    s3_instruction(c, 0x104bba34u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104bba34 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bba37u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bba48; }  /* 104bba37 JE 0x104bba48 */
    s3_instruction(c, 0x104bba39u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bba39 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bba3cu, 5u, 0xfffecaffe8ull, 0x0ull);
    {   /* 104bba3c CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bba41u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bba41u);
    s3_instruction(c, 0x104bba41u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bba41 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bba44u, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104bba48; }  /* 104bba44 JBE 0x104bba48 */
    s3_instruction(c, 0x104bba46u, 2u, 0x18ebull, 0x0ull);
    goto L_104bba60;  /* 104bba46 JMP 0x104bba60 */
L_104bba48: ;
    s3_instruction(c, 0x104bba48u, 2u, 0x6aull, 0x0ull);
    {   /* 104bba48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bba4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bba4du, 1u, 0x51ull, 0x0ull);
    {   /* 104bba4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bba4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bba51u, 5u, 0xfffff2cae8ull, 0x0ull);
    {   /* 104bba51 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bba56u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bba56u);
    s3_instruction(c, 0x104bba56u, 2u, 0x6aull, 0x0ull);
    {   /* 104bba56 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba58u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bba58 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bba5bu, 5u, 0x10e8ull, 0x0ull);
    {   /* 104bba5b CALL 0x104bba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bba60u);
        CALL_FN(104bba70);
    }
    s3_verify_return(c, 0x104bba60u);
L_104bba60: ;
    s3_instruction(c, 0x104bba60u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bba60 MOV ESP,EBP */
    s3_instruction(c, 0x104bba62u, 1u, 0x5dull, 0x0ull);
    {   /* 104bba62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bba63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bba63 RET 0x4 */
}
void fn_104bba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bba70u, 1u, 0x55ull, 0x0ull);
    {   /* 104bba70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bba71 MOV EBP,ESP */
    s3_instruction(c, 0x104bba73u, 1u, 0x51ull, 0x0ull);
    {   /* 104bba73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bba74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bba77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bba77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bba7au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bba7a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bba7du, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 104bba7d MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x104bba80u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bba80 MOV ESP,EBP */
    s3_instruction(c, 0x104bba82u, 1u, 0x5dull, 0x0ull);
    {   /* 104bba82 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bba83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bba83 RET 0x4 */
}
void fn_104bba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bba90u, 1u, 0x55ull, 0x0ull);
    {   /* 104bba90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bba91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bba91 MOV EBP,ESP */
    s3_instruction(c, 0x104bba93u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bba93 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bba96u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104bba96 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104bba99u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bba99 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bba9cu, 4u, 0x7287883ull, 0x0ull);
    {   /* 104bba9c CMP dword ptr [EAX + 0x28],0x7 */
        uint32_t ad_ = (c->r[0] + 0x28u);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbaa0u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbaae; }  /* 104bbaa0 JNE 0x104bbaae */
    s3_instruction(c, 0x104bbaa2u, 2u, 0x6aull, 0x0ull);
    {   /* 104bbaa2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbaa4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbaa4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbaa7u, 5u, 0x1164e8ull, 0x0ull);
    {   /* 104bbaa7 CALL 0x104bcc10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbaacu);
        recomp_call(c, 0x104bcc10u);
    }
    s3_verify_return(c, 0x104bbaacu);
    s3_instruction(c, 0x104bbaacu, 2u, 0x49ebull, 0x0ull);
    goto L_104bbaf7;  /* 104bbaac JMP 0x104bbaf7 */
L_104bbaae: ;
    s3_instruction(c, 0x104bbaaeu, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bbaae CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbab4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbab4u);
    s3_instruction(c, 0x104bbab4u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bbab4 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bbab7u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 104bbab7 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bbabau, 1u, 0x51ull, 0x0ull);
    {   /* 104bbaba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbabbu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104bbabb MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bbabeu, 1u, 0x52ull, 0x0ull);
    {   /* 104bbabe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbabfu, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bbabf CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbac5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbac5u);
    s3_instruction(c, 0x104bbac5u, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bbac5 CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbacbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbacbu);
    s3_instruction(c, 0x104bbacbu, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104bbacb CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bbaceu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbadf; }  /* 104bbace JE 0x104bbadf */
    s3_instruction(c, 0x104bbad0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbad0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbad3u, 5u, 0xfffeca68e8ull, 0x0ull);
    {   /* 104bbad3 CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbad8u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbad8u);
    s3_instruction(c, 0x104bbad8u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbad8 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbadbu, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104bbadf; }  /* 104bbadb JBE 0x104bbadf */
    s3_instruction(c, 0x104bbaddu, 2u, 0x18ebull, 0x0ull);
    goto L_104bbaf7;  /* 104bbadd JMP 0x104bbaf7 */
L_104bbadf: ;
    s3_instruction(c, 0x104bbadfu, 2u, 0x6aull, 0x0ull);
    {   /* 104bbadf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbae1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbae1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbae4u, 1u, 0x50ull, 0x0ull);
    {   /* 104bbae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbae5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbae5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbae8u, 5u, 0xfffff233e8ull, 0x0ull);
    {   /* 104bbae8 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbaedu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bbaedu);
    s3_instruction(c, 0x104bbaedu, 2u, 0x6aull, 0x0ull);
    {   /* 104bbaed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbaefu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbaef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbaf2u, 5u, 0xffffff79e8ull, 0x0ull);
    {   /* 104bbaf2 CALL 0x104bba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbaf7u);
        CALL_FN(104bba70);
    }
    s3_verify_return(c, 0x104bbaf7u);
L_104bbaf7: ;
    s3_instruction(c, 0x104bbaf7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bbaf7 MOV ESP,EBP */
    s3_instruction(c, 0x104bbaf9u, 1u, 0x5dull, 0x0ull);
    {   /* 104bbaf9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bbafau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bbafa RET 0x4 */
}
void fn_104bbb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bbb00u, 1u, 0x55ull, 0x0ull);
    {   /* 104bbb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bbb01 MOV EBP,ESP */
    s3_instruction(c, 0x104bbb03u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bbb03 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bbb06u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104bbb06 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104bbb09u, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bbb09 CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbb0fu);
    s3_instruction(c, 0x104bbb0fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bbb0f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bbb12u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 104bbb12 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bbb15u, 1u, 0x50ull, 0x0ull);
    {   /* 104bbb15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb16u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bbb16 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bbb19u, 1u, 0x51ull, 0x0ull);
    {   /* 104bbb19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb1au, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bbb1a CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbb20u);
    s3_instruction(c, 0x104bbb20u, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bbb20 CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb26u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbb26u);
    s3_instruction(c, 0x104bbb26u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104bbb26 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bbb29u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbb3a; }  /* 104bbb29 JE 0x104bbb3a */
    s3_instruction(c, 0x104bbb2bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbb2b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb2eu, 5u, 0xfffeca0de8ull, 0x0ull);
    {   /* 104bbb2e CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb33u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbb33u);
    s3_instruction(c, 0x104bbb33u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbb33 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbb36u, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104bbb3a; }  /* 104bbb36 JBE 0x104bbb3a */
    s3_instruction(c, 0x104bbb38u, 2u, 0x18ebull, 0x0ull);
    goto L_104bbb52;  /* 104bbb38 JMP 0x104bbb52 */
L_104bbb3a: ;
    s3_instruction(c, 0x104bbb3au, 2u, 0x6aull, 0x0ull);
    {   /* 104bbb3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb3cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbb3c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb3fu, 1u, 0x52ull, 0x0ull);
    {   /* 104bbb3f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb40u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbb40 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbb43u, 5u, 0xfffff1d8e8ull, 0x0ull);
    {   /* 104bbb43 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb48u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bbb48u);
    s3_instruction(c, 0x104bbb48u, 2u, 0x6aull, 0x0ull);
    {   /* 104bbb48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbb4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb4du, 5u, 0xffffff1ee8ull, 0x0ull);
    {   /* 104bbb4d CALL 0x104bba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbb52u);
        CALL_FN(104bba70);
    }
    s3_verify_return(c, 0x104bbb52u);
L_104bbb52: ;
    s3_instruction(c, 0x104bbb52u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bbb52 MOV ESP,EBP */
    s3_instruction(c, 0x104bbb54u, 1u, 0x5dull, 0x0ull);
    {   /* 104bbb54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bbb55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bbb55 RET 0x4 */
}
void fn_104bbb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bbb60u, 1u, 0x55ull, 0x0ull);
    {   /* 104bbb60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbb61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bbb61 MOV EBP,ESP */
    s3_instruction(c, 0x104bbb63u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bbb63 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bbb66u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104bbb66 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104bbb69u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbb69 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb6cu, 4u, 0x12c7883ull, 0x0ull);
    {   /* 104bbb6c CMP dword ptr [EAX + 0x2c],0x1 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x104bbb70u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbb7b; }  /* 104bbb70 JE 0x104bbb7b */
    s3_instruction(c, 0x104bbb72u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbb72 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb75u, 4u, 0x82c7983ull, 0x0ull);
    {   /* 104bbb75 CMP dword ptr [ECX + 0x2c],0x8 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbb79u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbb8d; }  /* 104bbb79 JNE 0x104bbb8d */
L_104bbb7b: ;
    s3_instruction(c, 0x104bbb7bu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbb7b MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbb7eu, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbb7e MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbb84u, 3u, 0x20e083ull, 0x0ull);
    {   /* 104bbb84 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbb87u, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbb87 JNE 0x104bbcca */
L_104bbb8d: ;
    s3_instruction(c, 0x104bbb8du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbb8d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbb90u, 4u, 0x22c7983ull, 0x0ull);
    {   /* 104bbb90 CMP dword ptr [ECX + 0x2c],0x2 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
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
    s3_instruction(c, 0x104bbb94u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc09; }  /* 104bbb94 JNE 0x104bbc09 */
    s3_instruction(c, 0x104bbb96u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbb96 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbb99u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbb99 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbb9fu, 3u, 0x40e083ull, 0x0ull);
    {   /* 104bbb9f AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbba2u, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbc09; }  /* 104bbba2 JE 0x104bbc09 */
    s3_instruction(c, 0x104bbba4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbba4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbba7u, 10u, 0x100020d8cb981ull, 0x1ull);
    {   /* 104bbba7 CMP dword ptr [ECX + 0x20d8c],0x10001 */
        uint32_t ad_ = (c->r[1] + 0x20d8cu);
        uint32_t a_ = rd32(ad_), b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbbb1u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbbc2; }  /* 104bbbb1 JE 0x104bbbc2 */
    s3_instruction(c, 0x104bbbb3u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbbb3 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbbb6u, 10u, 0x100100020d8cba81ull, 0x1ull);
    {   /* 104bbbb6 CMP dword ptr [EDX + 0x20d8c],0x11001 */
        uint32_t ad_ = (c->r[2] + 0x20d8cu);
        uint32_t a_ = rd32(ad_), b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbbc0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbbcf; }  /* 104bbbc0 JNE 0x104bbbcf */
L_104bbbc2: ;
    s3_instruction(c, 0x104bbbc2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbbc2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbbc5u, 5u, 0xfffec976e8ull, 0x0ull);
    {   /* 104bbbc5 CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbbcau);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbbcau);
    s3_instruction(c, 0x104bbbcau, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbbca CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbbcdu, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc09; }  /* 104bbbcd JNE 0x104bbc09 */
L_104bbbcf: ;
    s3_instruction(c, 0x104bbbcfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbbcf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbbd2u, 5u, 0xffff1229e8ull, 0x0ull);
    {   /* 104bbbd2 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbbd7u);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbbd7u);
    s3_instruction(c, 0x104bbbd7u, 5u, 0x100013dull, 0x0ull);
    {   /* 104bbbd7 CMP EAX,0x10001 */
        uint32_t a_ = c->r[0], b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbbdcu, 6u, 0xe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbcca; }  /* 104bbbdc JE 0x104bbcca */
    s3_instruction(c, 0x104bbbe2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbbe2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbbe5u, 5u, 0xffff1216e8ull, 0x0ull);
    {   /* 104bbbe5 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbbeau);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbbeau);
    s3_instruction(c, 0x104bbbeau, 5u, 0x110013dull, 0x0ull);
    {   /* 104bbbea CMP EAX,0x11001 */
        uint32_t a_ = c->r[0], b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbbefu, 6u, 0xd5840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbcca; }  /* 104bbbef JE 0x104bbcca */
    s3_instruction(c, 0x104bbbf5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbbf5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbbf8u, 5u, 0xffff1203e8ull, 0x0ull);
    {   /* 104bbbf8 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbbfdu);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbbfdu);
    s3_instruction(c, 0x104bbbfdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbbfd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc00u, 3u, 0x344139ull, 0x0ull);
    {   /* 104bbc00 CMP dword ptr [ECX + 0x34],EAX */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x104bbc03u, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbcca; }  /* 104bbc03 JE 0x104bbcca */
L_104bbc09: ;
    s3_instruction(c, 0x104bbc09u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbc09 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc0cu, 4u, 0x32c7a83ull, 0x0ull);
    {   /* 104bbc0c CMP dword ptr [EDX + 0x2c],0x3 */
        uint32_t ad_ = (c->r[2] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc10u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc27; }  /* 104bbc10 JNE 0x104bbc27 */
    s3_instruction(c, 0x104bbc12u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbc12 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbc15u, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bbc15 MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bbc1bu, 6u, 0x80e181ull, 0x0ull);
    {   /* 104bbc1b AND ECX,0x80 */
        uint32_t r_ = (c->r[1] & 0x80u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc21u, 6u, 0xa3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbc21 JNE 0x104bbcca */
L_104bbc27: ;
    s3_instruction(c, 0x104bbc27u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbc27 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc2au, 4u, 0x42c7a83ull, 0x0ull);
    {   /* 104bbc2a CMP dword ptr [EDX + 0x2c],0x4 */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    s3_instruction(c, 0x104bbc2eu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc45; }  /* 104bbc2e JNE 0x104bbc45 */
    s3_instruction(c, 0x104bbc30u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbc30 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbc33u, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bbc33 MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bbc39u, 6u, 0x200e181ull, 0x0ull);
    {   /* 104bbc39 AND ECX,0x200 */
        uint32_t r_ = (c->r[1] & 0x200u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc3fu, 6u, 0x85850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbc3f JNE 0x104bbcca */
L_104bbc45: ;
    s3_instruction(c, 0x104bbc45u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbc45 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc48u, 4u, 0x52c7a83ull, 0x0ull);
    {   /* 104bbc48 CMP dword ptr [EDX + 0x2c],0x5 */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    s3_instruction(c, 0x104bbc4cu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc5f; }  /* 104bbc4c JNE 0x104bbc5f */
    s3_instruction(c, 0x104bbc4eu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbc4e MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbc51u, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bbc51 MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bbc57u, 6u, 0x400e181ull, 0x0ull);
    {   /* 104bbc57 AND ECX,0x400 */
        uint32_t r_ = (c->r[1] & 0x400u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc5du, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbc5d JNE 0x104bbcca */
L_104bbc5f: ;
    s3_instruction(c, 0x104bbc5fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbc5f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc62u, 4u, 0x62c7a83ull, 0x0ull);
    {   /* 104bbc62 CMP dword ptr [EDX + 0x2c],0x6 */
        uint32_t ad_ = (c->r[2] + 0x2cu);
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
    s3_instruction(c, 0x104bbc66u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc79; }  /* 104bbc66 JNE 0x104bbc79 */
    s3_instruction(c, 0x104bbc68u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbc68 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbc6bu, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bbc6b MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bbc71u, 6u, 0x800e181ull, 0x0ull);
    {   /* 104bbc71 AND ECX,0x800 */
        uint32_t r_ = (c->r[1] & 0x800u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc77u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbc77 JNE 0x104bbcca */
L_104bbc79: ;
    s3_instruction(c, 0x104bbc79u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbc79 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc7cu, 4u, 0x72c7a83ull, 0x0ull);
    {   /* 104bbc7c CMP dword ptr [EDX + 0x2c],0x7 */
        uint32_t ad_ = (c->r[2] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc80u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbc9c; }  /* 104bbc80 JNE 0x104bbc9c */
    s3_instruction(c, 0x104bbc82u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbc82 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc85u, 4u, 0x5307883ull, 0x0ull);
    {   /* 104bbc85 CMP dword ptr [EAX + 0x30],0x5 */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x104bbc89u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbc9c; }  /* 104bbc89 JE 0x104bbc9c */
    s3_instruction(c, 0x104bbc8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbc8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbc8eu, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bbc8e MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bbc94u, 6u, 0x2000e281ull, 0x0ull);
    {   /* 104bbc94 AND EDX,0x2000 */
        uint32_t r_ = (c->r[2] & 0x2000u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbc9au, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbcca; }  /* 104bbc9a JNE 0x104bbcca */
L_104bbc9c: ;
    s3_instruction(c, 0x104bbc9cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbc9c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbc9fu, 4u, 0x72c7883ull, 0x0ull);
    {   /* 104bbc9f CMP dword ptr [EAX + 0x2c],0x7 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbca3u, 6u, 0xa9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbd52; }  /* 104bbca3 JNE 0x104bbd52 */
    s3_instruction(c, 0x104bbca9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbca9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbcacu, 4u, 0x5307983ull, 0x0ull);
    {   /* 104bbcac CMP dword ptr [ECX + 0x30],0x5 */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x104bbcb0u, 6u, 0x9c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbd52; }  /* 104bbcb0 JNE 0x104bbd52 */
    s3_instruction(c, 0x104bbcb6u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbcb6 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbcb9u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbcb9 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbcbfu, 5u, 0x400025ull, 0x0ull);
    {   /* 104bbcbf AND EAX,0x4000 */
        uint32_t r_ = (c->r[0] & 0x4000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbcc4u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd52; }  /* 104bbcc4 JE 0x104bbd52 */
L_104bbcca: ;
    s3_instruction(c, 0x104bbccau, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bbcca MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bbcd1u, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bbcd1 CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbcd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbcd7u);
    s3_instruction(c, 0x104bbcd7u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104bbcd7 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104bbcdau, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 104bbcda LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bbcddu, 1u, 0x51ull, 0x0ull);
    {   /* 104bbcdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbcdeu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104bbcde MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bbce1u, 1u, 0x52ull, 0x0ull);
    {   /* 104bbce1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbce2u, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bbce2 CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbce8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbce8u);
    s3_instruction(c, 0x104bbce8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbce8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbcebu, 5u, 0xffff1110e8ull, 0x0ull);
    {   /* 104bbceb CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbcf0u);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbcf0u);
    s3_instruction(c, 0x104bbcf0u, 5u, 0x100013dull, 0x0ull);
    {   /* 104bbcf0 CMP EAX,0x10001 */
        uint32_t a_ = c->r[0], b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbcf5u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd3a; }  /* 104bbcf5 JE 0x104bbd3a */
    s3_instruction(c, 0x104bbcf7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbcf7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbcfau, 5u, 0xffff1101e8ull, 0x0ull);
    {   /* 104bbcfa CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbcffu);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbcffu);
    s3_instruction(c, 0x104bbcffu, 5u, 0x110013dull, 0x0ull);
    {   /* 104bbcff CMP EAX,0x11001 */
        uint32_t a_ = c->r[0], b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbd04u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbd13; }  /* 104bbd04 JNE 0x104bbd13 */
    s3_instruction(c, 0x104bbd06u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbd06 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbd09u, 5u, 0xfffed862e8ull, 0x0ull);
    {   /* 104bbd09 CALL 0x104a9570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd0eu);
        CALL_FN(104a9570);
    }
    s3_verify_return(c, 0x104bbd0eu);
    s3_instruction(c, 0x104bbd0eu, 3u, 0x2f883ull, 0x0ull);
    {   /* 104bbd0e CMP EAX,0x2 */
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
    s3_instruction(c, 0x104bbd11u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd2d; }  /* 104bbd11 JE 0x104bbd2d */
L_104bbd13: ;
    s3_instruction(c, 0x104bbd13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbd13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbd16u, 5u, 0xffff10e5e8ull, 0x0ull);
    {   /* 104bbd16 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd1bu);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbd1bu);
    s3_instruction(c, 0x104bbd1bu, 5u, 0x121013dull, 0x0ull);
    {   /* 104bbd1b CMP EAX,0x12101 */
        uint32_t a_ = c->r[0], b_ = 0x12101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbd20u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd3a; }  /* 104bbd20 JE 0x104bbd3a */
    s3_instruction(c, 0x104bbd22u, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bbd22 CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbd28u);
    s3_instruction(c, 0x104bbd28u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 104bbd28 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bbd2bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd3a; }  /* 104bbd2b JE 0x104bbd3a */
L_104bbd2d: ;
    s3_instruction(c, 0x104bbd2du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbd2d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbd30u, 5u, 0xfffec80be8ull, 0x0ull);
    {   /* 104bbd30 CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd35u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbd35u);
    s3_instruction(c, 0x104bbd35u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbd35 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbd38u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbd52; }  /* 104bbd38 JNE 0x104bbd52 */
L_104bbd3a: ;
    s3_instruction(c, 0x104bbd3au, 2u, 0x6aull, 0x0ull);
    {   /* 104bbd3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd3cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbd3c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbd3fu, 1u, 0x50ull, 0x0ull);
    {   /* 104bbd3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd40u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bbd40 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bbd43u, 5u, 0xffffefd8e8ull, 0x0ull);
    {   /* 104bbd43 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd48u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bbd48u);
    s3_instruction(c, 0x104bbd48u, 2u, 0x6aull, 0x0ull);
    {   /* 104bbd48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbd4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbd4du, 5u, 0xfffffd1ee8ull, 0x0ull);
    {   /* 104bbd4d CALL 0x104bba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbd52u);
        CALL_FN(104bba70);
    }
    s3_verify_return(c, 0x104bbd52u);
L_104bbd52: ;
    s3_instruction(c, 0x104bbd52u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bbd52 MOV ESP,EBP */
    s3_instruction(c, 0x104bbd54u, 1u, 0x5dull, 0x0ull);
    {   /* 104bbd54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bbd55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bbd55 RET 0x4 */
}
void fn_104bbd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bbd60u, 1u, 0x55ull, 0x0ull);
    {   /* 104bbd60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bbd61 MOV EBP,ESP */
    s3_instruction(c, 0x104bbd63u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bbd63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd65u, 5u, 0x10539f7068ull, 0x0ull);
    {   /* 104bbd65 PUSH 0x10539f70 */
        uint32_t v_ = 0x10539f70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bbd6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bbd70u, 1u, 0x50ull, 0x0ull);
    {   /* 104bbd70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bbd71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bbd78u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 104bbd78 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x104bbd7bu, 1u, 0x56ull, 0x0ull);
    {   /* 104bbd7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbd7cu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 104bbd7c MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x104bbd7fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbd7f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbd82u, 4u, 0x12c7883ull, 0x0ull);
    {   /* 104bbd82 CMP dword ptr [EAX + 0x2c],0x1 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x104bbd86u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbd91; }  /* 104bbd86 JE 0x104bbd91 */
    s3_instruction(c, 0x104bbd88u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbd88 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbd8bu, 4u, 0x82c7983ull, 0x0ull);
    {   /* 104bbd8b CMP dword ptr [ECX + 0x2c],0x8 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbd8fu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbda3; }  /* 104bbd8f JNE 0x104bbda3 */
L_104bbd91: ;
    s3_instruction(c, 0x104bbd91u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbd91 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbd94u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbd94 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbd9au, 3u, 0x20e083ull, 0x0ull);
    {   /* 104bbd9a AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbd9du, 6u, 0x151850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbd9d JNE 0x104bbef4 */
L_104bbda3: ;
    s3_instruction(c, 0x104bbda3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbda3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbda6u, 4u, 0x22c7983ull, 0x0ull);
    {   /* 104bbda6 CMP dword ptr [ECX + 0x2c],0x2 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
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
    s3_instruction(c, 0x104bbdaau, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbe33; }  /* 104bbdaa JNE 0x104bbe33 */
    s3_instruction(c, 0x104bbdb0u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbdb0 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbdb3u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbdb3 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbdb9u, 3u, 0x40e083ull, 0x0ull);
    {   /* 104bbdb9 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbdbcu, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbe33; }  /* 104bbdbc JE 0x104bbe33 */
    s3_instruction(c, 0x104bbdbeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbdbe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbdc1u, 10u, 0x100020d8cb981ull, 0x1ull);
    {   /* 104bbdc1 CMP dword ptr [ECX + 0x20d8c],0x10001 */
        uint32_t ad_ = (c->r[1] + 0x20d8cu);
        uint32_t a_ = rd32(ad_), b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbdcbu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbddc; }  /* 104bbdcb JE 0x104bbddc */
    s3_instruction(c, 0x104bbdcdu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbdcd MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbdd0u, 10u, 0x100100020d8cba81ull, 0x1ull);
    {   /* 104bbdd0 CMP dword ptr [EDX + 0x20d8c],0x11001 */
        uint32_t ad_ = (c->r[2] + 0x20d8cu);
        uint32_t a_ = rd32(ad_), b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbddau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbde9; }  /* 104bbdda JNE 0x104bbde9 */
L_104bbddc: ;
    s3_instruction(c, 0x104bbddcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbddc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbddfu, 5u, 0xfffec75ce8ull, 0x0ull);
    {   /* 104bbddf CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbde4u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbde4u);
    s3_instruction(c, 0x104bbde4u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbde4 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbde7u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbe33; }  /* 104bbde7 JNE 0x104bbe33 */
L_104bbde9: ;
    s3_instruction(c, 0x104bbde9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbde9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbdecu, 5u, 0xffff100fe8ull, 0x0ull);
    {   /* 104bbdec CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbdf1u);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbdf1u);
    s3_instruction(c, 0x104bbdf1u, 5u, 0x100013dull, 0x0ull);
    {   /* 104bbdf1 CMP EAX,0x10001 */
        uint32_t a_ = c->r[0], b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbdf6u, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbef4; }  /* 104bbdf6 JE 0x104bbef4 */
    s3_instruction(c, 0x104bbdfcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbdfc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbdffu, 5u, 0xffff0ffce8ull, 0x0ull);
    {   /* 104bbdff CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbe04u);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbe04u);
    s3_instruction(c, 0x104bbe04u, 5u, 0x110013dull, 0x0ull);
    {   /* 104bbe04 CMP EAX,0x11001 */
        uint32_t a_ = c->r[0], b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe09u, 6u, 0xe5840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbef4; }  /* 104bbe09 JE 0x104bbef4 */
    s3_instruction(c, 0x104bbe0fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbe0f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbe12u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104bbe12 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104bbe15u, 5u, 0x216e8ull, 0x0ull);
    {   /* 104bbe15 CALL 0x104bc030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbe1au);
        CALL_FN(104bc030);
    }
    s3_verify_return(c, 0x104bbe1au);
    s3_instruction(c, 0x104bbe1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104bbe1a MOV ECX,EAX */
    s3_instruction(c, 0x104bbe1cu, 5u, 0xffffb12fe8ull, 0x0ull);
    {   /* 104bbe1c CALL 0x104b6f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbe21u);
        recomp_call(c, 0x104b6f50u);
    }
    s3_verify_return(c, 0x104bbe21u);
    s3_instruction(c, 0x104bbe21u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 104bbe21 MOV ESI,EAX */
    s3_instruction(c, 0x104bbe23u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbe23 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbe26u, 5u, 0xffff0fd5e8ull, 0x0ull);
    {   /* 104bbe26 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbe2bu);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbe2bu);
    s3_instruction(c, 0x104bbe2bu, 2u, 0xf03bull, 0x0ull);
    {   /* 104bbe2b CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe2du, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bbef4; }  /* 104bbe2d JE 0x104bbef4 */
L_104bbe33: ;
    s3_instruction(c, 0x104bbe33u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbe33 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbe36u, 4u, 0x32c7883ull, 0x0ull);
    {   /* 104bbe36 CMP dword ptr [EAX + 0x2c],0x3 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe3au, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbe51; }  /* 104bbe3a JNE 0x104bbe51 */
    s3_instruction(c, 0x104bbe3cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbe3c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbe3fu, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bbe3f MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bbe45u, 6u, 0x80e281ull, 0x0ull);
    {   /* 104bbe45 AND EDX,0x80 */
        uint32_t r_ = (c->r[2] & 0x80u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe4bu, 6u, 0xa3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbe4b JNE 0x104bbef4 */
L_104bbe51: ;
    s3_instruction(c, 0x104bbe51u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbe51 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbe54u, 4u, 0x42c7883ull, 0x0ull);
    {   /* 104bbe54 CMP dword ptr [EAX + 0x2c],0x4 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x104bbe58u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbe6f; }  /* 104bbe58 JNE 0x104bbe6f */
    s3_instruction(c, 0x104bbe5au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbe5a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbe5du, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bbe5d MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bbe63u, 6u, 0x200e281ull, 0x0ull);
    {   /* 104bbe63 AND EDX,0x200 */
        uint32_t r_ = (c->r[2] & 0x200u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe69u, 6u, 0x85850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbe69 JNE 0x104bbef4 */
L_104bbe6f: ;
    s3_instruction(c, 0x104bbe6fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbe6f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbe72u, 4u, 0x52c7883ull, 0x0ull);
    {   /* 104bbe72 CMP dword ptr [EAX + 0x2c],0x5 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x104bbe76u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbe89; }  /* 104bbe76 JNE 0x104bbe89 */
    s3_instruction(c, 0x104bbe78u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbe78 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbe7bu, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bbe7b MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bbe81u, 6u, 0x400e281ull, 0x0ull);
    {   /* 104bbe81 AND EDX,0x400 */
        uint32_t r_ = (c->r[2] & 0x400u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbe87u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbe87 JNE 0x104bbef4 */
L_104bbe89: ;
    s3_instruction(c, 0x104bbe89u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbe89 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbe8cu, 4u, 0x62c7883ull, 0x0ull);
    {   /* 104bbe8c CMP dword ptr [EAX + 0x2c],0x6 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x104bbe90u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbea3; }  /* 104bbe90 JNE 0x104bbea3 */
    s3_instruction(c, 0x104bbe92u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbe92 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbe95u, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bbe95 MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bbe9bu, 6u, 0x800e281ull, 0x0ull);
    {   /* 104bbe9b AND EDX,0x800 */
        uint32_t r_ = (c->r[2] & 0x800u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbea1u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbea1 JNE 0x104bbef4 */
L_104bbea3: ;
    s3_instruction(c, 0x104bbea3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbea3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbea6u, 4u, 0x72c7883ull, 0x0ull);
    {   /* 104bbea6 CMP dword ptr [EAX + 0x2c],0x7 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbeaau, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbec5; }  /* 104bbeaa JNE 0x104bbec5 */
    s3_instruction(c, 0x104bbeacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbeac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbeafu, 4u, 0x5307983ull, 0x0ull);
    {   /* 104bbeaf CMP dword ptr [ECX + 0x30],0x5 */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x104bbeb3u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbec5; }  /* 104bbeb3 JE 0x104bbec5 */
    s3_instruction(c, 0x104bbeb5u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbeb5 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbeb8u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bbeb8 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bbebeu, 5u, 0x200025ull, 0x0ull);
    {   /* 104bbebe AND EAX,0x2000 */
        uint32_t r_ = (c->r[0] & 0x2000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbec3u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbef4; }  /* 104bbec3 JNE 0x104bbef4 */
L_104bbec5: ;
    s3_instruction(c, 0x104bbec5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbec5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbec8u, 4u, 0x72c7983ull, 0x0ull);
    {   /* 104bbec8 CMP dword ptr [ECX + 0x2c],0x7 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbeccu, 6u, 0x14a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc01c; }  /* 104bbecc JNE 0x104bc01c */
    s3_instruction(c, 0x104bbed2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbed2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbed5u, 4u, 0x5307a83ull, 0x0ull);
    {   /* 104bbed5 CMP dword ptr [EDX + 0x30],0x5 */
        uint32_t ad_ = (c->r[2] + 0x30u);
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
    s3_instruction(c, 0x104bbed9u, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc01c; }  /* 104bbed9 JNE 0x104bc01c */
    s3_instruction(c, 0x104bbedfu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbedf MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbee2u, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bbee2 MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bbee8u, 6u, 0x4000e181ull, 0x0ull);
    {   /* 104bbee8 AND ECX,0x4000 */
        uint32_t r_ = (c->r[1] & 0x4000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbeeeu, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bc01c; }  /* 104bbeee JE 0x104bc01c */
L_104bbef4: ;
    s3_instruction(c, 0x104bbef4u, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 104bbef4 MOV dword ptr [EBP + -0x10],0x0 */
    s3_instruction(c, 0x104bbefbu, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bbefb CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbf01u);
    s3_instruction(c, 0x104bbf01u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104bbf01 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104bbf04u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bbf04 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbf07u, 3u, 0x4cc283ull, 0x0ull);
    {   /* 104bbf07 ADD EDX,0x4c */
        uint32_t a_ = c->r[2], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbf0au, 1u, 0x51ull, 0x0ull);
    {   /* 104bbf0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf0bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104bbf0b MOV ECX,ESP */
    s3_instruction(c, 0x104bbf0du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 104bbf0d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x104bbf10u, 1u, 0x52ull, 0x0ull);
    {   /* 104bbf10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf11u, 5u, 0xfff792cae8ull, 0x0ull);
    {   /* 104bbf11 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf16u);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x104bbf16u);
    s3_instruction(c, 0x104bbf16u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 104bbf16 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x104bbf19u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 104bbf19 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bbf1cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bbf1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf1du, 5u, 0x13a7ee8ull, 0x0ull);
    {   /* 104bbf1d CALL 0x104cf9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf22u);
        recomp_call(c, 0x104cf9a0u);
    }
    s3_verify_return(c, 0x104bbf22u);
    s3_instruction(c, 0x104bbf22u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104bbf22 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104bbf25u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 104bbf25 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x104bbf28u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bbf28 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bbf2fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbf2f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbf32u, 4u, 0x72c7983ull, 0x0ull);
    {   /* 104bbf32 CMP dword ptr [ECX + 0x2c],0x7 */
        uint32_t ad_ = (c->r[1] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbf36u, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbf7b; }  /* 104bbf36 JNE 0x104bbf7b */
    s3_instruction(c, 0x104bbf38u, 1u, 0x51ull, 0x0ull);
    {   /* 104bbf38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf39u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104bbf39 MOV ECX,ESP */
    s3_instruction(c, 0x104bbf3bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 104bbf3b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x104bbf3eu, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 104bbf3e LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bbf41u, 1u, 0x52ull, 0x0ull);
    {   /* 104bbf41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf42u, 5u, 0xfff45e29e8ull, 0x0ull);
    {   /* 104bbf42 CALL 0x10401d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf47u);
        recomp_call(c, 0x10401d70u);
    }
    s3_verify_return(c, 0x104bbf47u);
    s3_instruction(c, 0x104bbf47u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104bbf47 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104bbf4au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 104bbf4a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bbf4du, 1u, 0x50ull, 0x0ull);
    {   /* 104bbf4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf4eu, 5u, 0x13afde8ull, 0x0ull);
    {   /* 104bbf4e CALL 0x104cfa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf53u);
        recomp_call(c, 0x104cfa50u);
    }
    s3_verify_return(c, 0x104bbf53u);
    s3_instruction(c, 0x104bbf53u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104bbf53 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104bbf56u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 104bbf56 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x104bbf59u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 104bbf59 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104bbf5cu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 104bbf5c MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x104bbf5fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104bbf5f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bbf63u, 3u, 0xc4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 104bbf63 MOV EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x104bbf66u, 1u, 0x52ull, 0x0ull);
    {   /* 104bbf66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf67u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bbf67 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bbf6au, 5u, 0xfff792e1e8ull, 0x0ull);
    {   /* 104bbf6a CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf6fu);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x104bbf6fu);
    s3_instruction(c, 0x104bbf6fu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104bbf6f MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bbf73u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 104bbf73 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bbf76u, 5u, 0xfff45e15e8ull, 0x0ull);
    {   /* 104bbf76 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf7bu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104bbf7bu);
L_104bbf7b: ;
    s3_instruction(c, 0x104bbf7bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bbf7b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bbf7eu, 5u, 0xfff45efde8ull, 0x0ull);
    {   /* 104bbf7e CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf83u);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x104bbf83u);
    s3_instruction(c, 0x104bbf83u, 1u, 0x50ull, 0x0ull);
    {   /* 104bbf83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf84u, 5u, 0x80068ull, 0x0ull);
    {   /* 104bbf84 PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf89u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbf89 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbf8cu, 3u, 0x4cc083ull, 0x0ull);
    {   /* 104bbf8c ADD EAX,0x4c */
        uint32_t a_ = c->r[0], b_ = 0x4cu;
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
    s3_instruction(c, 0x104bbf8fu, 1u, 0x50ull, 0x0ull);
    {   /* 104bbf8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf90u, 5u, 0xfff6ccabe8ull, 0x0ull);
    {   /* 104bbf90 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbf95u);
        recomp_call(c, 0x10428c40u);
    }
    s3_verify_return(c, 0x104bbf95u);
    s3_instruction(c, 0x104bbf95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104bbf95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bbf98u, 1u, 0x51ull, 0x0ull);
    {   /* 104bbf98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf99u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104bbf99 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104bbf9cu, 1u, 0x52ull, 0x0ull);
    {   /* 104bbf9c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbf9du, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bbf9d CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfa3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbfa3u);
    s3_instruction(c, 0x104bbfa3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbfa3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbfa6u, 5u, 0xffff0e55e8ull, 0x0ull);
    {   /* 104bbfa6 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfabu);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbfabu);
    s3_instruction(c, 0x104bbfabu, 5u, 0x100013dull, 0x0ull);
    {   /* 104bbfab CMP EAX,0x10001 */
        uint32_t a_ = c->r[0], b_ = 0x10001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbfb0u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbff5; }  /* 104bbfb0 JE 0x104bbff5 */
    s3_instruction(c, 0x104bbfb2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbfb2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbfb5u, 5u, 0xffff0e46e8ull, 0x0ull);
    {   /* 104bbfb5 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfbau);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbfbau);
    s3_instruction(c, 0x104bbfbau, 5u, 0x110013dull, 0x0ull);
    {   /* 104bbfba CMP EAX,0x11001 */
        uint32_t a_ = c->r[0], b_ = 0x11001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbfbfu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bbfce; }  /* 104bbfbf JNE 0x104bbfce */
    s3_instruction(c, 0x104bbfc1u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbfc1 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbfc4u, 5u, 0xfffed5a7e8ull, 0x0ull);
    {   /* 104bbfc4 CALL 0x104a9570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfc9u);
        CALL_FN(104a9570);
    }
    s3_verify_return(c, 0x104bbfc9u);
    s3_instruction(c, 0x104bbfc9u, 3u, 0x2f883ull, 0x0ull);
    {   /* 104bbfc9 CMP EAX,0x2 */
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
    s3_instruction(c, 0x104bbfccu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbfe8; }  /* 104bbfcc JE 0x104bbfe8 */
L_104bbfce: ;
    s3_instruction(c, 0x104bbfceu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbfce MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbfd1u, 5u, 0xffff0e2ae8ull, 0x0ull);
    {   /* 104bbfd1 CALL 0x104ace00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfd6u);
        recomp_call(c, 0x104ace00u);
    }
    s3_verify_return(c, 0x104bbfd6u);
    s3_instruction(c, 0x104bbfd6u, 5u, 0x121013dull, 0x0ull);
    {   /* 104bbfd6 CMP EAX,0x12101 */
        uint32_t a_ = c->r[0], b_ = 0x12101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bbfdbu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbff5; }  /* 104bbfdb JE 0x104bbff5 */
    s3_instruction(c, 0x104bbfddu, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bbfdd CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bbfe3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bbfe3u);
    s3_instruction(c, 0x104bbfe3u, 3u, 0xf04539ull, 0x0ull);
    {   /* 104bbfe3 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x104bbfe6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bbff5; }  /* 104bbfe6 JE 0x104bbff5 */
L_104bbfe8: ;
    s3_instruction(c, 0x104bbfe8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bbfe8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbfebu, 5u, 0xfffec550e8ull, 0x0ull);
    {   /* 104bbfeb CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bbff0u);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bbff0u);
    s3_instruction(c, 0x104bbff0u, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bbff0 CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bbff3u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc00d; }  /* 104bbff3 JNE 0x104bc00d */
L_104bbff5: ;
    s3_instruction(c, 0x104bbff5u, 2u, 0x6aull, 0x0ull);
    {   /* 104bbff5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbff7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bbff7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bbffau, 1u, 0x50ull, 0x0ull);
    {   /* 104bbffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bbffbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bbffb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bbffeu, 5u, 0xffffed1de8ull, 0x0ull);
    {   /* 104bbffe CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc003u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc003u);
    s3_instruction(c, 0x104bc003u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc003 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc005u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc005 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc008u, 5u, 0xfffffa63e8ull, 0x0ull);
    {   /* 104bc008 CALL 0x104bba70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc00du);
        CALL_FN(104bba70);
    }
    s3_verify_return(c, 0x104bc00du);
L_104bc00d: ;
    s3_instruction(c, 0x104bc00du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc00d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc014u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc014 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc017u, 5u, 0xfff45d74e8ull, 0x0ull);
    {   /* 104bc017 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc01cu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104bc01cu);
L_104bc01c: ;
    s3_instruction(c, 0x104bc01cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc01c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc01fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bc01f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bc026u, 1u, 0x5eull, 0x0ull);
    {   /* 104bc026 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104bc027u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc027 MOV ESP,EBP */
    s3_instruction(c, 0x104bc029u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc029 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc02au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc02a RET 0x4 */
}
void fn_104bc030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc030u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc031u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc031 MOV EBP,ESP */
    s3_instruction(c, 0x104bc033u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bc033 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bc036u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104bc036 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104bc039u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bc039 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bc03cu, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 104bc03c ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x104bc042u, 5u, 0xfff711c9e8ull, 0x0ull);
    {   /* 104bc042 CALL 0x1042d210 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc047u);
        CALL_FN(1042d210);
    }
    s3_verify_return(c, 0x104bc047u);
    s3_instruction(c, 0x104bc047u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104bc047 MOVZX EAX,AL */
    s3_instruction(c, 0x104bc04au, 2u, 0xc085ull, 0x0ull);
    {   /* 104bc04a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc04cu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc063; }  /* 104bc04c JNE 0x104bc063 */
    s3_instruction(c, 0x104bc04eu, 2u, 0x6aull, 0x0ull);
    {   /* 104bc04e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc050u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104bc050 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bc053u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 104bc053 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x104bc059u, 5u, 0x22e8ull, 0x0ull);
    {   /* 104bc059 CALL 0x104bc080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc05eu);
        CALL_FN(104bc080);
    }
    s3_verify_return(c, 0x104bc05eu);
    s3_instruction(c, 0x104bc05eu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104bc05e MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104bc061u, 2u, 0x7ebull, 0x0ull);
    goto L_104bc06a;  /* 104bc061 JMP 0x104bc06a */
L_104bc063: ;
    s3_instruction(c, 0x104bc063u, 7u, 0x1057e0f8f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1057e0f8u));  /* 104bc063 MOV dword ptr [EBP + -0xc],0x1057e0f8 */
L_104bc06a: ;
    s3_instruction(c, 0x104bc06au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc06a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc06du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc06d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc070u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc070 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc073u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc073 MOV ESP,EBP */
    s3_instruction(c, 0x104bc075u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc075 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc076u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bc076 RET */
}
void fn_104bc080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc080u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc081 MOV EBP,ESP */
    s3_instruction(c, 0x104bc083u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc084u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc084 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc087u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc087 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc08au, 5u, 0xfff71781e8ull, 0x0ull);
    {   /* 104bc08a CALL 0x1042d810 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc08fu);
        recomp_call(c, 0x1042d810u);
    }
    s3_verify_return(c, 0x104bc08fu);
    s3_instruction(c, 0x104bc08fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc08f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc092u, 6u, 0x90c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x90u);  /* 104bc092 IMUL ECX,ECX,0x90 */
    s3_instruction(c, 0x104bc098u, 2u, 0xc103ull, 0x0ull);
    {   /* 104bc098 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x104bc09au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc09a MOV ESP,EBP */
    s3_instruction(c, 0x104bc09cu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc09c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc09du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc09d RET 0x4 */
}
void fn_104bc0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc0a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc0a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc0a1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc0a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc0a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc0a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc0a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc0a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc0aau, 4u, 0x4207883ull, 0x0ull);
    {   /* 104bc0aa CMP dword ptr [EAX + 0x20],0x4 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bc0aeu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc0bf; }  /* 104bc0ae JNE 0x104bc0bf */
    s3_instruction(c, 0x104bc0b0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc0b0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc0b3u, 10u, 0x100020e4481c7ull, 0x0ull);
    wr32((c->r[1] + 0x20e44u), (uint32_t)(0x1u));  /* 104bc0b3 MOV dword ptr [ECX + 0x20e44],0x1 */
    s3_instruction(c, 0x104bc0bdu, 2u, 0xeebull, 0x0ull);
    goto L_104bc0cd;  /* 104bc0bd JMP 0x104bc0cd */
L_104bc0bf: ;
    s3_instruction(c, 0x104bc0bfu, 2u, 0x16aull, 0x0ull);
    {   /* 104bc0bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0c1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc0c1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc0c4u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc0c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0c5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc0c5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc0c8u, 5u, 0xffffec53e8ull, 0x0ull);
    {   /* 104bc0c8 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc0cdu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc0cdu);
L_104bc0cd: ;
    s3_instruction(c, 0x104bc0cdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc0cd MOV ESP,EBP */
    s3_instruction(c, 0x104bc0cfu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc0cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc0d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc0d0 RET 0x4 */
}
void fn_104bc0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc0e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc0e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc0e1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc0e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc0e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc0e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc0e7u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc0e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc0e9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc0ecu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc0ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc0edu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc0ed MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc0f0u, 5u, 0xffffec2be8ull, 0x0ull);
    {   /* 104bc0f0 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc0f5u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc0f5u);
    s3_instruction(c, 0x104bc0f5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc0f5 MOV ESP,EBP */
    s3_instruction(c, 0x104bc0f7u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc0f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc0f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc0f8 RET 0x4 */
}
void fn_104bc100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc100u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc101u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc101 MOV EBP,ESP */
    s3_instruction(c, 0x104bc103u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 104bc103 SUB ESP,0x14 */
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
    s3_instruction(c, 0x104bc106u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bc106 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bc109u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bc109 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc110u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc110 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc113u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 104bc113 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x104bc116u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104bc116 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104bc119u, 4u, 0x1ec7d83ull, 0x0ull);
    {   /* 104bc119 CMP dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x104bc11du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc12d; }  /* 104bc11d JE 0x104bc12d */
    s3_instruction(c, 0x104bc11fu, 4u, 0x3ec7d83ull, 0x0ull);
    {   /* 104bc11f CMP dword ptr [EBP + -0x14],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc123u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc144; }  /* 104bc123 JE 0x104bc144 */
    s3_instruction(c, 0x104bc125u, 4u, 0x4ec7d83ull, 0x0ull);
    {   /* 104bc125 CMP dword ptr [EBP + -0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x104bc129u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc15b; }  /* 104bc129 JE 0x104bc15b */
    s3_instruction(c, 0x104bc12bu, 2u, 0x43ebull, 0x0ull);
    goto L_104bc170;  /* 104bc12b JMP 0x104bc170 */
L_104bc12d: ;
    s3_instruction(c, 0x104bc12du, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104bc12d MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bc130u, 6u, 0x20d94828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20d94u));  /* 104bc130 MOV EAX,dword ptr [EDX + 0x20d94] */
    s3_instruction(c, 0x104bc136u, 3u, 0x1e083ull, 0x0ull);
    {   /* 104bc136 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc139u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 104bc139 NEG EAX */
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
    s3_instruction(c, 0x104bc13bu, 2u, 0xc01bull, 0x0ull);
    {   /* 104bc13b SBB EAX,EAX */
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
    s3_instruction(c, 0x104bc13du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 104bc13d NEG EAX */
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
    s3_instruction(c, 0x104bc13fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104bc13f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104bc142u, 2u, 0x2cebull, 0x0ull);
    goto L_104bc170;  /* 104bc142 JMP 0x104bc170 */
L_104bc144: ;
    s3_instruction(c, 0x104bc144u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bc144 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bc147u, 6u, 0x20d94918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20d94u));  /* 104bc147 MOV EDX,dword ptr [ECX + 0x20d94] */
    s3_instruction(c, 0x104bc14du, 3u, 0x2e283ull, 0x0ull);
    {   /* 104bc14d AND EDX,0x2 */
        uint32_t r_ = (c->r[2] & 0x2u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc150u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 104bc150 NEG EDX */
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
    s3_instruction(c, 0x104bc152u, 2u, 0xd21bull, 0x0ull);
    {   /* 104bc152 SBB EDX,EDX */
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
    s3_instruction(c, 0x104bc154u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 104bc154 NEG EDX */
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
    s3_instruction(c, 0x104bc156u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 104bc156 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x104bc159u, 2u, 0x15ebull, 0x0ull);
    goto L_104bc170;  /* 104bc159 JMP 0x104bc170 */
L_104bc15b: ;
    s3_instruction(c, 0x104bc15bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104bc15b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bc15eu, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bc15e MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bc164u, 3u, 0x4e183ull, 0x0ull);
    {   /* 104bc164 AND ECX,0x4 */
        uint32_t r_ = (c->r[1] & 0x4u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc167u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 104bc167 NEG ECX */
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
    s3_instruction(c, 0x104bc169u, 2u, 0xc91bull, 0x0ull);
    {   /* 104bc169 SBB ECX,ECX */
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
    s3_instruction(c, 0x104bc16bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 104bc16b NEG ECX */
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
    s3_instruction(c, 0x104bc16du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc16d MOV dword ptr [EBP + -0x4],ECX */
L_104bc170: ;
    s3_instruction(c, 0x104bc170u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104bc170 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x104bc174u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc1cc; }  /* 104bc174 JE 0x104bc1cc */
    s3_instruction(c, 0x104bc176u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc176 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc179u, 7u, 0x2c0ba83ull, 0x0ull);
    {   /* 104bc179 CMP dword ptr [EDX + 0x2c0],0x0 */
        uint32_t ad_ = (c->r[2] + 0x2c0u);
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
    s3_instruction(c, 0x104bc180u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc1cc; }  /* 104bc180 JNE 0x104bc1cc */
    s3_instruction(c, 0x104bc182u, 6u, 0x1054230c15ffull, 0x0ull);
    {   /* 104bc182 CALL dword ptr [0x1054230c] */
        uint32_t t_ = rd32(0x1054230cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bc188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bc188u);
    s3_instruction(c, 0x104bc188u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104bc188 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104bc18bu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 104bc18b LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104bc18eu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc18e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc18fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc18f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc192u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc193u, 6u, 0x1054231015ffull, 0x0ull);
    {   /* 104bc193 CALL dword ptr [0x10542310] */
        uint32_t t_ = rd32(0x10542310u);
        c->r[4] -= 4; wr32(c->r[4], 0x104bc199u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bc199u);
    s3_instruction(c, 0x104bc199u, 6u, 0x1054208c15ffull, 0x0ull);
    {   /* 104bc199 CALL dword ptr [0x1054208c] */
        uint32_t t_ = rd32(0x1054208cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104bc19fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104bc19fu);
    s3_instruction(c, 0x104bc19fu, 3u, 0xf84539ull, 0x0ull);
    {   /* 104bc19f CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x104bc1a2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc1b1; }  /* 104bc1a2 JE 0x104bc1b1 */
    s3_instruction(c, 0x104bc1a4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc1a4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc1a7u, 5u, 0xfffec394e8ull, 0x0ull);
    {   /* 104bc1a7 CALL 0x104a8540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc1acu);
        CALL_FN(104a8540);
    }
    s3_verify_return(c, 0x104bc1acu);
    s3_instruction(c, 0x104bc1acu, 3u, 0x1f883ull, 0x0ull);
    {   /* 104bc1ac CMP EAX,0x1 */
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
    s3_instruction(c, 0x104bc1afu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc1cc; }  /* 104bc1af JNE 0x104bc1cc */
L_104bc1b1: ;
    s3_instruction(c, 0x104bc1b1u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc1b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1b3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc1b3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc1b6u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc1b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bc1b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bc1bau, 5u, 0xffffeb61e8ull, 0x0ull);
    {   /* 104bc1ba CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc1bfu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc1bfu);
    s3_instruction(c, 0x104bc1bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc1bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc1c2u, 10u, 0x1000002c080c7ull, 0x0ull);
    wr32((c->r[0] + 0x2c0u), (uint32_t)(0x1u));  /* 104bc1c2 MOV dword ptr [EAX + 0x2c0],0x1 */
L_104bc1cc: ;
    s3_instruction(c, 0x104bc1ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc1cc MOV ESP,EBP */
    s3_instruction(c, 0x104bc1ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc1ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc1cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc1cf RET 0x4 */
}
void fn_104bc1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc1e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc1e1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc1e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc1e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc1e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc1e7u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc1e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc1e9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc1ecu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc1ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc1edu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc1ed MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc1f0u, 5u, 0xffffeb2be8ull, 0x0ull);
    {   /* 104bc1f0 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc1f5u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc1f5u);
    s3_instruction(c, 0x104bc1f5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc1f5 MOV ESP,EBP */
    s3_instruction(c, 0x104bc1f7u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc1f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc1f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc1f8 RET 0x4 */
}
void fn_104bc200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc200u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc201 MOV EBP,ESP */
    s3_instruction(c, 0x104bc203u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bc203 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc205u, 5u, 0x10539f8b68ull, 0x0ull);
    {   /* 104bc205 PUSH 0x10539f8b */
        uint32_t v_ = 0x10539f8bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc20au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bc20a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bc210u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc211u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bc211 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bc218u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 104bc218 SUB ESP,0x1c */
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
    s3_instruction(c, 0x104bc21bu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 104bc21b MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x104bc21eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc21e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc221u, 3u, 0x20c083ull, 0x0ull);
    {   /* 104bc221 ADD EAX,0x20 */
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
    s3_instruction(c, 0x104bc224u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc225u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc225 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc228u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc229u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc229 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc22cu, 3u, 0x20c183ull, 0x0ull);
    {   /* 104bc22c ADD ECX,0x20 */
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
    s3_instruction(c, 0x104bc22fu, 5u, 0xfff5e02ce8ull, 0x0ull);
    {   /* 104bc22f CALL 0x1041a260 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc234u);
        CALL_FN(1041a260);
    }
    s3_verify_return(c, 0x104bc234u);
    s3_instruction(c, 0x104bc234u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc235u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104bc235 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bc238u, 6u, 0x20e64c181ull, 0x0ull);
    {   /* 104bc238 ADD ECX,0x20e64 */
        uint32_t a_ = c->r[1], b_ = 0x20e64u;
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
    s3_instruction(c, 0x104bc23eu, 5u, 0x4b7de8ull, 0x0ull);
    {   /* 104bc23e CALL 0x104c0dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc243u);
        CALL_FN(104c0dc0);
    }
    s3_verify_return(c, 0x104bc243u);
    s3_instruction(c, 0x104bc243u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104bc243 MOV ECX,EAX */
    s3_instruction(c, 0x104bc245u, 5u, 0xfff975d6e8ull, 0x0ull);
    {   /* 104bc245 CALL 0x10453820 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc24au);
        CALL_FN(10453820);
    }
    s3_verify_return(c, 0x104bc24au);
    s3_instruction(c, 0x104bc24au, 2u, 0x16aull, 0x0ull);
    {   /* 104bc24a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc24cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc24c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc24fu, 1u, 0x52ull, 0x0ull);
    {   /* 104bc24f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc250u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104bc250 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bc253u, 5u, 0xffffeac8e8ull, 0x0ull);
    {   /* 104bc253 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc258u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc258u);
    s3_instruction(c, 0x104bc258u, 5u, 0x8468ull, 0x0ull);
    {   /* 104bc258 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc25du, 5u, 0x5abd6e8ull, 0x0ull);
    {   /* 104bc25d CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc262u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104bc262u);
    s3_instruction(c, 0x104bc262u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bc262 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bc265u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 104bc265 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x104bc268u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bc268 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc26fu, 4u, 0xe07d83ull, 0x0ull);
    {   /* 104bc26f CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x104bc273u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc289; }  /* 104bc273 JE 0x104bc289 */
    s3_instruction(c, 0x104bc275u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc275 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc278u, 3u, 0x20c083ull, 0x0ull);
    {   /* 104bc278 ADD EAX,0x20 */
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
    s3_instruction(c, 0x104bc27bu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc27b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc27cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104bc27c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104bc27fu, 5u, 0xfff9719ce8ull, 0x0ull);
    {   /* 104bc27f CALL 0x10453420 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc284u);
        CALL_FN(10453420);
    }
    s3_verify_return(c, 0x104bc284u);
    s3_instruction(c, 0x104bc284u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 104bc284 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x104bc287u, 2u, 0x7ebull, 0x0ull);
    goto L_104bc290;  /* 104bc287 JMP 0x104bc290 */
L_104bc289: ;
    s3_instruction(c, 0x104bc289u, 7u, 0xd845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 104bc289 MOV dword ptr [EBP + -0x28],0x0 */
L_104bc290: ;
    s3_instruction(c, 0x104bc290u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bc290 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bc293u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104bc293 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x104bc296u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc296 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc29du, 2u, 0x16aull, 0x0ull);
    {   /* 104bc29d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc29fu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc29f MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc2a2u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc2a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2a3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104bc2a3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bc2a6u, 5u, 0xffffeaf5e8ull, 0x0ull);
    {   /* 104bc2a6 CALL 0x104bada0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc2abu);
        recomp_call(c, 0x104bada0u);
    }
    s3_verify_return(c, 0x104bc2abu);
    s3_instruction(c, 0x104bc2abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc2ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc2aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bc2ae MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bc2b5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc2b5 MOV ESP,EBP */
    s3_instruction(c, 0x104bc2b7u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc2b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc2b8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc2b8 RET 0x4 */
}
void fn_104bc2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc2c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc2c1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc2c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc2c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc2c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc2c7u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc2c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2c9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc2c9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2cdu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc2cd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc2d0u, 5u, 0xffffea4be8ull, 0x0ull);
    {   /* 104bc2d0 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc2d5u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc2d5u);
    s3_instruction(c, 0x104bc2d5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc2d5 MOV ESP,EBP */
    s3_instruction(c, 0x104bc2d7u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc2d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc2d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc2d8 RET 0x4 */
}
void fn_104bc2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc2e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc2e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc2e1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc2e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc2e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc2e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc2e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc2e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc2e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc2eau, 4u, 0x207883ull, 0x0ull);
    {   /* 104bc2ea CMP dword ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bc2eeu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc2fc; }  /* 104bc2ee JNE 0x104bc2fc */
    s3_instruction(c, 0x104bc2f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc2f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc2f3u, 7u, 0x130b983ull, 0x0ull);
    {   /* 104bc2f3 CMP dword ptr [ECX + 0x130],0x0 */
        uint32_t ad_ = (c->r[1] + 0x130u);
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
    s3_instruction(c, 0x104bc2fau, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc318; }  /* 104bc2fa JE 0x104bc318 */
L_104bc2fc: ;
    s3_instruction(c, 0x104bc2fcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc2fc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc2ffu, 3u, 0x28c283ull, 0x0ull);
    {   /* 104bc2ff ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc302u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc302 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc303u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc303 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc306u, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 104bc306 MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x104bc309u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc309 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc30au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc30a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc30du, 6u, 0x238c0c181ull, 0x0ull);
    {   /* 104bc30d ADD ECX,0x238c0 */
        uint32_t a_ = c->r[1], b_ = 0x238c0u;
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
    s3_instruction(c, 0x104bc313u, 5u, 0xfff4b458e8ull, 0x0ull);
    {   /* 104bc313 CALL 0x10407770 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc318u);
        CALL_FN(10407770);
    }
    s3_verify_return(c, 0x104bc318u);
L_104bc318: ;
    s3_instruction(c, 0x104bc318u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc318 MOV ESP,EBP */
    s3_instruction(c, 0x104bc31au, 1u, 0x5dull, 0x0ull);
    {   /* 104bc31a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc31bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc31b RET 0x4 */
}
void fn_104bc320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc320u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc321 MOV EBP,ESP */
    s3_instruction(c, 0x104bc323u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc324u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc324 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc327u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc327 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc32au, 4u, 0x207883ull, 0x0ull);
    {   /* 104bc32a CMP dword ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104bc32eu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc34c; }  /* 104bc32e JE 0x104bc34c */
    s3_instruction(c, 0x104bc330u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc330 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc333u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104bc333 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x104bc336u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc336 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc337u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc337 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc33au, 3u, 0x20428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x20u));  /* 104bc33a MOV EAX,dword ptr [EDX + 0x20] */
    s3_instruction(c, 0x104bc33du, 1u, 0x50ull, 0x0ull);
    {   /* 104bc33d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc33eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc33e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc341u, 6u, 0x238c0c181ull, 0x0ull);
    {   /* 104bc341 ADD ECX,0x238c0 */
        uint32_t a_ = c->r[1], b_ = 0x238c0u;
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
    s3_instruction(c, 0x104bc347u, 5u, 0xfff4b554e8ull, 0x0ull);
    {   /* 104bc347 CALL 0x104078a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc34cu);
        CALL_FN(104078a0);
    }
    s3_verify_return(c, 0x104bc34cu);
L_104bc34c: ;
    s3_instruction(c, 0x104bc34cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc34c MOV ESP,EBP */
    s3_instruction(c, 0x104bc34eu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc34e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc34fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc34f RET 0x4 */
}
void fn_104bc360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc360u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc361u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc361 MOV EBP,ESP */
    s3_instruction(c, 0x104bc363u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc363 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc364u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc364 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc367u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc367 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc369u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc369 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc36cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc36c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc36du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc36d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc370u, 5u, 0xffffe9abe8ull, 0x0ull);
    {   /* 104bc370 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc375u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc375u);
    s3_instruction(c, 0x104bc375u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc375 MOV ESP,EBP */
    s3_instruction(c, 0x104bc377u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc377 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc378u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc378 RET 0x4 */
}
void fn_104bc380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc380u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc381 MOV EBP,ESP */
    s3_instruction(c, 0x104bc383u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc384u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc384 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc387u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc387 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc38au, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bc38a MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bc390u, 6u, 0x8000e181ull, 0x0ull);
    {   /* 104bc390 AND ECX,0x8000 */
        uint32_t r_ = (c->r[1] & 0x8000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc396u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc3a6; }  /* 104bc396 JE 0x104bc3a6 */
    s3_instruction(c, 0x104bc398u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc398 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc39au, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc39a MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc39du, 1u, 0x52ull, 0x0ull);
    {   /* 104bc39d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc39eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc39e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc3a1u, 5u, 0xffffe97ae8ull, 0x0ull);
    {   /* 104bc3a1 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc3a6u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc3a6u);
L_104bc3a6: ;
    s3_instruction(c, 0x104bc3a6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc3a6 MOV ESP,EBP */
    s3_instruction(c, 0x104bc3a8u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc3a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc3a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc3a9 RET 0x4 */
}
void fn_104bc3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc3b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc3b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc3b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc3b1 MOV EBP,ESP */
    s3_instruction(c, 0x104bc3b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc3b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc3b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc3b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc3b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc3b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc3bau, 6u, 0x20d94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20d94u));  /* 104bc3ba MOV ECX,dword ptr [EAX + 0x20d94] */
    s3_instruction(c, 0x104bc3c0u, 6u, 0x10000e181ull, 0x0ull);
    {   /* 104bc3c0 AND ECX,0x10000 */
        uint32_t r_ = (c->r[1] & 0x10000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc3c6u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc403; }  /* 104bc3c6 JE 0x104bc403 */
    s3_instruction(c, 0x104bc3c8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc3c8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc3cbu, 7u, 0x10000207a81ull, 0x0ull);
    {   /* 104bc3cb CMP dword ptr [EDX + 0x20],0x10000 */
        uint32_t ad_ = (c->r[2] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x10000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc3d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc3e0; }  /* 104bc3d2 JE 0x104bc3e0 */
    s3_instruction(c, 0x104bc3d4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc3d4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc3d7u, 7u, 0x10002207881ull, 0x0ull);
    {   /* 104bc3d7 CMP dword ptr [EAX + 0x20],0x10002 */
        uint32_t ad_ = (c->r[0] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x10002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc3deu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104bc3f5; }  /* 104bc3de JNE 0x104bc3f5 */
L_104bc3e0: ;
    s3_instruction(c, 0x104bc3e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc3e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc3e3u, 2u, 0xd233ull, 0x0ull);
    {   /* 104bc3e3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc3e5u, 4u, 0x247983ull, 0x0ull);
    {   /* 104bc3e5 CMP dword ptr [ECX + 0x24],0x0 */
        uint32_t ad_ = (c->r[1] + 0x24u);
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
    s3_instruction(c, 0x104bc3e9u, 3u, 0xc2950full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 104bc3e9 SETNE DL */
    s3_instruction(c, 0x104bc3ecu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc3ec MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc3efu, 6u, 0x20dd49089ull, 0x0ull);
    wr32((c->r[0] + 0x20dd4u), (uint32_t)(c->r[2]));  /* 104bc3ef MOV dword ptr [EAX + 0x20dd4],EDX */
L_104bc3f5: ;
    s3_instruction(c, 0x104bc3f5u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc3f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc3f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bc3f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc3fau, 1u, 0x51ull, 0x0ull);
    {   /* 104bc3fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc3fbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc3fb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc3feu, 5u, 0xffffe91de8ull, 0x0ull);
    {   /* 104bc3fe CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc403u);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc403u);
L_104bc403: ;
    s3_instruction(c, 0x104bc403u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc403 MOV ESP,EBP */
    s3_instruction(c, 0x104bc405u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc405 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc406u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc406 RET 0x4 */
}
void fn_104bc410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc410u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc411 MOV EBP,ESP */
    s3_instruction(c, 0x104bc413u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc414u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bc414 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bc417u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc417 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc419u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bc419 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc41cu, 4u, 0x20488b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0x20u))) & 0xffffu);  /* 104bc41c MOV CX,word ptr [EAX + 0x20] */
    s3_instruction(c, 0x104bc420u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc420 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc421u, 5u, 0xfffe2f6ae8ull, 0x0ull);
    {   /* 104bc421 CALL 0x1049f390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc426u);
        recomp_call(c, 0x1049f390u);
    }
    s3_verify_return(c, 0x104bc426u);
    s3_instruction(c, 0x104bc426u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104bc426 MOV ECX,EAX */
    s3_instruction(c, 0x104bc428u, 5u, 0xfff45253e8ull, 0x0ull);
    {   /* 104bc428 CALL 0x10401680 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc42du);
        recomp_call(c, 0x10401680u);
    }
    s3_verify_return(c, 0x104bc42du);
    s3_instruction(c, 0x104bc42du, 2u, 0x16aull, 0x0ull);
    {   /* 104bc42d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc42fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104bc42f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc432u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc432 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc433u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bc433 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bc436u, 5u, 0xffffe8e5e8ull, 0x0ull);
    {   /* 104bc436 CALL 0x104bad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc43bu);
        CALL_FN(104bad20);
    }
    s3_verify_return(c, 0x104bc43bu);
    s3_instruction(c, 0x104bc43bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc43b MOV ESP,EBP */
    s3_instruction(c, 0x104bc43du, 1u, 0x5dull, 0x0ull);
    {   /* 104bc43d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc43eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc43e RET 0x4 */
}
void fn_104bc450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc450u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc451u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc451 MOV EBP,ESP */
    s3_instruction(c, 0x104bc453u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bc453 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc455u, 5u, 0x10539fb668ull, 0x0ull);
    {   /* 104bc455 PUSH 0x10539fb6 */
        uint32_t v_ = 0x10539fb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc45au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bc45a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bc460u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc461u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bc461 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bc468u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 104bc468 SUB ESP,0x1c */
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
    s3_instruction(c, 0x104bc46bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 104bc46b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x104bc46eu, 2u, 0x246aull, 0x0ull);
    {   /* 104bc46e PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc470u, 5u, 0x5a9c3e8ull, 0x0ull);
    {   /* 104bc470 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc475u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104bc475u);
    s3_instruction(c, 0x104bc475u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bc475 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bc478u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104bc478 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104bc47bu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bc47b MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc482u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 104bc482 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x104bc486u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc49a; }  /* 104bc486 JE 0x104bc49a */
    s3_instruction(c, 0x104bc488u, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 104bc488 MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc48cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc48du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104bc48d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104bc490u, 5u, 0xfffa33cbe8ull, 0x0ull);
    {   /* 104bc490 CALL 0x1045f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc495u);
        CALL_FN(1045f860);
    }
    s3_verify_return(c, 0x104bc495u);
    s3_instruction(c, 0x104bc495u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 104bc495 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x104bc498u, 2u, 0x7ebull, 0x0ull);
    goto L_104bc4a1;  /* 104bc498 JMP 0x104bc4a1 */
L_104bc49a: ;
    s3_instruction(c, 0x104bc49au, 7u, 0xdc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x0u));  /* 104bc49a MOV dword ptr [EBP + -0x24],0x0 */
L_104bc4a1: ;
    s3_instruction(c, 0x104bc4a1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 104bc4a1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104bc4a4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bc4a4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bc4a7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc4a7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc4aeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104bc4ae MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bc4b1u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc4b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc4b2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104bc4b2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104bc4b5u, 6u, 0x334e981ull, 0x0ull);
    {   /* 104bc4b5 SUB ECX,0x334 */
        uint32_t a_ = c->r[1], b_ = 0x334u;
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
    s3_instruction(c, 0x104bc4bbu, 5u, 0xffffff50e8ull, 0x0ull);
    {   /* 104bc4bb CALL 0x104bc410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc4c0u);
        CALL_FN(104bc410);
    }
    s3_verify_return(c, 0x104bc4c0u);
    s3_instruction(c, 0x104bc4c0u, 2u, 0x2c6aull, 0x0ull);
    {   /* 104bc4c0 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc4c2u, 5u, 0x5a971e8ull, 0x0ull);
    {   /* 104bc4c2 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc4c7u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104bc4c7u);
    s3_instruction(c, 0x104bc4c7u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bc4c7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bc4cau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104bc4ca MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104bc4cdu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104bc4cd MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bc4d4u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 104bc4d4 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x104bc4d8u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc4ec; }  /* 104bc4d8 JE 0x104bc4ec */
    s3_instruction(c, 0x104bc4dau, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 104bc4da MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bc4deu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc4de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc4dfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc4df MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc4e2u, 5u, 0xfffbb3f9e8ull, 0x0ull);
    {   /* 104bc4e2 CALL 0x104778e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc4e7u);
        CALL_FN(104778e0);
    }
    s3_verify_return(c, 0x104bc4e7u);
    s3_instruction(c, 0x104bc4e7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 104bc4e7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x104bc4eau, 2u, 0x7ebull, 0x0ull);
    goto L_104bc4f3;  /* 104bc4ea JMP 0x104bc4f3 */
L_104bc4ec: ;
    s3_instruction(c, 0x104bc4ecu, 7u, 0xd845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 104bc4ec MOV dword ptr [EBP + -0x28],0x0 */
L_104bc4f3: ;
    s3_instruction(c, 0x104bc4f3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 104bc4f3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bc4f6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104bc4f6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104bc4f9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc4f9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc500u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104bc500 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc503u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc503 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc504u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104bc504 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104bc507u, 6u, 0x334e981ull, 0x0ull);
    {   /* 104bc507 SUB ECX,0x334 */
        uint32_t a_ = c->r[1], b_ = 0x334u;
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
    s3_instruction(c, 0x104bc50du, 5u, 0xffffbf1ee8ull, 0x0ull);
    {   /* 104bc50d CALL 0x104b8430 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc512u);
        recomp_call(c, 0x104b8430u);
    }
    s3_verify_return(c, 0x104bc512u);
    s3_instruction(c, 0x104bc512u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc512 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc515u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bc515 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bc51cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc51c MOV ESP,EBP */
    s3_instruction(c, 0x104bc51eu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc51e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc51fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104bc51f RET 0x4 */
}
void fn_104bc530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc530u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc531 MOV EBP,ESP */
    s3_instruction(c, 0x104bc533u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bc533 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc535u, 5u, 0x10539fdb68ull, 0x0ull);
    {   /* 104bc535 PUSH 0x10539fdb */
        uint32_t v_ = 0x10539fdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc53au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bc53a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bc540u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc541u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bc541 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bc548u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 104bc548 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x104bc54bu, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 104bc54b MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x104bc54eu, 3u, 0xdf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdfu);  /* 104bc54e LEA ECX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x104bc551u, 5u, 0xfff65d2ae8ull, 0x0ull);
    {   /* 104bc551 CALL 0x10422280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc556u);
        recomp_call(c, 0x10422280u);
    }
    s3_verify_return(c, 0x104bc556u);
    s3_instruction(c, 0x104bc556u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 104bc556 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x104bc559u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 104bc559 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x104bc55cu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 104bc55c MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x104bc55fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bc55f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc566u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 104bc566 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x104bc569u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc569 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc56au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc56a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc56du, 5u, 0xfff65ceee8ull, 0x0ull);
    {   /* 104bc56d CALL 0x10422260 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc572u);
        recomp_call(c, 0x10422260u);
    }
    s3_verify_return(c, 0x104bc572u);
    s3_instruction(c, 0x104bc572u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104bc572 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104bc576u, 3u, 0xdf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdfu);  /* 104bc576 LEA ECX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x104bc579u, 5u, 0xfff4eef2e8ull, 0x0ull);
    {   /* 104bc579 CALL 0x1040b470 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc57eu);
        recomp_call(c, 0x1040b470u);
    }
    s3_verify_return(c, 0x104bc57eu);
    s3_instruction(c, 0x104bc57eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104bc57e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bc581u, 3u, 0x4c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4cu));  /* 104bc581 MOV EAX,dword ptr [EDX + 0x4c] */
    s3_instruction(c, 0x104bc584u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc585u, 3u, 0x484a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x48u));  /* 104bc585 MOV ECX,dword ptr [EDX + 0x48] */
    s3_instruction(c, 0x104bc588u, 1u, 0x51ull, 0x0ull);
    {   /* 104bc588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc589u, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 104bc589 LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc58cu, 1u, 0x52ull, 0x0ull);
    {   /* 104bc58c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc58du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 104bc58d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x104bc590u, 6u, 0x238b8c181ull, 0x0ull);
    {   /* 104bc590 ADD ECX,0x238b8 */
        uint32_t a_ = c->r[1], b_ = 0x238b8u;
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
    s3_instruction(c, 0x104bc596u, 5u, 0xfff4cea5e8ull, 0x0ull);
    {   /* 104bc596 CALL 0x10409440 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc59bu);
        CALL_FN(10409440);
    }
    s3_verify_return(c, 0x104bc59bu);
    s3_instruction(c, 0x104bc59bu, 2u, 0xc085ull, 0x0ull);
    {   /* 104bc59b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc59du, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bc630; }  /* 104bc59d JE 0x104bc630 */
    s3_instruction(c, 0x104bc5a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc5a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc5a6u, 5u, 0xfff4e3b5e8ull, 0x0ull);
    {   /* 104bc5a6 CALL 0x1040a960 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc5abu);
        recomp_call(c, 0x1040a960u);
    }
    s3_verify_return(c, 0x104bc5abu);
    s3_instruction(c, 0x104bc5abu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104bc5ab MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104bc5aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc5ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc5b1u, 5u, 0xfff4e3bae8ull, 0x0ull);
    {   /* 104bc5b1 CALL 0x1040a970 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc5b6u);
        recomp_call(c, 0x1040a970u);
    }
    s3_verify_return(c, 0x104bc5b6u);
    s3_instruction(c, 0x104bc5b6u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 104bc5b6 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x104bc5b9u, 2u, 0xbebull, 0x0ull);
    goto L_104bc5c6;  /* 104bc5b9 JMP 0x104bc5c6 */
L_104bc5bb: ;
    s3_instruction(c, 0x104bc5bbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc5bb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc5beu, 5u, 0xb7805ull, 0x0ull);
    {   /* 104bc5be ADD EAX,0xb78 */
        uint32_t a_ = c->r[0], b_ = 0xb78u;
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
    s3_instruction(c, 0x104bc5c3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104bc5c3 MOV dword ptr [EBP + -0x1c],EAX */
L_104bc5c6: ;
    s3_instruction(c, 0x104bc5c6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc5c6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc5c9u, 3u, 0xe04d3bull, 0x0ull);
    {   /* 104bc5c9 CMP ECX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc5ccu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc630; }  /* 104bc5cc JE 0x104bc630 */
    s3_instruction(c, 0x104bc5ceu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc5ce MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc5d1u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc5d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc5d2u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 104bc5d2 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x104bc5d5u, 3u, 0x8e983ull, 0x0ull);
    {   /* 104bc5d5 SUB ECX,0x8 */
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
    s3_instruction(c, 0x104bc5d8u, 5u, 0x1a3e8ull, 0x0ull);
    {   /* 104bc5d8 CALL 0x104bc780 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc5ddu);
        recomp_call(c, 0x104bc780u);
    }
    s3_verify_return(c, 0x104bc5ddu);
    s3_instruction(c, 0x104bc5ddu, 5u, 0xba868ull, 0x0ull);
    {   /* 104bc5dd PUSH 0xba8 */
        uint32_t v_ = 0xba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc5e2u, 5u, 0x5a851e8ull, 0x0ull);
    {   /* 104bc5e2 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc5e7u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104bc5e7u);
    s3_instruction(c, 0x104bc5e7u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bc5e7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bc5eau, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 104bc5ea MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x104bc5edu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104bc5ed MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104bc5f1u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 104bc5f1 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x104bc5f5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc60c; }  /* 104bc5f5 JE 0x104bc60c */
    s3_instruction(c, 0x104bc5f7u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc5f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc5f9u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc5f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc5fbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104bc5fb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104bc5feu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc5ffu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 104bc5ff MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104bc602u, 5u, 0xfff99579e8ull, 0x0ull);
    {   /* 104bc602 CALL 0x10455b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc607u);
        CALL_FN(10455b80);
    }
    s3_verify_return(c, 0x104bc607u);
    s3_instruction(c, 0x104bc607u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 104bc607 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x104bc60au, 2u, 0x7ebull, 0x0ull);
    goto L_104bc613;  /* 104bc60a JMP 0x104bc613 */
L_104bc60c: ;
    s3_instruction(c, 0x104bc60cu, 7u, 0xc445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x0u));  /* 104bc60c MOV dword ptr [EBP + -0x3c],0x0 */
L_104bc613: ;
    s3_instruction(c, 0x104bc613u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 104bc613 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x104bc616u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 104bc616 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x104bc619u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104bc619 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104bc61du, 2u, 0x16aull, 0x0ull);
    {   /* 104bc61d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc61fu, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 104bc61f MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104bc622u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc622 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc623u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 104bc623 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x104bc626u, 3u, 0x8e983ull, 0x0ull);
    {   /* 104bc626 SUB ECX,0x8 */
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
    s3_instruction(c, 0x104bc629u, 5u, 0xffffe772e8ull, 0x0ull);
    {   /* 104bc629 CALL 0x104bada0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc62eu);
        recomp_call(c, 0x104bada0u);
    }
    s3_verify_return(c, 0x104bc62eu);
    s3_instruction(c, 0x104bc62eu, 2u, 0x8bebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104bc5bb;  /* 104bc62e JMP 0x104bc5bb */
L_104bc630: ;
    s3_instruction(c, 0x104bc630u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc630 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc637u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104bc637 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bc63au, 5u, 0xfff4d3c1e8ull, 0x0ull);
    {   /* 104bc63a CALL 0x10409a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc63fu);
        recomp_call(c, 0x10409a00u);
    }
    s3_verify_return(c, 0x104bc63fu);
    s3_instruction(c, 0x104bc63fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc63f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc642u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bc642 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bc649u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc649 MOV ESP,EBP */
    s3_instruction(c, 0x104bc64bu, 1u, 0x5dull, 0x0ull);
    {   /* 104bc64b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc64cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104bc64c RET 0xc */
}
void fn_104bc650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bc650u, 1u, 0x55ull, 0x0ull);
    {   /* 104bc650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bc651 MOV EBP,ESP */
    s3_instruction(c, 0x104bc653u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bc653 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc655u, 5u, 0x1053a00968ull, 0x0ull);
    {   /* 104bc655 PUSH 0x1053a009 */
        uint32_t v_ = 0x1053a009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc65au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bc65a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bc660u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc661u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bc661 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bc668u, 6u, 0xb88ec81ull, 0x0ull);
    {   /* 104bc668 SUB ESP,0xb88 */
        uint32_t a_ = c->r[4], b_ = 0xb88u;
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
    s3_instruction(c, 0x104bc66eu, 6u, 0xfffff4708d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff470u), (uint32_t)(c->r[1]));  /* 104bc66e MOV dword ptr [EBP + -0xb90],ECX */
    s3_instruction(c, 0x104bc674u, 6u, 0xfffff47c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 104bc674 LEA ECX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x104bc67au, 5u, 0xfff57481e8ull, 0x0ull);
    {   /* 104bc67a CALL 0x10413b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc67fu);
        recomp_call(c, 0x10413b00u);
    }
    s3_verify_return(c, 0x104bc67fu);
    s3_instruction(c, 0x104bc67fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bc67f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc686u, 6u, 0xfffff47c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff47cu);  /* 104bc686 LEA EAX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x104bc68cu, 1u, 0x50ull, 0x0ull);
    {   /* 104bc68c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc68du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104bc68d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bc690u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104bc690 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104bc693u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104bc693 SUB ESP,0x18 */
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
    s3_instruction(c, 0x104bc696u, 2u, 0xd48bull, 0x0ull);
    c->r[2] = c->r[4];  /* 104bc696 MOV EDX,ESP */
    s3_instruction(c, 0x104bc698u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 104bc698 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x104bc69au, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 104bc69a MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x104bc69cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 104bc69c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104bc69fu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 104bc69f MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x104bc6a2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104bc6a2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104bc6a5u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 104bc6a5 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x104bc6a8u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 104bc6a8 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x104bc6abu, 3u, 0xc4289ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 104bc6ab MOV dword ptr [EDX + 0xc],EAX */
    s3_instruction(c, 0x104bc6aeu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 104bc6ae MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x104bc6b1u, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 104bc6b1 MOV dword ptr [EDX + 0x10],EAX */
    s3_instruction(c, 0x104bc6b4u, 3u, 0x14498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 104bc6b4 MOV ECX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x104bc6b7u, 3u, 0x144a89ull, 0x0ull);
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 104bc6b7 MOV dword ptr [EDX + 0x14],ECX */
    s3_instruction(c, 0x104bc6bau, 6u, 0xfffff4708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff470u));  /* 104bc6ba MOV ECX,dword ptr [EBP + -0xb90] */
    s3_instruction(c, 0x104bc6c0u, 6u, 0x238b8c181ull, 0x0ull);
    {   /* 104bc6c0 ADD ECX,0x238b8 */
        uint32_t a_ = c->r[1], b_ = 0x238b8u;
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
    s3_instruction(c, 0x104bc6c6u, 5u, 0xfff4cac5e8ull, 0x0ull);
    {   /* 104bc6c6 CALL 0x10409190 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc6cbu);
        recomp_call(c, 0x10409190u);
    }
    s3_verify_return(c, 0x104bc6cbu);
    s3_instruction(c, 0x104bc6cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 104bc6cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104bc6cdu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_104bc757; }  /* 104bc6cd JE 0x104bc757 */
    s3_instruction(c, 0x104bc6d3u, 6u, 0xfffff47c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffff47cu);  /* 104bc6d3 LEA EDX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x104bc6d9u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc6d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc6dau, 6u, 0xfffff4708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff470u));  /* 104bc6da MOV ECX,dword ptr [EBP + -0xb90] */
    s3_instruction(c, 0x104bc6e0u, 3u, 0x8e983ull, 0x0ull);
    {   /* 104bc6e0 SUB ECX,0x8 */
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
    s3_instruction(c, 0x104bc6e3u, 5u, 0x98e8ull, 0x0ull);
    {   /* 104bc6e3 CALL 0x104bc780 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc6e8u);
        recomp_call(c, 0x104bc780u);
    }
    s3_verify_return(c, 0x104bc6e8u);
    s3_instruction(c, 0x104bc6e8u, 5u, 0xba868ull, 0x0ull);
    {   /* 104bc6e8 PUSH 0xba8 */
        uint32_t v_ = 0xba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc6edu, 5u, 0x5a746e8ull, 0x0ull);
    {   /* 104bc6ed CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc6f2u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104bc6f2u);
    s3_instruction(c, 0x104bc6f2u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104bc6f2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104bc6f5u, 6u, 0xfffff4748589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff474u), (uint32_t)(c->r[0]));  /* 104bc6f5 MOV dword ptr [EBP + -0xb8c],EAX */
    s3_instruction(c, 0x104bc6fbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104bc6fb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bc6ffu, 7u, 0xfffff474bd83ull, 0x0ull);
    {   /* 104bc6ff CMP dword ptr [EBP + -0xb8c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffff474u);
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
    s3_instruction(c, 0x104bc706u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104bc726; }  /* 104bc706 JE 0x104bc726 */
    s3_instruction(c, 0x104bc708u, 2u, 0x6aull, 0x0ull);
    {   /* 104bc708 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc70au, 2u, 0x6aull, 0x0ull);
    {   /* 104bc70a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc70cu, 6u, 0xfffff47c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff47cu);  /* 104bc70c LEA EAX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x104bc712u, 1u, 0x50ull, 0x0ull);
    {   /* 104bc712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc713u, 6u, 0xfffff4748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff474u));  /* 104bc713 MOV ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x104bc719u, 5u, 0xfff99462e8ull, 0x0ull);
    {   /* 104bc719 CALL 0x10455b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc71eu);
        CALL_FN(10455b80);
    }
    s3_verify_return(c, 0x104bc71eu);
    s3_instruction(c, 0x104bc71eu, 6u, 0xfffff46c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff46cu), (uint32_t)(c->r[0]));  /* 104bc71e MOV dword ptr [EBP + -0xb94],EAX */
    s3_instruction(c, 0x104bc724u, 2u, 0xaebull, 0x0ull);
    goto L_104bc730;  /* 104bc724 JMP 0x104bc730 */
L_104bc726: ;
    s3_instruction(c, 0x104bc726u, 10u, 0xfffff46c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffff46cu), (uint32_t)(0x0u));  /* 104bc726 MOV dword ptr [EBP + -0xb94],0x0 */
L_104bc730: ;
    s3_instruction(c, 0x104bc730u, 6u, 0xfffff46c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff46cu));  /* 104bc730 MOV ECX,dword ptr [EBP + -0xb94] */
    s3_instruction(c, 0x104bc736u, 6u, 0xfffff4788d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff478u), (uint32_t)(c->r[1]));  /* 104bc736 MOV dword ptr [EBP + -0xb88],ECX */
    s3_instruction(c, 0x104bc73cu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104bc73c MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bc740u, 2u, 0x16aull, 0x0ull);
    {   /* 104bc740 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc742u, 6u, 0xfffff478958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff478u));  /* 104bc742 MOV EDX,dword ptr [EBP + -0xb88] */
    s3_instruction(c, 0x104bc748u, 1u, 0x52ull, 0x0ull);
    {   /* 104bc748 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bc749u, 6u, 0xfffff4708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff470u));  /* 104bc749 MOV ECX,dword ptr [EBP + -0xb90] */
    s3_instruction(c, 0x104bc74fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 104bc74f SUB ECX,0x8 */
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
    s3_instruction(c, 0x104bc752u, 5u, 0xffffe649e8ull, 0x0ull);
    {   /* 104bc752 CALL 0x104bada0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc757u);
        recomp_call(c, 0x104bada0u);
    }
    s3_verify_return(c, 0x104bc757u);
L_104bc757: ;
    s3_instruction(c, 0x104bc757u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bc757 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bc75eu, 6u, 0xfffff47c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 104bc75e LEA ECX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x104bc764u, 5u, 0xfff4c7a7e8ull, 0x0ull);
    {   /* 104bc764 CALL 0x10408f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bc769u);
        recomp_call(c, 0x10408f10u);
    }
    s3_verify_return(c, 0x104bc769u);
    s3_instruction(c, 0x104bc769u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bc769 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bc76cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bc76c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bc773u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bc773 MOV ESP,EBP */
    s3_instruction(c, 0x104bc775u, 1u, 0x5dull, 0x0ull);
    {   /* 104bc775 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bc776u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bc776 RET 0x8 */
}
void fn_104bcbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bcbb0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bcbb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bcbb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bcbb1 MOV EBP,ESP */
    s3_instruction(c, 0x104bcbb3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bcbb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bcbb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bcbb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bcbb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bcbb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bcbbau, 6u, 0x239bc808aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x239bcu))) & 0xffu);  /* 104bcbba MOV AL,byte ptr [EAX + 0x239bc] */
    s3_instruction(c, 0x104bcbc0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bcbc0 MOV ESP,EBP */
    s3_instruction(c, 0x104bcbc2u, 1u, 0x5dull, 0x0ull);
    {   /* 104bcbc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bcbc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bcbc3 RET */
}
void fn_104bd4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bd4e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bd4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd4e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bd4e1 MOV EBP,ESP */
    s3_instruction(c, 0x104bd4e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bd4e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd4e5u, 5u, 0x1053a10868ull, 0x0ull);
    {   /* 104bd4e5 PUSH 0x1053a108 */
        uint32_t v_ = 0x1053a108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd4eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bd4ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bd4f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104bd4f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd4f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bd4f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bd4f8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104bd4f8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104bd4fbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104bd4fb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104bd4feu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bd4fe MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bd505u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd505 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd506u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 104bd506 MOV EAX,ESP */
    s3_instruction(c, 0x104bd508u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104bd508 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104bd50bu, 1u, 0x50ull, 0x0ull);
    {   /* 104bd50b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd50cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104bd50c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bd50fu, 5u, 0x106ce8ull, 0x0ull);
    {   /* 104bd50f CALL 0x104be580 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd514u);
        recomp_call(c, 0x104be580u);
    }
    s3_verify_return(c, 0x104bd514u);
    s3_instruction(c, 0x104bd514u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd514 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd515u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104bd515 MOV ECX,ESP */
    s3_instruction(c, 0x104bd517u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104bd517 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104bd51au, 1u, 0x51ull, 0x0ull);
    {   /* 104bd51a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd51bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104bd51b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bd51eu, 5u, 0x102de8ull, 0x0ull);
    {   /* 104bd51e CALL 0x104be550 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd523u);
        recomp_call(c, 0x104be550u);
    }
    s3_verify_return(c, 0x104bd523u);
    s3_instruction(c, 0x104bd523u, 5u, 0x3aa8e8ull, 0x0ull);
    {   /* 104bd523 CALL 0x104c0fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd528u);
        CALL_FN(104c0fd0);
    }
    s3_verify_return(c, 0x104bd528u);
    s3_instruction(c, 0x104bd528u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104bd528 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104bd52bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bd52b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bd532u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104bd532 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104bd535u, 5u, 0x1166e8ull, 0x0ull);
    {   /* 104bd535 CALL 0x104be6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd53au);
        CALL_FN(104be6a0);
    }
    s3_verify_return(c, 0x104bd53au);
    s3_instruction(c, 0x104bd53au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bd53a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bd53du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bd53d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bd544u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bd544 MOV ESP,EBP */
    s3_instruction(c, 0x104bd546u, 1u, 0x5dull, 0x0ull);
    {   /* 104bd546 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bd547u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bd547 RET */
}
void fn_104bd740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bd740u, 1u, 0x55ull, 0x0ull);
    {   /* 104bd740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bd741 MOV EBP,ESP */
    s3_instruction(c, 0x104bd743u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bd743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd745u, 5u, 0x1053a15668ull, 0x0ull);
    {   /* 104bd745 PUSH 0x1053a156 */
        uint32_t v_ = 0x1053a156u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd74au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bd74a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bd750u, 1u, 0x50ull, 0x0ull);
    {   /* 104bd750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd751u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bd751 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bd758u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd758 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd759u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bd759 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bd75cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104bd75c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bd763u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd763 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd766u, 5u, 0x2a25e8ull, 0x0ull);
    {   /* 104bd766 CALL 0x104c0190 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd76bu);
        recomp_call(c, 0x104c0190u);
    }
    s3_verify_return(c, 0x104bd76bu);
    s3_instruction(c, 0x104bd76bu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104bd76b MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bd76fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd76f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd772u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104bd772 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104bd775u, 5u, 0xfff4d906e8ull, 0x0ull);
    {   /* 104bd775 CALL 0x1040b080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd77au);
        recomp_call(c, 0x1040b080u);
    }
    s3_verify_return(c, 0x104bd77au);
    s3_instruction(c, 0x104bd77au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bd77a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bd781u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd781 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd784u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104bd784 ADD ECX,0x4 */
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
    s3_instruction(c, 0x104bd787u, 5u, 0x10c4e8ull, 0x0ull);
    {   /* 104bd787 CALL 0x104be850 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd78cu);
        recomp_call(c, 0x104be850u);
    }
    s3_verify_return(c, 0x104bd78cu);
    s3_instruction(c, 0x104bd78cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bd78c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bd78fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bd78f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bd796u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bd796 MOV ESP,EBP */
    s3_instruction(c, 0x104bd798u, 1u, 0x5dull, 0x0ull);
    {   /* 104bd798 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bd799u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bd799 RET */
}
void fn_104bd890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bd890u, 1u, 0x55ull, 0x0ull);
    {   /* 104bd890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bd891 MOV EBP,ESP */
    s3_instruction(c, 0x104bd893u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd893 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd894u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bd894 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bd897u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104bd897 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bd89au, 1u, 0x50ull, 0x0ull);
    {   /* 104bd89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd89bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bd89b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bd89eu, 1u, 0x51ull, 0x0ull);
    {   /* 104bd89e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd89fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bd89f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bd8a2u, 5u, 0x10e9e8ull, 0x0ull);
    {   /* 104bd8a2 CALL 0x104be990 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd8a7u);
        CALL_FN(104be990);
    }
    s3_verify_return(c, 0x104bd8a7u);
    s3_instruction(c, 0x104bd8a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bd8a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bd8aau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bd8aa MOV ESP,EBP */
    s3_instruction(c, 0x104bd8acu, 1u, 0x5dull, 0x0ull);
    {   /* 104bd8ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bd8adu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bd8ad RET 0x8 */
}
void fn_104bd8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bd8b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bd8b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd8b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bd8b1 MOV EBP,ESP */
    s3_instruction(c, 0x104bd8b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bd8b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd8b5u, 5u, 0x1053a19668ull, 0x0ull);
    {   /* 104bd8b5 PUSH 0x1053a196 */
        uint32_t v_ = 0x1053a196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd8bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bd8ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bd8c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104bd8c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd8c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bd8c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bd8c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd8c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd8c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bd8c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bd8ccu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104bd8cc MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bd8d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd8d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd8d6u, 5u, 0x2bd5e8ull, 0x0ull);
    {   /* 104bd8d6 CALL 0x104c04b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd8dbu);
        CALL_FN(104c04b0);
    }
    s3_verify_return(c, 0x104bd8dbu);
    s3_instruction(c, 0x104bd8dbu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104bd8db MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bd8dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd8df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd8e2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104bd8e2 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104bd8e5u, 5u, 0xfff4d796e8ull, 0x0ull);
    {   /* 104bd8e5 CALL 0x1040b080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd8eau);
        recomp_call(c, 0x1040b080u);
    }
    s3_verify_return(c, 0x104bd8eau);
    s3_instruction(c, 0x104bd8eau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bd8ea MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bd8f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bd8f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bd8f4u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104bd8f4 ADD ECX,0x4 */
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
    s3_instruction(c, 0x104bd8f7u, 5u, 0x10d4e8ull, 0x0ull);
    {   /* 104bd8f7 CALL 0x104be9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bd8fcu);
        CALL_FN(104be9d0);
    }
    s3_verify_return(c, 0x104bd8fcu);
    s3_instruction(c, 0x104bd8fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bd8fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bd8ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bd8ff MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bd906u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bd906 MOV ESP,EBP */
    s3_instruction(c, 0x104bd908u, 1u, 0x5dull, 0x0ull);
    {   /* 104bd908 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bd909u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bd909 RET */
}
void fn_104bd910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bd910u, 1u, 0x55ull, 0x0ull);
    {   /* 104bd910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bd911 MOV EBP,ESP */
    s3_instruction(c, 0x104bd913u, 1u, 0x51ull, 0x0ull);
    {   /* 104bd913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bd914u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bd914 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bd917u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bd917 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bd91au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bd91a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bd91du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104bd91d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104bd91fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104bd91f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x104bd921u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bd921 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bd924u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104bd924 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bd927u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104bd927 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104bd929u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 104bd929 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x104bd92cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bd92c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bd92fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bd92f MOV ESP,EBP */
    s3_instruction(c, 0x104bd931u, 1u, 0x5dull, 0x0ull);
    {   /* 104bd931 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bd932u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bd932 RET 0x8 */
}
void fn_104bdae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bdae0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bdae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bdae1 MOV EBP,ESP */
    s3_instruction(c, 0x104bdae3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bdae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdae4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bdae4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bdae7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104bdae7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bdaeau, 1u, 0x50ull, 0x0ull);
    {   /* 104bdaea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdaebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104bdaeb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bdaeeu, 1u, 0x51ull, 0x0ull);
    {   /* 104bdaee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdaefu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bdaef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bdaf2u, 5u, 0x1129e8ull, 0x0ull);
    {   /* 104bdaf2 CALL 0x104bec20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdaf7u);
        CALL_FN(104bec20);
    }
    s3_verify_return(c, 0x104bdaf7u);
    s3_instruction(c, 0x104bdaf7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bdaf7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bdafau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bdafa MOV ESP,EBP */
    s3_instruction(c, 0x104bdafcu, 1u, 0x5dull, 0x0ull);
    {   /* 104bdafc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bdafdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bdafd RET 0x8 */
}
void fn_104bdb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bdb00u, 1u, 0x55ull, 0x0ull);
    {   /* 104bdb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bdb01 MOV EBP,ESP */
    s3_instruction(c, 0x104bdb03u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bdb03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdb05u, 5u, 0x1053a1f668ull, 0x0ull);
    {   /* 104bdb05 PUSH 0x1053a1f6 */
        uint32_t v_ = 0x1053a1f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdb0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bdb0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bdb10u, 1u, 0x50ull, 0x0ull);
    {   /* 104bdb10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdb11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bdb11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bdb18u, 1u, 0x51ull, 0x0ull);
    {   /* 104bdb18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdb19u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bdb19 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bdb1cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104bdb1c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104bdb23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bdb23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bdb26u, 5u, 0x2ca5e8ull, 0x0ull);
    {   /* 104bdb26 CALL 0x104c07d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdb2bu);
        CALL_FN(104c07d0);
    }
    s3_verify_return(c, 0x104bdb2bu);
    s3_instruction(c, 0x104bdb2bu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104bdb2b MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bdb2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bdb2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bdb32u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104bdb32 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104bdb35u, 5u, 0xfff4d546e8ull, 0x0ull);
    {   /* 104bdb35 CALL 0x1040b080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdb3au);
        recomp_call(c, 0x1040b080u);
    }
    s3_verify_return(c, 0x104bdb3au);
    s3_instruction(c, 0x104bdb3au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bdb3a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bdb41u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bdb41 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bdb44u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104bdb44 ADD ECX,0x4 */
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
    s3_instruction(c, 0x104bdb47u, 5u, 0x1114e8ull, 0x0ull);
    {   /* 104bdb47 CALL 0x104bec60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdb4cu);
        CALL_FN(104bec60);
    }
    s3_verify_return(c, 0x104bdb4cu);
    s3_instruction(c, 0x104bdb4cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bdb4c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bdb4fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bdb4f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bdb56u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bdb56 MOV ESP,EBP */
    s3_instruction(c, 0x104bdb58u, 1u, 0x5dull, 0x0ull);
    {   /* 104bdb58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bdb59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bdb59 RET */
}
void fn_104bdbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bdbf0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bdbf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdbf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bdbf1 MOV EBP,ESP */
    s3_instruction(c, 0x104bdbf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bdbf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdbf5u, 5u, 0x1053a22868ull, 0x0ull);
    {   /* 104bdbf5 PUSH 0x1053a228 */
        uint32_t v_ = 0x1053a228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdbfau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bdbfa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bdc00u, 1u, 0x50ull, 0x0ull);
    {   /* 104bdc00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdc01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bdc01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bdc08u, 1u, 0x51ull, 0x0ull);
    {   /* 104bdc08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bdc09u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bdc09 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bdc0cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bdc0c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bdc13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bdc13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bdc16u, 5u, 0x10b5e8ull, 0x0ull);
    {   /* 104bdc16 CALL 0x104becd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdc1bu);
        recomp_call(c, 0x104becd0u);
    }
    s3_verify_return(c, 0x104bdc1bu);
    s3_instruction(c, 0x104bdc1bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bdc1b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bdc22u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bdc22 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bdc25u, 5u, 0x466e8ull, 0x0ull);
    {   /* 104bdc25 CALL 0x104be090 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bdc2au);
        CALL_FN(104be090);
    }
    s3_verify_return(c, 0x104bdc2au);
    s3_instruction(c, 0x104bdc2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bdc2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bdc2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bdc2d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bdc34u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bdc34 MOV ESP,EBP */
    s3_instruction(c, 0x104bdc36u, 1u, 0x5dull, 0x0ull);
    {   /* 104bdc36 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bdc37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bdc37 RET */
}
void fn_104be090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104be090u, 1u, 0x55ull, 0x0ull);
    {   /* 104be090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104be091 MOV EBP,ESP */
    s3_instruction(c, 0x104be093u, 1u, 0x51ull, 0x0ull);
    {   /* 104be093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be094u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104be094 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104be097u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104be097 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be09au, 5u, 0x11e8ull, 0x0ull);
    {   /* 104be09a CALL 0x104be0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be09fu);
        CALL_FN(104be0b0);
    }
    s3_verify_return(c, 0x104be09fu);
    s3_instruction(c, 0x104be09fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104be09f MOV ESP,EBP */
    s3_instruction(c, 0x104be0a1u, 1u, 0x5dull, 0x0ull);
    {   /* 104be0a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104be0a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104be0a2 RET */
}
void fn_104be0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104be0b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104be0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be0b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104be0b1 MOV EBP,ESP */
    s3_instruction(c, 0x104be0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104be0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be0b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104be0b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104be0b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104be0b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be0bau, 5u, 0xc91e8ull, 0x0ull);
    {   /* 104be0ba CALL 0x104bed50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be0bfu);
        recomp_call(c, 0x104bed50u);
    }
    s3_verify_return(c, 0x104be0bfu);
    s3_instruction(c, 0x104be0bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104be0bf MOV ESP,EBP */
    s3_instruction(c, 0x104be0c1u, 1u, 0x5dull, 0x0ull);
    {   /* 104be0c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104be0c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104be0c2 RET */
}
void fn_104be6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104be6a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104be6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104be6a1 MOV EBP,ESP */
    s3_instruction(c, 0x104be6a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104be6a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6a5u, 5u, 0x1053a2ab68ull, 0x0ull);
    {   /* 104be6a5 PUSH 0x1053a2ab */
        uint32_t v_ = 0x1053a2abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104be6aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104be6b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104be6b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104be6b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104be6b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104be6b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104be6b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104be6bcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104be6bc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104be6c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6c6u, 3u, 0x3883ull, 0x0ull);
    {   /* 104be6c6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104be6c9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_104be6eb; }  /* 104be6c9 JE 0x104be6eb */
    s3_instruction(c, 0x104be6cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6ceu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6ce MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6d1u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 104be6d1 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104be6d4u, 2u, 0x22bull, 0x0ull);
    {   /* 104be6d4 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x104be6d6u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 104be6d6 SAR EAX,0x3 */
    s3_instruction(c, 0x104be6d9u, 1u, 0x50ull, 0x0ull);
    {   /* 104be6d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6ddu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104be6dd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104be6dfu, 1u, 0x52ull, 0x0ull);
    {   /* 104be6df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be6e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6e3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104be6e3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104be6e6u, 5u, 0xb05e8ull, 0x0ull);
    {   /* 104be6e6 CALL 0x104bf1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be6ebu);
        recomp_call(c, 0x104bf1f0u);
    }
    s3_verify_return(c, 0x104be6ebu);
L_104be6eb: ;
    s3_instruction(c, 0x104be6ebu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104be6eb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104be6f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104be6f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104be6f5u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104be6f5 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104be6f8u, 5u, 0x9d3e8ull, 0x0ull);
    {   /* 104be6f8 CALL 0x104bf0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be6fdu);
        CALL_FN(104bf0d0);
    }
    s3_verify_return(c, 0x104be6fdu);
    s3_instruction(c, 0x104be6fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104be6fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104be700u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104be700 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104be707u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104be707 MOV ESP,EBP */
    s3_instruction(c, 0x104be709u, 1u, 0x5dull, 0x0ull);
    {   /* 104be709 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104be70au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104be70a RET */
}
void fn_104be990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104be990u, 1u, 0x55ull, 0x0ull);
    {   /* 104be990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be991u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104be991 MOV EBP,ESP */
    s3_instruction(c, 0x104be993u, 1u, 0x51ull, 0x0ull);
    {   /* 104be993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be994u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104be994 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104be997u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104be997 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be99au, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 104be99a MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x104be99du, 3u, 0x1c183ull, 0x0ull);
    {   /* 104be99d ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x104be9a0u, 1u, 0x51ull, 0x0ull);
    {   /* 104be9a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be9a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104be9a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be9a4u, 5u, 0x1a37e8ull, 0x0ull);
    {   /* 104be9a4 CALL 0x104c03e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be9a9u);
        CALL_FN(104c03e0);
    }
    s3_verify_return(c, 0x104be9a9u);
    s3_instruction(c, 0x104be9a9u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104be9a9 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104be9acu, 1u, 0x52ull, 0x0ull);
    {   /* 104be9ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be9adu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104be9ad MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104be9b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104be9b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be9b1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104be9b1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be9b4u, 5u, 0x1887e8ull, 0x0ull);
    {   /* 104be9b4 CALL 0x104c0240 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be9b9u);
        CALL_FN(104c0240);
    }
    s3_verify_return(c, 0x104be9b9u);
    s3_instruction(c, 0x104be9b9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104be9b9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104be9bcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104be9bc MOV ESP,EBP */
    s3_instruction(c, 0x104be9beu, 1u, 0x5dull, 0x0ull);
    {   /* 104be9be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104be9bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104be9bf RET 0x8 */
}
void fn_104be9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104be9d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104be9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be9d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104be9d1 MOV EBP,ESP */
    s3_instruction(c, 0x104be9d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104be9d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104be9d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104be9d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104be9d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104be9d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104be9dau, 5u, 0xa21e8ull, 0x0ull);
    {   /* 104be9da CALL 0x104bf400 */
        c->r[4] -= 4; wr32(c->r[4], 0x104be9dfu);
        CALL_FN(104bf400);
    }
    s3_verify_return(c, 0x104be9dfu);
    s3_instruction(c, 0x104be9dfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104be9df MOV ESP,EBP */
    s3_instruction(c, 0x104be9e1u, 1u, 0x5dull, 0x0ull);
    {   /* 104be9e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104be9e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104be9e2 RET */
}
void fn_104bec20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bec20u, 1u, 0x55ull, 0x0ull);
    {   /* 104bec20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bec21 MOV EBP,ESP */
    s3_instruction(c, 0x104bec23u, 1u, 0x51ull, 0x0ull);
    {   /* 104bec23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bec24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bec27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bec27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bec2au, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 104bec2a MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x104bec2du, 3u, 0x1c183ull, 0x0ull);
    {   /* 104bec2d ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x104bec30u, 1u, 0x51ull, 0x0ull);
    {   /* 104bec30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec31u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bec31 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bec34u, 5u, 0x1ac7e8ull, 0x0ull);
    {   /* 104bec34 CALL 0x104c0700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bec39u);
        CALL_FN(104c0700);
    }
    s3_verify_return(c, 0x104bec39u);
    s3_instruction(c, 0x104bec39u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104bec39 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104bec3cu, 1u, 0x52ull, 0x0ull);
    {   /* 104bec3c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec3du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bec3d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bec40u, 1u, 0x50ull, 0x0ull);
    {   /* 104bec40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec41u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bec41 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bec44u, 5u, 0x1917e8ull, 0x0ull);
    {   /* 104bec44 CALL 0x104c0560 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bec49u);
        CALL_FN(104c0560);
    }
    s3_verify_return(c, 0x104bec49u);
    s3_instruction(c, 0x104bec49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104bec49 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104bec4cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bec4c MOV ESP,EBP */
    s3_instruction(c, 0x104bec4eu, 1u, 0x5dull, 0x0ull);
    {   /* 104bec4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bec4fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104bec4f RET 0x8 */
}
void fn_104bec60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bec60u, 1u, 0x55ull, 0x0ull);
    {   /* 104bec60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bec61 MOV EBP,ESP */
    s3_instruction(c, 0x104bec63u, 1u, 0x51ull, 0x0ull);
    {   /* 104bec63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bec64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bec64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bec67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bec67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bec6au, 5u, 0x8f1e8ull, 0x0ull);
    {   /* 104bec6a CALL 0x104bf560 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bec6fu);
        CALL_FN(104bf560);
    }
    s3_verify_return(c, 0x104bec6fu);
    s3_instruction(c, 0x104bec6fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bec6f MOV ESP,EBP */
    s3_instruction(c, 0x104bec71u, 1u, 0x5dull, 0x0ull);
    {   /* 104bec71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bec72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bec72 RET */
}
void fn_104bf0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bf0d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104bf0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf0d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bf0d1 MOV EBP,ESP */
    s3_instruction(c, 0x104bf0d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104bf0d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf0d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bf0d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bf0d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bf0d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bf0dau, 5u, 0xffffe551e8ull, 0x0ull);
    {   /* 104bf0da CALL 0x104bd630 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf0dfu);
        recomp_call(c, 0x104bd630u);
    }
    s3_verify_return(c, 0x104bf0dfu);
    s3_instruction(c, 0x104bf0dfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bf0df MOV ESP,EBP */
    s3_instruction(c, 0x104bf0e1u, 1u, 0x5dull, 0x0ull);
    {   /* 104bf0e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bf0e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bf0e2 RET */
}
void fn_104bf400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bf400u, 1u, 0x55ull, 0x0ull);
    {   /* 104bf400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bf401 MOV EBP,ESP */
    s3_instruction(c, 0x104bf403u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bf403 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf405u, 5u, 0x1053a3b868ull, 0x0ull);
    {   /* 104bf405 PUSH 0x1053a3b8 */
        uint32_t v_ = 0x1053a3b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf40au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bf40a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bf410u, 1u, 0x50ull, 0x0ull);
    {   /* 104bf410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf411u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bf411 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bf418u, 1u, 0x51ull, 0x0ull);
    {   /* 104bf418 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf419u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bf419 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bf41cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bf41c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bf423u, 2u, 0x6aull, 0x0ull);
    {   /* 104bf423 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf425u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf425 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf428u, 1u, 0x50ull, 0x0ull);
    {   /* 104bf428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf429u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf429 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf42cu, 5u, 0xdafe8ull, 0x0ull);
    {   /* 104bf42c CALL 0x104c01e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf431u);
        CALL_FN(104c01e0);
    }
    s3_verify_return(c, 0x104bf431u);
    s3_instruction(c, 0x104bf431u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bf431 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bf438u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf438 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf43bu, 5u, 0x3f0e8ull, 0x0ull);
    {   /* 104bf43b CALL 0x104bf830 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf440u);
        CALL_FN(104bf830);
    }
    s3_verify_return(c, 0x104bf440u);
    s3_instruction(c, 0x104bf440u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bf440 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bf443u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bf443 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bf44au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bf44a MOV ESP,EBP */
    s3_instruction(c, 0x104bf44cu, 1u, 0x5dull, 0x0ull);
    {   /* 104bf44c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bf44du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bf44d RET */
}
void fn_104bf560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bf560u, 1u, 0x55ull, 0x0ull);
    {   /* 104bf560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf561u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bf561 MOV EBP,ESP */
    s3_instruction(c, 0x104bf563u, 2u, 0xff6aull, 0x0ull);
    {   /* 104bf563 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf565u, 5u, 0x1053a3d868ull, 0x0ull);
    {   /* 104bf565 PUSH 0x1053a3d8 */
        uint32_t v_ = 0x1053a3d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf56au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104bf56a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104bf570u, 1u, 0x50ull, 0x0ull);
    {   /* 104bf570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf571u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104bf571 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104bf578u, 1u, 0x51ull, 0x0ull);
    {   /* 104bf578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf579u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104bf579 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104bf57cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104bf57c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104bf583u, 2u, 0x6aull, 0x0ull);
    {   /* 104bf583 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf585u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf585 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf588u, 1u, 0x50ull, 0x0ull);
    {   /* 104bf588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf589u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf589 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf58cu, 5u, 0xf6fe8ull, 0x0ull);
    {   /* 104bf58c CALL 0x104c0500 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf591u);
        CALL_FN(104c0500);
    }
    s3_verify_return(c, 0x104bf591u);
    s3_instruction(c, 0x104bf591u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104bf591 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104bf598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104bf598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104bf59bu, 5u, 0x2b0e8ull, 0x0ull);
    {   /* 104bf59b CALL 0x104bf850 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf5a0u);
        CALL_FN(104bf850);
    }
    s3_verify_return(c, 0x104bf5a0u);
    s3_instruction(c, 0x104bf5a0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104bf5a0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104bf5a3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104bf5a3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104bf5aau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bf5aa MOV ESP,EBP */
    s3_instruction(c, 0x104bf5acu, 1u, 0x5dull, 0x0ull);
    {   /* 104bf5ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bf5adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bf5ad RET */
}
void fn_104bf830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bf830u, 1u, 0x55ull, 0x0ull);
    {   /* 104bf830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf831u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bf831 MOV EBP,ESP */
    s3_instruction(c, 0x104bf833u, 1u, 0x51ull, 0x0ull);
    {   /* 104bf833 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf834u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bf834 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bf837u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bf837 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bf83au, 5u, 0x161e8ull, 0x0ull);
    {   /* 104bf83a CALL 0x104bf9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf83fu);
        recomp_call(c, 0x104bf9a0u);
    }
    s3_verify_return(c, 0x104bf83fu);
    s3_instruction(c, 0x104bf83fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bf83f MOV ESP,EBP */
    s3_instruction(c, 0x104bf841u, 1u, 0x5dull, 0x0ull);
    {   /* 104bf841 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bf842u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bf842 RET */
}
void fn_104bf850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bf850u, 1u, 0x55ull, 0x0ull);
    {   /* 104bf850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bf851 MOV EBP,ESP */
    s3_instruction(c, 0x104bf853u, 1u, 0x51ull, 0x0ull);
    {   /* 104bf853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bf854u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bf854 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bf857u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104bf857 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bf85au, 5u, 0x1e1e8ull, 0x0ull);
    {   /* 104bf85a CALL 0x104bfa40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104bf85fu);
        recomp_call(c, 0x104bfa40u);
    }
    s3_verify_return(c, 0x104bf85fu);
    s3_instruction(c, 0x104bf85fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bf85f MOV ESP,EBP */
    s3_instruction(c, 0x104bf861u, 1u, 0x5dull, 0x0ull);
    {   /* 104bf861 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bf862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bf862 RET */
}
void fn_104bfd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104bfd20u, 1u, 0x55ull, 0x0ull);
    {   /* 104bfd20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfd21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104bfd21 MOV EBP,ESP */
    s3_instruction(c, 0x104bfd23u, 1u, 0x51ull, 0x0ull);
    {   /* 104bfd23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104bfd24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104bfd24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104bfd27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104bfd27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104bfd2au, 6u, 0x1054f02000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054f020u));  /* 104bfd2a MOV dword ptr [EAX],0x1054f020 */
    s3_instruction(c, 0x104bfd30u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104bfd30 MOV ESP,EBP */
    s3_instruction(c, 0x104bfd32u, 1u, 0x5dull, 0x0ull);
    {   /* 104bfd32 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104bfd33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104bfd33 RET */
}
