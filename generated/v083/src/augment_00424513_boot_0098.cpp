#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00987bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987becu, 5u, 0xae0d24b8ull, 0x0ull);
    c->r[0] = 0xae0d24u;  /* 00987bec MOV EAX,0xae0d24 */
    s3_instruction(c, 0x00987bf1u, 5u, 0xd8fa2e8ull, 0x0ull);
    {   /* 00987bf1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x987bf6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00987bf6u);
    s3_instruction(c, 0x00987bf6u, 6u, 0x10cec81ull, 0x0ull);
    {   /* 00987bf6 SUB ESP,0x10c */
        uint32_t a_ = c->r[4], b_ = 0x10cu;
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
    s3_instruction(c, 0x00987bfcu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 00987bfc MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x00987c01u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00987c01 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00987c04u, 2u, 0x66aull, 0x0ull);
    {   /* 00987c04 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c06u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c07u, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 00987c07 CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x987c0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987c0du);
    s3_instruction(c, 0x00987c0du, 5u, 0x10468ull, 0x0ull);
    {   /* 00987c0d PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c12u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00987c12 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00987c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c19u, 2u, 0x6aull, 0x0ull);
    {   /* 00987c19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c1bu, 6u, 0xbf028c15ffull, 0x0ull);
    {   /* 00987c1b CALL dword ptr [0xbf028c] */
        uint32_t t_ = rd32(0xbf028cu);
        c->r[4] -= 4; wr32(c->r[4], 0x987c21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987c21u);
    s3_instruction(c, 0x00987c21u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00987c21 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00987c27u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c28u, 5u, 0x719d1e8ull, 0x0ull);
    {   /* 00987c28 CALL 0x9f95fe */
        c->r[4] -= 4; wr32(c->r[4], 0x987c2du);
        recomp_call(c, 0x9f95feu);
    }
    s3_verify_return(c, 0x00987c2du);
    s3_instruction(c, 0x00987c2du, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00987c2d LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00987c33u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c34u, 5u, 0x71a0be8ull, 0x0ull);
    {   /* 00987c34 CALL 0x9f9644 */
        c->r[4] -= 4; wr32(c->r[4], 0x987c39u);
        recomp_call(c, 0x9f9644u);
    }
    s3_verify_return(c, 0x00987c39u);
    s3_instruction(c, 0x00987c39u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00987c39 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00987c3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00987c3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c40u, 5u, 0x719dce8ull, 0x0ull);
    {   /* 00987c40 CALL 0x9f9621 */
        c->r[4] -= 4; wr32(c->r[4], 0x987c45u);
        recomp_call(c, 0x9f9621u);
    }
    s3_verify_return(c, 0x00987c45u);
    s3_instruction(c, 0x00987c45u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00987c45 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987c49u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00987c49 ADD ESP,0xc */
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
    s3_instruction(c, 0x00987c4cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00987c4c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987c50u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00987c50 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00987c53u, 5u, 0x88d68ull, 0x0ull);
    {   /* 00987c53 PUSH 0x88d */
        uint32_t v_ = 0x88du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c58u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c59u, 5u, 0xffe16ba7e8ull, 0x0ull);
    {   /* 00987c59 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x987c5eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00987c5eu);
    s3_instruction(c, 0x00987c5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00987c5e MOV ECX,EAX */
    s3_instruction(c, 0x00987c60u, 5u, 0xffa7e7f0e8ull, 0x0ull);
    {   /* 00987c60 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x987c65u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00987c65u);
    s3_instruction(c, 0x00987c65u, 3u, 0x875ffull, 0x0ull);
    {   /* 00987c65 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c68u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00987c68 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00987c6au, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00987c6a LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00987c70u, 1u, 0x51ull, 0x0ull);
    {   /* 00987c70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c72u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00987c72 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987c75u, 1u, 0x50ull, 0x0ull);
    {   /* 00987c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c76u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00987c76 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00987c7au, 5u, 0xffabdecce8ull, 0x0ull);
    {   /* 00987c7a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x987c7fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00987c7fu);
    s3_instruction(c, 0x00987c7fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00987c7f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987c83u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00987c83 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00987c86u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00987c86 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00987c89u, 5u, 0xffa7e651e8ull, 0x0ull);
    {   /* 00987c89 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x987c8eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00987c8eu);
    s3_instruction(c, 0x00987c8eu, 2u, 0x56aull, 0x0ull);
    {   /* 00987c8e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c90u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00987c90 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987c93u, 6u, 0xbf03d815ffull, 0x0ull);
    {   /* 00987c93 CALL dword ptr [0xbf03d8] */
        uint32_t t_ = rd32(0xbf03d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x987c99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987c99u);
    s3_instruction(c, 0x00987c99u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00987c99 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987c9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00987c9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00987ca0u, 5u, 0xffa7e63ae8ull, 0x0ull);
    {   /* 00987ca0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x987ca5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00987ca5u);
    s3_instruction(c, 0x00987ca5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00987ca5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00987ca8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00987ca8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987caau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00987caa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00987cb1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00987cb1 LEAVE */
    s3_instruction(c, 0x00987cb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987cb2 RET */
}
void fn_00989a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00989a79u, 5u, 0xae1184b8ull, 0x0ull);
    c->r[0] = 0xae1184u;  /* 00989a79 MOV EAX,0xae1184 */
    s3_instruction(c, 0x00989a7eu, 5u, 0xd7115e8ull, 0x0ull);
    {   /* 00989a7e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x989a83u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00989a83u);
    s3_instruction(c, 0x00989a83u, 1u, 0x51ull, 0x0ull);
    {   /* 00989a83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989a84u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00989a84 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00989a87u, 5u, 0x89d68ull, 0x0ull);
    {   /* 00989a87 PUSH 0x89d */
        uint32_t v_ = 0x89du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00989a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989a8du, 5u, 0xffe14d73e8ull, 0x0ull);
    {   /* 00989a8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x989a92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00989a92u);
    s3_instruction(c, 0x00989a92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00989a92 MOV ECX,EAX */
    s3_instruction(c, 0x00989a94u, 5u, 0xffa7c7dde8ull, 0x0ull);
    {   /* 00989a94 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x989a99u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00989a99u);
    s3_instruction(c, 0x00989a99u, 3u, 0x875ffull, 0x0ull);
    {   /* 00989a99 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989a9cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00989a9c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00989aa0u, 5u, 0xd7542e8ull, 0x0ull);
    {   /* 00989aa0 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x989aa5u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00989aa5u);
    s3_instruction(c, 0x00989aa5u, 1u, 0x59ull, 0x0ull);
    {   /* 00989aa5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00989aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 00989aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989aa7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00989aa7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989aaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00989aaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00989aadu, 5u, 0xffb0549fe8ull, 0x0ull);
    {   /* 00989aad CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x989ab2u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00989ab2u);
    s3_instruction(c, 0x00989ab2u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00989ab2 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00989ab8u, 2u, 0x6aull, 0x0ull);
    {   /* 00989ab8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989abau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00989aba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989abdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00989abd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989ac0u, 5u, 0xffab6060e8ull, 0x0ull);
    {   /* 00989ac0 CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x989ac5u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x00989ac5u);
    s3_instruction(c, 0x00989ac5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00989ac5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00989ac9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00989ac9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00989accu, 5u, 0xffa78b8de8ull, 0x0ull);
    {   /* 00989acc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x989ad1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00989ad1u);
    s3_instruction(c, 0x00989ad1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00989ad1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00989ad4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00989ad4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00989adbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00989adb LEAVE */
    s3_instruction(c, 0x00989adcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00989adc RET */
}
