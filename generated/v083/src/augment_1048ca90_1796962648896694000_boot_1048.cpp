#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10489ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489ee0u, 1u, 0x55ull, 0x0ull);
    {   /* 10489ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ee1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489ee1 MOV EBP,ESP */
    s3_instruction(c, 0x10489ee3u, 1u, 0x51ull, 0x0ull);
    {   /* 10489ee3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ee4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489ee4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489ee7u, 5u, 0x1054c81cb8ull, 0x0ull);
    c->r[0] = 0x1054c81cu;  /* 10489ee7 MOV EAX,0x1054c81c */
    s3_instruction(c, 0x10489eecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10489eec MOV ESP,EBP */
    s3_instruction(c, 0x10489eeeu, 1u, 0x5dull, 0x0ull);
    {   /* 10489eee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489eefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10489eef RET */
}
void fn_10489f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489f80u, 1u, 0x55ull, 0x0ull);
    {   /* 10489f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489f81 MOV EBP,ESP */
    s3_instruction(c, 0x10489f83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10489f83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f85u, 5u, 0x1053655868ull, 0x0ull);
    {   /* 10489f85 PUSH 0x10536558 */
        uint32_t v_ = 0x10536558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10489f8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10489f90u, 1u, 0x50ull, 0x0ull);
    {   /* 10489f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489f91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10489f91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10489f98u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10489f98 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10489f9bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10489f9b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10489f9eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10489f9e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10489fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 10489fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489fa2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10489fa2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10489fa5u, 1u, 0x51ull, 0x0ull);
    {   /* 10489fa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489fa6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10489fa6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10489fa9u, 5u, 0xfffb08b2e8ull, 0x0ull);
    {   /* 10489fa9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489faeu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x10489faeu);
    s3_instruction(c, 0x10489faeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10489fae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10489fb5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10489fb5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10489fb8u, 1u, 0x52ull, 0x0ull);
    {   /* 10489fb8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489fb9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10489fb9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10489fbcu, 1u, 0x50ull, 0x0ull);
    {   /* 10489fbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489fbdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10489fbd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10489fc0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10489fc0 CALL 0x1048a030 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489fc5u);
        CALL_FN(1048a030);
    }
    s3_verify_return(c, 0x10489fc5u);
    s3_instruction(c, 0x10489fc5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10489fc5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10489fc8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10489fc8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10489fcfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10489fcf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10489fd2u, 5u, 0xfffb0929e8ull, 0x0ull);
    {   /* 10489fd2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10489fd7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x10489fd7u);
    s3_instruction(c, 0x10489fd7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10489fd7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10489fdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10489fda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10489fddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10489fdd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10489fe4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10489fe4 MOV ESP,EBP */
    s3_instruction(c, 0x10489fe6u, 1u, 0x5dull, 0x0ull);
    {   /* 10489fe6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10489fe7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10489fe7 RET 0x4 */
}
void fn_10489ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10489ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10489ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10489ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10489ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 10489ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10489ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10489ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10489ff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10489ff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10489ffau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 10489ffa MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x10489ffeu, 3u, 0x1f983ull, 0x0ull);
    {   /* 10489ffe CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a001u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a015; }  /* 1048a001 JNE 0x1048a015 */
    s3_instruction(c, 0x1048a003u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048a003 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a006u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a006 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a007u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048a007 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a00au, 1u, 0x50ull, 0x0ull);
    {   /* 1048a00a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a00bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a00b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a00eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048a00e CALL 0x1048a030 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a013u);
        CALL_FN(1048a030);
    }
    s3_verify_return(c, 0x1048a013u);
    s3_instruction(c, 0x1048a013u, 2u, 0xcebull, 0x0ull);
    goto L_1048a021;  /* 1048a013 JMP 0x1048a021 */
L_1048a015: ;
    s3_instruction(c, 0x1048a015u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a015 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a018u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a018 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a019u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a019 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a01cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048a01c CALL 0x10489f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a021u);
        CALL_FN(10489f80);
    }
    s3_verify_return(c, 0x1048a021u);
L_1048a021: ;
    s3_instruction(c, 0x1048a021u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a021 MOV ESP,EBP */
    s3_instruction(c, 0x1048a023u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a023 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a024u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a024 RET 0x8 */
}
void fn_1048a030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a030u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a031u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a031 MOV EBP,ESP */
    s3_instruction(c, 0x1048a033u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a034u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a034 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a037u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a037 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a03au, 1u, 0x50ull, 0x0ull);
    {   /* 1048a03a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a03bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a03b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a03eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a03e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a03fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a03f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a042u, 5u, 0xfffdb069e8ull, 0x0ull);
    {   /* 1048a042 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a047u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048a047u);
    s3_instruction(c, 0x1048a047u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a047 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a04au, 5u, 0xffff5081e8ull, 0x0ull);
    {   /* 1048a04a CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a04fu);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048a04fu);
    s3_instruction(c, 0x1048a04fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a04f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a051u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a062; }  /* 1048a051 JE 0x1048a062 */
    s3_instruction(c, 0x1048a053u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a053 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a056u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048a056 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048a059u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a05au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a05a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a05du, 5u, 0xfffafbeee8ull, 0x0ull);
    {   /* 1048a05d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a062u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048a062u);
L_1048a062: ;
    s3_instruction(c, 0x1048a062u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a062 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a065u, 5u, 0xfff884b6e8ull, 0x0ull);
    {   /* 1048a065 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a06au);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048a06au);
    s3_instruction(c, 0x1048a06au, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048a06a MOV EAX,0x1 */
    s3_instruction(c, 0x1048a06fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a06f MOV ESP,EBP */
    s3_instruction(c, 0x1048a071u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a071 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a072u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a072 RET 0x8 */
}
void fn_1048a080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a080u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a081 MOV EBP,ESP */
    s3_instruction(c, 0x1048a083u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a083 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a085u, 5u, 0x1053657868ull, 0x0ull);
    {   /* 1048a085 PUSH 0x10536578 */
        uint32_t v_ = 0x10536578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a08au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a08a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a090u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a091u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a091 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a098u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048a098 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048a09bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048a09b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048a09eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a09e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a0a1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a0a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a0a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a0a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a0a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a0a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a0a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a0a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a0a9u, 5u, 0xfffb0902e8ull, 0x0ull);
    {   /* 1048a0a9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a0aeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048a0aeu);
    s3_instruction(c, 0x1048a0aeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a0ae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a0b5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a0b5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a0b8u, 5u, 0xfff88493e8ull, 0x0ull);
    {   /* 1048a0b8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a0bdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a0bdu);
    s3_instruction(c, 0x1048a0bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a0bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a0bfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a0dc; }  /* 1048a0bf JNE 0x1048a0dc */
    s3_instruction(c, 0x1048a0c1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048a0c1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048a0c8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a0c8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a0cfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a0cf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a0d2u, 5u, 0xfffb09a9e8ull, 0x0ull);
    {   /* 1048a0d2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a0d7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a0d7u);
    s3_instruction(c, 0x1048a0d7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048a0d7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048a0dau, 2u, 0x25ebull, 0x0ull);
    goto L_1048a101;  /* 1048a0da JMP 0x1048a101 */
L_1048a0dc: ;
    s3_instruction(c, 0x1048a0dcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a0dc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a0dfu, 1u, 0x52ull, 0x0ull);
    {   /* 1048a0df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a0e0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048a0e0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a0e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a0e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a0e4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a0e4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a0e7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048a0e7 CALL 0x1048a160 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a0ecu);
        CALL_FN(1048a160);
    }
    s3_verify_return(c, 0x1048a0ecu);
    s3_instruction(c, 0x1048a0ecu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048a0ec MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048a0efu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a0ef MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a0f6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a0f6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a0f9u, 5u, 0xfffb0982e8ull, 0x0ull);
    {   /* 1048a0f9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a0feu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a0feu);
    s3_instruction(c, 0x1048a0feu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048a0fe MOV EAX,dword ptr [EBP + -0x34] */
L_1048a101: ;
    s3_instruction(c, 0x1048a101u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a101 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a104u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a104 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a10bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a10b MOV ESP,EBP */
    s3_instruction(c, 0x1048a10du, 1u, 0x5dull, 0x0ull);
    {   /* 1048a10d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a10eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a10e RET 0x4 */
}
void fn_1048a120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a120u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a121 MOV EBP,ESP */
    s3_instruction(c, 0x1048a123u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a124u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a124 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a127u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a127 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a12au, 5u, 0xfff88401e8ull, 0x0ull);
    {   /* 1048a12a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a12fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048a12fu);
    s3_instruction(c, 0x1048a12fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048a12f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048a132u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a142; }  /* 1048a132 JNE 0x1048a142 */
    s3_instruction(c, 0x1048a134u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a134 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a137u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a138u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a138 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a13bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048a13b CALL 0x1048a080 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a140u);
        CALL_FN(1048a080);
    }
    s3_verify_return(c, 0x1048a140u);
    s3_instruction(c, 0x1048a140u, 2u, 0x10ebull, 0x0ull);
    goto L_1048a152;  /* 1048a140 JMP 0x1048a152 */
L_1048a142: ;
    s3_instruction(c, 0x1048a142u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a142 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a145u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a145 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a146u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a146 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a149u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a149 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a14au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a14a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a14du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048a14d CALL 0x1048a160 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a152u);
        CALL_FN(1048a160);
    }
    s3_verify_return(c, 0x1048a152u);
L_1048a152: ;
    s3_instruction(c, 0x1048a152u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a152 MOV ESP,EBP */
    s3_instruction(c, 0x1048a154u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a154 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a155u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a155 RET 0x8 */
}
void fn_1048a160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a160u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a161 MOV EBP,ESP */
    s3_instruction(c, 0x1048a163u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a167u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a167 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a16au, 1u, 0x50ull, 0x0ull);
    {   /* 1048a16a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a16bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a16b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a16eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a16e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a16fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a16f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a172u, 5u, 0xfffdb069e8ull, 0x0ull);
    {   /* 1048a172 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a177u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048a177u);
    s3_instruction(c, 0x1048a177u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a177 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a17au, 5u, 0xffff4f51e8ull, 0x0ull);
    {   /* 1048a17a CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a17fu);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048a17fu);
    s3_instruction(c, 0x1048a17fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a17f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a181u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a194; }  /* 1048a181 JE 0x1048a194 */
    s3_instruction(c, 0x1048a183u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a183 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a186u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048a186 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048a188u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a188 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a18bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048a18b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a18eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a18eu);
    s3_instruction(c, 0x1048a18eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a18e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a191u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048a191 MOV dword ptr [ECX + 0x28],EAX */
L_1048a194: ;
    s3_instruction(c, 0x1048a194u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a194 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a197u, 5u, 0xfff883b4e8ull, 0x0ull);
    {   /* 1048a197 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a19cu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a19cu);
    s3_instruction(c, 0x1048a19cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a19c MOV ESP,EBP */
    s3_instruction(c, 0x1048a19eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048a19e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a19fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a19f RET 0x8 */
}
void fn_1048a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a220u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a221 MOV EBP,ESP */
    s3_instruction(c, 0x1048a223u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a227u, 5u, 0x1054c878b8ull, 0x0ull);
    c->r[0] = 0x1054c878u;  /* 1048a227 MOV EAX,0x1054c878 */
    s3_instruction(c, 0x1048a22cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a22c MOV ESP,EBP */
    s3_instruction(c, 0x1048a22eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048a22e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a22fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a22f RET */
}
void fn_1048a230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a230u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a231 MOV EBP,ESP */
    s3_instruction(c, 0x1048a233u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a234u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a234 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a237u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a237 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a23au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048a23a CALL 0x1048a260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a23fu);
        CALL_FN(1048a260);
    }
    s3_verify_return(c, 0x1048a23fu);
    s3_instruction(c, 0x1048a23fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048a23f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a242u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048a242 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a245u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a253; }  /* 1048a245 JE 0x1048a253 */
    s3_instruction(c, 0x1048a247u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a247 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a24au, 1u, 0x51ull, 0x0ull);
    {   /* 1048a24a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a24bu, 5u, 0x8d176e8ull, 0x0ull);
    {   /* 1048a24b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a250u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048a250u);
    s3_instruction(c, 0x1048a250u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048a250 ADD ESP,0x4 */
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
L_1048a253: ;
    s3_instruction(c, 0x1048a253u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a253 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a256u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a256 MOV ESP,EBP */
    s3_instruction(c, 0x1048a258u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a258 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a259u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a259 RET 0x4 */
}
void fn_1048a260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a260u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a261 MOV EBP,ESP */
    s3_instruction(c, 0x1048a263u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a263 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a265u, 5u, 0x105365b868ull, 0x0ull);
    {   /* 1048a265 PUSH 0x105365b8 */
        uint32_t v_ = 0x105365b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a26au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a26a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a270u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a271u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a271 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a278u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a278 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a279u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048a279 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048a27cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a27c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a283u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a283 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a286u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048a286 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048a289u, 5u, 0xfff94c82e8ull, 0x0ull);
    {   /* 1048a289 CALL 0x1041ef10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a28eu);
        CALL_FN(1041ef10);
    }
    s3_verify_return(c, 0x1048a28eu);
    s3_instruction(c, 0x1048a28eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a28e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a295u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048a295 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048a298u, 5u, 0xfffdad83e8ull, 0x0ull);
    {   /* 1048a298 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a29du);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048a29du);
    s3_instruction(c, 0x1048a29du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a29d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a2a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a2a0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a2a7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a2a7 MOV ESP,EBP */
    s3_instruction(c, 0x1048a2a9u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a2a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a2aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a2aa RET */
}
void fn_1048a3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a3f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a3f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a3f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a3f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a3f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a3f5u, 5u, 0x1053661868ull, 0x0ull);
    {   /* 1048a3f5 PUSH 0x10536618 */
        uint32_t v_ = 0x10536618u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a3fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a3fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a400u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a401u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a401 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a408u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048a408 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048a40bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048a40b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048a40eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048a40e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048a411u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a412u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a412 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a415u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a415 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a416u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048a416 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a419u, 5u, 0xfffb0442e8ull, 0x0ull);
    {   /* 1048a419 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a41eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048a41eu);
    s3_instruction(c, 0x1048a41eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a41e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a425u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a425 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a428u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a428 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a429u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048a429 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a42cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048a42c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a42du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048a42d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048a430u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048a430 CALL 0x1048a4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a435u);
        CALL_FN(1048a4a0);
    }
    s3_verify_return(c, 0x1048a435u);
    s3_instruction(c, 0x1048a435u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048a435 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048a438u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a438 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a43fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048a43f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a442u, 5u, 0xfffb04b9e8ull, 0x0ull);
    {   /* 1048a442 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a447u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048a447u);
    s3_instruction(c, 0x1048a447u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048a447 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048a44au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a44a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a44du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a44d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a454u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a454 MOV ESP,EBP */
    s3_instruction(c, 0x1048a456u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a456 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a457u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a457 RET 0x4 */
}
void fn_1048a460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a460u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a461 MOV EBP,ESP */
    s3_instruction(c, 0x1048a463u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a464u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a464 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a467u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a467 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a46au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048a46a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048a46eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048a46e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a471u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a485; }  /* 1048a471 JNE 0x1048a485 */
    s3_instruction(c, 0x1048a473u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048a473 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a476u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a476 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a477u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048a477 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a47au, 1u, 0x50ull, 0x0ull);
    {   /* 1048a47a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a47bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a47b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a47eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048a47e CALL 0x1048a4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a483u);
        CALL_FN(1048a4a0);
    }
    s3_verify_return(c, 0x1048a483u);
    s3_instruction(c, 0x1048a483u, 2u, 0xcebull, 0x0ull);
    goto L_1048a491;  /* 1048a483 JMP 0x1048a491 */
L_1048a485: ;
    s3_instruction(c, 0x1048a485u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a485 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a488u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a488 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a489u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a489 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a48cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048a48c CALL 0x1048a3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a491u);
        CALL_FN(1048a3f0);
    }
    s3_verify_return(c, 0x1048a491u);
L_1048a491: ;
    s3_instruction(c, 0x1048a491u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a491 MOV ESP,EBP */
    s3_instruction(c, 0x1048a493u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a493 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a494u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a494 RET 0x8 */
}
void fn_1048a4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a4a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a4a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a4a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a4a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a4a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a4a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a4a7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a4a7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a4aau, 1u, 0x50ull, 0x0ull);
    {   /* 1048a4aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4abu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a4ab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a4aeu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a4ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4afu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a4af MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a4b2u, 5u, 0xfffdabf9e8ull, 0x0ull);
    {   /* 1048a4b2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a4b7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048a4b7u);
    s3_instruction(c, 0x1048a4b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a4b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a4bau, 5u, 0xffff4bf1e8ull, 0x0ull);
    {   /* 1048a4ba CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a4bfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048a4bfu);
    s3_instruction(c, 0x1048a4bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a4bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a4c1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a4d6; }  /* 1048a4c1 JE 0x1048a4d6 */
    s3_instruction(c, 0x1048a4c3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048a4c3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a4c6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a4c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a4c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a4cau, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048a4ca ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048a4cdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a4cd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a4d0u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048a4d0 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048a4d3u, 3u, 0x852ffull, 0x0ull);
    {   /* 1048a4d3 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a4d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a4d6u);
L_1048a4d6: ;
    s3_instruction(c, 0x1048a4d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a4d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a4d9u, 5u, 0xfff88042e8ull, 0x0ull);
    {   /* 1048a4d9 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a4deu);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048a4deu);
    s3_instruction(c, 0x1048a4deu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048a4de MOV EAX,0x1 */
    s3_instruction(c, 0x1048a4e3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a4e3 MOV ESP,EBP */
    s3_instruction(c, 0x1048a4e5u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a4e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a4e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a4e6 RET 0x8 */
}
void fn_1048a4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a4f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a4f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a4f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a4f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a4f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4f5u, 5u, 0x1053663868ull, 0x0ull);
    {   /* 1048a4f5 PUSH 0x10536638 */
        uint32_t v_ = 0x10536638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a4fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a4fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a500u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a501u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a501 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a508u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048a508 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048a50bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048a50b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048a50eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a50e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a511u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a512u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a512 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a515u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a515 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a516u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a516 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a519u, 5u, 0xfffb0492e8ull, 0x0ull);
    {   /* 1048a519 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a51eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048a51eu);
    s3_instruction(c, 0x1048a51eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a51e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a525u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a525 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a528u, 5u, 0xfff88023e8ull, 0x0ull);
    {   /* 1048a528 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a52du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a52du);
    s3_instruction(c, 0x1048a52du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a52d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a52fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a54c; }  /* 1048a52f JNE 0x1048a54c */
    s3_instruction(c, 0x1048a531u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048a531 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048a538u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a538 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a53fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a53f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a542u, 5u, 0xfffb0539e8ull, 0x0ull);
    {   /* 1048a542 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a547u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a547u);
    s3_instruction(c, 0x1048a547u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048a547 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048a54au, 2u, 0x25ebull, 0x0ull);
    goto L_1048a571;  /* 1048a54a JMP 0x1048a571 */
L_1048a54c: ;
    s3_instruction(c, 0x1048a54cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a54c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a54fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048a54f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a550u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048a550 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a553u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a554u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a554 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a557u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048a557 CALL 0x1048a5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a55cu);
        CALL_FN(1048a5d0);
    }
    s3_verify_return(c, 0x1048a55cu);
    s3_instruction(c, 0x1048a55cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048a55c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048a55fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a55f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a566u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a566 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a569u, 5u, 0xfffb0512e8ull, 0x0ull);
    {   /* 1048a569 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a56eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a56eu);
    s3_instruction(c, 0x1048a56eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048a56e MOV EAX,dword ptr [EBP + -0x34] */
L_1048a571: ;
    s3_instruction(c, 0x1048a571u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a571 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a574u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a574 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a57bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a57b MOV ESP,EBP */
    s3_instruction(c, 0x1048a57du, 1u, 0x5dull, 0x0ull);
    {   /* 1048a57d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a57eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a57e RET 0x4 */
}
void fn_1048a590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a590u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a591u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a591 MOV EBP,ESP */
    s3_instruction(c, 0x1048a593u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a594u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a594 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a597u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a597 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a59au, 5u, 0xfff87f91e8ull, 0x0ull);
    {   /* 1048a59a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a59fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048a59fu);
    s3_instruction(c, 0x1048a59fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048a59f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048a5a2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a5b2; }  /* 1048a5a2 JNE 0x1048a5b2 */
    s3_instruction(c, 0x1048a5a4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a5a4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a5a7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a5a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5a8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5a8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a5abu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048a5ab CALL 0x1048a4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a5b0u);
        CALL_FN(1048a4f0);
    }
    s3_verify_return(c, 0x1048a5b0u);
    s3_instruction(c, 0x1048a5b0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048a5c2;  /* 1048a5b0 JMP 0x1048a5c2 */
L_1048a5b2: ;
    s3_instruction(c, 0x1048a5b2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a5b2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a5b5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a5b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5b6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a5b6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a5b9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a5b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5bau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5ba MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a5bdu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048a5bd CALL 0x1048a5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a5c2u);
        CALL_FN(1048a5d0);
    }
    s3_verify_return(c, 0x1048a5c2u);
L_1048a5c2: ;
    s3_instruction(c, 0x1048a5c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a5c2 MOV ESP,EBP */
    s3_instruction(c, 0x1048a5c4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a5c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a5c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a5c5 RET 0x8 */
}
void fn_1048a5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a5d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a5d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a5d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a5d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a5d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a5d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a5d7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a5d7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a5dau, 1u, 0x50ull, 0x0ull);
    {   /* 1048a5da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5dbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a5db MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a5deu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a5de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5dfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5df MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a5e2u, 5u, 0xfffdabf9e8ull, 0x0ull);
    {   /* 1048a5e2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a5e7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048a5e7u);
    s3_instruction(c, 0x1048a5e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a5eau, 5u, 0xffff4ac1e8ull, 0x0ull);
    {   /* 1048a5ea CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a5efu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048a5efu);
    s3_instruction(c, 0x1048a5efu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a5ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a5f1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a606; }  /* 1048a5f1 JE 0x1048a606 */
    s3_instruction(c, 0x1048a5f3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048a5f3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a5f6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a5f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a5f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a5fau, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048a5fa ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048a5fdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a5fd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a600u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048a600 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048a603u, 3u, 0x1452ffull, 0x0ull);
    {   /* 1048a603 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a606u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a606u);
L_1048a606: ;
    s3_instruction(c, 0x1048a606u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a606 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a609u, 5u, 0xfff87f42e8ull, 0x0ull);
    {   /* 1048a609 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a60eu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a60eu);
    s3_instruction(c, 0x1048a60eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a60e MOV ESP,EBP */
    s3_instruction(c, 0x1048a610u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a610 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a611u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a611 RET 0x8 */
}
void fn_1048a680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a680u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a681 MOV EBP,ESP */
    s3_instruction(c, 0x1048a683u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a687u, 5u, 0x1054c8c4b8ull, 0x0ull);
    c->r[0] = 0x1054c8c4u;  /* 1048a687 MOV EAX,0x1054c8c4 */
    s3_instruction(c, 0x1048a68cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a68c MOV ESP,EBP */
    s3_instruction(c, 0x1048a68eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048a68e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a68fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a68f RET */
}
void fn_1048a690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a690u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a691 MOV EBP,ESP */
    s3_instruction(c, 0x1048a693u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a694u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a694 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a697u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a697 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a69au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048a69a CALL 0x1048a6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a69fu);
        CALL_FN(1048a6c0);
    }
    s3_verify_return(c, 0x1048a69fu);
    s3_instruction(c, 0x1048a69fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048a69f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a6a2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048a6a2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a6a5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a6b3; }  /* 1048a6a5 JE 0x1048a6b3 */
    s3_instruction(c, 0x1048a6a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a6a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a6aau, 1u, 0x51ull, 0x0ull);
    {   /* 1048a6aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a6abu, 5u, 0x8cd16e8ull, 0x0ull);
    {   /* 1048a6ab CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a6b0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048a6b0u);
    s3_instruction(c, 0x1048a6b0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048a6b0 ADD ESP,0x4 */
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
L_1048a6b3: ;
    s3_instruction(c, 0x1048a6b3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a6b3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a6b6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a6b6 MOV ESP,EBP */
    s3_instruction(c, 0x1048a6b8u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a6b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a6b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a6b9 RET 0x4 */
}
void fn_1048a6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a6c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a6c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a6c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a6c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a6c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a6c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a6c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a6c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a6c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a6c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a6cau, 5u, 0xfffda951e8ull, 0x0ull);
    {   /* 1048a6ca CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a6cfu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048a6cfu);
    s3_instruction(c, 0x1048a6cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a6cf MOV ESP,EBP */
    s3_instruction(c, 0x1048a6d1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a6d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a6d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048a6d2 RET */
}
void fn_1048a740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a740u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a741 MOV EBP,ESP */
    s3_instruction(c, 0x1048a743u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a745u, 5u, 0x1053665868ull, 0x0ull);
    {   /* 1048a745 PUSH 0x10536658 */
        uint32_t v_ = 0x10536658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a74au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a74a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a750u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a751u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a751 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a758u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048a758 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048a75bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048a75b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048a75eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048a75e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048a761u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a762u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a762 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a765u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a765 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a766u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048a766 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a769u, 5u, 0xfffb00f2e8ull, 0x0ull);
    {   /* 1048a769 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a76eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048a76eu);
    s3_instruction(c, 0x1048a76eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a76e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a775u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a775 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a778u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a778 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a779u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048a779 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a77cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048a77c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a77du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048a77d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048a780u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048a780 CALL 0x1048a7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a785u);
        CALL_FN(1048a7f0);
    }
    s3_verify_return(c, 0x1048a785u);
    s3_instruction(c, 0x1048a785u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048a785 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048a788u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a788 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a78fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048a78f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048a792u, 5u, 0xfffb0169e8ull, 0x0ull);
    {   /* 1048a792 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a797u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048a797u);
    s3_instruction(c, 0x1048a797u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048a797 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048a79au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a79a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a79du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a79d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a7a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a7a4 MOV ESP,EBP */
    s3_instruction(c, 0x1048a7a6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a7a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a7a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a7a7 RET 0x4 */
}
void fn_1048a7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a7b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a7b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a7b1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a7b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a7b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a7b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a7b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a7b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a7bau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048a7ba MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048a7beu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048a7be CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a7c1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a7d5; }  /* 1048a7c1 JNE 0x1048a7d5 */
    s3_instruction(c, 0x1048a7c3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048a7c3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a7c6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a7c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048a7c7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a7cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048a7ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7cbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a7cb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a7ceu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048a7ce CALL 0x1048a7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a7d3u);
        CALL_FN(1048a7f0);
    }
    s3_verify_return(c, 0x1048a7d3u);
    s3_instruction(c, 0x1048a7d3u, 2u, 0xcebull, 0x0ull);
    goto L_1048a7e1;  /* 1048a7d3 JMP 0x1048a7e1 */
L_1048a7d5: ;
    s3_instruction(c, 0x1048a7d5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a7d5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a7d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a7d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a7d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a7dcu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048a7dc CALL 0x1048a740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a7e1u);
        CALL_FN(1048a740);
    }
    s3_verify_return(c, 0x1048a7e1u);
L_1048a7e1: ;
    s3_instruction(c, 0x1048a7e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a7e1 MOV ESP,EBP */
    s3_instruction(c, 0x1048a7e3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a7e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a7e4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a7e4 RET 0x8 */
}
void fn_1048a7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a7f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a7f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a7f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048a7f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a7f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a7f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a7f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a7f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a7fau, 1u, 0x50ull, 0x0ull);
    {   /* 1048a7fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a7fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a7feu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a7fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a7ffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a7ff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a802u, 5u, 0xfffda8a9e8ull, 0x0ull);
    {   /* 1048a802 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a807u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048a807u);
    s3_instruction(c, 0x1048a807u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a807 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a80au, 5u, 0xffff48a1e8ull, 0x0ull);
    {   /* 1048a80a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a80fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048a80fu);
    s3_instruction(c, 0x1048a80fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a80f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a811u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a84f; }  /* 1048a811 JE 0x1048a84f */
    s3_instruction(c, 0x1048a813u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a813 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a816u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048a816 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048a819u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a81au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a81a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a81du, 5u, 0xfffaf42ee8ull, 0x0ull);
    {   /* 1048a81d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a822u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048a822u);
    s3_instruction(c, 0x1048a822u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a822 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a825u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048a825 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048a828u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a828 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a829u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a829 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a82cu, 5u, 0xfffaf41fe8ull, 0x0ull);
    {   /* 1048a82c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a831u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048a831u);
    s3_instruction(c, 0x1048a831u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a831 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a834u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 1048a834 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x1048a837u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a838u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a838 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a83bu, 5u, 0xfffaf410e8ull, 0x0ull);
    {   /* 1048a83b CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a840u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048a840u);
    s3_instruction(c, 0x1048a840u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a840 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a843u, 3u, 0x34428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x34u));  /* 1048a843 MOV EAX,dword ptr [EDX + 0x34] */
    s3_instruction(c, 0x1048a846u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a847u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a847 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a84au, 5u, 0xfffaf401e8ull, 0x0ull);
    {   /* 1048a84a CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a84fu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048a84fu);
L_1048a84f: ;
    s3_instruction(c, 0x1048a84fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a84f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a852u, 5u, 0xfff87cc9e8ull, 0x0ull);
    {   /* 1048a852 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a857u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048a857u);
    s3_instruction(c, 0x1048a857u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048a857 MOV EAX,0x1 */
    s3_instruction(c, 0x1048a85cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a85c MOV ESP,EBP */
    s3_instruction(c, 0x1048a85eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048a85e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a85fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a85f RET 0x8 */
}
void fn_1048a870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a870u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a871u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a871 MOV EBP,ESP */
    s3_instruction(c, 0x1048a873u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048a873 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a875u, 5u, 0x1053667868ull, 0x0ull);
    {   /* 1048a875 PUSH 0x10536678 */
        uint32_t v_ = 0x10536678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a87au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048a87a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048a880u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a881u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048a881 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048a888u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048a888 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048a88bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048a88b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048a88eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a88e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a891u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a892u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a892 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a895u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a895 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a896u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a896 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a899u, 5u, 0xfffb0112e8ull, 0x0ull);
    {   /* 1048a899 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a89eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048a89eu);
    s3_instruction(c, 0x1048a89eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048a89e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048a8a5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a8a5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a8a8u, 5u, 0xfff87ca3e8ull, 0x0ull);
    {   /* 1048a8a8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a8adu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a8adu);
    s3_instruction(c, 0x1048a8adu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a8ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a8afu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a8cc; }  /* 1048a8af JNE 0x1048a8cc */
    s3_instruction(c, 0x1048a8b1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048a8b1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048a8b8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a8b8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a8bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a8bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a8c2u, 5u, 0xfffb01b9e8ull, 0x0ull);
    {   /* 1048a8c2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a8c7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a8c7u);
    s3_instruction(c, 0x1048a8c7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048a8c7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048a8cau, 2u, 0x25ebull, 0x0ull);
    goto L_1048a8f1;  /* 1048a8ca JMP 0x1048a8f1 */
L_1048a8cc: ;
    s3_instruction(c, 0x1048a8ccu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a8cc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a8cfu, 1u, 0x52ull, 0x0ull);
    {   /* 1048a8cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a8d0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048a8d0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a8d4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048a8d4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048a8d7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048a8d7 CALL 0x1048a950 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a8dcu);
        CALL_FN(1048a950);
    }
    s3_verify_return(c, 0x1048a8dcu);
    s3_instruction(c, 0x1048a8dcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048a8dc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048a8dfu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048a8df MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048a8e6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048a8e6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048a8e9u, 5u, 0xfffb0192e8ull, 0x0ull);
    {   /* 1048a8e9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a8eeu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048a8eeu);
    s3_instruction(c, 0x1048a8eeu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048a8ee MOV EAX,dword ptr [EBP + -0x34] */
L_1048a8f1: ;
    s3_instruction(c, 0x1048a8f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048a8f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048a8f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048a8f4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048a8fbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a8fb MOV ESP,EBP */
    s3_instruction(c, 0x1048a8fdu, 1u, 0x5dull, 0x0ull);
    {   /* 1048a8fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a8feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048a8fe RET 0x4 */
}
void fn_1048a910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a910u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a911 MOV EBP,ESP */
    s3_instruction(c, 0x1048a913u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a914u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a914 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a917u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a917 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a91au, 5u, 0xfff87c11e8ull, 0x0ull);
    {   /* 1048a91a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a91fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048a91fu);
    s3_instruction(c, 0x1048a91fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048a91f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048a922u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048a932; }  /* 1048a922 JNE 0x1048a932 */
    s3_instruction(c, 0x1048a924u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a924 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a927u, 1u, 0x50ull, 0x0ull);
    {   /* 1048a927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a928u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a928 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a92bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048a92b CALL 0x1048a870 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a930u);
        CALL_FN(1048a870);
    }
    s3_verify_return(c, 0x1048a930u);
    s3_instruction(c, 0x1048a930u, 2u, 0x10ebull, 0x0ull);
    goto L_1048a942;  /* 1048a930 JMP 0x1048a942 */
L_1048a932: ;
    s3_instruction(c, 0x1048a932u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048a932 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a935u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a935 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a936u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a936 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a939u, 1u, 0x52ull, 0x0ull);
    {   /* 1048a939 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a93au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a93a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a93du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048a93d CALL 0x1048a950 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a942u);
        CALL_FN(1048a950);
    }
    s3_verify_return(c, 0x1048a942u);
L_1048a942: ;
    s3_instruction(c, 0x1048a942u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a942 MOV ESP,EBP */
    s3_instruction(c, 0x1048a944u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a944 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a945u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a945 RET 0x8 */
}
void fn_1048a950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048a950u, 1u, 0x55ull, 0x0ull);
    {   /* 1048a950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048a951 MOV EBP,ESP */
    s3_instruction(c, 0x1048a953u, 1u, 0x51ull, 0x0ull);
    {   /* 1048a953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048a954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048a957u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048a957 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048a95au, 1u, 0x50ull, 0x0ull);
    {   /* 1048a95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a95bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a95b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a95eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048a95e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048a95fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a95f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a962u, 5u, 0xfffda879e8ull, 0x0ull);
    {   /* 1048a962 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a967u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048a967u);
    s3_instruction(c, 0x1048a967u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a967 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a96au, 5u, 0xffff4741e8ull, 0x0ull);
    {   /* 1048a96a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a96fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048a96fu);
    s3_instruction(c, 0x1048a96fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048a96f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048a971u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048a9b7; }  /* 1048a971 JE 0x1048a9b7 */
    s3_instruction(c, 0x1048a973u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a973 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a976u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048a976 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048a978u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a978 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a97bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048a97b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a97eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a97eu);
    s3_instruction(c, 0x1048a97eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a97e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a981u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048a981 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048a984u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a984 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a987u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048a987 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048a989u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a989 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a98cu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048a98c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a98fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a98fu);
    s3_instruction(c, 0x1048a98fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a98f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a992u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048a992 MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x1048a995u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a995 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a998u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048a998 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048a99au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a99a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a99du, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048a99d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a9a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a9a0u);
    s3_instruction(c, 0x1048a9a0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9a0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a9a3u, 3u, 0x304189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[0]));  /* 1048a9a3 MOV dword ptr [ECX + 0x30],EAX */
    s3_instruction(c, 0x1048a9a6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048a9a6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a9a9u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048a9a9 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048a9abu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a9ab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a9aeu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048a9ae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048a9b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048a9b1u);
    s3_instruction(c, 0x1048a9b1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048a9b1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048a9b4u, 3u, 0x344189ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[0]));  /* 1048a9b4 MOV dword ptr [ECX + 0x34],EAX */
L_1048a9b7: ;
    s3_instruction(c, 0x1048a9b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048a9b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048a9bau, 5u, 0xfff87b91e8ull, 0x0ull);
    {   /* 1048a9ba CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048a9bfu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048a9bfu);
    s3_instruction(c, 0x1048a9bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048a9bf MOV ESP,EBP */
    s3_instruction(c, 0x1048a9c1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048a9c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048a9c2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048a9c2 RET 0x8 */
}
void fn_1048aa10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048aa10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048aa10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048aa11 MOV EBP,ESP */
    s3_instruction(c, 0x1048aa13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048aa13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048aa14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048aa17u, 5u, 0x1054c914b8ull, 0x0ull);
    c->r[0] = 0x1054c914u;  /* 1048aa17 MOV EAX,0x1054c914 */
    s3_instruction(c, 0x1048aa1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048aa1c MOV ESP,EBP */
    s3_instruction(c, 0x1048aa1eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048aa1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048aa1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048aa1f RET */
}
void fn_1048aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048aa20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048aa20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048aa21 MOV EBP,ESP */
    s3_instruction(c, 0x1048aa23u, 1u, 0x51ull, 0x0ull);
    {   /* 1048aa23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048aa24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048aa27u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048aa27 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa2au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048aa2a CALL 0x1048aa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aa2fu);
        CALL_FN(1048aa50);
    }
    s3_verify_return(c, 0x1048aa2fu);
    s3_instruction(c, 0x1048aa2fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048aa2f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048aa32u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048aa32 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048aa35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048aa43; }  /* 1048aa35 JE 0x1048aa43 */
    s3_instruction(c, 0x1048aa37u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048aa37 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa3au, 1u, 0x51ull, 0x0ull);
    {   /* 1048aa3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa3bu, 5u, 0x8c986e8ull, 0x0ull);
    {   /* 1048aa3b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aa40u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048aa40u);
    s3_instruction(c, 0x1048aa40u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048aa40 ADD ESP,0x4 */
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
L_1048aa43: ;
    s3_instruction(c, 0x1048aa43u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048aa43 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa46u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048aa46 MOV ESP,EBP */
    s3_instruction(c, 0x1048aa48u, 1u, 0x5dull, 0x0ull);
    {   /* 1048aa48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048aa49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048aa49 RET 0x4 */
}
void fn_1048aa50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048aa50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048aa50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048aa51 MOV EBP,ESP */
    s3_instruction(c, 0x1048aa53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048aa53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aa54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048aa54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048aa57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048aa57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048aa5au, 5u, 0xfffda5c1e8ull, 0x0ull);
    {   /* 1048aa5a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aa5fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048aa5fu);
    s3_instruction(c, 0x1048aa5fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048aa5f MOV ESP,EBP */
    s3_instruction(c, 0x1048aa61u, 1u, 0x5dull, 0x0ull);
    {   /* 1048aa61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048aa62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048aa62 RET */
}
void fn_1048aab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048aab0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048aab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048aab1 MOV EBP,ESP */
    s3_instruction(c, 0x1048aab3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048aab3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aab5u, 5u, 0x1053669868ull, 0x0ull);
    {   /* 1048aab5 PUSH 0x10536698 */
        uint32_t v_ = 0x10536698u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aabau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048aaba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048aac0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048aac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aac1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048aac1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048aac8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048aac8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048aacbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048aacb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048aaceu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048aace MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048aad1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048aad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aad2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048aad2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048aad5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048aad5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aad6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048aad6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048aad9u, 5u, 0xfffafd82e8ull, 0x0ull);
    {   /* 1048aad9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aadeu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048aadeu);
    s3_instruction(c, 0x1048aadeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048aade MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048aae5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048aae5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048aae8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048aae8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aae9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048aae9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048aaecu, 1u, 0x50ull, 0x0ull);
    {   /* 1048aaec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aaedu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048aaed MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048aaf0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048aaf0 CALL 0x1048ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aaf5u);
        CALL_FN(1048ab60);
    }
    s3_verify_return(c, 0x1048aaf5u);
    s3_instruction(c, 0x1048aaf5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048aaf5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048aaf8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048aaf8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048aaffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048aaff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ab02u, 5u, 0xfffafdf9e8ull, 0x0ull);
    {   /* 1048ab02 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab07u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048ab07u);
    s3_instruction(c, 0x1048ab07u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048ab07 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048ab0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ab0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ab0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ab0d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ab14u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ab14 MOV ESP,EBP */
    s3_instruction(c, 0x1048ab16u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ab16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ab17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ab17 RET 0x4 */
}
void fn_1048ab20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ab20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ab20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ab21 MOV EBP,ESP */
    s3_instruction(c, 0x1048ab23u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ab23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ab24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ab27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab2au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048ab2a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048ab2eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048ab2e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ab31u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ab45; }  /* 1048ab31 JNE 0x1048ab45 */
    s3_instruction(c, 0x1048ab33u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048ab33 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ab36u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ab36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab37u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ab37 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ab3au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ab3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab3bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab3b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab3eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048ab3e CALL 0x1048ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab43u);
        CALL_FN(1048ab60);
    }
    s3_verify_return(c, 0x1048ab43u);
    s3_instruction(c, 0x1048ab43u, 2u, 0xcebull, 0x0ull);
    goto L_1048ab51;  /* 1048ab43 JMP 0x1048ab51 */
L_1048ab45: ;
    s3_instruction(c, 0x1048ab45u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ab45 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ab48u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ab48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab49u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab49 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab4cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048ab4c CALL 0x1048aab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab51u);
        CALL_FN(1048aab0);
    }
    s3_verify_return(c, 0x1048ab51u);
L_1048ab51: ;
    s3_instruction(c, 0x1048ab51u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ab51 MOV ESP,EBP */
    s3_instruction(c, 0x1048ab53u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ab53 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ab54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ab54 RET 0x8 */
}
void fn_1048ab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ab60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ab60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ab61 MOV EBP,ESP */
    s3_instruction(c, 0x1048ab63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ab63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ab64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ab67u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ab67 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ab6au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ab6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab6bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ab6b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ab6eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ab6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab6fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab6f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab72u, 5u, 0xfffda539e8ull, 0x0ull);
    {   /* 1048ab72 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab77u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048ab77u);
    s3_instruction(c, 0x1048ab77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab7au, 5u, 0xffff4531e8ull, 0x0ull);
    {   /* 1048ab7a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab7fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048ab7fu);
    s3_instruction(c, 0x1048ab7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048ab7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ab81u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048aba1; }  /* 1048ab81 JE 0x1048aba1 */
    s3_instruction(c, 0x1048ab83u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab83 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab86u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048ab86 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048ab89u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ab89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab8au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ab8a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ab8du, 5u, 0xfffaf0bee8ull, 0x0ull);
    {   /* 1048ab8d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ab92u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048ab92u);
    s3_instruction(c, 0x1048ab92u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ab92 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ab95u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048ab95 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048ab98u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ab98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ab99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ab99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ab9cu, 5u, 0xfffaf0afe8ull, 0x0ull);
    {   /* 1048ab9c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aba1u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048aba1u);
L_1048aba1: ;
    s3_instruction(c, 0x1048aba1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048aba1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048aba4u, 5u, 0xfff87977e8ull, 0x0ull);
    {   /* 1048aba4 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048aba9u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048aba9u);
    s3_instruction(c, 0x1048aba9u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048aba9 MOV EAX,0x1 */
    s3_instruction(c, 0x1048abaeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048abae MOV ESP,EBP */
    s3_instruction(c, 0x1048abb0u, 1u, 0x5dull, 0x0ull);
    {   /* 1048abb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048abb1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048abb1 RET 0x8 */
}
void fn_1048abc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048abc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048abc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048abc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048abc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048abc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abc5u, 5u, 0x105366b868ull, 0x0ull);
    {   /* 1048abc5 PUSH 0x105366b8 */
        uint32_t v_ = 0x105366b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abcau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048abca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048abd0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048abd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048abd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048abd8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048abd8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048abdbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048abdb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048abdeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048abde MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048abe1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048abe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abe2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048abe2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048abe5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048abe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048abe6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048abe6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048abe9u, 5u, 0xfffafdc2e8ull, 0x0ull);
    {   /* 1048abe9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048abeeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048abeeu);
    s3_instruction(c, 0x1048abeeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048abee MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048abf5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048abf5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048abf8u, 5u, 0xfff87953e8ull, 0x0ull);
    {   /* 1048abf8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048abfdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048abfdu);
    s3_instruction(c, 0x1048abfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048abfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048abffu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ac1c; }  /* 1048abff JNE 0x1048ac1c */
    s3_instruction(c, 0x1048ac01u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048ac01 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048ac08u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ac08 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ac0fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ac0f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ac12u, 5u, 0xfffafe69e8ull, 0x0ull);
    {   /* 1048ac12 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac17u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048ac17u);
    s3_instruction(c, 0x1048ac17u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048ac17 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048ac1au, 2u, 0x25ebull, 0x0ull);
    goto L_1048ac41;  /* 1048ac1a JMP 0x1048ac41 */
L_1048ac1c: ;
    s3_instruction(c, 0x1048ac1cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ac1c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ac1fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048ac1f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac20u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048ac20 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ac23u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ac23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac24u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048ac24 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048ac27u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048ac27 CALL 0x1048aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac2cu);
        CALL_FN(1048aca0);
    }
    s3_verify_return(c, 0x1048ac2cu);
    s3_instruction(c, 0x1048ac2cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048ac2c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048ac2fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ac2f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ac36u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ac36 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ac39u, 5u, 0xfffafe42e8ull, 0x0ull);
    {   /* 1048ac39 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac3eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048ac3eu);
    s3_instruction(c, 0x1048ac3eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048ac3e MOV EAX,dword ptr [EBP + -0x34] */
L_1048ac41: ;
    s3_instruction(c, 0x1048ac41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ac41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ac44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ac44 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ac4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ac4b MOV ESP,EBP */
    s3_instruction(c, 0x1048ac4du, 1u, 0x5dull, 0x0ull);
    {   /* 1048ac4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ac4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ac4e RET 0x4 */
}
void fn_1048ac60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ac60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ac60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ac61 MOV EBP,ESP */
    s3_instruction(c, 0x1048ac63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ac63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ac64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ac67u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ac67 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ac6au, 5u, 0xfff878c1e8ull, 0x0ull);
    {   /* 1048ac6a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac6fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048ac6fu);
    s3_instruction(c, 0x1048ac6fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048ac6f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048ac72u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ac82; }  /* 1048ac72 JNE 0x1048ac82 */
    s3_instruction(c, 0x1048ac74u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ac74 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ac77u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ac77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac78u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ac78 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ac7bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048ac7b CALL 0x1048abc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac80u);
        CALL_FN(1048abc0);
    }
    s3_verify_return(c, 0x1048ac80u);
    s3_instruction(c, 0x1048ac80u, 2u, 0x10ebull, 0x0ull);
    goto L_1048ac92;  /* 1048ac80 JMP 0x1048ac92 */
L_1048ac82: ;
    s3_instruction(c, 0x1048ac82u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ac82 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ac85u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ac85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac86u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ac86 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ac89u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ac89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ac8au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ac8a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ac8du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048ac8d CALL 0x1048aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ac92u);
        CALL_FN(1048aca0);
    }
    s3_verify_return(c, 0x1048ac92u);
L_1048ac92: ;
    s3_instruction(c, 0x1048ac92u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ac92 MOV ESP,EBP */
    s3_instruction(c, 0x1048ac94u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ac94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ac95u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ac95 RET 0x8 */
}
void fn_1048aca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048aca0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048aca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048aca1 MOV EBP,ESP */
    s3_instruction(c, 0x1048aca3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048aca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048aca4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048aca4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048aca7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048aca7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048acaau, 1u, 0x50ull, 0x0ull);
    {   /* 1048acaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048acabu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048acab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048acaeu, 1u, 0x51ull, 0x0ull);
    {   /* 1048acae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048acafu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048acaf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048acb2u, 5u, 0xfffda529e8ull, 0x0ull);
    {   /* 1048acb2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048acb7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048acb7u);
    s3_instruction(c, 0x1048acb7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048acb7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048acbau, 5u, 0xffff43f1e8ull, 0x0ull);
    {   /* 1048acba CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048acbfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048acbfu);
    s3_instruction(c, 0x1048acbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048acbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048acc1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048ace5; }  /* 1048acc1 JE 0x1048ace5 */
    s3_instruction(c, 0x1048acc3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048acc3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048acc6u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048acc6 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048acc8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048acc8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048accbu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048accb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048acceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048acceu);
    s3_instruction(c, 0x1048acceu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048acce MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048acd1u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048acd1 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048acd4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048acd4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048acd7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048acd7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048acd9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048acd9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048acdcu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048acdc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048acdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048acdfu);
    s3_instruction(c, 0x1048acdfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048acdf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ace2u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048ace2 MOV dword ptr [ECX + 0x2c],EAX */
L_1048ace5: ;
    s3_instruction(c, 0x1048ace5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ace5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ace8u, 5u, 0xfff87863e8ull, 0x0ull);
    {   /* 1048ace8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048acedu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048acedu);
    s3_instruction(c, 0x1048acedu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048aced MOV ESP,EBP */
    s3_instruction(c, 0x1048acefu, 1u, 0x5dull, 0x0ull);
    {   /* 1048acef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048acf0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048acf0 RET 0x8 */
}
void fn_1048adb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048adb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048adb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048adb1 MOV EBP,ESP */
    s3_instruction(c, 0x1048adb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048adb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048adb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048adb7u, 5u, 0x1054c970b8ull, 0x0ull);
    c->r[0] = 0x1054c970u;  /* 1048adb7 MOV EAX,0x1054c970 */
    s3_instruction(c, 0x1048adbcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048adbc MOV ESP,EBP */
    s3_instruction(c, 0x1048adbeu, 1u, 0x5dull, 0x0ull);
    {   /* 1048adbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048adbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048adbf RET */
}
void fn_1048adc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048adc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048adc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048adc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048adc3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048adc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048adc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048adc7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048adc7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048adcau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048adca CALL 0x1048adf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048adcfu);
        CALL_FN(1048adf0);
    }
    s3_verify_return(c, 0x1048adcfu);
    s3_instruction(c, 0x1048adcfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048adcf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048add2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048add2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048add5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048ade3; }  /* 1048add5 JE 0x1048ade3 */
    s3_instruction(c, 0x1048add7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048add7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048addau, 1u, 0x51ull, 0x0ull);
    {   /* 1048adda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048addbu, 5u, 0x8c5e6e8ull, 0x0ull);
    {   /* 1048addb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ade0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048ade0u);
    s3_instruction(c, 0x1048ade0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048ade0 ADD ESP,0x4 */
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
L_1048ade3: ;
    s3_instruction(c, 0x1048ade3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ade3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ade6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ade6 MOV ESP,EBP */
    s3_instruction(c, 0x1048ade8u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ade8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ade9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ade9 RET 0x4 */
}
void fn_1048adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048adf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048adf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048adf1 MOV EBP,ESP */
    s3_instruction(c, 0x1048adf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048adf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048adf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048adf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048adf7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048adf7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048adfau, 5u, 0xfffda221e8ull, 0x0ull);
    {   /* 1048adfa CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048adffu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048adffu);
    s3_instruction(c, 0x1048adffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048adff MOV ESP,EBP */
    s3_instruction(c, 0x1048ae01u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ae01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ae02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048ae02 RET */
}
void fn_1048b090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b090u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b091 MOV EBP,ESP */
    s3_instruction(c, 0x1048b093u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b093 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b095u, 5u, 0x105366d868ull, 0x0ull);
    {   /* 1048b095 PUSH 0x105366d8 */
        uint32_t v_ = 0x105366d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b09au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b09a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b0a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b0a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b0a8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048b0a8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048b0abu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048b0ab MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048b0aeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b0ae MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b0b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b0b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b0b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b0b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b0b5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b0b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b0b6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b0b6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b0b9u, 5u, 0xfffaf7a2e8ull, 0x0ull);
    {   /* 1048b0b9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b0beu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048b0beu);
    s3_instruction(c, 0x1048b0beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048b0be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048b0c5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b0c5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b0c8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b0c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b0c9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048b0c9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b0ccu, 1u, 0x50ull, 0x0ull);
    {   /* 1048b0cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b0cdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b0cd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b0d0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048b0d0 CALL 0x1048b140 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b0d5u);
        CALL_FN(1048b140);
    }
    s3_verify_return(c, 0x1048b0d5u);
    s3_instruction(c, 0x1048b0d5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048b0d5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048b0d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b0d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b0dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b0df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b0e2u, 5u, 0xfffaf819e8ull, 0x0ull);
    {   /* 1048b0e2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b0e7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048b0e7u);
    s3_instruction(c, 0x1048b0e7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048b0e7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048b0eau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048b0ea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048b0edu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048b0ed MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048b0f4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b0f4 MOV ESP,EBP */
    s3_instruction(c, 0x1048b0f6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b0f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b0f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b0f7 RET 0x4 */
}
void fn_1048b100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b100u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b101u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b101 MOV EBP,ESP */
    s3_instruction(c, 0x1048b103u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b104u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b104 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b107u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b107 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b10au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048b10a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048b10eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048b10e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b111u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b125; }  /* 1048b111 JNE 0x1048b125 */
    s3_instruction(c, 0x1048b113u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048b113 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b116u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b116 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b117u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b117 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b11au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b11a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b11bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b11b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b11eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048b11e CALL 0x1048b140 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b123u);
        CALL_FN(1048b140);
    }
    s3_verify_return(c, 0x1048b123u);
    s3_instruction(c, 0x1048b123u, 2u, 0xcebull, 0x0ull);
    goto L_1048b131;  /* 1048b123 JMP 0x1048b131 */
L_1048b125: ;
    s3_instruction(c, 0x1048b125u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b125 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b128u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b129u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b129 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b12cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048b12c CALL 0x1048b090 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b131u);
        CALL_FN(1048b090);
    }
    s3_verify_return(c, 0x1048b131u);
L_1048b131: ;
    s3_instruction(c, 0x1048b131u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b131 MOV ESP,EBP */
    s3_instruction(c, 0x1048b133u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b133 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b134u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b134 RET 0x8 */
}
void fn_1048b140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b140u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b141u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b141 MOV EBP,ESP */
    s3_instruction(c, 0x1048b143u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b144u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b144 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b147u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b147 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b14au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b14bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b14b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b14eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b14e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b14fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b14f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b152u, 5u, 0xfffd9f59e8ull, 0x0ull);
    {   /* 1048b152 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b157u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048b157u);
    s3_instruction(c, 0x1048b157u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b157 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b15au, 5u, 0xffff3f51e8ull, 0x0ull);
    {   /* 1048b15a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b15fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048b15fu);
    s3_instruction(c, 0x1048b15fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b15f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b161u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_1048b202; }  /* 1048b161 JE 0x1048b202 */
    s3_instruction(c, 0x1048b167u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b167 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b16au, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048b16a ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048b16du, 1u, 0x52ull, 0x0ull);
    {   /* 1048b16d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b16eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b16e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b171u, 5u, 0xfffaebaae8ull, 0x0ull);
    {   /* 1048b171 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b176u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048b176u);
    s3_instruction(c, 0x1048b176u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b176 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b179u, 3u, 0x68c083ull, 0x0ull);
    {   /* 1048b179 ADD EAX,0x68 */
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
    s3_instruction(c, 0x1048b17cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048b17c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b17du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b17d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b180u, 5u, 0xfffaeb9be8ull, 0x0ull);
    {   /* 1048b180 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b185u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048b185u);
    s3_instruction(c, 0x1048b185u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b185 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b188u, 6u, 0xa8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa8u));  /* 1048b188 MOV EDX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x1048b18eu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b18e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b18fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b18f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b192u, 5u, 0xfffaeab9e8ull, 0x0ull);
    {   /* 1048b192 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b197u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b197u);
    s3_instruction(c, 0x1048b197u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b197 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b19au, 6u, 0xb4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xb4u));  /* 1048b19a MOV ECX,dword ptr [EAX + 0xb4] */
    s3_instruction(c, 0x1048b1a0u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b1a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1a1u, 6u, 0xb0908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xb0u));  /* 1048b1a1 MOV EDX,dword ptr [EAX + 0xb0] */
    s3_instruction(c, 0x1048b1a7u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b1a7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b1a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b1abu, 5u, 0xfffaeb00e8ull, 0x0ull);
    {   /* 1048b1ab CALL 0x10439cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b1b0u);
        CALL_FN(10439cb0);
    }
    s3_verify_return(c, 0x1048b1b0u);
    s3_instruction(c, 0x1048b1b0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b1b0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b1b3u, 6u, 0x40b8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x40b8u));  /* 1048b1b3 MOV ECX,dword ptr [EAX + 0x40b8] */
    s3_instruction(c, 0x1048b1b9u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b1b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1bau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b1ba MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b1bdu, 6u, 0xb8c281ull, 0x0ull);
    {   /* 1048b1bd ADD EDX,0xb8 */
        uint32_t a_ = c->r[2], b_ = 0xb8u;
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
    s3_instruction(c, 0x1048b1c3u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b1c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b1c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b1c7u, 5u, 0xfffaecc4e8ull, 0x0ull);
    {   /* 1048b1c7 CALL 0x10439e90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b1ccu);
        CALL_FN(10439e90);
    }
    s3_verify_return(c, 0x1048b1ccu);
    s3_instruction(c, 0x1048b1ccu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b1cc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b1cfu, 6u, 0x40bc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x40bcu));  /* 1048b1cf MOV ECX,dword ptr [EAX + 0x40bc] */
    s3_instruction(c, 0x1048b1d5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b1d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b1d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b1d9u, 5u, 0xfffaea72e8ull, 0x0ull);
    {   /* 1048b1d9 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b1deu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b1deu);
    s3_instruction(c, 0x1048b1deu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b1de MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b1e1u, 6u, 0x40c0828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x40c0u));  /* 1048b1e1 MOV EAX,dword ptr [EDX + 0x40c0] */
    s3_instruction(c, 0x1048b1e7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b1e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1e8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b1e8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b1ebu, 5u, 0xfffaea60e8ull, 0x0ull);
    {   /* 1048b1eb CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b1f0u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b1f0u);
    s3_instruction(c, 0x1048b1f0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b1f0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b1f3u, 6u, 0x40c4918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x40c4u));  /* 1048b1f3 MOV EDX,dword ptr [ECX + 0x40c4] */
    s3_instruction(c, 0x1048b1f9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b1f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b1fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b1fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b1fdu, 5u, 0xfffaea4ee8ull, 0x0ull);
    {   /* 1048b1fd CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b202u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b202u);
L_1048b202: ;
    s3_instruction(c, 0x1048b202u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b202 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b205u, 5u, 0xfff87316e8ull, 0x0ull);
    {   /* 1048b205 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b20au);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048b20au);
    s3_instruction(c, 0x1048b20au, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048b20a MOV EAX,0x1 */
    s3_instruction(c, 0x1048b20fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b20f MOV ESP,EBP */
    s3_instruction(c, 0x1048b211u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b211 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b212u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b212 RET 0x8 */
}
void fn_1048b220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b220u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b221 MOV EBP,ESP */
    s3_instruction(c, 0x1048b223u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b223 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b225u, 5u, 0x105366f868ull, 0x0ull);
    {   /* 1048b225 PUSH 0x105366f8 */
        uint32_t v_ = 0x105366f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b22au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b22a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b230u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b231u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b231 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b238u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048b238 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048b23bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048b23b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048b23eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048b23e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048b241u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b241 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b242u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b242 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b245u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b245 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b246u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b246 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b249u, 5u, 0xfffaf762e8ull, 0x0ull);
    {   /* 1048b249 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b24eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048b24eu);
    s3_instruction(c, 0x1048b24eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048b24e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048b255u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b255 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b258u, 5u, 0xfff872f3e8ull, 0x0ull);
    {   /* 1048b258 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b25du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048b25du);
    s3_instruction(c, 0x1048b25du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b25d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b25fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b27c; }  /* 1048b25f JNE 0x1048b27c */
    s3_instruction(c, 0x1048b261u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048b261 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048b268u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b268 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b26fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b26f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b272u, 5u, 0xfffaf809e8ull, 0x0ull);
    {   /* 1048b272 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b277u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048b277u);
    s3_instruction(c, 0x1048b277u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048b277 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048b27au, 2u, 0x25ebull, 0x0ull);
    goto L_1048b2a1;  /* 1048b27a JMP 0x1048b2a1 */
L_1048b27c: ;
    s3_instruction(c, 0x1048b27cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b27c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b27fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b27f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b280u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048b280 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b283u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b284u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048b284 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048b287u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048b287 CALL 0x1048b300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b28cu);
        CALL_FN(1048b300);
    }
    s3_verify_return(c, 0x1048b28cu);
    s3_instruction(c, 0x1048b28cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048b28c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048b28fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b28f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b296u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b296 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b299u, 5u, 0xfffaf7e2e8ull, 0x0ull);
    {   /* 1048b299 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b29eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048b29eu);
    s3_instruction(c, 0x1048b29eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048b29e MOV EAX,dword ptr [EBP + -0x34] */
L_1048b2a1: ;
    s3_instruction(c, 0x1048b2a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048b2a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048b2a4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048b2a4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048b2abu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b2ab MOV ESP,EBP */
    s3_instruction(c, 0x1048b2adu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b2ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b2aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b2ae RET 0x4 */
}
void fn_1048b2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b2c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b2c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b2c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b2c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b2c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b2c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b2c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b2c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b2c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b2cau, 5u, 0xfff87261e8ull, 0x0ull);
    {   /* 1048b2ca CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b2cfu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048b2cfu);
    s3_instruction(c, 0x1048b2cfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048b2cf CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048b2d2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b2e2; }  /* 1048b2d2 JNE 0x1048b2e2 */
    s3_instruction(c, 0x1048b2d4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b2d4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b2d7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b2d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b2d8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b2d8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b2dbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048b2db CALL 0x1048b220 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b2e0u);
        CALL_FN(1048b220);
    }
    s3_verify_return(c, 0x1048b2e0u);
    s3_instruction(c, 0x1048b2e0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048b2f2;  /* 1048b2e0 JMP 0x1048b2f2 */
L_1048b2e2: ;
    s3_instruction(c, 0x1048b2e2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b2e2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b2e5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b2e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b2e6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b2e6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b2e9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b2e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b2eau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b2ea MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b2edu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048b2ed CALL 0x1048b300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b2f2u);
        CALL_FN(1048b300);
    }
    s3_verify_return(c, 0x1048b2f2u);
L_1048b2f2: ;
    s3_instruction(c, 0x1048b2f2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b2f2 MOV ESP,EBP */
    s3_instruction(c, 0x1048b2f4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b2f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b2f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b2f5 RET 0x8 */
}
void fn_1048b300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b300u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b301 MOV EBP,ESP */
    s3_instruction(c, 0x1048b303u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b304u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b304 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b307u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b307 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b30au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b30a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b30bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b30b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b30eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b30e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b30fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b30f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b312u, 5u, 0xfffd9ec9e8ull, 0x0ull);
    {   /* 1048b312 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b317u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048b317u);
    s3_instruction(c, 0x1048b317u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b317 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b31au, 5u, 0xffff3d91e8ull, 0x0ull);
    {   /* 1048b31a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b31fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048b31fu);
    s3_instruction(c, 0x1048b31fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b31f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b321u, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_1048b3dc; }  /* 1048b321 JE 0x1048b3dc */
    s3_instruction(c, 0x1048b327u, 2u, 0x206aull, 0x0ull);
    {   /* 1048b327 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b329u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b329 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b32cu, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048b32c ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048b32fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b32f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b330u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b330 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b333u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048b333 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048b335u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b335 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b338u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048b338 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b33bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b33bu);
    s3_instruction(c, 0x1048b33bu, 2u, 0x206aull, 0x0ull);
    {   /* 1048b33b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b33du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b33d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b340u, 3u, 0x68c083ull, 0x0ull);
    {   /* 1048b340 ADD EAX,0x68 */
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
    s3_instruction(c, 0x1048b343u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b344u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b344 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b347u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1048b347 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1048b349u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b349 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b34cu, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048b34c CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b34fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b34fu);
    s3_instruction(c, 0x1048b34fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b34f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b352u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048b352 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048b354u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b354 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b357u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048b357 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b35au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b35au);
    s3_instruction(c, 0x1048b35au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b35a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b35du, 6u, 0xa88189ull, 0x0ull);
    wr32((c->r[1] + 0xa8u), (uint32_t)(c->r[0]));  /* 1048b35d MOV dword ptr [ECX + 0xa8],EAX */
    s3_instruction(c, 0x1048b363u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b363 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b366u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b366 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b368u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b368 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b36bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 1048b36b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b36eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b36eu);
    s3_instruction(c, 0x1048b36eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b36e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b371u, 6u, 0xb08189ull, 0x0ull);
    wr32((c->r[1] + 0xb0u), (uint32_t)(c->r[0]));  /* 1048b371 MOV dword ptr [ECX + 0xb0],EAX */
    s3_instruction(c, 0x1048b377u, 6u, 0xb49189ull, 0x0ull);
    wr32((c->r[1] + 0xb4u), (uint32_t)(c->r[2]));  /* 1048b377 MOV dword ptr [ECX + 0xb4],EDX */
    s3_instruction(c, 0x1048b37du, 5u, 0x100068ull, 0x0ull);
    {   /* 1048b37d PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b382u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b382 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b385u, 6u, 0xb8c281ull, 0x0ull);
    {   /* 1048b385 ADD EDX,0xb8 */
        uint32_t a_ = c->r[2], b_ = 0xb8u;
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
    s3_instruction(c, 0x1048b38bu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b38b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b38cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b38c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b38fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048b38f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048b391u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b391 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b394u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 1048b394 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b397u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b397u);
    s3_instruction(c, 0x1048b397u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b397 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b39au, 6u, 0x40b88189ull, 0x0ull);
    wr32((c->r[1] + 0x40b8u), (uint32_t)(c->r[0]));  /* 1048b39a MOV dword ptr [ECX + 0x40b8],EAX */
    s3_instruction(c, 0x1048b3a0u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b3a0 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3a3u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b3a3 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b3a5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b3a5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3a8u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048b3a8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b3abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b3abu);
    s3_instruction(c, 0x1048b3abu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b3ab MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b3aeu, 6u, 0x40bc8189ull, 0x0ull);
    wr32((c->r[1] + 0x40bcu), (uint32_t)(c->r[0]));  /* 1048b3ae MOV dword ptr [ECX + 0x40bc],EAX */
    s3_instruction(c, 0x1048b3b4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b3b4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3b7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b3b7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b3b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b3b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3bcu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048b3bc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b3bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b3bfu);
    s3_instruction(c, 0x1048b3bfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b3bf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b3c2u, 6u, 0x40c08189ull, 0x0ull);
    wr32((c->r[1] + 0x40c0u), (uint32_t)(c->r[0]));  /* 1048b3c2 MOV dword ptr [ECX + 0x40c0],EAX */
    s3_instruction(c, 0x1048b3c8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b3c8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3cbu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b3cb MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b3cdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b3cd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3d0u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048b3d0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b3d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b3d3u);
    s3_instruction(c, 0x1048b3d3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b3d3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b3d6u, 6u, 0x40c48189ull, 0x0ull);
    wr32((c->r[1] + 0x40c4u), (uint32_t)(c->r[0]));  /* 1048b3d6 MOV dword ptr [ECX + 0x40c4],EAX */
L_1048b3dc: ;
    s3_instruction(c, 0x1048b3dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b3dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b3dfu, 5u, 0xfff8716ce8ull, 0x0ull);
    {   /* 1048b3df CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b3e4u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048b3e4u);
    s3_instruction(c, 0x1048b3e4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b3e4 MOV ESP,EBP */
    s3_instruction(c, 0x1048b3e6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b3e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b3e7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b3e7 RET 0x8 */
}
void fn_1048b460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b460u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b461 MOV EBP,ESP */
    s3_instruction(c, 0x1048b463u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b464u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b464 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b467u, 5u, 0x1054c9c0b8ull, 0x0ull);
    c->r[0] = 0x1054c9c0u;  /* 1048b467 MOV EAX,0x1054c9c0 */
    s3_instruction(c, 0x1048b46cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b46c MOV ESP,EBP */
    s3_instruction(c, 0x1048b46eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b46e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b46fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b46f RET */
}
void fn_1048b470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b470u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b471 MOV EBP,ESP */
    s3_instruction(c, 0x1048b473u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b474u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b474 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b477u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b477 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b47au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048b47a CALL 0x1048b4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b47fu);
        recomp_call(c, 0x1048b4a0u);
    }
    s3_verify_return(c, 0x1048b47fu);
    s3_instruction(c, 0x1048b47fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b47f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b482u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048b482 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b485u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b493; }  /* 1048b485 JE 0x1048b493 */
    s3_instruction(c, 0x1048b487u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b487 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b48au, 1u, 0x51ull, 0x0ull);
    {   /* 1048b48a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b48bu, 5u, 0x8bf36e8ull, 0x0ull);
    {   /* 1048b48b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b490u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048b490u);
    s3_instruction(c, 0x1048b490u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048b490 ADD ESP,0x4 */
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
L_1048b493: ;
    s3_instruction(c, 0x1048b493u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b493 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b496u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b496 MOV ESP,EBP */
    s3_instruction(c, 0x1048b498u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b498 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b499u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b499 RET 0x4 */
}
void fn_1048b550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b550u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b551 MOV EBP,ESP */
    s3_instruction(c, 0x1048b553u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b553 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b555u, 5u, 0x1053671868ull, 0x0ull);
    {   /* 1048b555 PUSH 0x10536718 */
        uint32_t v_ = 0x10536718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b55au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b55a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b560u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b561u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b561 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b568u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048b568 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048b56bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048b56b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048b56eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b56e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b571u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b572u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b572 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b575u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b575 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b576u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b576 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b579u, 5u, 0xfffaf2e2e8ull, 0x0ull);
    {   /* 1048b579 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b57eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048b57eu);
    s3_instruction(c, 0x1048b57eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048b57e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048b585u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b585 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b588u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b588 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b589u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048b589 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b58cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048b58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b58du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b58d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b590u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048b590 CALL 0x1048b600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b595u);
        CALL_FN(1048b600);
    }
    s3_verify_return(c, 0x1048b595u);
    s3_instruction(c, 0x1048b595u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048b595 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048b598u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b598 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b59fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b59f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b5a2u, 5u, 0xfffaf359e8ull, 0x0ull);
    {   /* 1048b5a2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b5a7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048b5a7u);
    s3_instruction(c, 0x1048b5a7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048b5a7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048b5aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048b5aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048b5adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048b5ad MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048b5b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b5b4 MOV ESP,EBP */
    s3_instruction(c, 0x1048b5b6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b5b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b5b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b5b7 RET 0x4 */
}
void fn_1048b5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b5c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b5c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b5c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b5c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b5c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b5c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b5c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b5c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b5c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b5cau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048b5ca MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048b5ceu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048b5ce CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b5d1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b5e5; }  /* 1048b5d1 JNE 0x1048b5e5 */
    s3_instruction(c, 0x1048b5d3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048b5d3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b5d6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b5d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b5d7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b5d7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b5dau, 1u, 0x50ull, 0x0ull);
    {   /* 1048b5da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b5dbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b5db MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b5deu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048b5de CALL 0x1048b600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b5e3u);
        CALL_FN(1048b600);
    }
    s3_verify_return(c, 0x1048b5e3u);
    s3_instruction(c, 0x1048b5e3u, 2u, 0xcebull, 0x0ull);
    goto L_1048b5f1;  /* 1048b5e3 JMP 0x1048b5f1 */
L_1048b5e5: ;
    s3_instruction(c, 0x1048b5e5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b5e5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b5e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b5e9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b5e9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b5ecu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048b5ec CALL 0x1048b550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b5f1u);
        CALL_FN(1048b550);
    }
    s3_verify_return(c, 0x1048b5f1u);
L_1048b5f1: ;
    s3_instruction(c, 0x1048b5f1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b5f1 MOV ESP,EBP */
    s3_instruction(c, 0x1048b5f3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b5f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b5f4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b5f4 RET 0x8 */
}
void fn_1048b600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b600u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b601 MOV EBP,ESP */
    s3_instruction(c, 0x1048b603u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b604u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b604 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b607u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b607 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b60au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b60a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b60bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b60b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b60eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b60e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b60fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b60f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b612u, 5u, 0xfffd9a99e8ull, 0x0ull);
    {   /* 1048b612 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b617u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048b617u);
    s3_instruction(c, 0x1048b617u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b617 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b61au, 5u, 0xffff3a91e8ull, 0x0ull);
    {   /* 1048b61a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b61fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048b61fu);
    s3_instruction(c, 0x1048b61fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b61f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b621u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b66f; }  /* 1048b621 JE 0x1048b66f */
    s3_instruction(c, 0x1048b623u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b623 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b626u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048b626 ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048b629u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b629 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b62au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b62a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b62du, 5u, 0xfffae6eee8ull, 0x0ull);
    {   /* 1048b62d CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b632u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048b632u);
    s3_instruction(c, 0x1048b632u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b632 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b635u, 6u, 0x2028888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2028u));  /* 1048b635 MOV ECX,dword ptr [EAX + 0x2028] */
    s3_instruction(c, 0x1048b63bu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b63b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b63cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b63c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b63fu, 5u, 0xfffae60ce8ull, 0x0ull);
    {   /* 1048b63f CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b644u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b644u);
    s3_instruction(c, 0x1048b644u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b644 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b647u, 6u, 0x2034828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2034u));  /* 1048b647 MOV EAX,dword ptr [EDX + 0x2034] */
    s3_instruction(c, 0x1048b64du, 1u, 0x50ull, 0x0ull);
    {   /* 1048b64d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b64eu, 6u, 0x20308a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x2030u));  /* 1048b64e MOV ECX,dword ptr [EDX + 0x2030] */
    s3_instruction(c, 0x1048b654u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b654 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b655u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b655 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b658u, 5u, 0xfffae653e8ull, 0x0ull);
    {   /* 1048b658 CALL 0x10439cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b65du);
        CALL_FN(10439cb0);
    }
    s3_verify_return(c, 0x1048b65du);
    s3_instruction(c, 0x1048b65du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b65d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b660u, 6u, 0x2038828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2038u));  /* 1048b660 MOV EAX,dword ptr [EDX + 0x2038] */
    s3_instruction(c, 0x1048b666u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b667u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b667 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b66au, 5u, 0xfffae5e1e8ull, 0x0ull);
    {   /* 1048b66a CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b66fu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b66fu);
L_1048b66f: ;
    s3_instruction(c, 0x1048b66fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b66f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b672u, 5u, 0xfff86ea9e8ull, 0x0ull);
    {   /* 1048b672 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b677u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048b677u);
    s3_instruction(c, 0x1048b677u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048b677 MOV EAX,0x1 */
    s3_instruction(c, 0x1048b67cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b67c MOV ESP,EBP */
    s3_instruction(c, 0x1048b67eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b67e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b67fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b67f RET 0x8 */
}
void fn_1048b690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b690u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b691 MOV EBP,ESP */
    s3_instruction(c, 0x1048b693u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b693 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b695u, 5u, 0x1053673868ull, 0x0ull);
    {   /* 1048b695 PUSH 0x10536738 */
        uint32_t v_ = 0x10536738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b69au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b69a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b6a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b6a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b6a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b6a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b6a8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048b6a8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048b6abu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048b6ab MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048b6aeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048b6ae MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048b6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b6b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b6b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b6b5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b6b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b6b6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b6b6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b6b9u, 5u, 0xfffaf2f2e8ull, 0x0ull);
    {   /* 1048b6b9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b6beu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048b6beu);
    s3_instruction(c, 0x1048b6beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048b6be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048b6c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b6c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b6c8u, 5u, 0xfff86e83e8ull, 0x0ull);
    {   /* 1048b6c8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b6cdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048b6cdu);
    s3_instruction(c, 0x1048b6cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b6cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b6cfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b6ec; }  /* 1048b6cf JNE 0x1048b6ec */
    s3_instruction(c, 0x1048b6d1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048b6d1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048b6d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b6d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b6dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b6df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b6e2u, 5u, 0xfffaf399e8ull, 0x0ull);
    {   /* 1048b6e2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b6e7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048b6e7u);
    s3_instruction(c, 0x1048b6e7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048b6e7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048b6eau, 2u, 0x25ebull, 0x0ull);
    goto L_1048b711;  /* 1048b6ea JMP 0x1048b711 */
L_1048b6ec: ;
    s3_instruction(c, 0x1048b6ecu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b6ec MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b6efu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b6ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b6f0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048b6f0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b6f4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048b6f4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048b6f7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048b6f7 CALL 0x1048b770 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b6fcu);
        CALL_FN(1048b770);
    }
    s3_verify_return(c, 0x1048b6fcu);
    s3_instruction(c, 0x1048b6fcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048b6fc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048b6ffu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b6ff MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b706u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048b706 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048b709u, 5u, 0xfffaf372e8ull, 0x0ull);
    {   /* 1048b709 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b70eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048b70eu);
    s3_instruction(c, 0x1048b70eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048b70e MOV EAX,dword ptr [EBP + -0x34] */
L_1048b711: ;
    s3_instruction(c, 0x1048b711u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048b711 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048b714u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048b714 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048b71bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b71b MOV ESP,EBP */
    s3_instruction(c, 0x1048b71du, 1u, 0x5dull, 0x0ull);
    {   /* 1048b71d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b71eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b71e RET 0x4 */
}
void fn_1048b730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b730u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b731 MOV EBP,ESP */
    s3_instruction(c, 0x1048b733u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b734u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b734 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b737u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b737 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b73au, 5u, 0xfff86df1e8ull, 0x0ull);
    {   /* 1048b73a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b73fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048b73fu);
    s3_instruction(c, 0x1048b73fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048b73f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048b742u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b752; }  /* 1048b742 JNE 0x1048b752 */
    s3_instruction(c, 0x1048b744u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b744 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b747u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b748u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b748 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b74bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048b74b CALL 0x1048b690 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b750u);
        CALL_FN(1048b690);
    }
    s3_verify_return(c, 0x1048b750u);
    s3_instruction(c, 0x1048b750u, 2u, 0x10ebull, 0x0ull);
    goto L_1048b762;  /* 1048b750 JMP 0x1048b762 */
L_1048b752: ;
    s3_instruction(c, 0x1048b752u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b752 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b755u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b755 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b756u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b756 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b759u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b759 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b75au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b75a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b75du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048b75d CALL 0x1048b770 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b762u);
        CALL_FN(1048b770);
    }
    s3_verify_return(c, 0x1048b762u);
L_1048b762: ;
    s3_instruction(c, 0x1048b762u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b762 MOV ESP,EBP */
    s3_instruction(c, 0x1048b764u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b764 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b765u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b765 RET 0x8 */
}
void fn_1048b770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b770u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b771u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b771 MOV EBP,ESP */
    s3_instruction(c, 0x1048b773u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b774u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b774 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b777u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b777 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b77au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b77a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b77bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b77b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b77eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b77e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b77fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b77f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b782u, 5u, 0xfffd9a59e8ull, 0x0ull);
    {   /* 1048b782 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b787u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048b787u);
    s3_instruction(c, 0x1048b787u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b787 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b78au, 5u, 0xffff3921e8ull, 0x0ull);
    {   /* 1048b78a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b78fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048b78fu);
    s3_instruction(c, 0x1048b78fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b78f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b791u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b7ec; }  /* 1048b791 JE 0x1048b7ec */
    s3_instruction(c, 0x1048b793u, 5u, 0x100068ull, 0x0ull);
    {   /* 1048b793 PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b798u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b798 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b79bu, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048b79b ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048b79eu, 1u, 0x52ull, 0x0ull);
    {   /* 1048b79e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b79fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b79f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7a2u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048b7a2 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048b7a4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b7a4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7a7u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048b7a7 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b7aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b7aau);
    s3_instruction(c, 0x1048b7aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b7aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7adu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048b7ad MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048b7afu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b7af MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7b2u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048b7b2 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b7b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b7b5u);
    s3_instruction(c, 0x1048b7b5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b7b5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b7b8u, 6u, 0x20288189ull, 0x0ull);
    wr32((c->r[1] + 0x2028u), (uint32_t)(c->r[0]));  /* 1048b7b8 MOV dword ptr [ECX + 0x2028],EAX */
    s3_instruction(c, 0x1048b7beu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b7be MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7c1u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b7c1 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b7c3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b7c3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7c6u, 3u, 0x1050ffull, 0x0ull);
    {   /* 1048b7c6 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b7c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b7c9u);
    s3_instruction(c, 0x1048b7c9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b7c9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b7ccu, 6u, 0x20308189ull, 0x0ull);
    wr32((c->r[1] + 0x2030u), (uint32_t)(c->r[0]));  /* 1048b7cc MOV dword ptr [ECX + 0x2030],EAX */
    s3_instruction(c, 0x1048b7d2u, 6u, 0x20349189ull, 0x0ull);
    wr32((c->r[1] + 0x2034u), (uint32_t)(c->r[2]));  /* 1048b7d2 MOV dword ptr [ECX + 0x2034],EDX */
    s3_instruction(c, 0x1048b7d8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b7d8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7dbu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048b7db MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048b7ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b7dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7e0u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048b7e0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048b7e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048b7e3u);
    s3_instruction(c, 0x1048b7e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b7e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b7e6u, 6u, 0x20388189ull, 0x0ull);
    wr32((c->r[1] + 0x2038u), (uint32_t)(c->r[0]));  /* 1048b7e6 MOV dword ptr [ECX + 0x2038],EAX */
L_1048b7ec: ;
    s3_instruction(c, 0x1048b7ecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b7ec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b7efu, 5u, 0xfff86d5ce8ull, 0x0ull);
    {   /* 1048b7ef CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b7f4u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048b7f4u);
    s3_instruction(c, 0x1048b7f4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b7f4 MOV ESP,EBP */
    s3_instruction(c, 0x1048b7f6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b7f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b7f7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b7f7 RET 0x8 */
}
void fn_1048b840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b840u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b841 MOV EBP,ESP */
    s3_instruction(c, 0x1048b843u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b844u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b844 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b847u, 5u, 0x1054ca18b8ull, 0x0ull);
    c->r[0] = 0x1054ca18u;  /* 1048b847 MOV EAX,0x1054ca18 */
    s3_instruction(c, 0x1048b84cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b84c MOV ESP,EBP */
    s3_instruction(c, 0x1048b84eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048b84e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b84fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b84f RET */
}
void fn_1048b850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b850u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b851 MOV EBP,ESP */
    s3_instruction(c, 0x1048b853u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b854u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b854 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b857u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b857 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b85au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048b85a CALL 0x1048b880 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b85fu);
        CALL_FN(1048b880);
    }
    s3_verify_return(c, 0x1048b85fu);
    s3_instruction(c, 0x1048b85fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b85f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b862u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048b862 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b865u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b873; }  /* 1048b865 JE 0x1048b873 */
    s3_instruction(c, 0x1048b867u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b867 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b86au, 1u, 0x51ull, 0x0ull);
    {   /* 1048b86a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b86bu, 5u, 0x8bb56e8ull, 0x0ull);
    {   /* 1048b86b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b870u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048b870u);
    s3_instruction(c, 0x1048b870u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048b870 ADD ESP,0x4 */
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
L_1048b873: ;
    s3_instruction(c, 0x1048b873u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b873 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b876u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b876 MOV ESP,EBP */
    s3_instruction(c, 0x1048b878u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b878 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b879u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b879 RET 0x4 */
}
void fn_1048b880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b880u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b881u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b881 MOV EBP,ESP */
    s3_instruction(c, 0x1048b883u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b884u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b884 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b887u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b887 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b88au, 5u, 0xfffd9791e8ull, 0x0ull);
    {   /* 1048b88a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b88fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048b88fu);
    s3_instruction(c, 0x1048b88fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b88f MOV ESP,EBP */
    s3_instruction(c, 0x1048b891u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b891 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b892u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048b892 RET */
}
void fn_1048b8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b8e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b8e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b8e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b8e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b8e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b8e5u, 5u, 0x1053675868ull, 0x0ull);
    {   /* 1048b8e5 PUSH 0x10536758 */
        uint32_t v_ = 0x10536758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b8eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b8ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b8f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b8f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b8f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b8f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b8f8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048b8f8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048b8fbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048b8fb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048b8feu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b8fe MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b901u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b902u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b902 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b905u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b905 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b906u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b906 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b909u, 5u, 0xfffaef52e8ull, 0x0ull);
    {   /* 1048b909 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b90eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048b90eu);
    s3_instruction(c, 0x1048b90eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048b90e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048b915u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048b915 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b918u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b918 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b919u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048b919 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b91cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048b91c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b91du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048b91d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048b920u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048b920 CALL 0x1048b990 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b925u);
        CALL_FN(1048b990);
    }
    s3_verify_return(c, 0x1048b925u);
    s3_instruction(c, 0x1048b925u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048b925 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048b928u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048b928 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048b92fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048b92f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048b932u, 5u, 0xfffaefc9e8ull, 0x0ull);
    {   /* 1048b932 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b937u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048b937u);
    s3_instruction(c, 0x1048b937u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048b937 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048b93au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048b93a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048b93du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048b93d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048b944u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b944 MOV ESP,EBP */
    s3_instruction(c, 0x1048b946u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b946 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b947u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048b947 RET 0x4 */
}
void fn_1048b950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b950u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b951 MOV EBP,ESP */
    s3_instruction(c, 0x1048b953u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b957u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b957 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b95au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048b95a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048b95eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048b95e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b961u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048b975; }  /* 1048b961 JNE 0x1048b975 */
    s3_instruction(c, 0x1048b963u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048b963 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b966u, 1u, 0x52ull, 0x0ull);
    {   /* 1048b966 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b967u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048b967 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b96au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b96a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b96bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b96b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b96eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048b96e CALL 0x1048b990 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b973u);
        CALL_FN(1048b990);
    }
    s3_verify_return(c, 0x1048b973u);
    s3_instruction(c, 0x1048b973u, 2u, 0xcebull, 0x0ull);
    goto L_1048b981;  /* 1048b973 JMP 0x1048b981 */
L_1048b975: ;
    s3_instruction(c, 0x1048b975u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048b975 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b978u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b979u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b979 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b97cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048b97c CALL 0x1048b8e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b981u);
        CALL_FN(1048b8e0);
    }
    s3_verify_return(c, 0x1048b981u);
L_1048b981: ;
    s3_instruction(c, 0x1048b981u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b981 MOV ESP,EBP */
    s3_instruction(c, 0x1048b983u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b983 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b984u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b984 RET 0x8 */
}
void fn_1048b990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b990u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b991u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b991 MOV EBP,ESP */
    s3_instruction(c, 0x1048b993u, 1u, 0x51ull, 0x0ull);
    {   /* 1048b993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b994u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048b994 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048b997u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048b997 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048b99au, 1u, 0x50ull, 0x0ull);
    {   /* 1048b99a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b99bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b99b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b99eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048b99e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b99fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b99f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b9a2u, 5u, 0xfffd9709e8ull, 0x0ull);
    {   /* 1048b9a2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b9a7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048b9a7u);
    s3_instruction(c, 0x1048b9a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b9a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b9aau, 5u, 0xffff3701e8ull, 0x0ull);
    {   /* 1048b9aa CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b9afu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048b9afu);
    s3_instruction(c, 0x1048b9afu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048b9af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048b9b1u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048b9c2; }  /* 1048b9b1 JE 0x1048b9c2 */
    s3_instruction(c, 0x1048b9b3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048b9b3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048b9b6u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048b9b6 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048b9b9u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b9bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b9ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b9bdu, 5u, 0xfffae28ee8ull, 0x0ull);
    {   /* 1048b9bd CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b9c2u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048b9c2u);
L_1048b9c2: ;
    s3_instruction(c, 0x1048b9c2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048b9c2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048b9c5u, 5u, 0xfff86b56e8ull, 0x0ull);
    {   /* 1048b9c5 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048b9cau);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048b9cau);
    s3_instruction(c, 0x1048b9cau, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048b9ca MOV EAX,0x1 */
    s3_instruction(c, 0x1048b9cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048b9cf MOV ESP,EBP */
    s3_instruction(c, 0x1048b9d1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048b9d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048b9d2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048b9d2 RET 0x8 */
}
void fn_1048b9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048b9e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048b9e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b9e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048b9e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048b9e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048b9e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b9e5u, 5u, 0x1053677868ull, 0x0ull);
    {   /* 1048b9e5 PUSH 0x10536778 */
        uint32_t v_ = 0x10536778u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b9eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048b9ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048b9f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048b9f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048b9f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048b9f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048b9f8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048b9f8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048b9fbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048b9fb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048b9feu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048b9fe MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048ba01u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ba01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ba02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ba05u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ba05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ba06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ba09u, 5u, 0xfffaefa2e8ull, 0x0ull);
    {   /* 1048ba09 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba0eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048ba0eu);
    s3_instruction(c, 0x1048ba0eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ba0e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048ba15u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ba15 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ba18u, 5u, 0xfff86b33e8ull, 0x0ull);
    {   /* 1048ba18 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba1du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048ba1du);
    s3_instruction(c, 0x1048ba1du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048ba1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ba1fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ba3c; }  /* 1048ba1f JNE 0x1048ba3c */
    s3_instruction(c, 0x1048ba21u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048ba21 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048ba28u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ba28 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ba2fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ba2f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ba32u, 5u, 0xfffaf049e8ull, 0x0ull);
    {   /* 1048ba32 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba37u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048ba37u);
    s3_instruction(c, 0x1048ba37u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048ba37 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048ba3au, 2u, 0x25ebull, 0x0ull);
    goto L_1048ba61;  /* 1048ba3a JMP 0x1048ba61 */
L_1048ba3c: ;
    s3_instruction(c, 0x1048ba3cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ba3c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ba3fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048ba3f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba40u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048ba40 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ba43u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ba43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba44u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048ba44 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048ba47u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048ba47 CALL 0x1048bac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba4cu);
        CALL_FN(1048bac0);
    }
    s3_verify_return(c, 0x1048ba4cu);
    s3_instruction(c, 0x1048ba4cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048ba4c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048ba4fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ba4f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ba56u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ba56 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ba59u, 5u, 0xfffaf022e8ull, 0x0ull);
    {   /* 1048ba59 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba5eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048ba5eu);
    s3_instruction(c, 0x1048ba5eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048ba5e MOV EAX,dword ptr [EBP + -0x34] */
L_1048ba61: ;
    s3_instruction(c, 0x1048ba61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ba61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ba64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ba64 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ba6bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ba6b MOV ESP,EBP */
    s3_instruction(c, 0x1048ba6du, 1u, 0x5dull, 0x0ull);
    {   /* 1048ba6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ba6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ba6e RET 0x4 */
}
void fn_1048ba80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ba80u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ba80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ba81 MOV EBP,ESP */
    s3_instruction(c, 0x1048ba83u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ba83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ba84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ba87u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ba87 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ba8au, 5u, 0xfff86aa1e8ull, 0x0ull);
    {   /* 1048ba8a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ba8fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048ba8fu);
    s3_instruction(c, 0x1048ba8fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048ba8f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048ba92u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048baa2; }  /* 1048ba92 JNE 0x1048baa2 */
    s3_instruction(c, 0x1048ba94u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ba94 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ba97u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ba97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ba98u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ba98 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ba9bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048ba9b CALL 0x1048b9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048baa0u);
        CALL_FN(1048b9e0);
    }
    s3_verify_return(c, 0x1048baa0u);
    s3_instruction(c, 0x1048baa0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048bab2;  /* 1048baa0 JMP 0x1048bab2 */
L_1048baa2: ;
    s3_instruction(c, 0x1048baa2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048baa2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048baa5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048baa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048baa6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048baa6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048baa9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048baa9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048baaau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048baaa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048baadu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048baad CALL 0x1048bac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bab2u);
        CALL_FN(1048bac0);
    }
    s3_verify_return(c, 0x1048bab2u);
L_1048bab2: ;
    s3_instruction(c, 0x1048bab2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bab2 MOV ESP,EBP */
    s3_instruction(c, 0x1048bab4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bab4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bab5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048bab5 RET 0x8 */
}
void fn_1048bac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bac0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bac1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bac1 MOV EBP,ESP */
    s3_instruction(c, 0x1048bac3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bac3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bac4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bac4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bac7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048bac7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bacau, 1u, 0x50ull, 0x0ull);
    {   /* 1048baca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bacbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bacb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048baceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048bace PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bacfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bacf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bad2u, 5u, 0xfffd9709e8ull, 0x0ull);
    {   /* 1048bad2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bad7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048bad7u);
    s3_instruction(c, 0x1048bad7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bad7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048badau, 5u, 0xffff35d1e8ull, 0x0ull);
    {   /* 1048bada CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048badfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048badfu);
    s3_instruction(c, 0x1048badfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048badf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048bae1u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048baf4; }  /* 1048bae1 JE 0x1048baf4 */
    s3_instruction(c, 0x1048bae3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048bae3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bae6u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048bae6 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048bae8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bae8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048baebu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048baeb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048baeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048baeeu);
    s3_instruction(c, 0x1048baeeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048baee MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048baf1u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048baf1 MOV dword ptr [ECX + 0x28],EAX */
L_1048baf4: ;
    s3_instruction(c, 0x1048baf4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048baf4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048baf7u, 5u, 0xfff86a54e8ull, 0x0ull);
    {   /* 1048baf7 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bafcu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048bafcu);
    s3_instruction(c, 0x1048bafcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bafc MOV ESP,EBP */
    s3_instruction(c, 0x1048bafeu, 1u, 0x5dull, 0x0ull);
    {   /* 1048bafe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048baffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048baff RET 0x8 */
}
void fn_1048bb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bb40u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bb40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bb41 MOV EBP,ESP */
    s3_instruction(c, 0x1048bb43u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bb43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bb44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bb47u, 5u, 0x1054ca68b8ull, 0x0ull);
    c->r[0] = 0x1054ca68u;  /* 1048bb47 MOV EAX,0x1054ca68 */
    s3_instruction(c, 0x1048bb4cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bb4c MOV ESP,EBP */
    s3_instruction(c, 0x1048bb4eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048bb4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bb4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048bb4f RET */
}
void fn_1048bb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bb50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bb50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bb51 MOV EBP,ESP */
    s3_instruction(c, 0x1048bb53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bb53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bb54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bb57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb5au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048bb5a CALL 0x1048bb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bb5fu);
        CALL_FN(1048bb80);
    }
    s3_verify_return(c, 0x1048bb5fu);
    s3_instruction(c, 0x1048bb5fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048bb5f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bb62u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048bb62 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048bb65u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048bb73; }  /* 1048bb65 JE 0x1048bb73 */
    s3_instruction(c, 0x1048bb67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb6au, 1u, 0x51ull, 0x0ull);
    {   /* 1048bb6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb6bu, 5u, 0x8b856e8ull, 0x0ull);
    {   /* 1048bb6b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bb70u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048bb70u);
    s3_instruction(c, 0x1048bb70u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048bb70 ADD ESP,0x4 */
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
L_1048bb73: ;
    s3_instruction(c, 0x1048bb73u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb73 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb76u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bb76 MOV ESP,EBP */
    s3_instruction(c, 0x1048bb78u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bb78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bb79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048bb79 RET 0x4 */
}
void fn_1048bb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bb80u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bb80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bb81 MOV EBP,ESP */
    s3_instruction(c, 0x1048bb83u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bb83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bb84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bb84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bb87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bb87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bb8au, 5u, 0xfffd9491e8ull, 0x0ull);
    {   /* 1048bb8a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bb8fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048bb8fu);
    s3_instruction(c, 0x1048bb8fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bb8f MOV ESP,EBP */
    s3_instruction(c, 0x1048bb91u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bb91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bb92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048bb92 RET */
}
void fn_1048bba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bba0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bba1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bba1 MOV EBP,ESP */
    s3_instruction(c, 0x1048bba3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048bba3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bba5u, 5u, 0x1053679868ull, 0x0ull);
    {   /* 1048bba5 PUSH 0x10536798 */
        uint32_t v_ = 0x10536798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048bbaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048bbb0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bbb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048bbb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048bbb8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048bbb8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048bbbbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048bbbb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048bbbeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048bbbe MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048bbc1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bbc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbc2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bbc2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bbc5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bbc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbc6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048bbc6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048bbc9u, 5u, 0xfffaec92e8ull, 0x0ull);
    {   /* 1048bbc9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bbceu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048bbceu);
    s3_instruction(c, 0x1048bbceu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048bbce MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048bbd5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048bbd5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bbd8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048bbd8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbd9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048bbd9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048bbdcu, 1u, 0x50ull, 0x0ull);
    {   /* 1048bbdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bbddu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048bbdd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048bbe0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048bbe0 CALL 0x1048bc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bbe5u);
        CALL_FN(1048bc50);
    }
    s3_verify_return(c, 0x1048bbe5u);
    s3_instruction(c, 0x1048bbe5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048bbe5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048bbe8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048bbe8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048bbefu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048bbef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048bbf2u, 5u, 0xfffaed09e8ull, 0x0ull);
    {   /* 1048bbf2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bbf7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048bbf7u);
    s3_instruction(c, 0x1048bbf7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048bbf7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048bbfau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048bbfa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048bbfdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048bbfd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048bc04u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bc04 MOV ESP,EBP */
    s3_instruction(c, 0x1048bc06u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bc06 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bc07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048bc07 RET 0x4 */
}
void fn_1048bc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bc10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bc10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bc11 MOV EBP,ESP */
    s3_instruction(c, 0x1048bc13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bc13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bc14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bc17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bc17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bc1au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048bc1a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048bc1eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048bc1e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048bc21u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048bc35; }  /* 1048bc21 JNE 0x1048bc35 */
    s3_instruction(c, 0x1048bc23u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048bc23 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bc26u, 1u, 0x52ull, 0x0ull);
    {   /* 1048bc26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc27u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048bc27 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bc2au, 1u, 0x50ull, 0x0ull);
    {   /* 1048bc2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc2bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bc2b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bc2eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048bc2e CALL 0x1048bc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bc33u);
        CALL_FN(1048bc50);
    }
    s3_verify_return(c, 0x1048bc33u);
    s3_instruction(c, 0x1048bc33u, 2u, 0xcebull, 0x0ull);
    goto L_1048bc41;  /* 1048bc33 JMP 0x1048bc41 */
L_1048bc35: ;
    s3_instruction(c, 0x1048bc35u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048bc35 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bc38u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bc38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc39u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bc39 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bc3cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048bc3c CALL 0x1048bba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bc41u);
        CALL_FN(1048bba0);
    }
    s3_verify_return(c, 0x1048bc41u);
L_1048bc41: ;
    s3_instruction(c, 0x1048bc41u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bc41 MOV ESP,EBP */
    s3_instruction(c, 0x1048bc43u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bc43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bc44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048bc44 RET 0x8 */
}
void fn_1048bc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bc50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bc50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bc51 MOV EBP,ESP */
    s3_instruction(c, 0x1048bc53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bc53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bc54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bc57u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048bc57 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bc5au, 1u, 0x50ull, 0x0ull);
    {   /* 1048bc5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc5bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bc5b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bc5eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048bc5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc5fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bc5f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bc62u, 5u, 0xfffd9449e8ull, 0x0ull);
    {   /* 1048bc62 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bc67u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048bc67u);
    s3_instruction(c, 0x1048bc67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bc67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bc6au, 5u, 0xffff3441e8ull, 0x0ull);
    {   /* 1048bc6a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bc6fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048bc6fu);
    s3_instruction(c, 0x1048bc6fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bc6f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bc72u, 5u, 0xfff868a9e8ull, 0x0ull);
    {   /* 1048bc72 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bc77u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048bc77u);
    s3_instruction(c, 0x1048bc77u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048bc77 MOV EAX,0x1 */
    s3_instruction(c, 0x1048bc7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bc7c MOV ESP,EBP */
    s3_instruction(c, 0x1048bc7eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048bc7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bc7fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048bc7f RET 0x8 */
}
void fn_1048bc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bc90u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bc90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bc91 MOV EBP,ESP */
    s3_instruction(c, 0x1048bc93u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048bc93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc95u, 5u, 0x105367b868ull, 0x0ull);
    {   /* 1048bc95 PUSH 0x105367b8 */
        uint32_t v_ = 0x105367b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bc9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048bc9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048bca0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bca1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048bca1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048bca8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048bca8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048bcabu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048bcab MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048bcaeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048bcae MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048bcb1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bcb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bcb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bcb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bcb5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bcb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bcb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048bcb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048bcb9u, 5u, 0xfffaecf2e8ull, 0x0ull);
    {   /* 1048bcb9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bcbeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048bcbeu);
    s3_instruction(c, 0x1048bcbeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048bcbe MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048bcc5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048bcc5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048bcc8u, 5u, 0xfff86883e8ull, 0x0ull);
    {   /* 1048bcc8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bccdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048bccdu);
    s3_instruction(c, 0x1048bccdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048bccd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048bccfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048bcec; }  /* 1048bccf JNE 0x1048bcec */
    s3_instruction(c, 0x1048bcd1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048bcd1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048bcd8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048bcd8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048bcdfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048bcdf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048bce2u, 5u, 0xfffaed99e8ull, 0x0ull);
    {   /* 1048bce2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bce7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048bce7u);
    s3_instruction(c, 0x1048bce7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048bce7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048bceau, 2u, 0x25ebull, 0x0ull);
    goto L_1048bd11;  /* 1048bcea JMP 0x1048bd11 */
L_1048bcec: ;
    s3_instruction(c, 0x1048bcecu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048bcec MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bcefu, 1u, 0x52ull, 0x0ull);
    {   /* 1048bcef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bcf0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048bcf0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048bcf3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bcf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bcf4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048bcf4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048bcf7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048bcf7 CALL 0x1048bd70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bcfcu);
        CALL_FN(1048bd70);
    }
    s3_verify_return(c, 0x1048bcfcu);
    s3_instruction(c, 0x1048bcfcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048bcfc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048bcffu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048bcff MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048bd06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048bd06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048bd09u, 5u, 0xfffaed72e8ull, 0x0ull);
    {   /* 1048bd09 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd0eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048bd0eu);
    s3_instruction(c, 0x1048bd0eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048bd0e MOV EAX,dword ptr [EBP + -0x34] */
L_1048bd11: ;
    s3_instruction(c, 0x1048bd11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048bd11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048bd14u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048bd14 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048bd1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bd1b MOV ESP,EBP */
    s3_instruction(c, 0x1048bd1du, 1u, 0x5dull, 0x0ull);
    {   /* 1048bd1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bd1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048bd1e RET 0x4 */
}
void fn_1048bd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bd30u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bd30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bd31 MOV EBP,ESP */
    s3_instruction(c, 0x1048bd33u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bd33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bd34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bd37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bd37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bd3au, 5u, 0xfff867f1e8ull, 0x0ull);
    {   /* 1048bd3a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd3fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048bd3fu);
    s3_instruction(c, 0x1048bd3fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048bd3f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048bd42u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048bd52; }  /* 1048bd42 JNE 0x1048bd52 */
    s3_instruction(c, 0x1048bd44u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048bd44 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bd47u, 1u, 0x50ull, 0x0ull);
    {   /* 1048bd47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd48u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bd48 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bd4bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048bd4b CALL 0x1048bc90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd50u);
        CALL_FN(1048bc90);
    }
    s3_verify_return(c, 0x1048bd50u);
    s3_instruction(c, 0x1048bd50u, 2u, 0x10ebull, 0x0ull);
    goto L_1048bd62;  /* 1048bd50 JMP 0x1048bd62 */
L_1048bd52: ;
    s3_instruction(c, 0x1048bd52u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048bd52 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bd55u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bd55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd56u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048bd56 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bd59u, 1u, 0x52ull, 0x0ull);
    {   /* 1048bd59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd5au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bd5a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bd5du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048bd5d CALL 0x1048bd70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd62u);
        CALL_FN(1048bd70);
    }
    s3_verify_return(c, 0x1048bd62u);
L_1048bd62: ;
    s3_instruction(c, 0x1048bd62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bd62 MOV ESP,EBP */
    s3_instruction(c, 0x1048bd64u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bd64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bd65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048bd65 RET 0x8 */
}
void fn_1048bd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048bd70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048bd70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048bd71 MOV EBP,ESP */
    s3_instruction(c, 0x1048bd73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048bd73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048bd74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048bd77u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048bd77 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048bd7au, 1u, 0x50ull, 0x0ull);
    {   /* 1048bd7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd7bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bd7b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bd7eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048bd7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048bd7fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bd7f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bd82u, 5u, 0xfffd9459e8ull, 0x0ull);
    {   /* 1048bd82 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd87u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048bd87u);
    s3_instruction(c, 0x1048bd87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048bd87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048bd8au, 5u, 0xffff3321e8ull, 0x0ull);
    {   /* 1048bd8a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd8fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048bd8fu);
    s3_instruction(c, 0x1048bd8fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048bd8f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048bd92u, 5u, 0xfff867b9e8ull, 0x0ull);
    {   /* 1048bd92 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048bd97u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048bd97u);
    s3_instruction(c, 0x1048bd97u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048bd97 MOV ESP,EBP */
    s3_instruction(c, 0x1048bd99u, 1u, 0x5dull, 0x0ull);
    {   /* 1048bd99 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048bd9au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048bd9a RET 0x8 */
}
void fn_1048be30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048be30u, 1u, 0x55ull, 0x0ull);
    {   /* 1048be30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048be31 MOV EBP,ESP */
    s3_instruction(c, 0x1048be33u, 1u, 0x51ull, 0x0ull);
    {   /* 1048be33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048be34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048be37u, 5u, 0x1054cabcb8ull, 0x0ull);
    c->r[0] = 0x1054cabcu;  /* 1048be37 MOV EAX,0x1054cabc */
    s3_instruction(c, 0x1048be3cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048be3c MOV ESP,EBP */
    s3_instruction(c, 0x1048be3eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048be3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048be3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048be3f RET */
}
void fn_1048be40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048be40u, 1u, 0x55ull, 0x0ull);
    {   /* 1048be40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048be41 MOV EBP,ESP */
    s3_instruction(c, 0x1048be43u, 1u, 0x51ull, 0x0ull);
    {   /* 1048be43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048be44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048be47u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be47 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be4au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048be4a CALL 0x1048be70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048be4fu);
        CALL_FN(1048be70);
    }
    s3_verify_return(c, 0x1048be4fu);
    s3_instruction(c, 0x1048be4fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048be4f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048be52u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048be52 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048be55u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048be63; }  /* 1048be55 JE 0x1048be63 */
    s3_instruction(c, 0x1048be57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be5au, 1u, 0x51ull, 0x0ull);
    {   /* 1048be5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be5bu, 5u, 0x8b566e8ull, 0x0ull);
    {   /* 1048be5b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048be60u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048be60u);
    s3_instruction(c, 0x1048be60u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048be60 ADD ESP,0x4 */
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
L_1048be63: ;
    s3_instruction(c, 0x1048be63u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be63 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be66u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048be66 MOV ESP,EBP */
    s3_instruction(c, 0x1048be68u, 1u, 0x5dull, 0x0ull);
    {   /* 1048be68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048be69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048be69 RET 0x4 */
}
void fn_1048be70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048be70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048be70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048be71 MOV EBP,ESP */
    s3_instruction(c, 0x1048be73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048be73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048be74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048be74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048be77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048be77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048be7au, 5u, 0xfffd91a1e8ull, 0x0ull);
    {   /* 1048be7a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048be7fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048be7fu);
    s3_instruction(c, 0x1048be7fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048be7f MOV ESP,EBP */
    s3_instruction(c, 0x1048be81u, 1u, 0x5dull, 0x0ull);
    {   /* 1048be81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048be82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048be82 RET */
}
void fn_1048c110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c110u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c111 MOV EBP,ESP */
    s3_instruction(c, 0x1048c113u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c113 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c115u, 5u, 0x1053683868ull, 0x0ull);
    {   /* 1048c115 PUSH 0x10536838 */
        uint32_t v_ = 0x10536838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c11au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c11a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c120u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c121u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c121 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c128u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048c128 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048c12bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048c12b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048c12eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c12e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c131u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c132u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c132 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c135u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c135 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c136u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c136 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c139u, 5u, 0xfffae722e8ull, 0x0ull);
    {   /* 1048c139 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c13eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048c13eu);
    s3_instruction(c, 0x1048c13eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c13e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c145u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c145 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c148u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c148 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c149u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048c149 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c14cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c14c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c14du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c14d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c150u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048c150 CALL 0x1048c1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c155u);
        CALL_FN(1048c1c0);
    }
    s3_verify_return(c, 0x1048c155u);
    s3_instruction(c, 0x1048c155u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048c155 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048c158u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c158 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c15fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c15f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c162u, 5u, 0xfffae799e8ull, 0x0ull);
    {   /* 1048c162 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c167u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048c167u);
    s3_instruction(c, 0x1048c167u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048c167 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048c16au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c16a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c16du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c16d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c174u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c174 MOV ESP,EBP */
    s3_instruction(c, 0x1048c176u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c176 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c177u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c177 RET 0x4 */
}
void fn_1048c180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c180u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c181 MOV EBP,ESP */
    s3_instruction(c, 0x1048c183u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c183 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c184u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c184 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c187u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c187 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c18au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048c18a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048c18eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048c18e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c191u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c1a5; }  /* 1048c191 JNE 0x1048c1a5 */
    s3_instruction(c, 0x1048c193u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048c193 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c196u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c196 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c197u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c197 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c19au, 1u, 0x50ull, 0x0ull);
    {   /* 1048c19a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c19bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c19b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c19eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048c19e CALL 0x1048c1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c1a3u);
        CALL_FN(1048c1c0);
    }
    s3_verify_return(c, 0x1048c1a3u);
    s3_instruction(c, 0x1048c1a3u, 2u, 0xcebull, 0x0ull);
    goto L_1048c1b1;  /* 1048c1a3 JMP 0x1048c1b1 */
L_1048c1a5: ;
    s3_instruction(c, 0x1048c1a5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048c1a5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c1a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c1a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1a9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c1a9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c1acu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048c1ac CALL 0x1048c110 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c1b1u);
        CALL_FN(1048c110);
    }
    s3_verify_return(c, 0x1048c1b1u);
L_1048c1b1: ;
    s3_instruction(c, 0x1048c1b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c1b1 MOV ESP,EBP */
    s3_instruction(c, 0x1048c1b3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c1b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c1b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c1b4 RET 0x8 */
}
void fn_1048c1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c1c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c1c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c1c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c1c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c1c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c1c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c1c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c1c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c1cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048c1ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1cbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c1cb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c1ceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048c1ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1cfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c1cf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c1d2u, 5u, 0xfffd8ed9e8ull, 0x0ull);
    {   /* 1048c1d2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c1d7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048c1d7u);
    s3_instruction(c, 0x1048c1d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c1d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c1dau, 5u, 0xffff2ed1e8ull, 0x0ull);
    {   /* 1048c1da CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c1dfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048c1dfu);
    s3_instruction(c, 0x1048c1dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c1df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c1e1u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048c25c; }  /* 1048c1e1 JE 0x1048c25c */
    s3_instruction(c, 0x1048c1e3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c1e3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c1e6u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048c1e6 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048c1e9u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c1e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1eau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c1ea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c1edu, 5u, 0xfffada5ee8ull, 0x0ull);
    {   /* 1048c1ed CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c1f2u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048c1f2u);
    s3_instruction(c, 0x1048c1f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c1f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c1f5u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c1f5 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c1f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c1f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c1f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c1f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c1fcu, 5u, 0xfffadb1fe8ull, 0x0ull);
    {   /* 1048c1fc CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c201u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c201u);
    s3_instruction(c, 0x1048c201u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c201 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c204u, 6u, 0x202cc281ull, 0x0ull);
    {   /* 1048c204 ADD EDX,0x202c */
        uint32_t a_ = c->r[2], b_ = 0x202cu;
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
    s3_instruction(c, 0x1048c20au, 1u, 0x52ull, 0x0ull);
    {   /* 1048c20a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c20bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c20b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c20eu, 5u, 0xfffadb0de8ull, 0x0ull);
    {   /* 1048c20e CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c213u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c213u);
    s3_instruction(c, 0x1048c213u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c213 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c216u, 5u, 0x206c05ull, 0x0ull);
    {   /* 1048c216 ADD EAX,0x206c */
        uint32_t a_ = c->r[0], b_ = 0x206cu;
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
    s3_instruction(c, 0x1048c21bu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c21b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c21cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c21c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c21fu, 5u, 0xfffadafce8ull, 0x0ull);
    {   /* 1048c21f CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c224u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c224u);
    s3_instruction(c, 0x1048c224u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c224 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c227u, 6u, 0x20ec918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20ecu));  /* 1048c227 MOV EDX,dword ptr [ECX + 0x20ec] */
    s3_instruction(c, 0x1048c22du, 1u, 0x52ull, 0x0ull);
    {   /* 1048c22d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c22eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c22e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c231u, 5u, 0xfffada1ae8ull, 0x0ull);
    {   /* 1048c231 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c236u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048c236u);
    s3_instruction(c, 0x1048c236u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c236 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c239u, 6u, 0x20f0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20f0u));  /* 1048c239 MOV ECX,dword ptr [EAX + 0x20f0] */
    s3_instruction(c, 0x1048c23fu, 1u, 0x51ull, 0x0ull);
    {   /* 1048c23f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c240u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c240 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c243u, 5u, 0xfffada08e8ull, 0x0ull);
    {   /* 1048c243 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c248u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048c248u);
    s3_instruction(c, 0x1048c248u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c248 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c24bu, 6u, 0x20f4c281ull, 0x0ull);
    {   /* 1048c24b ADD EDX,0x20f4 */
        uint32_t a_ = c->r[2], b_ = 0x20f4u;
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
    s3_instruction(c, 0x1048c251u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c251 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c252u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c252 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c255u, 5u, 0xfffadac6e8ull, 0x0ull);
    {   /* 1048c255 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c25au);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c25au);
    s3_instruction(c, 0x1048c25au, 2u, 0x12ebull, 0x0ull);
    goto L_1048c26e;  /* 1048c25a JMP 0x1048c26e */
L_1048c25c: ;
    s3_instruction(c, 0x1048c25cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c25c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c25fu, 6u, 0x28f4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28f4u));  /* 1048c25f MOV ECX,dword ptr [EAX + 0x28f4] */
    s3_instruction(c, 0x1048c265u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c265 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c266u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c266 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c269u, 5u, 0xfffad9e2e8ull, 0x0ull);
    {   /* 1048c269 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c26eu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048c26eu);
L_1048c26e: ;
    s3_instruction(c, 0x1048c26eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c26e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c271u, 5u, 0xfff862aae8ull, 0x0ull);
    {   /* 1048c271 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c276u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048c276u);
    s3_instruction(c, 0x1048c276u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048c276 MOV EAX,0x1 */
    s3_instruction(c, 0x1048c27bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c27b MOV ESP,EBP */
    s3_instruction(c, 0x1048c27du, 1u, 0x5dull, 0x0ull);
    {   /* 1048c27d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c27eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c27e RET 0x8 */
}
void fn_1048c290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c290u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c291u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c291 MOV EBP,ESP */
    s3_instruction(c, 0x1048c293u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c293 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c295u, 5u, 0x1053685868ull, 0x0ull);
    {   /* 1048c295 PUSH 0x10536858 */
        uint32_t v_ = 0x10536858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c29au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c29a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c2a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c2a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c2a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c2a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c2a8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048c2a8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048c2abu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048c2ab MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048c2aeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048c2ae MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048c2b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c2b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c2b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c2b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c2b5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c2b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c2b6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c2b6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c2b9u, 5u, 0xfffae6f2e8ull, 0x0ull);
    {   /* 1048c2b9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c2beu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048c2beu);
    s3_instruction(c, 0x1048c2beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c2be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c2c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c2c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c2c8u, 5u, 0xfff86283e8ull, 0x0ull);
    {   /* 1048c2c8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c2cdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048c2cdu);
    s3_instruction(c, 0x1048c2cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c2cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c2cfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c2ec; }  /* 1048c2cf JNE 0x1048c2ec */
    s3_instruction(c, 0x1048c2d1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048c2d1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048c2d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c2d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c2dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c2df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c2e2u, 5u, 0xfffae799e8ull, 0x0ull);
    {   /* 1048c2e2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c2e7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048c2e7u);
    s3_instruction(c, 0x1048c2e7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048c2e7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048c2eau, 2u, 0x25ebull, 0x0ull);
    goto L_1048c311;  /* 1048c2ea JMP 0x1048c311 */
L_1048c2ec: ;
    s3_instruction(c, 0x1048c2ecu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c2ec MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c2efu, 1u, 0x52ull, 0x0ull);
    {   /* 1048c2ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c2f0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048c2f0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c2f3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c2f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c2f4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048c2f4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048c2f7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048c2f7 CALL 0x1048c370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c2fcu);
        CALL_FN(1048c370);
    }
    s3_verify_return(c, 0x1048c2fcu);
    s3_instruction(c, 0x1048c2fcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048c2fc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048c2ffu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c2ff MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c306u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c306 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c309u, 5u, 0xfffae772e8ull, 0x0ull);
    {   /* 1048c309 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c30eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048c30eu);
    s3_instruction(c, 0x1048c30eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048c30e MOV EAX,dword ptr [EBP + -0x34] */
L_1048c311: ;
    s3_instruction(c, 0x1048c311u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c311 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c314u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c314 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c31bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c31b MOV ESP,EBP */
    s3_instruction(c, 0x1048c31du, 1u, 0x5dull, 0x0ull);
    {   /* 1048c31d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c31eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c31e RET 0x4 */
}
void fn_1048c330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c330u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c331u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c331 MOV EBP,ESP */
    s3_instruction(c, 0x1048c333u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c334u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c334 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c337u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c337 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c33au, 5u, 0xfff861f1e8ull, 0x0ull);
    {   /* 1048c33a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c33fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048c33fu);
    s3_instruction(c, 0x1048c33fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048c33f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048c342u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c352; }  /* 1048c342 JNE 0x1048c352 */
    s3_instruction(c, 0x1048c344u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c344 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c347u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c348u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c348 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c34bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048c34b CALL 0x1048c290 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c350u);
        CALL_FN(1048c290);
    }
    s3_verify_return(c, 0x1048c350u);
    s3_instruction(c, 0x1048c350u, 2u, 0x10ebull, 0x0ull);
    goto L_1048c362;  /* 1048c350 JMP 0x1048c362 */
L_1048c352: ;
    s3_instruction(c, 0x1048c352u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048c352 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c355u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c356u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c356 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c359u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c359 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c35au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c35a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c35du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048c35d CALL 0x1048c370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c362u);
        CALL_FN(1048c370);
    }
    s3_verify_return(c, 0x1048c362u);
L_1048c362: ;
    s3_instruction(c, 0x1048c362u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c362 MOV ESP,EBP */
    s3_instruction(c, 0x1048c364u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c364 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c365u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c365 RET 0x8 */
}
void fn_1048c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c370u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c371 MOV EBP,ESP */
    s3_instruction(c, 0x1048c373u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c374u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c374 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c377u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c377 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c37au, 1u, 0x50ull, 0x0ull);
    {   /* 1048c37a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c37bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c37b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c37eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048c37e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c37fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c37f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c382u, 5u, 0xfffd8e59e8ull, 0x0ull);
    {   /* 1048c382 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c387u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048c387u);
    s3_instruction(c, 0x1048c387u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c387 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c38au, 5u, 0xffff2d21e8ull, 0x0ull);
    {   /* 1048c38a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c38fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048c38fu);
    s3_instruction(c, 0x1048c38fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c38f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c391u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_1048c42f; }  /* 1048c391 JE 0x1048c42f */
    s3_instruction(c, 0x1048c397u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c397 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c39au, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048c39a MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048c39cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c39c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c39fu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048c39f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c3a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c3a2u);
    s3_instruction(c, 0x1048c3a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c3a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c3a5u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048c3a5 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048c3a8u, 5u, 0x100068ull, 0x0ull);
    {   /* 1048c3a8 PUSH 0x1000 */
        uint32_t v_ = 0x1000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3adu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c3ad MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c3b0u, 3u, 0x2cc283ull, 0x0ull);
    {   /* 1048c3b0 ADD EDX,0x2c */
        uint32_t a_ = c->r[2], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c3b3u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c3b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3b4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c3b4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3b7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048c3b7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048c3b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3bcu, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048c3bc CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c3bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c3bfu);
    s3_instruction(c, 0x1048c3bfu, 2u, 0x206aull, 0x0ull);
    {   /* 1048c3bf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3c1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c3c1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c3c4u, 5u, 0x202c05ull, 0x0ull);
    {   /* 1048c3c4 ADD EAX,0x202c */
        uint32_t a_ = c->r[0], b_ = 0x202cu;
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
    s3_instruction(c, 0x1048c3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3cdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1048c3cd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1048c3cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3d2u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048c3d2 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c3d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c3d5u);
    s3_instruction(c, 0x1048c3d5u, 2u, 0x406aull, 0x0ull);
    {   /* 1048c3d5 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c3d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c3dau, 5u, 0x206c05ull, 0x0ull);
    {   /* 1048c3da ADD EAX,0x206c */
        uint32_t a_ = c->r[0], b_ = 0x206cu;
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
    s3_instruction(c, 0x1048c3dfu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c3df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c3e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3e3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1048c3e3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1048c3e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3e8u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048c3e8 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c3ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c3ebu);
    s3_instruction(c, 0x1048c3ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c3eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3eeu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048c3ee MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048c3f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c3f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c3f3u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048c3f3 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c3f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c3f6u);
    s3_instruction(c, 0x1048c3f6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c3f6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c3f9u, 6u, 0x20ec8189ull, 0x0ull);
    wr32((c->r[1] + 0x20ecu), (uint32_t)(c->r[0]));  /* 1048c3f9 MOV dword ptr [ECX + 0x20ec],EAX */
    s3_instruction(c, 0x1048c3ffu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c3ff MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c402u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048c402 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048c404u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c404 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c407u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048c407 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c40au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c40au);
    s3_instruction(c, 0x1048c40au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c40a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c40du, 6u, 0x20f08189ull, 0x0ull);
    wr32((c->r[1] + 0x20f0u), (uint32_t)(c->r[0]));  /* 1048c40d MOV dword ptr [ECX + 0x20f0],EAX */
    s3_instruction(c, 0x1048c413u, 5u, 0x40068ull, 0x0ull);
    {   /* 1048c413 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c418u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c418 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c41bu, 6u, 0x20f4c281ull, 0x0ull);
    {   /* 1048c41b ADD EDX,0x20f4 */
        uint32_t a_ = c->r[2], b_ = 0x20f4u;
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
    s3_instruction(c, 0x1048c421u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c421 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c422u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c422 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c425u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048c425 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048c427u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c427 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c42au, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048c42a CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c42du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c42du);
    s3_instruction(c, 0x1048c42du, 2u, 0x14ebull, 0x0ull);
    goto L_1048c443;  /* 1048c42d JMP 0x1048c443 */
L_1048c42f: ;
    s3_instruction(c, 0x1048c42fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c42f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c432u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048c432 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048c434u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c434 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c437u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048c437 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c43au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c43au);
    s3_instruction(c, 0x1048c43au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c43a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c43du, 6u, 0x28f48189ull, 0x0ull);
    wr32((c->r[1] + 0x28f4u), (uint32_t)(c->r[0]));  /* 1048c43d MOV dword ptr [ECX + 0x28f4],EAX */
L_1048c443: ;
    s3_instruction(c, 0x1048c443u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c443 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c446u, 5u, 0xfff86105e8ull, 0x0ull);
    {   /* 1048c446 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c44bu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048c44bu);
    s3_instruction(c, 0x1048c44bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c44b MOV ESP,EBP */
    s3_instruction(c, 0x1048c44du, 1u, 0x5dull, 0x0ull);
    {   /* 1048c44d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c44eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c44e RET 0x8 */
}
void fn_1048c4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c4e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c4e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c4e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c4e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c4e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c4e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c4e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c4e7u, 5u, 0x1054cb04b8ull, 0x0ull);
    c->r[0] = 0x1054cb04u;  /* 1048c4e7 MOV EAX,0x1054cb04 */
    s3_instruction(c, 0x1048c4ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c4ec MOV ESP,EBP */
    s3_instruction(c, 0x1048c4eeu, 1u, 0x5dull, 0x0ull);
    {   /* 1048c4ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c4efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c4ef RET */
}
void fn_1048c4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c4f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c4f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c4f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c4f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c4f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c4f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c4f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c4f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c4f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c4f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c4fau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048c4fa CALL 0x1048c520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c4ffu);
        CALL_FN(1048c520);
    }
    s3_verify_return(c, 0x1048c4ffu);
    s3_instruction(c, 0x1048c4ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c4ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c502u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048c502 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c505u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048c513; }  /* 1048c505 JE 0x1048c513 */
    s3_instruction(c, 0x1048c507u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c507 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c50au, 1u, 0x51ull, 0x0ull);
    {   /* 1048c50a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c50bu, 5u, 0x8aeb6e8ull, 0x0ull);
    {   /* 1048c50b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c510u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048c510u);
    s3_instruction(c, 0x1048c510u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048c510 ADD ESP,0x4 */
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
L_1048c513: ;
    s3_instruction(c, 0x1048c513u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c513 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c516u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c516 MOV ESP,EBP */
    s3_instruction(c, 0x1048c518u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c518 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c519u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c519 RET 0x4 */
}
void fn_1048c520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c520u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c521 MOV EBP,ESP */
    s3_instruction(c, 0x1048c523u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c523 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c525u, 5u, 0x105368a368ull, 0x0ull);
    {   /* 1048c525 PUSH 0x105368a3 */
        uint32_t v_ = 0x105368a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c52au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c52a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c530u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c531u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c531 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c538u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c538 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c539u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048c539 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048c53cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1048c53c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048c543u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c543 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c546u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c546 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c549u, 5u, 0xfff96aa2e8ull, 0x0ull);
    {   /* 1048c549 CALL 0x10422ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c54eu);
        recomp_call(c, 0x10422ff0u);
    }
    s3_verify_return(c, 0x1048c54eu);
    s3_instruction(c, 0x1048c54eu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1048c54e MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c555u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048c555 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048c558u, 5u, 0xfff96e93e8ull, 0x0ull);
    {   /* 1048c558 CALL 0x104233f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c55du);
        recomp_call(c, 0x104233f0u);
    }
    s3_verify_return(c, 0x1048c55du);
    s3_instruction(c, 0x1048c55du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c55d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c564u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048c564 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048c567u, 5u, 0xfffd8ab4e8ull, 0x0ull);
    {   /* 1048c567 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c56cu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048c56cu);
    s3_instruction(c, 0x1048c56cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c56c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c56fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c56f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c576u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c576 MOV ESP,EBP */
    s3_instruction(c, 0x1048c578u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c578 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c579u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c579 RET */
}
void fn_1048c610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c610u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c611 MOV EBP,ESP */
    s3_instruction(c, 0x1048c613u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c613 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c615u, 5u, 0x105368d868ull, 0x0ull);
    {   /* 1048c615 PUSH 0x105368d8 */
        uint32_t v_ = 0x105368d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c61au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c61a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c620u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c621u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c621 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c628u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048c628 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048c62bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048c62b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048c62eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c62e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c631u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c632u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c632 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c635u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c635 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c636u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c636 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c639u, 5u, 0xfffae222e8ull, 0x0ull);
    {   /* 1048c639 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c63eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048c63eu);
    s3_instruction(c, 0x1048c63eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c63e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c645u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c645 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c648u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c648 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c649u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048c649 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c64cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c64c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c64du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c64d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c650u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048c650 CALL 0x1048c6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c655u);
        CALL_FN(1048c6c0);
    }
    s3_verify_return(c, 0x1048c655u);
    s3_instruction(c, 0x1048c655u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048c655 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048c658u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c658 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c65fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c65f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c662u, 5u, 0xfffae299e8ull, 0x0ull);
    {   /* 1048c662 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c667u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048c667u);
    s3_instruction(c, 0x1048c667u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048c667 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048c66au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c66a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c66du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c66d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c674u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c674 MOV ESP,EBP */
    s3_instruction(c, 0x1048c676u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c676 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c677u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c677 RET 0x4 */
}
void fn_1048c680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c680u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c681 MOV EBP,ESP */
    s3_instruction(c, 0x1048c683u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c687u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c687 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c68au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048c68a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048c68eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048c68e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c691u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c6a5; }  /* 1048c691 JNE 0x1048c6a5 */
    s3_instruction(c, 0x1048c693u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048c693 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c696u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c696 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c697u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c697 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c69au, 1u, 0x50ull, 0x0ull);
    {   /* 1048c69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c69bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c69b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c69eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048c69e CALL 0x1048c6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6a3u);
        CALL_FN(1048c6c0);
    }
    s3_verify_return(c, 0x1048c6a3u);
    s3_instruction(c, 0x1048c6a3u, 2u, 0xcebull, 0x0ull);
    goto L_1048c6b1;  /* 1048c6a3 JMP 0x1048c6b1 */
L_1048c6a5: ;
    s3_instruction(c, 0x1048c6a5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048c6a5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c6a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c6a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6a9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c6a9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c6acu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048c6ac CALL 0x1048c610 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6b1u);
        CALL_FN(1048c610);
    }
    s3_verify_return(c, 0x1048c6b1u);
L_1048c6b1: ;
    s3_instruction(c, 0x1048c6b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c6b1 MOV ESP,EBP */
    s3_instruction(c, 0x1048c6b3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c6b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c6b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c6b4 RET 0x8 */
}
void fn_1048c6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c6c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c6c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c6c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c6c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c6c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c6c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c6c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c6c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c6cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048c6ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6cbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c6cb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c6ceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048c6ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6cfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c6cf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c6d2u, 5u, 0xfffd89d9e8ull, 0x0ull);
    {   /* 1048c6d2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6d7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048c6d7u);
    s3_instruction(c, 0x1048c6d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c6d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c6dau, 5u, 0xffff29d1e8ull, 0x0ull);
    {   /* 1048c6da CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6dfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048c6dfu);
    s3_instruction(c, 0x1048c6dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c6df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c6e1u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048c70d; }  /* 1048c6e1 JE 0x1048c70d */
    s3_instruction(c, 0x1048c6e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c6e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c6e6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048c6e6 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048c6e9u, 5u, 0xfff96d62e8ull, 0x0ull);
    {   /* 1048c6e9 CALL 0x10423450 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6eeu);
        CALL_FN(10423450);
    }
    s3_verify_return(c, 0x1048c6eeu);
    s3_instruction(c, 0x1048c6eeu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c6ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c6efu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c6ef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c6f2u, 5u, 0xfffad629e8ull, 0x0ull);
    {   /* 1048c6f2 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c6f7u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c6f7u);
    s3_instruction(c, 0x1048c6f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c6f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c6fau, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c6fa ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c6fdu, 5u, 0xfff9694ee8ull, 0x0ull);
    {   /* 1048c6fd CALL 0x10423050 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c702u);
        recomp_call(c, 0x10423050u);
    }
    s3_verify_return(c, 0x1048c702u);
    s3_instruction(c, 0x1048c702u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c703u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c703 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c706u, 5u, 0xfffad615e8ull, 0x0ull);
    {   /* 1048c706 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c70bu);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048c70bu);
    s3_instruction(c, 0x1048c70bu, 2u, 0xfebull, 0x0ull);
    goto L_1048c71c;  /* 1048c70b JMP 0x1048c71c */
L_1048c70d: ;
    s3_instruction(c, 0x1048c70du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c70d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c710u, 3u, 0x30428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x30u));  /* 1048c710 MOV EAX,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x1048c713u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c714u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c714 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c717u, 5u, 0xfffad534e8ull, 0x0ull);
    {   /* 1048c717 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c71cu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048c71cu);
L_1048c71c: ;
    s3_instruction(c, 0x1048c71cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c71c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c71fu, 5u, 0xfff85dfce8ull, 0x0ull);
    {   /* 1048c71f CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c724u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048c724u);
    s3_instruction(c, 0x1048c724u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048c724 MOV EAX,0x1 */
    s3_instruction(c, 0x1048c729u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c729 MOV ESP,EBP */
    s3_instruction(c, 0x1048c72bu, 1u, 0x5dull, 0x0ull);
    {   /* 1048c72b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c72cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c72c RET 0x8 */
}
void fn_1048c730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c730u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c731 MOV EBP,ESP */
    s3_instruction(c, 0x1048c733u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c733 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c735u, 5u, 0x105368f868ull, 0x0ull);
    {   /* 1048c735 PUSH 0x105368f8 */
        uint32_t v_ = 0x105368f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c73au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c73a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c740u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c741u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c741 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c748u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048c748 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048c74bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048c74b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048c74eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048c74e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048c751u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c752u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c752 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c755u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c755 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c756u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c756 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c759u, 5u, 0xfffae252e8ull, 0x0ull);
    {   /* 1048c759 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c75eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048c75eu);
    s3_instruction(c, 0x1048c75eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c75e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c765u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c765 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c768u, 5u, 0xfff85de3e8ull, 0x0ull);
    {   /* 1048c768 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c76du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048c76du);
    s3_instruction(c, 0x1048c76du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c76d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c76fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c78c; }  /* 1048c76f JNE 0x1048c78c */
    s3_instruction(c, 0x1048c771u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048c771 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048c778u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c778 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c77fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c77f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c782u, 5u, 0xfffae2f9e8ull, 0x0ull);
    {   /* 1048c782 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c787u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048c787u);
    s3_instruction(c, 0x1048c787u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048c787 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048c78au, 2u, 0x25ebull, 0x0ull);
    goto L_1048c7b1;  /* 1048c78a JMP 0x1048c7b1 */
L_1048c78c: ;
    s3_instruction(c, 0x1048c78cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c78c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c78fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048c78f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c790u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048c790 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c793u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c794u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048c794 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048c797u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048c797 CALL 0x1048c810 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c79cu);
        CALL_FN(1048c810);
    }
    s3_verify_return(c, 0x1048c79cu);
    s3_instruction(c, 0x1048c79cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048c79c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048c79fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c79f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c7a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048c7a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048c7a9u, 5u, 0xfffae2d2e8ull, 0x0ull);
    {   /* 1048c7a9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c7aeu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048c7aeu);
    s3_instruction(c, 0x1048c7aeu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048c7ae MOV EAX,dword ptr [EBP + -0x34] */
L_1048c7b1: ;
    s3_instruction(c, 0x1048c7b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c7b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c7b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c7b4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c7bbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c7bb MOV ESP,EBP */
    s3_instruction(c, 0x1048c7bdu, 1u, 0x5dull, 0x0ull);
    {   /* 1048c7bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c7beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c7be RET 0x4 */
}
void fn_1048c7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c7d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c7d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c7d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c7d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c7d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c7d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c7d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c7dau, 5u, 0xfff85d51e8ull, 0x0ull);
    {   /* 1048c7da CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c7dfu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048c7dfu);
    s3_instruction(c, 0x1048c7dfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048c7df CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048c7e2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048c7f2; }  /* 1048c7e2 JNE 0x1048c7f2 */
    s3_instruction(c, 0x1048c7e4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c7e4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c7e7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c7e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c7e8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c7e8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c7ebu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048c7eb CALL 0x1048c730 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c7f0u);
        CALL_FN(1048c730);
    }
    s3_verify_return(c, 0x1048c7f0u);
    s3_instruction(c, 0x1048c7f0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048c802;  /* 1048c7f0 JMP 0x1048c802 */
L_1048c7f2: ;
    s3_instruction(c, 0x1048c7f2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048c7f2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c7f5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c7f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c7f6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c7f6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c7f9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c7f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c7fau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c7fa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c7fdu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048c7fd CALL 0x1048c810 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c802u);
        CALL_FN(1048c810);
    }
    s3_verify_return(c, 0x1048c802u);
L_1048c802: ;
    s3_instruction(c, 0x1048c802u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c802 MOV ESP,EBP */
    s3_instruction(c, 0x1048c804u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c804 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c805u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c805 RET 0x8 */
}
void fn_1048c810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c810u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c811u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c811 MOV EBP,ESP */
    s3_instruction(c, 0x1048c813u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c813 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c814u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c814 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c817u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048c817 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048c81au, 1u, 0x50ull, 0x0ull);
    {   /* 1048c81a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c81bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c81b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c81eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048c81e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c81fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c81f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c822u, 5u, 0xfffd89b9e8ull, 0x0ull);
    {   /* 1048c822 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c827u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048c827u);
    s3_instruction(c, 0x1048c827u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c827 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c82au, 5u, 0xffff2881e8ull, 0x0ull);
    {   /* 1048c82a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c82fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048c82fu);
    s3_instruction(c, 0x1048c82fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048c82f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c831u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048c87b; }  /* 1048c831 JE 0x1048c87b */
    s3_instruction(c, 0x1048c833u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c833 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c836u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048c836 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048c839u, 5u, 0xfff96bd2e8ull, 0x0ull);
    {   /* 1048c839 CALL 0x10423410 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c83eu);
        CALL_FN(10423410);
    }
    s3_verify_return(c, 0x1048c83eu);
    s3_instruction(c, 0x1048c83eu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c83e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c83fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c83f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c842u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048c842 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048c845u, 5u, 0xfff96bd6e8ull, 0x0ull);
    {   /* 1048c845 CALL 0x10423420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c84au);
        CALL_FN(10423420);
    }
    s3_verify_return(c, 0x1048c84au);
    s3_instruction(c, 0x1048c84au, 1u, 0x50ull, 0x0ull);
    {   /* 1048c84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c84bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c84b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c84eu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048c84e MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048c850u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c850 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c853u, 3u, 0x2450ffull, 0x0ull);
    {   /* 1048c853 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c856u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c856u);
    s3_instruction(c, 0x1048c856u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c856 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c859u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c859 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c85cu, 5u, 0xfff967afe8ull, 0x0ull);
    {   /* 1048c85c CALL 0x10423010 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c861u);
        CALL_FN(10423010);
    }
    s3_verify_return(c, 0x1048c861u);
    s3_instruction(c, 0x1048c861u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c862u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c862 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c865u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048c865 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048c868u, 5u, 0xfff967b3e8ull, 0x0ull);
    {   /* 1048c868 CALL 0x10423020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c86du);
        CALL_FN(10423020);
    }
    s3_verify_return(c, 0x1048c86du);
    s3_instruction(c, 0x1048c86du, 1u, 0x50ull, 0x0ull);
    {   /* 1048c86d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c86eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c86e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c871u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1048c871 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1048c873u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c873 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c876u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048c876 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c879u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c879u);
    s3_instruction(c, 0x1048c879u, 2u, 0x11ebull, 0x0ull);
    goto L_1048c88c;  /* 1048c879 JMP 0x1048c88c */
L_1048c87b: ;
    s3_instruction(c, 0x1048c87bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c87b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c87eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048c87e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048c880u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c880 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c883u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048c883 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048c886u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048c886u);
    s3_instruction(c, 0x1048c886u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c886 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c889u, 3u, 0x304189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[0]));  /* 1048c889 MOV dword ptr [ECX + 0x30],EAX */
L_1048c88c: ;
    s3_instruction(c, 0x1048c88cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c88c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c88fu, 5u, 0xfff85cbce8ull, 0x0ull);
    {   /* 1048c88f CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c894u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048c894u);
    s3_instruction(c, 0x1048c894u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c894 MOV ESP,EBP */
    s3_instruction(c, 0x1048c896u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c896 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c897u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048c897 RET 0x8 */
}
void fn_1048c8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c8e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c8e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c8e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c8e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c8e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c8e7u, 5u, 0x1054cb58b8ull, 0x0ull);
    c->r[0] = 0x1054cb58u;  /* 1048c8e7 MOV EAX,0x1054cb58 */
    s3_instruction(c, 0x1048c8ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c8ec MOV ESP,EBP */
    s3_instruction(c, 0x1048c8eeu, 1u, 0x5dull, 0x0ull);
    {   /* 1048c8ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c8efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048c8ef RET */
}
void fn_1048c8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c8f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c8f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c8f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c8f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c8f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c8f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c8f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c8f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c8f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c8fau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048c8fa CALL 0x1048c920 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c8ffu);
        recomp_call(c, 0x1048c920u);
    }
    s3_verify_return(c, 0x1048c8ffu);
    s3_instruction(c, 0x1048c8ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048c8ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c902u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048c902 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048c905u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048c913; }  /* 1048c905 JE 0x1048c913 */
    s3_instruction(c, 0x1048c907u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c907 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c90au, 1u, 0x51ull, 0x0ull);
    {   /* 1048c90a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c90bu, 5u, 0x8aab6e8ull, 0x0ull);
    {   /* 1048c90b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c910u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048c910u);
    s3_instruction(c, 0x1048c910u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048c910 ADD ESP,0x4 */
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
L_1048c913: ;
    s3_instruction(c, 0x1048c913u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c913 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c916u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c916 MOV ESP,EBP */
    s3_instruction(c, 0x1048c918u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c918 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c919u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c919 RET 0x4 */
}
void fn_1048c980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c980u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c981u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c981 MOV EBP,ESP */
    s3_instruction(c, 0x1048c983u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048c983 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c985u, 5u, 0x1053691868ull, 0x0ull);
    {   /* 1048c985 PUSH 0x10536918 */
        uint32_t v_ = 0x10536918u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c98au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048c98a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048c990u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c991u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048c991 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048c998u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048c998 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048c99bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048c99b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048c99eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c99e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c9a1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048c9a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048c9a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c9a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c9a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c9a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c9a9u, 5u, 0xfffadeb2e8ull, 0x0ull);
    {   /* 1048c9a9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c9aeu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048c9aeu);
    s3_instruction(c, 0x1048c9aeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048c9ae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048c9b5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048c9b5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048c9b8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048c9b8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9b9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048c9b9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c9bcu, 1u, 0x50ull, 0x0ull);
    {   /* 1048c9bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9bdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048c9bd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048c9c0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048c9c0 CALL 0x1048ca30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c9c5u);
        CALL_FN(1048ca30);
    }
    s3_verify_return(c, 0x1048c9c5u);
    s3_instruction(c, 0x1048c9c5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048c9c5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048c9c8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048c9c8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048c9cfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048c9cf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048c9d2u, 5u, 0xfffadf29e8ull, 0x0ull);
    {   /* 1048c9d2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048c9d7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048c9d7u);
    s3_instruction(c, 0x1048c9d7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048c9d7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048c9dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048c9da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048c9ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048c9dd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048c9e4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048c9e4 MOV ESP,EBP */
    s3_instruction(c, 0x1048c9e6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048c9e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048c9e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048c9e7 RET 0x4 */
}
void fn_1048c9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048c9f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048c9f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048c9f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048c9f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048c9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048c9f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048c9f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048c9f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048c9f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048c9fau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048c9fa MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048c9feu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048c9fe CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ca01u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ca15; }  /* 1048ca01 JNE 0x1048ca15 */
    s3_instruction(c, 0x1048ca03u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048ca03 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ca06u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ca06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca07u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ca07 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ca0au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ca0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca0bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca0b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca0eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048ca0e CALL 0x1048ca30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca13u);
        CALL_FN(1048ca30);
    }
    s3_verify_return(c, 0x1048ca13u);
    s3_instruction(c, 0x1048ca13u, 2u, 0xcebull, 0x0ull);
    goto L_1048ca21;  /* 1048ca13 JMP 0x1048ca21 */
L_1048ca15: ;
    s3_instruction(c, 0x1048ca15u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ca15 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ca18u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ca18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca19u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca19 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca1cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048ca1c CALL 0x1048c980 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca21u);
        CALL_FN(1048c980);
    }
    s3_verify_return(c, 0x1048ca21u);
L_1048ca21: ;
    s3_instruction(c, 0x1048ca21u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ca21 MOV ESP,EBP */
    s3_instruction(c, 0x1048ca23u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ca23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ca24u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ca24 RET 0x8 */
}
void fn_1048ca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ca30u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ca30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ca31 MOV EBP,ESP */
    s3_instruction(c, 0x1048ca33u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ca33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ca34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ca37u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ca37 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ca3au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ca3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca3bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ca3b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ca3eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ca3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca3fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca3f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca42u, 5u, 0xfffd8669e8ull, 0x0ull);
    {   /* 1048ca42 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca47u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048ca47u);
    s3_instruction(c, 0x1048ca47u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca47 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca4au, 5u, 0xffff2661e8ull, 0x0ull);
    {   /* 1048ca4a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca4fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048ca4fu);
    s3_instruction(c, 0x1048ca4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048ca4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ca51u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048ca71; }  /* 1048ca51 JE 0x1048ca71 */
    s3_instruction(c, 0x1048ca53u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca53 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca56u, 3u, 0x28428aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x28u))) & 0xffu);  /* 1048ca56 MOV AL,byte ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048ca59u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ca59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca5au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ca5a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ca5du, 5u, 0xfffad11ee8ull, 0x0ull);
    {   /* 1048ca5d CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca62u);
        CALL_FN(10439b80);
    }
    s3_verify_return(c, 0x1048ca62u);
    s3_instruction(c, 0x1048ca62u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ca62 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ca65u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048ca65 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048ca68u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ca68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca69u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ca69 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ca6cu, 5u, 0xfffad1dfe8ull, 0x0ull);
    {   /* 1048ca6c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca71u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048ca71u);
L_1048ca71: ;
    s3_instruction(c, 0x1048ca71u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ca71 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ca74u, 5u, 0xfff85aa7e8ull, 0x0ull);
    {   /* 1048ca74 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ca79u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048ca79u);
    s3_instruction(c, 0x1048ca79u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048ca79 MOV EAX,0x1 */
    s3_instruction(c, 0x1048ca7eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ca7e MOV ESP,EBP */
    s3_instruction(c, 0x1048ca80u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ca80 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ca81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ca81 RET 0x8 */
}
void fn_1048cb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cb30u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cb30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cb31 MOV EBP,ESP */
    s3_instruction(c, 0x1048cb33u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cb33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cb34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cb37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cb37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cb3au, 5u, 0xfff859f1e8ull, 0x0ull);
    {   /* 1048cb3a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb3fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048cb3fu);
    s3_instruction(c, 0x1048cb3fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048cb3f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048cb42u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048cb52; }  /* 1048cb42 JNE 0x1048cb52 */
    s3_instruction(c, 0x1048cb44u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048cb44 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cb47u, 1u, 0x50ull, 0x0ull);
    {   /* 1048cb47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb48u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cb48 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cb4bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048cb4b CALL 0x1048ca90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb50u);
        recomp_call(c, 0x1048ca90u);
    }
    s3_verify_return(c, 0x1048cb50u);
    s3_instruction(c, 0x1048cb50u, 2u, 0x10ebull, 0x0ull);
    goto L_1048cb62;  /* 1048cb50 JMP 0x1048cb62 */
L_1048cb52: ;
    s3_instruction(c, 0x1048cb52u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048cb52 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cb55u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cb55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb56u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048cb56 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cb59u, 1u, 0x52ull, 0x0ull);
    {   /* 1048cb59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb5au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cb5a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cb5du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048cb5d CALL 0x1048cb70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb62u);
        recomp_call(c, 0x1048cb70u);
    }
    s3_verify_return(c, 0x1048cb62u);
L_1048cb62: ;
    s3_instruction(c, 0x1048cb62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cb62 MOV ESP,EBP */
    s3_instruction(c, 0x1048cb64u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cb64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cb65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048cb65 RET 0x8 */
}
void fn_1048cd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cd20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cd20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cd21 MOV EBP,ESP */
    s3_instruction(c, 0x1048cd23u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cd23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cd24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cd27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd2au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048cd2a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048cd2eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048cd2e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cd31u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048cd45; }  /* 1048cd31 JNE 0x1048cd45 */
    s3_instruction(c, 0x1048cd33u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048cd33 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cd36u, 1u, 0x52ull, 0x0ull);
    {   /* 1048cd36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd37u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048cd37 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cd3au, 1u, 0x50ull, 0x0ull);
    {   /* 1048cd3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd3bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd3b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd3eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048cd3e CALL 0x1048cd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd43u);
        recomp_call(c, 0x1048cd60u);
    }
    s3_verify_return(c, 0x1048cd43u);
    s3_instruction(c, 0x1048cd43u, 2u, 0xcebull, 0x0ull);
    goto L_1048cd51;  /* 1048cd43 JMP 0x1048cd51 */
L_1048cd45: ;
    s3_instruction(c, 0x1048cd45u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048cd45 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cd48u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cd48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cd49u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cd49 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cd4cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048cd4c CALL 0x1048ccb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cd51u);
        recomp_call(c, 0x1048ccb0u);
    }
    s3_verify_return(c, 0x1048cd51u);
L_1048cd51: ;
    s3_instruction(c, 0x1048cd51u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cd51 MOV ESP,EBP */
    s3_instruction(c, 0x1048cd53u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cd53 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cd54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048cd54 RET 0x8 */
}
void fn_1048ce60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ce60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ce60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ce61 MOV EBP,ESP */
    s3_instruction(c, 0x1048ce63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ce63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ce64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ce67u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ce67 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ce6au, 5u, 0xfff856c1e8ull, 0x0ull);
    {   /* 1048ce6a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce6fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048ce6fu);
    s3_instruction(c, 0x1048ce6fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048ce6f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048ce72u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ce82; }  /* 1048ce72 JNE 0x1048ce82 */
    s3_instruction(c, 0x1048ce74u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ce74 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ce77u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ce77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce78u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ce78 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ce7bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048ce7b CALL 0x1048cdc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce80u);
        recomp_call(c, 0x1048cdc0u);
    }
    s3_verify_return(c, 0x1048ce80u);
    s3_instruction(c, 0x1048ce80u, 2u, 0x10ebull, 0x0ull);
    goto L_1048ce92;  /* 1048ce80 JMP 0x1048ce92 */
L_1048ce82: ;
    s3_instruction(c, 0x1048ce82u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ce82 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ce85u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ce85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce86u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ce86 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ce89u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ce89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ce8au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ce8a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ce8du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048ce8d CALL 0x1048cea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ce92u);
        recomp_call(c, 0x1048cea0u);
    }
    s3_verify_return(c, 0x1048ce92u);
L_1048ce92: ;
    s3_instruction(c, 0x1048ce92u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ce92 MOV ESP,EBP */
    s3_instruction(c, 0x1048ce94u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ce94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ce95u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ce95 RET 0x8 */
}
void fn_1048cf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cf60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cf60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cf61 MOV EBP,ESP */
    s3_instruction(c, 0x1048cf63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cf63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cf64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cf67u, 5u, 0x1054cbe8b8ull, 0x0ull);
    c->r[0] = 0x1054cbe8u;  /* 1048cf67 MOV EAX,0x1054cbe8 */
    s3_instruction(c, 0x1048cf6cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cf6c MOV ESP,EBP */
    s3_instruction(c, 0x1048cf6eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048cf6e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cf6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cf6f RET */
}
void fn_1048cf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cf70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cf70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cf71 MOV EBP,ESP */
    s3_instruction(c, 0x1048cf73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cf73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cf74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cf77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf7au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048cf7a CALL 0x1048cfa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cf7fu);
        CALL_FN(1048cfa0);
    }
    s3_verify_return(c, 0x1048cf7fu);
    s3_instruction(c, 0x1048cf7fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048cf7f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cf82u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048cf82 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cf85u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048cf93; }  /* 1048cf85 JE 0x1048cf93 */
    s3_instruction(c, 0x1048cf87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf8au, 1u, 0x51ull, 0x0ull);
    {   /* 1048cf8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cf8bu, 5u, 0x8a436e8ull, 0x0ull);
    {   /* 1048cf8b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cf90u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048cf90u);
    s3_instruction(c, 0x1048cf90u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048cf90 ADD ESP,0x4 */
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
L_1048cf93: ;
    s3_instruction(c, 0x1048cf93u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cf93 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cf96u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cf96 MOV ESP,EBP */
    s3_instruction(c, 0x1048cf98u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cf98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cf99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048cf99 RET 0x4 */
}
void fn_1048cfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cfa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cfa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cfa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cfa1 MOV EBP,ESP */
    s3_instruction(c, 0x1048cfa3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cfa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cfa4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cfa4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cfa7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cfa7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cfaau, 5u, 0xfffd8071e8ull, 0x0ull);
    {   /* 1048cfaa CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cfafu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048cfafu);
    s3_instruction(c, 0x1048cfafu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cfaf MOV ESP,EBP */
    s3_instruction(c, 0x1048cfb1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cfb1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cfb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048cfb2 RET */
}
void fn_1048d040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d040u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d041u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d041 MOV EBP,ESP */
    s3_instruction(c, 0x1048d043u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d043 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d045u, 5u, 0x1053699868ull, 0x0ull);
    {   /* 1048d045 PUSH 0x10536998 */
        uint32_t v_ = 0x10536998u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d04au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d04a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d050u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d051u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d051 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d058u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048d058 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048d05bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048d05b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048d05eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d05e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d061u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d062u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d062 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d065u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d065 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d066u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d066 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d069u, 5u, 0xfffad7f2e8ull, 0x0ull);
    {   /* 1048d069 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d06eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048d06eu);
    s3_instruction(c, 0x1048d06eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d06e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d075u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d075 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d078u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d078 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d079u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048d079 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d07cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048d07c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d07du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d07d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d080u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048d080 CALL 0x1048d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d085u);
        CALL_FN(1048d0f0);
    }
    s3_verify_return(c, 0x1048d085u);
    s3_instruction(c, 0x1048d085u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048d085 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048d088u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d088 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d08fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d08f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d092u, 5u, 0xfffad869e8ull, 0x0ull);
    {   /* 1048d092 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d097u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048d097u);
    s3_instruction(c, 0x1048d097u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048d097 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048d09au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d09a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d09du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d09d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d0a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d0a4 MOV ESP,EBP */
    s3_instruction(c, 0x1048d0a6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d0a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d0a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d0a7 RET 0x4 */
}
void fn_1048d0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d0b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d0b1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d0b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d0b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d0b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d0bau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048d0ba MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048d0beu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048d0be CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d0c1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d0d5; }  /* 1048d0c1 JNE 0x1048d0d5 */
    s3_instruction(c, 0x1048d0c3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048d0c3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d0c6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d0c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d0c7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d0cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048d0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0cbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d0cb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d0ceu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048d0ce CALL 0x1048d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d0d3u);
        CALL_FN(1048d0f0);
    }
    s3_verify_return(c, 0x1048d0d3u);
    s3_instruction(c, 0x1048d0d3u, 2u, 0xcebull, 0x0ull);
    goto L_1048d0e1;  /* 1048d0d3 JMP 0x1048d0e1 */
L_1048d0d5: ;
    s3_instruction(c, 0x1048d0d5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d0d5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d0d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d0d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d0d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d0dcu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048d0dc CALL 0x1048d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d0e1u);
        CALL_FN(1048d040);
    }
    s3_verify_return(c, 0x1048d0e1u);
L_1048d0e1: ;
    s3_instruction(c, 0x1048d0e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d0e1 MOV ESP,EBP */
    s3_instruction(c, 0x1048d0e3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d0e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d0e4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d0e4 RET 0x8 */
}
void fn_1048d0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d0f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d0f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d0f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d0f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d0f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d0f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d0f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d0fau, 1u, 0x50ull, 0x0ull);
    {   /* 1048d0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d0fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d0feu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d0fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d0ffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d0ff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d102u, 5u, 0xfffd7fa9e8ull, 0x0ull);
    {   /* 1048d102 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d107u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048d107u);
    s3_instruction(c, 0x1048d107u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d107 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d10au, 5u, 0xffff1fa1e8ull, 0x0ull);
    {   /* 1048d10a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d10fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048d10fu);
    s3_instruction(c, 0x1048d10fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d10f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d111u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d14f; }  /* 1048d111 JE 0x1048d14f */
    s3_instruction(c, 0x1048d113u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d113 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d116u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048d116 ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048d119u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d119 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d11au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d11a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d11du, 5u, 0xfffacbfee8ull, 0x0ull);
    {   /* 1048d11d CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d122u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048d122u);
    s3_instruction(c, 0x1048d122u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d122 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d125u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 1048d125 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x1048d128u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d129u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d129 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d12cu, 5u, 0xfffacb1fe8ull, 0x0ull);
    {   /* 1048d12c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d131u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d131u);
    s3_instruction(c, 0x1048d131u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d131 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d134u, 3u, 0x6c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x6cu));  /* 1048d134 MOV EAX,dword ptr [EDX + 0x6c] */
    s3_instruction(c, 0x1048d137u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d138u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d138 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d13bu, 5u, 0xfffacb10e8ull, 0x0ull);
    {   /* 1048d13b CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d140u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d140u);
    s3_instruction(c, 0x1048d140u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d140 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d143u, 3u, 0x70518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x70u));  /* 1048d143 MOV EDX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x1048d146u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d146 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d147u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d147 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d14au, 5u, 0xfffacb01e8ull, 0x0ull);
    {   /* 1048d14a CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d14fu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d14fu);
L_1048d14f: ;
    s3_instruction(c, 0x1048d14fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d14f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d152u, 5u, 0xfff853c9e8ull, 0x0ull);
    {   /* 1048d152 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d157u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048d157u);
    s3_instruction(c, 0x1048d157u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048d157 MOV EAX,0x1 */
    s3_instruction(c, 0x1048d15cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d15c MOV ESP,EBP */
    s3_instruction(c, 0x1048d15eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d15e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d15fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d15f RET 0x8 */
}
void fn_1048d170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d170u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d171 MOV EBP,ESP */
    s3_instruction(c, 0x1048d173u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d173 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d175u, 5u, 0x105369b868ull, 0x0ull);
    {   /* 1048d175 PUSH 0x105369b8 */
        uint32_t v_ = 0x105369b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d17au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d17a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d180u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d181u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d181 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d188u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048d188 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048d18bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048d18b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048d18eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d18e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d191u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d192u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d192 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d195u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d195 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d196u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d196 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d199u, 5u, 0xfffad812e8ull, 0x0ull);
    {   /* 1048d199 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d19eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048d19eu);
    s3_instruction(c, 0x1048d19eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d19e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d1a5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d1a5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d1a8u, 5u, 0xfff853a3e8ull, 0x0ull);
    {   /* 1048d1a8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d1adu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048d1adu);
    s3_instruction(c, 0x1048d1adu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d1ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d1afu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d1cc; }  /* 1048d1af JNE 0x1048d1cc */
    s3_instruction(c, 0x1048d1b1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048d1b1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048d1b8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d1b8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d1bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d1bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d1c2u, 5u, 0xfffad8b9e8ull, 0x0ull);
    {   /* 1048d1c2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d1c7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d1c7u);
    s3_instruction(c, 0x1048d1c7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048d1c7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048d1cau, 2u, 0x25ebull, 0x0ull);
    goto L_1048d1f1;  /* 1048d1ca JMP 0x1048d1f1 */
L_1048d1cc: ;
    s3_instruction(c, 0x1048d1ccu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d1cc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d1cfu, 1u, 0x52ull, 0x0ull);
    {   /* 1048d1cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d1d0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048d1d0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d1d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d1d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d1d4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d1d4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d1d7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048d1d7 CALL 0x1048d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d1dcu);
        CALL_FN(1048d250);
    }
    s3_verify_return(c, 0x1048d1dcu);
    s3_instruction(c, 0x1048d1dcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048d1dc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048d1dfu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d1df MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d1e6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d1e6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d1e9u, 5u, 0xfffad892e8ull, 0x0ull);
    {   /* 1048d1e9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d1eeu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d1eeu);
    s3_instruction(c, 0x1048d1eeu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048d1ee MOV EAX,dword ptr [EBP + -0x34] */
L_1048d1f1: ;
    s3_instruction(c, 0x1048d1f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d1f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d1f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d1f4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d1fbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d1fb MOV ESP,EBP */
    s3_instruction(c, 0x1048d1fdu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d1fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d1feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d1fe RET 0x4 */
}
void fn_1048d210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d210u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d211 MOV EBP,ESP */
    s3_instruction(c, 0x1048d213u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d214u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d214 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d217u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d217 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d21au, 5u, 0xfff85311e8ull, 0x0ull);
    {   /* 1048d21a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d21fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048d21fu);
    s3_instruction(c, 0x1048d21fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048d21f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048d222u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d232; }  /* 1048d222 JNE 0x1048d232 */
    s3_instruction(c, 0x1048d224u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d224 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d227u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d228u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d228 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d22bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048d22b CALL 0x1048d170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d230u);
        CALL_FN(1048d170);
    }
    s3_verify_return(c, 0x1048d230u);
    s3_instruction(c, 0x1048d230u, 2u, 0x10ebull, 0x0ull);
    goto L_1048d242;  /* 1048d230 JMP 0x1048d242 */
L_1048d232: ;
    s3_instruction(c, 0x1048d232u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d232 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d235u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d235 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d236u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d236 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d239u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d239 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d23au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d23a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d23du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048d23d CALL 0x1048d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d242u);
        CALL_FN(1048d250);
    }
    s3_verify_return(c, 0x1048d242u);
L_1048d242: ;
    s3_instruction(c, 0x1048d242u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d242 MOV ESP,EBP */
    s3_instruction(c, 0x1048d244u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d244 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d245u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d245 RET 0x8 */
}
void fn_1048d250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d250u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d251 MOV EBP,ESP */
    s3_instruction(c, 0x1048d253u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d254u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d254 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d257u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d257 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d25au, 1u, 0x50ull, 0x0ull);
    {   /* 1048d25a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d25bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d25b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d25eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d25e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d25fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d25f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d262u, 5u, 0xfffd7f79e8ull, 0x0ull);
    {   /* 1048d262 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d267u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048d267u);
    s3_instruction(c, 0x1048d267u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d267 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d26au, 5u, 0xffff1e41e8ull, 0x0ull);
    {   /* 1048d26a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d26fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048d26fu);
    s3_instruction(c, 0x1048d26fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d26f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d271u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d2ba; }  /* 1048d271 JE 0x1048d2ba */
    s3_instruction(c, 0x1048d273u, 2u, 0x206aull, 0x0ull);
    {   /* 1048d273 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d275u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d275 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d278u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048d278 ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048d27bu, 1u, 0x52ull, 0x0ull);
    {   /* 1048d27b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d27cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d27c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d27fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048d27f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048d281u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d281 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d284u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048d284 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d287u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d287u);
    s3_instruction(c, 0x1048d287u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d287 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d28au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048d28a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048d28cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d28c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d28fu, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048d28f CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d292u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d292u);
    s3_instruction(c, 0x1048d292u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d292 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d295u, 3u, 0x684189ull, 0x0ull);
    wr32((c->r[1] + 0x68u), (uint32_t)(c->r[0]));  /* 1048d295 MOV dword ptr [ECX + 0x68],EAX */
    s3_instruction(c, 0x1048d298u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d298 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d29bu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048d29b MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048d29du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d29d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d2a0u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048d2a0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d2a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d2a3u);
    s3_instruction(c, 0x1048d2a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2a6u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 1048d2a6 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x1048d2a9u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d2a9 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d2acu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048d2ac MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048d2aeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d2ae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d2b1u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048d2b1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d2b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d2b4u);
    s3_instruction(c, 0x1048d2b4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d2b4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d2b7u, 3u, 0x704189ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[0]));  /* 1048d2b7 MOV dword ptr [ECX + 0x70],EAX */
L_1048d2ba: ;
    s3_instruction(c, 0x1048d2bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d2ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d2bdu, 5u, 0xfff8528ee8ull, 0x0ull);
    {   /* 1048d2bd CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d2c2u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048d2c2u);
    s3_instruction(c, 0x1048d2c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d2c2 MOV ESP,EBP */
    s3_instruction(c, 0x1048d2c4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d2c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d2c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d2c5 RET 0x8 */
}
void fn_1048d330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d330u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d331u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d331 MOV EBP,ESP */
    s3_instruction(c, 0x1048d333u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d334u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d334 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d337u, 5u, 0x1054cc38b8ull, 0x0ull);
    c->r[0] = 0x1054cc38u;  /* 1048d337 MOV EAX,0x1054cc38 */
    s3_instruction(c, 0x1048d33cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d33c MOV ESP,EBP */
    s3_instruction(c, 0x1048d33eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d33e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d33fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d33f RET */
}
void fn_1048d340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d340u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d341u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d341 MOV EBP,ESP */
    s3_instruction(c, 0x1048d343u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d344u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d344 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d347u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d347 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d34au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048d34a CALL 0x1048d370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d34fu);
        CALL_FN(1048d370);
    }
    s3_verify_return(c, 0x1048d34fu);
    s3_instruction(c, 0x1048d34fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d34f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d352u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048d352 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d355u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d363; }  /* 1048d355 JE 0x1048d363 */
    s3_instruction(c, 0x1048d357u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d357 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d35au, 1u, 0x51ull, 0x0ull);
    {   /* 1048d35a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d35bu, 5u, 0x8a066e8ull, 0x0ull);
    {   /* 1048d35b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d360u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048d360u);
    s3_instruction(c, 0x1048d360u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048d360 ADD ESP,0x4 */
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
L_1048d363: ;
    s3_instruction(c, 0x1048d363u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d363 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d366u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d366 MOV ESP,EBP */
    s3_instruction(c, 0x1048d368u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d368 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d369u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d369 RET 0x4 */
}
void fn_1048d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d370u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d371 MOV EBP,ESP */
    s3_instruction(c, 0x1048d373u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d374u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d374 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d377u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d377 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d37au, 5u, 0xfffd7ca1e8ull, 0x0ull);
    {   /* 1048d37a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d37fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048d37fu);
    s3_instruction(c, 0x1048d37fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d37f MOV ESP,EBP */
    s3_instruction(c, 0x1048d381u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d381 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d382u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d382 RET */
}
void fn_1048d410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d410u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d411 MOV EBP,ESP */
    s3_instruction(c, 0x1048d413u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d413 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d415u, 5u, 0x105369d868ull, 0x0ull);
    {   /* 1048d415 PUSH 0x105369d8 */
        uint32_t v_ = 0x105369d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d41au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d41a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d420u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d421u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d421 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d428u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048d428 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048d42bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048d42b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048d42eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d42e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d431u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d432u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d432 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d435u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d435 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d436u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d436 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d439u, 5u, 0xfffad422e8ull, 0x0ull);
    {   /* 1048d439 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d43eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048d43eu);
    s3_instruction(c, 0x1048d43eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d43e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d445u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d445 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d448u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d448 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d449u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048d449 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d44cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048d44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d44du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d44d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d450u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048d450 CALL 0x1048d4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d455u);
        CALL_FN(1048d4c0);
    }
    s3_verify_return(c, 0x1048d455u);
    s3_instruction(c, 0x1048d455u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048d455 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048d458u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d458 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d45fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d45f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d462u, 5u, 0xfffad499e8ull, 0x0ull);
    {   /* 1048d462 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d467u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048d467u);
    s3_instruction(c, 0x1048d467u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048d467 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048d46au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d46a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d46du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d46d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d474u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d474 MOV ESP,EBP */
    s3_instruction(c, 0x1048d476u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d476 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d477u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d477 RET 0x4 */
}
void fn_1048d480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d480u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d481 MOV EBP,ESP */
    s3_instruction(c, 0x1048d483u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d484u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d484 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d487u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d487 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d48au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048d48a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048d48eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048d48e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d491u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d4a5; }  /* 1048d491 JNE 0x1048d4a5 */
    s3_instruction(c, 0x1048d493u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048d493 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d496u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d496 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d497u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d497 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d49au, 1u, 0x50ull, 0x0ull);
    {   /* 1048d49a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d49bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d49b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d49eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048d49e CALL 0x1048d4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d4a3u);
        CALL_FN(1048d4c0);
    }
    s3_verify_return(c, 0x1048d4a3u);
    s3_instruction(c, 0x1048d4a3u, 2u, 0xcebull, 0x0ull);
    goto L_1048d4b1;  /* 1048d4a3 JMP 0x1048d4b1 */
L_1048d4a5: ;
    s3_instruction(c, 0x1048d4a5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d4a5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d4a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d4a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4a9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d4a9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d4acu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048d4ac CALL 0x1048d410 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d4b1u);
        CALL_FN(1048d410);
    }
    s3_verify_return(c, 0x1048d4b1u);
L_1048d4b1: ;
    s3_instruction(c, 0x1048d4b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d4b1 MOV ESP,EBP */
    s3_instruction(c, 0x1048d4b3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d4b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d4b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d4b4 RET 0x8 */
}
void fn_1048d4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d4c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d4c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d4c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d4c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d4c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d4c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d4c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d4c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d4cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048d4ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4cbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d4cb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d4ceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d4ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4cfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d4cf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d4d2u, 5u, 0xfffd7bd9e8ull, 0x0ull);
    {   /* 1048d4d2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d4d7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048d4d7u);
    s3_instruction(c, 0x1048d4d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d4d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d4dau, 5u, 0xffff1bd1e8ull, 0x0ull);
    {   /* 1048d4da CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d4dfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048d4dfu);
    s3_instruction(c, 0x1048d4dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d4df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d4e1u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d51f; }  /* 1048d4e1 JE 0x1048d51f */
    s3_instruction(c, 0x1048d4e3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d4e3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d4e6u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048d4e6 ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048d4e9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d4e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4eau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d4ea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d4edu, 5u, 0xfffac82ee8ull, 0x0ull);
    {   /* 1048d4ed CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d4f2u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048d4f2u);
    s3_instruction(c, 0x1048d4f2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d4f2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d4f5u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 1048d4f5 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x1048d4f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d4f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d4f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d4f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d4fcu, 5u, 0xfffac74fe8ull, 0x0ull);
    {   /* 1048d4fc CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d501u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d501u);
    s3_instruction(c, 0x1048d501u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d501 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d504u, 3u, 0x6c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x6cu));  /* 1048d504 MOV EAX,dword ptr [EDX + 0x6c] */
    s3_instruction(c, 0x1048d507u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d508u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d508 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d50bu, 5u, 0xfffac740e8ull, 0x0ull);
    {   /* 1048d50b CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d510u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d510u);
    s3_instruction(c, 0x1048d510u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d510 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d513u, 3u, 0x70518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x70u));  /* 1048d513 MOV EDX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x1048d516u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d516 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d517u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d517 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d51au, 5u, 0xfffac731e8ull, 0x0ull);
    {   /* 1048d51a CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d51fu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d51fu);
L_1048d51f: ;
    s3_instruction(c, 0x1048d51fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d51f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d522u, 5u, 0xfff84ff9e8ull, 0x0ull);
    {   /* 1048d522 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d527u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048d527u);
    s3_instruction(c, 0x1048d527u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048d527 MOV EAX,0x1 */
    s3_instruction(c, 0x1048d52cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d52c MOV ESP,EBP */
    s3_instruction(c, 0x1048d52eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d52e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d52fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d52f RET 0x8 */
}
void fn_1048d540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d540u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d541 MOV EBP,ESP */
    s3_instruction(c, 0x1048d543u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d543 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d545u, 5u, 0x105369f868ull, 0x0ull);
    {   /* 1048d545 PUSH 0x105369f8 */
        uint32_t v_ = 0x105369f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d54au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d54a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d550u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d551u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d551 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d558u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048d558 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048d55bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048d55b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048d55eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d55e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d561u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d562u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d562 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d565u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d565 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d566u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d566 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d569u, 5u, 0xfffad442e8ull, 0x0ull);
    {   /* 1048d569 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d56eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048d56eu);
    s3_instruction(c, 0x1048d56eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d56e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d575u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d575 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d578u, 5u, 0xfff84fd3e8ull, 0x0ull);
    {   /* 1048d578 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d57du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048d57du);
    s3_instruction(c, 0x1048d57du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d57d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d57fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d59c; }  /* 1048d57f JNE 0x1048d59c */
    s3_instruction(c, 0x1048d581u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048d581 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048d588u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d588 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d58fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d58f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d592u, 5u, 0xfffad4e9e8ull, 0x0ull);
    {   /* 1048d592 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d597u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d597u);
    s3_instruction(c, 0x1048d597u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048d597 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048d59au, 2u, 0x25ebull, 0x0ull);
    goto L_1048d5c1;  /* 1048d59a JMP 0x1048d5c1 */
L_1048d59c: ;
    s3_instruction(c, 0x1048d59cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d59c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d59fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048d59f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d5a0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048d5a0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d5a3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d5a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d5a4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d5a4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d5a7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048d5a7 CALL 0x1048d620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d5acu);
        CALL_FN(1048d620);
    }
    s3_verify_return(c, 0x1048d5acu);
    s3_instruction(c, 0x1048d5acu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048d5ac MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048d5afu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d5af MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d5b6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d5b6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d5b9u, 5u, 0xfffad4c2e8ull, 0x0ull);
    {   /* 1048d5b9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d5beu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d5beu);
    s3_instruction(c, 0x1048d5beu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048d5be MOV EAX,dword ptr [EBP + -0x34] */
L_1048d5c1: ;
    s3_instruction(c, 0x1048d5c1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d5c1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d5c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d5c4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d5cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d5cb MOV ESP,EBP */
    s3_instruction(c, 0x1048d5cdu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d5cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d5ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d5ce RET 0x4 */
}
void fn_1048d5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d5e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d5e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d5e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d5e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d5e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d5e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d5e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d5e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d5e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d5e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d5eau, 5u, 0xfff84f41e8ull, 0x0ull);
    {   /* 1048d5ea CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d5efu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048d5efu);
    s3_instruction(c, 0x1048d5efu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048d5ef CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048d5f2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d602; }  /* 1048d5f2 JNE 0x1048d602 */
    s3_instruction(c, 0x1048d5f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d5f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d5f7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d5f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d5f8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d5f8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d5fbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048d5fb CALL 0x1048d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d600u);
        CALL_FN(1048d540);
    }
    s3_verify_return(c, 0x1048d600u);
    s3_instruction(c, 0x1048d600u, 2u, 0x10ebull, 0x0ull);
    goto L_1048d612;  /* 1048d600 JMP 0x1048d612 */
L_1048d602: ;
    s3_instruction(c, 0x1048d602u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d602 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d605u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d605 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d606u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d606 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d609u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d609 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d60au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d60a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d60du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048d60d CALL 0x1048d620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d612u);
        CALL_FN(1048d620);
    }
    s3_verify_return(c, 0x1048d612u);
L_1048d612: ;
    s3_instruction(c, 0x1048d612u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d612 MOV ESP,EBP */
    s3_instruction(c, 0x1048d614u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d614 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d615u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d615 RET 0x8 */
}
void fn_1048d620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d620u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d621u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d621 MOV EBP,ESP */
    s3_instruction(c, 0x1048d623u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d624u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d624 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d627u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d627 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d62au, 1u, 0x50ull, 0x0ull);
    {   /* 1048d62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d62bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d62b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d62eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d62e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d62fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d62f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d632u, 5u, 0xfffd7ba9e8ull, 0x0ull);
    {   /* 1048d632 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d637u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048d637u);
    s3_instruction(c, 0x1048d637u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d637 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d63au, 5u, 0xffff1a71e8ull, 0x0ull);
    {   /* 1048d63a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d63fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048d63fu);
    s3_instruction(c, 0x1048d63fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d63f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d641u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d68a; }  /* 1048d641 JE 0x1048d68a */
    s3_instruction(c, 0x1048d643u, 2u, 0x206aull, 0x0ull);
    {   /* 1048d643 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d645u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d645 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d648u, 3u, 0x28c283ull, 0x0ull);
    {   /* 1048d648 ADD EDX,0x28 */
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
    s3_instruction(c, 0x1048d64bu, 1u, 0x52ull, 0x0ull);
    {   /* 1048d64b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d64cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d64c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d64fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048d64f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048d651u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d651 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d654u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048d654 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d657u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d657u);
    s3_instruction(c, 0x1048d657u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d657 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d65au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048d65a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048d65cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d65c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d65fu, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048d65f CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d662u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d662u);
    s3_instruction(c, 0x1048d662u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d662 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d665u, 3u, 0x684189ull, 0x0ull);
    wr32((c->r[1] + 0x68u), (uint32_t)(c->r[0]));  /* 1048d665 MOV dword ptr [ECX + 0x68],EAX */
    s3_instruction(c, 0x1048d668u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d668 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d66bu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048d66b MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048d66du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d66d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d670u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048d670 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d673u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d673u);
    s3_instruction(c, 0x1048d673u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d673 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d676u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 1048d676 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x1048d679u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d679 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d67cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048d67c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048d67eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d67e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d681u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048d681 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048d684u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048d684u);
    s3_instruction(c, 0x1048d684u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d684 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d687u, 3u, 0x704189ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[0]));  /* 1048d687 MOV dword ptr [ECX + 0x70],EAX */
L_1048d68a: ;
    s3_instruction(c, 0x1048d68au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d68a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d68du, 5u, 0xfff84ebee8ull, 0x0ull);
    {   /* 1048d68d CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d692u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048d692u);
    s3_instruction(c, 0x1048d692u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d692 MOV ESP,EBP */
    s3_instruction(c, 0x1048d694u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d694 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d695u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d695 RET 0x8 */
}
void fn_1048d700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d700u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d701 MOV EBP,ESP */
    s3_instruction(c, 0x1048d703u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d707u, 5u, 0x1054cc8cb8ull, 0x0ull);
    c->r[0] = 0x1054cc8cu;  /* 1048d707 MOV EAX,0x1054cc8c */
    s3_instruction(c, 0x1048d70cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d70c MOV ESP,EBP */
    s3_instruction(c, 0x1048d70eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d70e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d70fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d70f RET */
}
void fn_1048d710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d710u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d711u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d711 MOV EBP,ESP */
    s3_instruction(c, 0x1048d713u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d714u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d714 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d717u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d717 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d71au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048d71a CALL 0x1048d740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d71fu);
        CALL_FN(1048d740);
    }
    s3_verify_return(c, 0x1048d71fu);
    s3_instruction(c, 0x1048d71fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d71f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d722u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048d722 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d725u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d733; }  /* 1048d725 JE 0x1048d733 */
    s3_instruction(c, 0x1048d727u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d727 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d72au, 1u, 0x51ull, 0x0ull);
    {   /* 1048d72a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d72bu, 5u, 0x89c96e8ull, 0x0ull);
    {   /* 1048d72b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d730u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048d730u);
    s3_instruction(c, 0x1048d730u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048d730 ADD ESP,0x4 */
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
L_1048d733: ;
    s3_instruction(c, 0x1048d733u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d733 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d736u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d736 MOV ESP,EBP */
    s3_instruction(c, 0x1048d738u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d738 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d739u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d739 RET 0x4 */
}
void fn_1048d740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d740u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d741 MOV EBP,ESP */
    s3_instruction(c, 0x1048d743u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d744u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d744 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d747u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d747 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d74au, 5u, 0xfffd78d1e8ull, 0x0ull);
    {   /* 1048d74a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d74fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048d74fu);
    s3_instruction(c, 0x1048d74fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d74f MOV ESP,EBP */
    s3_instruction(c, 0x1048d751u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d751 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048d752 RET */
}
void fn_1048d7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d7e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d7e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d7e5u, 5u, 0x10536a1868ull, 0x0ull);
    {   /* 1048d7e5 PUSH 0x10536a18 */
        uint32_t v_ = 0x10536a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d7eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d7ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d7f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d7f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d7f8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048d7f8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048d7fbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048d7fb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048d7feu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d7fe MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d801u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d802u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d802 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d805u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d805 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d806u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d806 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d809u, 5u, 0xfffad052e8ull, 0x0ull);
    {   /* 1048d809 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d80eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048d80eu);
    s3_instruction(c, 0x1048d80eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d80e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d815u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d815 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d818u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d818 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d819u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048d819 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d81cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048d81c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d81du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048d81d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048d820u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048d820 CALL 0x1048d890 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d825u);
        CALL_FN(1048d890);
    }
    s3_verify_return(c, 0x1048d825u);
    s3_instruction(c, 0x1048d825u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048d825 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048d828u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d828 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d82fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048d82f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048d832u, 5u, 0xfffad0c9e8ull, 0x0ull);
    {   /* 1048d832 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d837u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048d837u);
    s3_instruction(c, 0x1048d837u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048d837 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048d83au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d83a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d83du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d83d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d844u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d844 MOV ESP,EBP */
    s3_instruction(c, 0x1048d846u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d846 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d847u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d847 RET 0x4 */
}
void fn_1048d850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d850u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d851 MOV EBP,ESP */
    s3_instruction(c, 0x1048d853u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d854u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d854 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d857u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d857 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d85au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048d85a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048d85eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048d85e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d861u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d875; }  /* 1048d861 JNE 0x1048d875 */
    s3_instruction(c, 0x1048d863u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048d863 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d866u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d866 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d867u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048d867 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d86au, 1u, 0x50ull, 0x0ull);
    {   /* 1048d86a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d86bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d86b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d86eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048d86e CALL 0x1048d890 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d873u);
        CALL_FN(1048d890);
    }
    s3_verify_return(c, 0x1048d873u);
    s3_instruction(c, 0x1048d873u, 2u, 0xcebull, 0x0ull);
    goto L_1048d881;  /* 1048d873 JMP 0x1048d881 */
L_1048d875: ;
    s3_instruction(c, 0x1048d875u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d875 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d878u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d878 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d879u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d879 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d87cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048d87c CALL 0x1048d7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d881u);
        CALL_FN(1048d7e0);
    }
    s3_verify_return(c, 0x1048d881u);
L_1048d881: ;
    s3_instruction(c, 0x1048d881u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d881 MOV ESP,EBP */
    s3_instruction(c, 0x1048d883u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d883 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d884u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d884 RET 0x8 */
}
void fn_1048d890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d890u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d891 MOV EBP,ESP */
    s3_instruction(c, 0x1048d893u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d893 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d894u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d894 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d897u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d897 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d89au, 1u, 0x50ull, 0x0ull);
    {   /* 1048d89a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d89bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d89b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d89eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d89e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d89fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d89f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8a2u, 5u, 0xfffd7809e8ull, 0x0ull);
    {   /* 1048d8a2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8a7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048d8a7u);
    s3_instruction(c, 0x1048d8a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d8a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8aau, 5u, 0xffff1801e8ull, 0x0ull);
    {   /* 1048d8aa CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8afu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048d8afu);
    s3_instruction(c, 0x1048d8afu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d8af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d8b1u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048d8ef; }  /* 1048d8b1 JE 0x1048d8ef */
    s3_instruction(c, 0x1048d8b3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d8b3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8b6u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048d8b6 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048d8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d8bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d8ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d8bdu, 5u, 0xfffac38ee8ull, 0x0ull);
    {   /* 1048d8bd CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8c2u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d8c2u);
    s3_instruction(c, 0x1048d8c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d8c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8c5u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048d8c5 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048d8c8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d8c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d8c9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d8c9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d8ccu, 5u, 0xfffac37fe8ull, 0x0ull);
    {   /* 1048d8cc CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8d1u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d8d1u);
    s3_instruction(c, 0x1048d8d1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d8d1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8d4u, 3u, 0x30c083ull, 0x0ull);
    {   /* 1048d8d4 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x1048d8d7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d8d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d8d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d8d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d8dbu, 5u, 0xfffac440e8ull, 0x0ull);
    {   /* 1048d8db CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8e0u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048d8e0u);
    s3_instruction(c, 0x1048d8e0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d8e0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d8e3u, 3u, 0x70518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x70u));  /* 1048d8e3 MOV EDX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x1048d8e6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d8e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d8e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d8e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d8eau, 5u, 0xfffac361e8ull, 0x0ull);
    {   /* 1048d8ea CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8efu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048d8efu);
L_1048d8ef: ;
    s3_instruction(c, 0x1048d8efu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d8ef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d8f2u, 5u, 0xfff84c29e8ull, 0x0ull);
    {   /* 1048d8f2 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d8f7u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048d8f7u);
    s3_instruction(c, 0x1048d8f7u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048d8f7 MOV EAX,0x1 */
    s3_instruction(c, 0x1048d8fcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d8fc MOV ESP,EBP */
    s3_instruction(c, 0x1048d8feu, 1u, 0x5dull, 0x0ull);
    {   /* 1048d8fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d8ffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d8ff RET 0x8 */
}
void fn_1048d910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d910u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d911u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d911 MOV EBP,ESP */
    s3_instruction(c, 0x1048d913u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048d913 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d915u, 5u, 0x10536a3868ull, 0x0ull);
    {   /* 1048d915 PUSH 0x10536a38 */
        uint32_t v_ = 0x10536a38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d91au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048d91a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048d920u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d921u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048d921 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048d928u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048d928 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048d92bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048d92b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048d92eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d92e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d931u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d932u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d932 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d935u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d935 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d936u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d936 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d939u, 5u, 0xfffad072e8ull, 0x0ull);
    {   /* 1048d939 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d93eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048d93eu);
    s3_instruction(c, 0x1048d93eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048d93e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048d945u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d945 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d948u, 5u, 0xfff84c03e8ull, 0x0ull);
    {   /* 1048d948 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d94du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048d94du);
    s3_instruction(c, 0x1048d94du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048d94d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048d94fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d96c; }  /* 1048d94f JNE 0x1048d96c */
    s3_instruction(c, 0x1048d951u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048d951 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048d958u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d958 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d95fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d95f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d962u, 5u, 0xfffad119e8ull, 0x0ull);
    {   /* 1048d962 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d967u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d967u);
    s3_instruction(c, 0x1048d967u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048d967 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048d96au, 2u, 0x25ebull, 0x0ull);
    goto L_1048d991;  /* 1048d96a JMP 0x1048d991 */
L_1048d96c: ;
    s3_instruction(c, 0x1048d96cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d96c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d96fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048d96f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d970u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048d970 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d973u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d974u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048d974 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048d977u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048d977 CALL 0x1048d9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d97cu);
        CALL_FN(1048d9f0);
    }
    s3_verify_return(c, 0x1048d97cu);
    s3_instruction(c, 0x1048d97cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048d97c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048d97fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048d97f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048d986u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048d986 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048d989u, 5u, 0xfffad0f2e8ull, 0x0ull);
    {   /* 1048d989 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d98eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048d98eu);
    s3_instruction(c, 0x1048d98eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048d98e MOV EAX,dword ptr [EBP + -0x34] */
L_1048d991: ;
    s3_instruction(c, 0x1048d991u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048d991 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048d994u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048d994 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048d99bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d99b MOV ESP,EBP */
    s3_instruction(c, 0x1048d99du, 1u, 0x5dull, 0x0ull);
    {   /* 1048d99d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d99eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048d99e RET 0x4 */
}
void fn_1048d9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d9b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d9b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d9b1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d9b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d9b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d9b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d9b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d9b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d9bau, 5u, 0xfff84b71e8ull, 0x0ull);
    {   /* 1048d9ba CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d9bfu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048d9bfu);
    s3_instruction(c, 0x1048d9bfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048d9bf CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048d9c2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048d9d2; }  /* 1048d9c2 JNE 0x1048d9d2 */
    s3_instruction(c, 0x1048d9c4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d9c4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048d9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9c8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d9c8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d9cbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048d9cb CALL 0x1048d910 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d9d0u);
        CALL_FN(1048d910);
    }
    s3_verify_return(c, 0x1048d9d0u);
    s3_instruction(c, 0x1048d9d0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048d9e2;  /* 1048d9d0 JMP 0x1048d9e2 */
L_1048d9d2: ;
    s3_instruction(c, 0x1048d9d2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048d9d2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d9d5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d9d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9d6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048d9d6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d9d9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048d9d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d9da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048d9ddu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048d9dd CALL 0x1048d9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048d9e2u);
        CALL_FN(1048d9f0);
    }
    s3_verify_return(c, 0x1048d9e2u);
L_1048d9e2: ;
    s3_instruction(c, 0x1048d9e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048d9e2 MOV ESP,EBP */
    s3_instruction(c, 0x1048d9e4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048d9e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048d9e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048d9e5 RET 0x8 */
}
void fn_1048d9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048d9f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048d9f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048d9f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048d9f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048d9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048d9f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048d9f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048d9f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048d9fau, 1u, 0x50ull, 0x0ull);
    {   /* 1048d9fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048d9fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048d9feu, 1u, 0x51ull, 0x0ull);
    {   /* 1048d9fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048d9ffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048d9ff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da02u, 5u, 0xfffd77d9e8ull, 0x0ull);
    {   /* 1048da02 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048da07u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048da07u);
    s3_instruction(c, 0x1048da07u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da07 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da0au, 5u, 0xffff16a1e8ull, 0x0ull);
    {   /* 1048da0a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048da0fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048da0fu);
    s3_instruction(c, 0x1048da0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048da0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048da11u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048da5a; }  /* 1048da11 JE 0x1048da5a */
    s3_instruction(c, 0x1048da13u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048da13 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da16u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048da16 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048da18u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048da18 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da1bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048da1b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048da1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048da1eu);
    s3_instruction(c, 0x1048da1eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da1e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da21u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048da21 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048da24u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048da24 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da27u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048da27 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048da29u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048da29 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da2cu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048da2c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048da2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048da2fu);
    s3_instruction(c, 0x1048da2fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da2f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da32u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048da32 MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x1048da35u, 2u, 0x206aull, 0x0ull);
    {   /* 1048da35 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da37u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da37 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da3au, 3u, 0x30c283ull, 0x0ull);
    {   /* 1048da3a ADD EDX,0x30 */
        uint32_t a_ = c->r[2], b_ = 0x30u;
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
    s3_instruction(c, 0x1048da3du, 1u, 0x52ull, 0x0ull);
    {   /* 1048da3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048da3eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048da3e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da41u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048da41 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048da43u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048da43 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da46u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048da46 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048da49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048da49u);
    s3_instruction(c, 0x1048da49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048da49 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da4cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048da4c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048da4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048da4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da51u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048da51 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048da54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048da54u);
    s3_instruction(c, 0x1048da54u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048da54 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048da57u, 3u, 0x704189ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[0]));  /* 1048da57 MOV dword ptr [ECX + 0x70],EAX */
L_1048da5a: ;
    s3_instruction(c, 0x1048da5au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048da5a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048da5du, 5u, 0xfff84aeee8ull, 0x0ull);
    {   /* 1048da5d CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048da62u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048da62u);
    s3_instruction(c, 0x1048da62u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048da62 MOV ESP,EBP */
    s3_instruction(c, 0x1048da64u, 1u, 0x5dull, 0x0ull);
    {   /* 1048da64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048da65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048da65 RET 0x8 */
}
void fn_1048dad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dad0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dad1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dad3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dad4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dad4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dad7u, 5u, 0x1054cce0b8ull, 0x0ull);
    c->r[0] = 0x1054cce0u;  /* 1048dad7 MOV EAX,0x1054cce0 */
    s3_instruction(c, 0x1048dadcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dadc MOV ESP,EBP */
    s3_instruction(c, 0x1048dadeu, 1u, 0x5dull, 0x0ull);
    {   /* 1048dade POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dadfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048dadf RET */
}
void fn_1048dae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dae0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dae1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dae3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dae4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dae4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dae7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dae7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048daeau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048daea CALL 0x1048db10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048daefu);
        CALL_FN(1048db10);
    }
    s3_verify_return(c, 0x1048daefu);
    s3_instruction(c, 0x1048daefu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048daef MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048daf2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048daf2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048daf5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048db03; }  /* 1048daf5 JE 0x1048db03 */
    s3_instruction(c, 0x1048daf7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048daf7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dafau, 1u, 0x51ull, 0x0ull);
    {   /* 1048dafa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dafbu, 5u, 0x898c6e8ull, 0x0ull);
    {   /* 1048dafb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048db00u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048db00u);
    s3_instruction(c, 0x1048db00u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048db00 ADD ESP,0x4 */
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
L_1048db03: ;
    s3_instruction(c, 0x1048db03u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048db03 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048db06u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048db06 MOV ESP,EBP */
    s3_instruction(c, 0x1048db08u, 1u, 0x5dull, 0x0ull);
    {   /* 1048db08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048db09u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048db09 RET 0x4 */
}
void fn_1048db10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048db10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048db10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048db11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048db11 MOV EBP,ESP */
    s3_instruction(c, 0x1048db13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048db13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048db14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048db14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048db17u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048db17 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048db1au, 5u, 0xfffd7501e8ull, 0x0ull);
    {   /* 1048db1a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048db1fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048db1fu);
    s3_instruction(c, 0x1048db1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048db1f MOV ESP,EBP */
    s3_instruction(c, 0x1048db21u, 1u, 0x5dull, 0x0ull);
    {   /* 1048db21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048db22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048db22 RET */
}
void fn_1048dbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dbb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dbb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dbb1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dbb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048dbb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbb5u, 5u, 0x10536a5868ull, 0x0ull);
    {   /* 1048dbb5 PUSH 0x10536a58 */
        uint32_t v_ = 0x10536a58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048dbba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048dbc0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dbc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048dbc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048dbc8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048dbc8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048dbcbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048dbcb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048dbceu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048dbce MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048dbd1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dbd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbd2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dbd2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dbd5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dbd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbd6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048dbd6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048dbd9u, 5u, 0xfffacc82e8ull, 0x0ull);
    {   /* 1048dbd9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dbdeu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048dbdeu);
    s3_instruction(c, 0x1048dbdeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048dbde MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048dbe5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048dbe5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dbe8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048dbe8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbe9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048dbe9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048dbecu, 1u, 0x50ull, 0x0ull);
    {   /* 1048dbec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dbedu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048dbed MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048dbf0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048dbf0 CALL 0x1048dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dbf5u);
        CALL_FN(1048dc60);
    }
    s3_verify_return(c, 0x1048dbf5u);
    s3_instruction(c, 0x1048dbf5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048dbf5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048dbf8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048dbf8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048dbffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048dbff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048dc02u, 5u, 0xfffaccf9e8ull, 0x0ull);
    {   /* 1048dc02 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc07u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048dc07u);
    s3_instruction(c, 0x1048dc07u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048dc07 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048dc0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048dc0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048dc0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048dc0d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048dc14u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dc14 MOV ESP,EBP */
    s3_instruction(c, 0x1048dc16u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dc16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dc17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048dc17 RET 0x4 */
}
void fn_1048dc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dc20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dc20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dc21 MOV EBP,ESP */
    s3_instruction(c, 0x1048dc23u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dc23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dc24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dc27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc2au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048dc2a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048dc2eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048dc2e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048dc31u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048dc45; }  /* 1048dc31 JNE 0x1048dc45 */
    s3_instruction(c, 0x1048dc33u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048dc33 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dc36u, 1u, 0x52ull, 0x0ull);
    {   /* 1048dc36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc37u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048dc37 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dc3au, 1u, 0x50ull, 0x0ull);
    {   /* 1048dc3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc3bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc3b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc3eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048dc3e CALL 0x1048dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc43u);
        CALL_FN(1048dc60);
    }
    s3_verify_return(c, 0x1048dc43u);
    s3_instruction(c, 0x1048dc43u, 2u, 0xcebull, 0x0ull);
    goto L_1048dc51;  /* 1048dc43 JMP 0x1048dc51 */
L_1048dc45: ;
    s3_instruction(c, 0x1048dc45u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048dc45 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dc48u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dc48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc49u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc49 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc4cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048dc4c CALL 0x1048dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc51u);
        CALL_FN(1048dbb0);
    }
    s3_verify_return(c, 0x1048dc51u);
L_1048dc51: ;
    s3_instruction(c, 0x1048dc51u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dc51 MOV ESP,EBP */
    s3_instruction(c, 0x1048dc53u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dc53 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dc54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048dc54 RET 0x8 */
}
void fn_1048dc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dc60u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dc60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dc61 MOV EBP,ESP */
    s3_instruction(c, 0x1048dc63u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dc63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dc64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dc67u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048dc67 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dc6au, 1u, 0x50ull, 0x0ull);
    {   /* 1048dc6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc6bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dc6b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dc6eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048dc6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc6fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc6f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc72u, 5u, 0xfffd7439e8ull, 0x0ull);
    {   /* 1048dc72 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc77u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048dc77u);
    s3_instruction(c, 0x1048dc77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc7au, 5u, 0xffff1431e8ull, 0x0ull);
    {   /* 1048dc7a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc7fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048dc7fu);
    s3_instruction(c, 0x1048dc7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048dc7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048dc81u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048dcbf; }  /* 1048dc81 JE 0x1048dcbf */
    s3_instruction(c, 0x1048dc83u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc83 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc86u, 3u, 0x28428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x28u));  /* 1048dc86 MOV EAX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x1048dc89u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dc89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc8au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dc8a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dc8du, 5u, 0xfffabfbee8ull, 0x0ull);
    {   /* 1048dc8d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dc92u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048dc92u);
    s3_instruction(c, 0x1048dc92u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dc92 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dc95u, 3u, 0x2c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x2cu));  /* 1048dc95 MOV EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x1048dc98u, 1u, 0x52ull, 0x0ull);
    {   /* 1048dc98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dc99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dc99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dc9cu, 5u, 0xfffabfafe8ull, 0x0ull);
    {   /* 1048dc9c CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dca1u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048dca1u);
    s3_instruction(c, 0x1048dca1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dca1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dca4u, 3u, 0x30c083ull, 0x0ull);
    {   /* 1048dca4 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x1048dca7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dca8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dca8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dcabu, 5u, 0xfffac070e8ull, 0x0ull);
    {   /* 1048dcab CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dcb0u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048dcb0u);
    s3_instruction(c, 0x1048dcb0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dcb0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dcb3u, 3u, 0x70518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x70u));  /* 1048dcb3 MOV EDX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x1048dcb6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048dcb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dcb7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dcb7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dcbau, 5u, 0xfffabf91e8ull, 0x0ull);
    {   /* 1048dcba CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dcbfu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048dcbfu);
L_1048dcbf: ;
    s3_instruction(c, 0x1048dcbfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dcbf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dcc2u, 5u, 0xfff84859e8ull, 0x0ull);
    {   /* 1048dcc2 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dcc7u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048dcc7u);
    s3_instruction(c, 0x1048dcc7u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048dcc7 MOV EAX,0x1 */
    s3_instruction(c, 0x1048dcccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dccc MOV ESP,EBP */
    s3_instruction(c, 0x1048dcceu, 1u, 0x5dull, 0x0ull);
    {   /* 1048dcce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dccfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048dccf RET 0x8 */
}
void fn_1048dce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dce0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dce1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dce1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dce3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048dce3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dce5u, 5u, 0x10536a7868ull, 0x0ull);
    {   /* 1048dce5 PUSH 0x10536a78 */
        uint32_t v_ = 0x10536a78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dceau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048dcea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048dcf0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dcf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dcf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048dcf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048dcf8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048dcf8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048dcfbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048dcfb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048dcfeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048dcfe MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048dd01u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dd01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dd02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dd05u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dd05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048dd06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048dd09u, 5u, 0xfffacca2e8ull, 0x0ull);
    {   /* 1048dd09 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd0eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048dd0eu);
    s3_instruction(c, 0x1048dd0eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048dd0e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048dd15u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048dd15 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048dd18u, 5u, 0xfff84833e8ull, 0x0ull);
    {   /* 1048dd18 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd1du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048dd1du);
    s3_instruction(c, 0x1048dd1du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048dd1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048dd1fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048dd3c; }  /* 1048dd1f JNE 0x1048dd3c */
    s3_instruction(c, 0x1048dd21u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048dd21 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048dd28u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048dd28 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048dd2fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048dd2f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048dd32u, 5u, 0xfffacd49e8ull, 0x0ull);
    {   /* 1048dd32 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd37u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048dd37u);
    s3_instruction(c, 0x1048dd37u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048dd37 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048dd3au, 2u, 0x25ebull, 0x0ull);
    goto L_1048dd61;  /* 1048dd3a JMP 0x1048dd61 */
L_1048dd3c: ;
    s3_instruction(c, 0x1048dd3cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048dd3c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dd3fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048dd3f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd40u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048dd40 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048dd43u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dd43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd44u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048dd44 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048dd47u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048dd47 CALL 0x1048ddc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd4cu);
        CALL_FN(1048ddc0);
    }
    s3_verify_return(c, 0x1048dd4cu);
    s3_instruction(c, 0x1048dd4cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048dd4c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048dd4fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048dd4f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048dd56u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048dd56 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048dd59u, 5u, 0xfffacd22e8ull, 0x0ull);
    {   /* 1048dd59 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd5eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048dd5eu);
    s3_instruction(c, 0x1048dd5eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048dd5e MOV EAX,dword ptr [EBP + -0x34] */
L_1048dd61: ;
    s3_instruction(c, 0x1048dd61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048dd61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048dd64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048dd64 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048dd6bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dd6b MOV ESP,EBP */
    s3_instruction(c, 0x1048dd6du, 1u, 0x5dull, 0x0ull);
    {   /* 1048dd6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dd6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048dd6e RET 0x4 */
}
void fn_1048dd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dd80u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dd80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dd81 MOV EBP,ESP */
    s3_instruction(c, 0x1048dd83u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dd83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dd84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dd87u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dd87 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dd8au, 5u, 0xfff847a1e8ull, 0x0ull);
    {   /* 1048dd8a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dd8fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048dd8fu);
    s3_instruction(c, 0x1048dd8fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048dd8f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048dd92u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048dda2; }  /* 1048dd92 JNE 0x1048dda2 */
    s3_instruction(c, 0x1048dd94u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048dd94 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dd97u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dd97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dd98u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dd98 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dd9bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048dd9b CALL 0x1048dce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dda0u);
        CALL_FN(1048dce0);
    }
    s3_verify_return(c, 0x1048dda0u);
    s3_instruction(c, 0x1048dda0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048ddb2;  /* 1048dda0 JMP 0x1048ddb2 */
L_1048dda2: ;
    s3_instruction(c, 0x1048dda2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048dda2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dda5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dda5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dda6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048dda6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dda9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048dda9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ddaau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ddaa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ddadu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048ddad CALL 0x1048ddc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ddb2u);
        CALL_FN(1048ddc0);
    }
    s3_verify_return(c, 0x1048ddb2u);
L_1048ddb2: ;
    s3_instruction(c, 0x1048ddb2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ddb2 MOV ESP,EBP */
    s3_instruction(c, 0x1048ddb4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ddb4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ddb5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ddb5 RET 0x8 */
}
void fn_1048ddc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ddc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ddc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ddc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ddc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048ddc3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ddc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ddc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ddc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ddc7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ddc7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ddcau, 1u, 0x50ull, 0x0ull);
    {   /* 1048ddca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ddcbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ddcb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ddceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ddce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ddcfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ddcf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ddd2u, 5u, 0xfffd7409e8ull, 0x0ull);
    {   /* 1048ddd2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ddd7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048ddd7u);
    s3_instruction(c, 0x1048ddd7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ddd7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dddau, 5u, 0xffff12d1e8ull, 0x0ull);
    {   /* 1048ddda CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dddfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048dddfu);
    s3_instruction(c, 0x1048dddfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048dddf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048dde1u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048de2a; }  /* 1048dde1 JE 0x1048de2a */
    s3_instruction(c, 0x1048dde3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048dde3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dde6u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048dde6 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048dde8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dde8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ddebu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048ddeb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048ddeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048ddeeu);
    s3_instruction(c, 0x1048ddeeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ddee MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ddf1u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 1048ddf1 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x1048ddf4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ddf4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ddf7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048ddf7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048ddf9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ddf9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ddfcu, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048ddfc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048ddffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048ddffu);
    s3_instruction(c, 0x1048ddffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ddff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de02u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048de02 MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x1048de05u, 2u, 0x206aull, 0x0ull);
    {   /* 1048de05 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de07u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de07 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de0au, 3u, 0x30c283ull, 0x0ull);
    {   /* 1048de0a ADD EDX,0x30 */
        uint32_t a_ = c->r[2], b_ = 0x30u;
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
    s3_instruction(c, 0x1048de0du, 1u, 0x52ull, 0x0ull);
    {   /* 1048de0d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048de0e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de11u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048de11 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048de13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048de13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de16u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048de16 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048de19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048de19u);
    s3_instruction(c, 0x1048de19u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048de19 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de1cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048de1c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048de1eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048de1e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de21u, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048de21 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048de24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048de24u);
    s3_instruction(c, 0x1048de24u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de24 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de27u, 3u, 0x704189ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[0]));  /* 1048de27 MOV dword ptr [ECX + 0x70],EAX */
L_1048de2a: ;
    s3_instruction(c, 0x1048de2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048de2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de2du, 5u, 0xfff8471ee8ull, 0x0ull);
    {   /* 1048de2d CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048de32u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048de32u);
    s3_instruction(c, 0x1048de32u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048de32 MOV ESP,EBP */
    s3_instruction(c, 0x1048de34u, 1u, 0x5dull, 0x0ull);
    {   /* 1048de34 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048de35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048de35 RET 0x8 */
}
void fn_1048de70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048de70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048de70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048de71 MOV EBP,ESP */
    s3_instruction(c, 0x1048de73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048de73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048de74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048de77u, 5u, 0x1054cd3cb8ull, 0x0ull);
    c->r[0] = 0x1054cd3cu;  /* 1048de77 MOV EAX,0x1054cd3c */
    s3_instruction(c, 0x1048de7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048de7c MOV ESP,EBP */
    s3_instruction(c, 0x1048de7eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048de7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048de7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048de7f RET */
}
void fn_1048de80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048de80u, 1u, 0x55ull, 0x0ull);
    {   /* 1048de80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048de81 MOV EBP,ESP */
    s3_instruction(c, 0x1048de83u, 1u, 0x51ull, 0x0ull);
    {   /* 1048de83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048de84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048de87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de8au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048de8a CALL 0x1048deb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048de8fu);
        CALL_FN(1048deb0);
    }
    s3_verify_return(c, 0x1048de8fu);
    s3_instruction(c, 0x1048de8fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048de8f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048de92u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048de92 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048de95u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048dea3; }  /* 1048de95 JE 0x1048dea3 */
    s3_instruction(c, 0x1048de97u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048de97 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048de9au, 1u, 0x51ull, 0x0ull);
    {   /* 1048de9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048de9bu, 5u, 0x89526e8ull, 0x0ull);
    {   /* 1048de9b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dea0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048dea0u);
    s3_instruction(c, 0x1048dea0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048dea0 ADD ESP,0x4 */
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
L_1048dea3: ;
    s3_instruction(c, 0x1048dea3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dea3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dea6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dea6 MOV ESP,EBP */
    s3_instruction(c, 0x1048dea8u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dea8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dea9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048dea9 RET 0x4 */
}
void fn_1048deb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048deb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048deb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048deb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048deb1 MOV EBP,ESP */
    s3_instruction(c, 0x1048deb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048deb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048deb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048deb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048deb7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048deb7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048debau, 5u, 0xfffd7161e8ull, 0x0ull);
    {   /* 1048deba CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048debfu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048debfu);
    s3_instruction(c, 0x1048debfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048debf MOV ESP,EBP */
    s3_instruction(c, 0x1048dec1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dec1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dec2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048dec2 RET */
}
void fn_1048df00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048df00u, 1u, 0x55ull, 0x0ull);
    {   /* 1048df00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048df01 MOV EBP,ESP */
    s3_instruction(c, 0x1048df03u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048df03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df05u, 5u, 0x10536a9868ull, 0x0ull);
    {   /* 1048df05 PUSH 0x10536a98 */
        uint32_t v_ = 0x10536a98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048df0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048df10u, 1u, 0x50ull, 0x0ull);
    {   /* 1048df10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048df11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048df18u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048df18 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048df1bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048df1b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048df1eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048df1e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048df21u, 1u, 0x50ull, 0x0ull);
    {   /* 1048df21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df22u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048df22 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048df25u, 1u, 0x51ull, 0x0ull);
    {   /* 1048df25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048df26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048df29u, 5u, 0xfffac932e8ull, 0x0ull);
    {   /* 1048df29 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048df2eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048df2eu);
    s3_instruction(c, 0x1048df2eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048df2e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048df35u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048df35 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048df38u, 1u, 0x52ull, 0x0ull);
    {   /* 1048df38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df39u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048df39 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048df3cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048df3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df3du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048df3d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048df40u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048df40 CALL 0x1048dfb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048df45u);
        CALL_FN(1048dfb0);
    }
    s3_verify_return(c, 0x1048df45u);
    s3_instruction(c, 0x1048df45u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048df45 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048df48u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048df48 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048df4fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048df4f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048df52u, 5u, 0xfffac9a9e8ull, 0x0ull);
    {   /* 1048df52 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048df57u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048df57u);
    s3_instruction(c, 0x1048df57u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048df57 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048df5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048df5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048df5du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048df5d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048df64u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048df64 MOV ESP,EBP */
    s3_instruction(c, 0x1048df66u, 1u, 0x5dull, 0x0ull);
    {   /* 1048df66 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048df67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048df67 RET 0x4 */
}
void fn_1048df70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048df70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048df70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048df71 MOV EBP,ESP */
    s3_instruction(c, 0x1048df73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048df73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048df74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048df77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048df77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048df7au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048df7a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048df7eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048df7e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048df81u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048df95; }  /* 1048df81 JNE 0x1048df95 */
    s3_instruction(c, 0x1048df83u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048df83 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048df86u, 1u, 0x52ull, 0x0ull);
    {   /* 1048df86 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df87u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048df87 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048df8au, 1u, 0x50ull, 0x0ull);
    {   /* 1048df8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df8bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048df8b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048df8eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048df8e CALL 0x1048dfb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048df93u);
        CALL_FN(1048dfb0);
    }
    s3_verify_return(c, 0x1048df93u);
    s3_instruction(c, 0x1048df93u, 2u, 0xcebull, 0x0ull);
    goto L_1048dfa1;  /* 1048df93 JMP 0x1048dfa1 */
L_1048df95: ;
    s3_instruction(c, 0x1048df95u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048df95 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048df98u, 1u, 0x51ull, 0x0ull);
    {   /* 1048df98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048df99u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048df99 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048df9cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048df9c CALL 0x1048df00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dfa1u);
        CALL_FN(1048df00);
    }
    s3_verify_return(c, 0x1048dfa1u);
L_1048dfa1: ;
    s3_instruction(c, 0x1048dfa1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dfa1 MOV ESP,EBP */
    s3_instruction(c, 0x1048dfa3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dfa3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dfa4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048dfa4 RET 0x8 */
}
void fn_1048dfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dfb0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dfb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dfb1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dfb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048dfb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048dfb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048dfb7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048dfb7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048dfbau, 1u, 0x50ull, 0x0ull);
    {   /* 1048dfba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfbbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dfbb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dfbeu, 1u, 0x51ull, 0x0ull);
    {   /* 1048dfbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfbfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dfbf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dfc2u, 5u, 0xfffd70e9e8ull, 0x0ull);
    {   /* 1048dfc2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dfc7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048dfc7u);
    s3_instruction(c, 0x1048dfc7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048dfc7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dfcau, 5u, 0xfff84551e8ull, 0x0ull);
    {   /* 1048dfca CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048dfcfu);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048dfcfu);
    s3_instruction(c, 0x1048dfcfu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048dfcf MOV EAX,0x1 */
    s3_instruction(c, 0x1048dfd4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048dfd4 MOV ESP,EBP */
    s3_instruction(c, 0x1048dfd6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048dfd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048dfd7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048dfd7 RET 0x8 */
}
void fn_1048dfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048dfe0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048dfe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048dfe1 MOV EBP,ESP */
    s3_instruction(c, 0x1048dfe3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048dfe3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfe5u, 5u, 0x10536ab868ull, 0x0ull);
    {   /* 1048dfe5 PUSH 0x10536ab8 */
        uint32_t v_ = 0x10536ab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dfeau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048dfea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048dff0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048dff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dff1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048dff1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048dff8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048dff8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048dffbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048dffb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048dffeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048dffe MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e001u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e002u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e002 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e005u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e005 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e006u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e006 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e009u, 5u, 0xfffac9a2e8ull, 0x0ull);
    {   /* 1048e009 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e00eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048e00eu);
    s3_instruction(c, 0x1048e00eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e00e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e015u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e015 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e018u, 5u, 0xfff84533e8ull, 0x0ull);
    {   /* 1048e018 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e01du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e01du);
    s3_instruction(c, 0x1048e01du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e01d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e01fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e03c; }  /* 1048e01f JNE 0x1048e03c */
    s3_instruction(c, 0x1048e021u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048e021 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048e028u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e028 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e02fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e02f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e032u, 5u, 0xfffaca49e8ull, 0x0ull);
    {   /* 1048e032 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e037u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e037u);
    s3_instruction(c, 0x1048e037u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048e037 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048e03au, 2u, 0x25ebull, 0x0ull);
    goto L_1048e061;  /* 1048e03a JMP 0x1048e061 */
L_1048e03c: ;
    s3_instruction(c, 0x1048e03cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e03c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e03fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048e03f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e040u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048e040 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e043u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e044u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048e044 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e047u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048e047 CALL 0x1048e0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e04cu);
        CALL_FN(1048e0c0);
    }
    s3_verify_return(c, 0x1048e04cu);
    s3_instruction(c, 0x1048e04cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048e04c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048e04fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e04f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e056u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e056 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e059u, 5u, 0xfffaca22e8ull, 0x0ull);
    {   /* 1048e059 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e05eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e05eu);
    s3_instruction(c, 0x1048e05eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048e05e MOV EAX,dword ptr [EBP + -0x34] */
L_1048e061: ;
    s3_instruction(c, 0x1048e061u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e061 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e064u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e064 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e06bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e06b MOV ESP,EBP */
    s3_instruction(c, 0x1048e06du, 1u, 0x5dull, 0x0ull);
    {   /* 1048e06d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e06eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e06e RET 0x4 */
}
void fn_1048e080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e080u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e081 MOV EBP,ESP */
    s3_instruction(c, 0x1048e083u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e084u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e084 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e087u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e087 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e08au, 5u, 0xfff844a1e8ull, 0x0ull);
    {   /* 1048e08a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e08fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048e08fu);
    s3_instruction(c, 0x1048e08fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048e08f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048e092u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e0a2; }  /* 1048e092 JNE 0x1048e0a2 */
    s3_instruction(c, 0x1048e094u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e094 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e097u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e097 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e098u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e098 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e09bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048e09b CALL 0x1048dfe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e0a0u);
        CALL_FN(1048dfe0);
    }
    s3_verify_return(c, 0x1048e0a0u);
    s3_instruction(c, 0x1048e0a0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048e0b2;  /* 1048e0a0 JMP 0x1048e0b2 */
L_1048e0a2: ;
    s3_instruction(c, 0x1048e0a2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048e0a2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e0a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e0a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0a6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e0a6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e0a9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e0a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0aau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e0aa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e0adu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048e0ad CALL 0x1048e0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e0b2u);
        CALL_FN(1048e0c0);
    }
    s3_verify_return(c, 0x1048e0b2u);
L_1048e0b2: ;
    s3_instruction(c, 0x1048e0b2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e0b2 MOV ESP,EBP */
    s3_instruction(c, 0x1048e0b4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e0b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e0b5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e0b5 RET 0x8 */
}
void fn_1048e0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e0c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e0c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e0c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e0c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e0c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e0c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e0c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e0cau, 1u, 0x50ull, 0x0ull);
    {   /* 1048e0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0cbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e0cb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e0ceu, 1u, 0x51ull, 0x0ull);
    {   /* 1048e0ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e0cfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e0cf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e0d2u, 5u, 0xfffd7109e8ull, 0x0ull);
    {   /* 1048e0d2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e0d7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048e0d7u);
    s3_instruction(c, 0x1048e0d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e0d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e0dau, 5u, 0xfff84471e8ull, 0x0ull);
    {   /* 1048e0da CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e0dfu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e0dfu);
    s3_instruction(c, 0x1048e0dfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e0df MOV ESP,EBP */
    s3_instruction(c, 0x1048e0e1u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e0e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e0e2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e0e2 RET 0x8 */
}
void fn_1048e160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e160u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e161 MOV EBP,ESP */
    s3_instruction(c, 0x1048e163u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e167u, 5u, 0x1054cd80b8ull, 0x0ull);
    c->r[0] = 0x1054cd80u;  /* 1048e167 MOV EAX,0x1054cd80 */
    s3_instruction(c, 0x1048e16cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e16c MOV ESP,EBP */
    s3_instruction(c, 0x1048e16eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048e16e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e16fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e16f RET */
}
void fn_1048e170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e170u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e171 MOV EBP,ESP */
    s3_instruction(c, 0x1048e173u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e174u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e174 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e177u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e177 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e17au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048e17a CALL 0x1048e1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e17fu);
        CALL_FN(1048e1a0);
    }
    s3_verify_return(c, 0x1048e17fu);
    s3_instruction(c, 0x1048e17fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048e17f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e182u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048e182 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e185u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e193; }  /* 1048e185 JE 0x1048e193 */
    s3_instruction(c, 0x1048e187u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e187 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e18au, 1u, 0x51ull, 0x0ull);
    {   /* 1048e18a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e18bu, 5u, 0x89236e8ull, 0x0ull);
    {   /* 1048e18b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e190u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048e190u);
    s3_instruction(c, 0x1048e190u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048e190 ADD ESP,0x4 */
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
L_1048e193: ;
    s3_instruction(c, 0x1048e193u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e193 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e196u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e196 MOV ESP,EBP */
    s3_instruction(c, 0x1048e198u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e198 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e199u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e199 RET 0x4 */
}
void fn_1048e1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e1a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e1a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e1a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e1a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e1a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e1a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e1a5u, 5u, 0x10536af868ull, 0x0ull);
    {   /* 1048e1a5 PUSH 0x10536af8 */
        uint32_t v_ = 0x10536af8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e1aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e1aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e1b0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e1b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e1b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e1b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e1b8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e1b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e1b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048e1b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048e1bcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e1bc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e1c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e1c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e1c6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e1c6 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e1c9u, 5u, 0xfff924b2e8ull, 0x0ull);
    {   /* 1048e1c9 CALL 0x10420680 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e1ceu);
        recomp_call(c, 0x10420680u);
    }
    s3_verify_return(c, 0x1048e1ceu);
    s3_instruction(c, 0x1048e1ceu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e1ce MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e1d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e1d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e1d8u, 5u, 0xfffd6e43e8ull, 0x0ull);
    {   /* 1048e1d8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e1ddu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048e1ddu);
    s3_instruction(c, 0x1048e1ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e1dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e1e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e1e0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e1e7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e1e7 MOV ESP,EBP */
    s3_instruction(c, 0x1048e1e9u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e1e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e1eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e1ea RET */
}
void fn_1048e260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e260u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e261 MOV EBP,ESP */
    s3_instruction(c, 0x1048e263u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e263 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e265u, 5u, 0x10536b3868ull, 0x0ull);
    {   /* 1048e265 PUSH 0x10536b38 */
        uint32_t v_ = 0x10536b38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e26au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e26a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e270u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e271u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e271 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e278u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048e278 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048e27bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048e27b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048e27eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048e27e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048e281u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e282u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e282 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e285u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e285 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e286u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048e286 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e289u, 5u, 0xfffac5d2e8ull, 0x0ull);
    {   /* 1048e289 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e28eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048e28eu);
    s3_instruction(c, 0x1048e28eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e28e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e295u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e295 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e298u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e298 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e299u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048e299 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e29cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048e29c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e29du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048e29d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048e2a0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048e2a0 CALL 0x1048e310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e2a5u);
        CALL_FN(1048e310);
    }
    s3_verify_return(c, 0x1048e2a5u);
    s3_instruction(c, 0x1048e2a5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048e2a5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048e2a8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e2a8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e2afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048e2af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e2b2u, 5u, 0xfffac649e8ull, 0x0ull);
    {   /* 1048e2b2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e2b7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048e2b7u);
    s3_instruction(c, 0x1048e2b7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048e2b7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048e2bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e2ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e2bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e2bd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e2c4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e2c4 MOV ESP,EBP */
    s3_instruction(c, 0x1048e2c6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e2c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e2c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e2c7 RET 0x4 */
}
void fn_1048e2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e2d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e2d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e2d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e2d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e2d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e2d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e2d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e2d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e2d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e2d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e2dau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048e2da MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048e2deu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048e2de CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e2e1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e2f5; }  /* 1048e2e1 JNE 0x1048e2f5 */
    s3_instruction(c, 0x1048e2e3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e2e3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e2e6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e2e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e2e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048e2e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e2eau, 1u, 0x50ull, 0x0ull);
    {   /* 1048e2ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e2ebu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e2eb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e2eeu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048e2ee CALL 0x1048e310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e2f3u);
        CALL_FN(1048e310);
    }
    s3_verify_return(c, 0x1048e2f3u);
    s3_instruction(c, 0x1048e2f3u, 2u, 0xcebull, 0x0ull);
    goto L_1048e301;  /* 1048e2f3 JMP 0x1048e301 */
L_1048e2f5: ;
    s3_instruction(c, 0x1048e2f5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048e2f5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e2f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e2f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e2f9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e2f9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e2fcu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048e2fc CALL 0x1048e260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e301u);
        CALL_FN(1048e260);
    }
    s3_verify_return(c, 0x1048e301u);
L_1048e301: ;
    s3_instruction(c, 0x1048e301u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e301 MOV ESP,EBP */
    s3_instruction(c, 0x1048e303u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e303 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e304u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e304 RET 0x8 */
}
void fn_1048e310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e310u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e311 MOV EBP,ESP */
    s3_instruction(c, 0x1048e313u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e314u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e314 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e317u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e317 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e31au, 1u, 0x50ull, 0x0ull);
    {   /* 1048e31a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e31bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e31b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e31eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048e31e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e31fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e31f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e322u, 5u, 0xfffd6d89e8ull, 0x0ull);
    {   /* 1048e322 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e327u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048e327u);
    s3_instruction(c, 0x1048e327u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e327 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e32au, 5u, 0xffff0da1e8ull, 0x0ull);
    {   /* 1048e32a CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e32fu);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048e32fu);
    s3_instruction(c, 0x1048e32fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e32f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e331u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e346; }  /* 1048e331 JE 0x1048e346 */
    s3_instruction(c, 0x1048e333u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e333 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e336u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e336 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e337u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e337 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e33au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e33a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e33du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e33d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e340u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048e340 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048e343u, 3u, 0x852ffull, 0x0ull);
    {   /* 1048e343 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048e346u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048e346u);
L_1048e346: ;
    s3_instruction(c, 0x1048e346u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e346 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e349u, 5u, 0xfff841d2e8ull, 0x0ull);
    {   /* 1048e349 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e34eu);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048e34eu);
    s3_instruction(c, 0x1048e34eu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048e34e MOV EAX,0x1 */
    s3_instruction(c, 0x1048e353u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e353 MOV ESP,EBP */
    s3_instruction(c, 0x1048e355u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e355 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e356u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e356 RET 0x8 */
}
void fn_1048e360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e360u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e361u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e361 MOV EBP,ESP */
    s3_instruction(c, 0x1048e363u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e363 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e365u, 5u, 0x10536b5868ull, 0x0ull);
    {   /* 1048e365 PUSH 0x10536b58 */
        uint32_t v_ = 0x10536b58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e36au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e36a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e370u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e371u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e371 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e378u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048e378 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048e37bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048e37b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048e37eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048e37e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e381u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e382u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e382 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e385u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e385 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e386u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e386 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e389u, 5u, 0xfffac622e8ull, 0x0ull);
    {   /* 1048e389 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e38eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048e38eu);
    s3_instruction(c, 0x1048e38eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e38e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e395u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e395 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e398u, 5u, 0xfff841b3e8ull, 0x0ull);
    {   /* 1048e398 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e39du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e39du);
    s3_instruction(c, 0x1048e39du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e39d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e39fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e3bc; }  /* 1048e39f JNE 0x1048e3bc */
    s3_instruction(c, 0x1048e3a1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048e3a1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048e3a8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e3a8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e3afu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e3af LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e3b2u, 5u, 0xfffac6c9e8ull, 0x0ull);
    {   /* 1048e3b2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e3b7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e3b7u);
    s3_instruction(c, 0x1048e3b7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048e3b7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048e3bau, 2u, 0x25ebull, 0x0ull);
    goto L_1048e3e1;  /* 1048e3ba JMP 0x1048e3e1 */
L_1048e3bc: ;
    s3_instruction(c, 0x1048e3bcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e3bc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e3bfu, 1u, 0x52ull, 0x0ull);
    {   /* 1048e3bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e3c0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048e3c0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e3c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e3c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e3c4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048e3c4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e3c7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048e3c7 CALL 0x1048e440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e3ccu);
        CALL_FN(1048e440);
    }
    s3_verify_return(c, 0x1048e3ccu);
    s3_instruction(c, 0x1048e3ccu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048e3cc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048e3cfu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e3cf MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e3d6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e3d6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e3d9u, 5u, 0xfffac6a2e8ull, 0x0ull);
    {   /* 1048e3d9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e3deu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e3deu);
    s3_instruction(c, 0x1048e3deu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048e3de MOV EAX,dword ptr [EBP + -0x34] */
L_1048e3e1: ;
    s3_instruction(c, 0x1048e3e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e3e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e3e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e3e4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e3ebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e3eb MOV ESP,EBP */
    s3_instruction(c, 0x1048e3edu, 1u, 0x5dull, 0x0ull);
    {   /* 1048e3ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e3eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e3ee RET 0x4 */
}
void fn_1048e400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e400u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e401 MOV EBP,ESP */
    s3_instruction(c, 0x1048e403u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e404u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e404 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e407u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e407 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e40au, 5u, 0xfff84121e8ull, 0x0ull);
    {   /* 1048e40a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e40fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048e40fu);
    s3_instruction(c, 0x1048e40fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048e40f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048e412u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e422; }  /* 1048e412 JNE 0x1048e422 */
    s3_instruction(c, 0x1048e414u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e414 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e417u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e418u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e418 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e41bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048e41b CALL 0x1048e360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e420u);
        CALL_FN(1048e360);
    }
    s3_verify_return(c, 0x1048e420u);
    s3_instruction(c, 0x1048e420u, 2u, 0x10ebull, 0x0ull);
    goto L_1048e432;  /* 1048e420 JMP 0x1048e432 */
L_1048e422: ;
    s3_instruction(c, 0x1048e422u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048e422 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e425u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e425 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e426u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e426 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e429u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e429 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e42au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e42a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e42du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048e42d CALL 0x1048e440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e432u);
        CALL_FN(1048e440);
    }
    s3_verify_return(c, 0x1048e432u);
L_1048e432: ;
    s3_instruction(c, 0x1048e432u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e432 MOV ESP,EBP */
    s3_instruction(c, 0x1048e434u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e434 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e435u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e435 RET 0x8 */
}
void fn_1048e440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e440u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e441 MOV EBP,ESP */
    s3_instruction(c, 0x1048e443u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e444u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e444 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e447u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e447 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e44au, 1u, 0x50ull, 0x0ull);
    {   /* 1048e44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e44bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e44b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e44eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048e44e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e44fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e44f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e452u, 5u, 0xfffd6d89e8ull, 0x0ull);
    {   /* 1048e452 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e457u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048e457u);
    s3_instruction(c, 0x1048e457u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e457 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e45au, 5u, 0xffff0c71e8ull, 0x0ull);
    {   /* 1048e45a CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e45fu);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048e45fu);
    s3_instruction(c, 0x1048e45fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e45f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e461u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e476; }  /* 1048e461 JE 0x1048e476 */
    s3_instruction(c, 0x1048e463u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e463 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e466u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e466 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e467u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e467 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e46au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e46a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e46du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e46d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e470u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048e470 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048e473u, 3u, 0x1452ffull, 0x0ull);
    {   /* 1048e473 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048e476u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048e476u);
L_1048e476: ;
    s3_instruction(c, 0x1048e476u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e476 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e479u, 5u, 0xfff840d2e8ull, 0x0ull);
    {   /* 1048e479 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e47eu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e47eu);
    s3_instruction(c, 0x1048e47eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e47e MOV ESP,EBP */
    s3_instruction(c, 0x1048e480u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e480 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e481u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e481 RET 0x8 */
}
void fn_1048e500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e500u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e501 MOV EBP,ESP */
    s3_instruction(c, 0x1048e503u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e507u, 5u, 0x1054cdd4b8ull, 0x0ull);
    c->r[0] = 0x1054cdd4u;  /* 1048e507 MOV EAX,0x1054cdd4 */
    s3_instruction(c, 0x1048e50cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e50c MOV ESP,EBP */
    s3_instruction(c, 0x1048e50eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048e50e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e50fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e50f RET */
}
void fn_1048e510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e510u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e511 MOV EBP,ESP */
    s3_instruction(c, 0x1048e513u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e514u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e514 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e517u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e517 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e51au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048e51a CALL 0x1048e540 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e51fu);
        CALL_FN(1048e540);
    }
    s3_verify_return(c, 0x1048e51fu);
    s3_instruction(c, 0x1048e51fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048e51f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e522u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048e522 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e525u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e533; }  /* 1048e525 JE 0x1048e533 */
    s3_instruction(c, 0x1048e527u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e527 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e52au, 1u, 0x51ull, 0x0ull);
    {   /* 1048e52a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e52bu, 5u, 0x88e96e8ull, 0x0ull);
    {   /* 1048e52b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e530u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048e530u);
    s3_instruction(c, 0x1048e530u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048e530 ADD ESP,0x4 */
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
L_1048e533: ;
    s3_instruction(c, 0x1048e533u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e533 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e536u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e536 MOV ESP,EBP */
    s3_instruction(c, 0x1048e538u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e538 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e539u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e539 RET 0x4 */
}
void fn_1048e540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e540u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e541 MOV EBP,ESP */
    s3_instruction(c, 0x1048e543u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e543 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e545u, 5u, 0x10536b9868ull, 0x0ull);
    {   /* 1048e545 PUSH 0x10536b98 */
        uint32_t v_ = 0x10536b98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e54au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e54a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e550u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e551u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e551 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e558u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e559u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048e559 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048e55cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e55c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e563u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e563 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e566u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e566 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e569u, 5u, 0xfff92112e8ull, 0x0ull);
    {   /* 1048e569 CALL 0x10420680 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e56eu);
        recomp_call(c, 0x10420680u);
    }
    s3_verify_return(c, 0x1048e56eu);
    s3_instruction(c, 0x1048e56eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e56e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e575u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e575 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e578u, 5u, 0xfffd6aa3e8ull, 0x0ull);
    {   /* 1048e578 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e57du);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048e57du);
    s3_instruction(c, 0x1048e57du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e57d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e580u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e580 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e587u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e587 MOV ESP,EBP */
    s3_instruction(c, 0x1048e589u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e589 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e58au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e58a RET */
}
void fn_1048e600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e600u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e601 MOV EBP,ESP */
    s3_instruction(c, 0x1048e603u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e603 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e605u, 5u, 0x10536bd868ull, 0x0ull);
    {   /* 1048e605 PUSH 0x10536bd8 */
        uint32_t v_ = 0x10536bd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e60au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e60a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e610u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e611u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e611 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e618u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048e618 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048e61bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048e61b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048e61eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048e61e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048e621u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e622u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e622 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e625u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e626u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048e626 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e629u, 5u, 0xfffac232e8ull, 0x0ull);
    {   /* 1048e629 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e62eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048e62eu);
    s3_instruction(c, 0x1048e62eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e62e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e635u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e635 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e638u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e638 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e639u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048e639 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e63cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048e63c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e63du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048e63d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048e640u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048e640 CALL 0x1048e6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e645u);
        CALL_FN(1048e6b0);
    }
    s3_verify_return(c, 0x1048e645u);
    s3_instruction(c, 0x1048e645u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048e645 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048e648u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e648 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e64fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048e64f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048e652u, 5u, 0xfffac2a9e8ull, 0x0ull);
    {   /* 1048e652 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e657u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048e657u);
    s3_instruction(c, 0x1048e657u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048e657 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048e65au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e65a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e65du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e65d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e664u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e664 MOV ESP,EBP */
    s3_instruction(c, 0x1048e666u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e666 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e667u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e667 RET 0x4 */
}
void fn_1048e670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e670u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e671 MOV EBP,ESP */
    s3_instruction(c, 0x1048e673u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e673 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e674u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e674 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e677u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e677 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e67au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048e67a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048e67eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048e67e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e681u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e695; }  /* 1048e681 JNE 0x1048e695 */
    s3_instruction(c, 0x1048e683u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e683 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e686u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e686 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e687u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048e687 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e68au, 1u, 0x50ull, 0x0ull);
    {   /* 1048e68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e68bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e68b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e68eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048e68e CALL 0x1048e6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e693u);
        CALL_FN(1048e6b0);
    }
    s3_verify_return(c, 0x1048e693u);
    s3_instruction(c, 0x1048e693u, 2u, 0xcebull, 0x0ull);
    goto L_1048e6a1;  /* 1048e693 JMP 0x1048e6a1 */
L_1048e695: ;
    s3_instruction(c, 0x1048e695u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048e695 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e698u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e698 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e699u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e699 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e69cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048e69c CALL 0x1048e600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e6a1u);
        CALL_FN(1048e600);
    }
    s3_verify_return(c, 0x1048e6a1u);
L_1048e6a1: ;
    s3_instruction(c, 0x1048e6a1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e6a1 MOV ESP,EBP */
    s3_instruction(c, 0x1048e6a3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e6a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e6a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e6a4 RET 0x8 */
}
void fn_1048e6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e6b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e6b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e6b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e6b1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e6b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e6b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e6b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e6b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e6b7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e6b7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e6bau, 1u, 0x50ull, 0x0ull);
    {   /* 1048e6ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e6bbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e6bb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e6beu, 1u, 0x51ull, 0x0ull);
    {   /* 1048e6be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e6bfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e6bf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e6c2u, 5u, 0xfffd69e9e8ull, 0x0ull);
    {   /* 1048e6c2 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e6c7u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048e6c7u);
    s3_instruction(c, 0x1048e6c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e6c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e6cau, 5u, 0xffff09e1e8ull, 0x0ull);
    {   /* 1048e6ca CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e6cfu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048e6cfu);
    s3_instruction(c, 0x1048e6cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e6cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e6d1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e6e6; }  /* 1048e6d1 JE 0x1048e6e6 */
    s3_instruction(c, 0x1048e6d3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e6d3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e6d6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e6d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e6d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e6d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e6dau, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e6da ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e6ddu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e6dd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e6e0u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048e6e0 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048e6e3u, 3u, 0x852ffull, 0x0ull);
    {   /* 1048e6e3 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048e6e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048e6e6u);
L_1048e6e6: ;
    s3_instruction(c, 0x1048e6e6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e6e6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e6e9u, 5u, 0xfff83e32e8ull, 0x0ull);
    {   /* 1048e6e9 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e6eeu);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048e6eeu);
    s3_instruction(c, 0x1048e6eeu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048e6ee MOV EAX,0x1 */
    s3_instruction(c, 0x1048e6f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e6f3 MOV ESP,EBP */
    s3_instruction(c, 0x1048e6f5u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e6f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e6f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e6f6 RET 0x8 */
}
void fn_1048e700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e700u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e701 MOV EBP,ESP */
    s3_instruction(c, 0x1048e703u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e703 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e705u, 5u, 0x10536bf868ull, 0x0ull);
    {   /* 1048e705 PUSH 0x10536bf8 */
        uint32_t v_ = 0x10536bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e70au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e70a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e710u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e711u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e711 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e718u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048e718 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048e71bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048e71b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048e71eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048e71e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e721u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e722u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e722 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e725u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e725 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e726u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e726 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e729u, 5u, 0xfffac282e8ull, 0x0ull);
    {   /* 1048e729 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e72eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048e72eu);
    s3_instruction(c, 0x1048e72eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e72e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e735u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e735 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e738u, 5u, 0xfff83e13e8ull, 0x0ull);
    {   /* 1048e738 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e73du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e73du);
    s3_instruction(c, 0x1048e73du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e73d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e73fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e75c; }  /* 1048e73f JNE 0x1048e75c */
    s3_instruction(c, 0x1048e741u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048e741 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048e748u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e748 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e74fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e74f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e752u, 5u, 0xfffac329e8ull, 0x0ull);
    {   /* 1048e752 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e757u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e757u);
    s3_instruction(c, 0x1048e757u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048e757 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048e75au, 2u, 0x25ebull, 0x0ull);
    goto L_1048e781;  /* 1048e75a JMP 0x1048e781 */
L_1048e75c: ;
    s3_instruction(c, 0x1048e75cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e75c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e75fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048e75f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e760u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048e760 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e763u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e764u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048e764 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048e767u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048e767 CALL 0x1048e7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e76cu);
        CALL_FN(1048e7e0);
    }
    s3_verify_return(c, 0x1048e76cu);
    s3_instruction(c, 0x1048e76cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048e76c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048e76fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e76f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e776u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048e776 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048e779u, 5u, 0xfffac302e8ull, 0x0ull);
    {   /* 1048e779 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e77eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048e77eu);
    s3_instruction(c, 0x1048e77eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048e77e MOV EAX,dword ptr [EBP + -0x34] */
L_1048e781: ;
    s3_instruction(c, 0x1048e781u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e781 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e784u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e784 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e78bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e78b MOV ESP,EBP */
    s3_instruction(c, 0x1048e78du, 1u, 0x5dull, 0x0ull);
    {   /* 1048e78d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e78eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e78e RET 0x4 */
}
void fn_1048e7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e7a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e7a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e7a1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e7a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e7a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e7a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e7a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e7a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e7aau, 5u, 0xfff83d81e8ull, 0x0ull);
    {   /* 1048e7aa CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e7afu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048e7afu);
    s3_instruction(c, 0x1048e7afu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048e7af CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048e7b2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048e7c2; }  /* 1048e7b2 JNE 0x1048e7c2 */
    s3_instruction(c, 0x1048e7b4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e7b4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e7b7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e7b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7b8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e7b8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e7bbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048e7bb CALL 0x1048e700 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e7c0u);
        CALL_FN(1048e700);
    }
    s3_verify_return(c, 0x1048e7c0u);
    s3_instruction(c, 0x1048e7c0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048e7d2;  /* 1048e7c0 JMP 0x1048e7d2 */
L_1048e7c2: ;
    s3_instruction(c, 0x1048e7c2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048e7c2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e7c5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e7c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7c6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048e7c6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e7c9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e7c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7cau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e7ca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e7cdu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048e7cd CALL 0x1048e7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e7d2u);
        CALL_FN(1048e7e0);
    }
    s3_verify_return(c, 0x1048e7d2u);
L_1048e7d2: ;
    s3_instruction(c, 0x1048e7d2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e7d2 MOV ESP,EBP */
    s3_instruction(c, 0x1048e7d4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e7d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e7d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e7d5 RET 0x8 */
}
void fn_1048e7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e7e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e7e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e7e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e7e7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048e7e7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e7eau, 1u, 0x50ull, 0x0ull);
    {   /* 1048e7ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7ebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e7eb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e7eeu, 1u, 0x51ull, 0x0ull);
    {   /* 1048e7ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e7efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e7ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e7f2u, 5u, 0xfffd69e9e8ull, 0x0ull);
    {   /* 1048e7f2 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e7f7u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048e7f7u);
    s3_instruction(c, 0x1048e7f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e7f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e7fau, 5u, 0xffff08b1e8ull, 0x0ull);
    {   /* 1048e7fa CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e7ffu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048e7ffu);
    s3_instruction(c, 0x1048e7ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048e7ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e801u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e816; }  /* 1048e801 JE 0x1048e816 */
    s3_instruction(c, 0x1048e803u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048e803 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048e806u, 1u, 0x52ull, 0x0ull);
    {   /* 1048e806 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e807u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e807 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e80au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e80a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e80du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e80d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e810u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048e810 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048e813u, 3u, 0x1452ffull, 0x0ull);
    {   /* 1048e813 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048e816u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048e816u);
L_1048e816: ;
    s3_instruction(c, 0x1048e816u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048e816 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e819u, 5u, 0xfff83d32e8ull, 0x0ull);
    {   /* 1048e819 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e81eu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048e81eu);
    s3_instruction(c, 0x1048e81eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e81e MOV ESP,EBP */
    s3_instruction(c, 0x1048e820u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e820 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e821u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048e821 RET 0x8 */
}
void fn_1048e8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e8c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e8c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e8c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e8c1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e8c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e8c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e8c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e8c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e8c7u, 5u, 0x1054ce30b8ull, 0x0ull);
    c->r[0] = 0x1054ce30u;  /* 1048e8c7 MOV EAX,0x1054ce30 */
    s3_instruction(c, 0x1048e8ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e8cc MOV ESP,EBP */
    s3_instruction(c, 0x1048e8ceu, 1u, 0x5dull, 0x0ull);
    {   /* 1048e8ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e8cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e8cf RET */
}
void fn_1048e8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e8d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e8d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e8d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e8d1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e8d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e8d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e8d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048e8d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048e8d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e8d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e8dau, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048e8da CALL 0x1048e900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e8dfu);
        CALL_FN(1048e900);
    }
    s3_verify_return(c, 0x1048e8dfu);
    s3_instruction(c, 0x1048e8dfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048e8df MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048e8e2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048e8e2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048e8e5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048e8f3; }  /* 1048e8e5 JE 0x1048e8f3 */
    s3_instruction(c, 0x1048e8e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e8e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e8eau, 1u, 0x51ull, 0x0ull);
    {   /* 1048e8ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e8ebu, 5u, 0x88ad6e8ull, 0x0ull);
    {   /* 1048e8eb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e8f0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048e8f0u);
    s3_instruction(c, 0x1048e8f0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048e8f0 ADD ESP,0x4 */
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
L_1048e8f3: ;
    s3_instruction(c, 0x1048e8f3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048e8f3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048e8f6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e8f6 MOV ESP,EBP */
    s3_instruction(c, 0x1048e8f8u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e8f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e8f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048e8f9 RET 0x4 */
}
void fn_1048e900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e900u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e901u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e901 MOV EBP,ESP */
    s3_instruction(c, 0x1048e903u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e903 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e905u, 5u, 0x10536c3868ull, 0x0ull);
    {   /* 1048e905 PUSH 0x10536c38 */
        uint32_t v_ = 0x10536c38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e90au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e90a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e910u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e911u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e911 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e918u, 1u, 0x51ull, 0x0ull);
    {   /* 1048e918 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e919u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048e919 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048e91cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048e91c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048e923u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e923 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e926u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048e926 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048e929u, 5u, 0xfff948e2e8ull, 0x0ull);
    {   /* 1048e929 CALL 0x10423210 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e92eu);
        CALL_FN(10423210);
    }
    s3_verify_return(c, 0x1048e92eu);
    s3_instruction(c, 0x1048e92eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048e92e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048e935u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048e935 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048e938u, 5u, 0xfffd66e3e8ull, 0x0ull);
    {   /* 1048e938 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048e93du);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048e93du);
    s3_instruction(c, 0x1048e93du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048e93d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048e940u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048e940 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048e947u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048e947 MOV ESP,EBP */
    s3_instruction(c, 0x1048e949u, 1u, 0x5dull, 0x0ull);
    {   /* 1048e949 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048e94au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048e94a RET */
}
void fn_1048e9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048e9e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048e9e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e9e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048e9e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048e9e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048e9e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e9e5u, 5u, 0x10536c7868ull, 0x0ull);
    {   /* 1048e9e5 PUSH 0x10536c78 */
        uint32_t v_ = 0x10536c78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e9eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048e9ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048e9f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048e9f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048e9f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048e9f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048e9f8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048e9f8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048e9fbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048e9fb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048e9feu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048e9fe MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048ea01u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ea01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ea02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ea05u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ea05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea06u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048ea06 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ea09u, 5u, 0xfffabe52e8ull, 0x0ull);
    {   /* 1048ea09 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ea0eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048ea0eu);
    s3_instruction(c, 0x1048ea0eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ea0e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048ea15u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ea15 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ea18u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ea18 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea19u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048ea19 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ea1cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048ea1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea1du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048ea1d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048ea20u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048ea20 CALL 0x1048ea90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ea25u);
        CALL_FN(1048ea90);
    }
    s3_verify_return(c, 0x1048ea25u);
    s3_instruction(c, 0x1048ea25u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048ea25 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048ea28u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ea28 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048ea2fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048ea2f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048ea32u, 5u, 0xfffabec9e8ull, 0x0ull);
    {   /* 1048ea32 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ea37u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048ea37u);
    s3_instruction(c, 0x1048ea37u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048ea37 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048ea3au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ea3a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ea3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ea3d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ea44u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ea44 MOV ESP,EBP */
    s3_instruction(c, 0x1048ea46u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ea46 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ea47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ea47 RET 0x4 */
}
void fn_1048ea50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ea50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ea50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ea51 MOV EBP,ESP */
    s3_instruction(c, 0x1048ea53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ea53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ea54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ea57u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ea57 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ea5au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048ea5a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048ea5eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048ea5e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ea61u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ea75; }  /* 1048ea61 JNE 0x1048ea75 */
    s3_instruction(c, 0x1048ea63u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048ea63 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ea66u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ea66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea67u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ea67 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ea6au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ea6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea6bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ea6b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ea6eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048ea6e CALL 0x1048ea90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ea73u);
        CALL_FN(1048ea90);
    }
    s3_verify_return(c, 0x1048ea73u);
    s3_instruction(c, 0x1048ea73u, 2u, 0xcebull, 0x0ull);
    goto L_1048ea81;  /* 1048ea73 JMP 0x1048ea81 */
L_1048ea75: ;
    s3_instruction(c, 0x1048ea75u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ea75 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ea78u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ea78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea79u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ea79 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ea7cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048ea7c CALL 0x1048e9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ea81u);
        CALL_FN(1048e9e0);
    }
    s3_verify_return(c, 0x1048ea81u);
L_1048ea81: ;
    s3_instruction(c, 0x1048ea81u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ea81 MOV ESP,EBP */
    s3_instruction(c, 0x1048ea83u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ea83 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ea84u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ea84 RET 0x8 */
}
void fn_1048ea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ea90u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ea90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ea91 MOV EBP,ESP */
    s3_instruction(c, 0x1048ea93u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1048ea93 SUB ESP,0xc */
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
    s3_instruction(c, 0x1048ea96u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1048ea96 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1048ea99u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ea99 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ea9cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048ea9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ea9du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ea9d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eaa0u, 1u, 0x51ull, 0x0ull);
    {   /* 1048eaa0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eaa1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eaa1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eaa4u, 5u, 0xfffd6607e8ull, 0x0ull);
    {   /* 1048eaa4 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eaa9u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048eaa9u);
    s3_instruction(c, 0x1048eaa9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eaa9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eaacu, 5u, 0xffff061fe8ull, 0x0ull);
    {   /* 1048eaac CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eab1u);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048eab1u);
    s3_instruction(c, 0x1048eab1u, 2u, 0xc085ull, 0x0ull);
    {   /* 1048eab1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048eab3u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048eb09; }  /* 1048eab3 JE 0x1048eb09 */
    s3_instruction(c, 0x1048eab5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eab5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eab8u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048eab8 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048eabbu, 5u, 0xfff94710e8ull, 0x0ull);
    {   /* 1048eabb CALL 0x104231d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eac0u);
        CALL_FN(104231d0);
    }
    s3_verify_return(c, 0x1048eac0u);
    s3_instruction(c, 0x1048eac0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eac1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048eac1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eac4u, 5u, 0xfffab187e8ull, 0x0ull);
    {   /* 1048eac4 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eac9u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1048eac9u);
    s3_instruction(c, 0x1048eac9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eac9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eaccu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048eacc ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048eacfu, 5u, 0xfff9469ce8ull, 0x0ull);
    {   /* 1048eacf CALL 0x10423170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ead4u);
        CALL_FN(10423170);
    }
    s3_verify_return(c, 0x1048ead4u);
    s3_instruction(c, 0x1048ead4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1048ead4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1048ead7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ead7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eadau, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048eada ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048eaddu, 5u, 0xfff946aee8ull, 0x0ull);
    {   /* 1048eadd CALL 0x10423190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eae2u);
        CALL_FN(10423190);
    }
    s3_verify_return(c, 0x1048eae2u);
    s3_instruction(c, 0x1048eae2u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1048eae2 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1048eae5u, 2u, 0x9ebull, 0x0ull);
    goto L_1048eaf0;  /* 1048eae5 JMP 0x1048eaf0 */
L_1048eae7: ;
    s3_instruction(c, 0x1048eae7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048eae7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048eaeau, 3u, 0x1cc283ull, 0x0ull);
    {   /* 1048eaea ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    s3_instruction(c, 0x1048eaedu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1048eaed MOV dword ptr [EBP + -0x4],EDX */
L_1048eaf0: ;
    s3_instruction(c, 0x1048eaf0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048eaf0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048eaf3u, 3u, 0xf8453bull, 0x0ull);
    {   /* 1048eaf3 CMP EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048eaf6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048eb09; }  /* 1048eaf6 JE 0x1048eb09 */
    s3_instruction(c, 0x1048eaf8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048eaf8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048eafbu, 1u, 0x51ull, 0x0ull);
    {   /* 1048eafb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eafcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048eafc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048eaffu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048eaff MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048eb01u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048eb01 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048eb04u, 3u, 0x850ffull, 0x0ull);
    {   /* 1048eb04 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048eb07u);
    s3_instruction(c, 0x1048eb07u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1048eae7;  /* 1048eb07 JMP 0x1048eae7 */
L_1048eb09: ;
    s3_instruction(c, 0x1048eb09u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048eb09 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eb0cu, 5u, 0xfff83a0fe8ull, 0x0ull);
    {   /* 1048eb0c CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb11u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048eb11u);
    s3_instruction(c, 0x1048eb11u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048eb11 MOV EAX,0x1 */
    s3_instruction(c, 0x1048eb16u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048eb16 MOV ESP,EBP */
    s3_instruction(c, 0x1048eb18u, 1u, 0x5dull, 0x0ull);
    {   /* 1048eb18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048eb19u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048eb19 RET 0x8 */
}
void fn_1048eb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048eb20u, 1u, 0x55ull, 0x0ull);
    {   /* 1048eb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048eb21 MOV EBP,ESP */
    s3_instruction(c, 0x1048eb23u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048eb23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb25u, 5u, 0x10536c9868ull, 0x0ull);
    {   /* 1048eb25 PUSH 0x10536c98 */
        uint32_t v_ = 0x10536c98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048eb2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048eb30u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eb30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048eb31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048eb38u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048eb38 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048eb3bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048eb3b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048eb3eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048eb3e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048eb41u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb42u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048eb42 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eb45u, 1u, 0x51ull, 0x0ull);
    {   /* 1048eb45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb46u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048eb46 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eb49u, 5u, 0xfffabe62e8ull, 0x0ull);
    {   /* 1048eb49 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb4eu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048eb4eu);
    s3_instruction(c, 0x1048eb4eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048eb4e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048eb55u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048eb55 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eb58u, 5u, 0xfff839f3e8ull, 0x0ull);
    {   /* 1048eb58 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb5du);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048eb5du);
    s3_instruction(c, 0x1048eb5du, 2u, 0xc085ull, 0x0ull);
    {   /* 1048eb5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048eb5fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048eb7c; }  /* 1048eb5f JNE 0x1048eb7c */
    s3_instruction(c, 0x1048eb61u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048eb61 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048eb68u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048eb68 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048eb6fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048eb6f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eb72u, 5u, 0xfffabf09e8ull, 0x0ull);
    {   /* 1048eb72 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb77u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048eb77u);
    s3_instruction(c, 0x1048eb77u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048eb77 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048eb7au, 2u, 0x25ebull, 0x0ull);
    goto L_1048eba1;  /* 1048eb7a JMP 0x1048eba1 */
L_1048eb7c: ;
    s3_instruction(c, 0x1048eb7cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048eb7c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eb7fu, 1u, 0x52ull, 0x0ull);
    {   /* 1048eb7f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb80u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048eb80 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eb83u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eb83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eb84u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048eb84 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048eb87u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048eb87 CALL 0x1048ec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb8cu);
        CALL_FN(1048ec00);
    }
    s3_verify_return(c, 0x1048eb8cu);
    s3_instruction(c, 0x1048eb8cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048eb8c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048eb8fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048eb8f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048eb96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048eb96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eb99u, 5u, 0xfffabee2e8ull, 0x0ull);
    {   /* 1048eb99 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eb9eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048eb9eu);
    s3_instruction(c, 0x1048eb9eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048eb9e MOV EAX,dword ptr [EBP + -0x34] */
L_1048eba1: ;
    s3_instruction(c, 0x1048eba1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eba1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eba4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048eba4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ebabu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ebab MOV ESP,EBP */
    s3_instruction(c, 0x1048ebadu, 1u, 0x5dull, 0x0ull);
    {   /* 1048ebad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ebaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ebae RET 0x4 */
}
void fn_1048ebc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ebc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ebc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ebc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ebc1 MOV EBP,ESP */
    s3_instruction(c, 0x1048ebc3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ebc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ebc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ebc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ebc7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ebc7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ebcau, 5u, 0xfff83961e8ull, 0x0ull);
    {   /* 1048ebca CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ebcfu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048ebcfu);
    s3_instruction(c, 0x1048ebcfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048ebcf CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048ebd2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ebe2; }  /* 1048ebd2 JNE 0x1048ebe2 */
    s3_instruction(c, 0x1048ebd4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ebd4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ebd7u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ebd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ebd8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ebd8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ebdbu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048ebdb CALL 0x1048eb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ebe0u);
        CALL_FN(1048eb20);
    }
    s3_verify_return(c, 0x1048ebe0u);
    s3_instruction(c, 0x1048ebe0u, 2u, 0x10ebull, 0x0ull);
    goto L_1048ebf2;  /* 1048ebe0 JMP 0x1048ebf2 */
L_1048ebe2: ;
    s3_instruction(c, 0x1048ebe2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ebe2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ebe5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ebe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ebe6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ebe6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ebe9u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ebe9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ebeau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ebea MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ebedu, 5u, 0xee8ull, 0x0ull);
    {   /* 1048ebed CALL 0x1048ec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ebf2u);
        CALL_FN(1048ec00);
    }
    s3_verify_return(c, 0x1048ebf2u);
L_1048ebf2: ;
    s3_instruction(c, 0x1048ebf2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ebf2 MOV ESP,EBP */
    s3_instruction(c, 0x1048ebf4u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ebf4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ebf5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ebf5 RET 0x8 */
}
void fn_1048ec00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ec00u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ec00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ec01 MOV EBP,ESP */
    s3_instruction(c, 0x1048ec03u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048ec03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec05u, 5u, 0x10536cb868ull, 0x0ull);
    {   /* 1048ec05 PUSH 0x10536cb8 */
        uint32_t v_ = 0x10536cb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048ec0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048ec10u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ec10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048ec11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048ec18u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 1048ec18 SUB ESP,0x28 */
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
    s3_instruction(c, 0x1048ec1bu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 1048ec1b MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x1048ec1eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ec1e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ec21u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ec21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec22u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ec22 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ec25u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ec25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec26u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 1048ec26 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1048ec29u, 5u, 0xfffd65b2e8ull, 0x0ull);
    {   /* 1048ec29 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec2eu);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048ec2eu);
    s3_instruction(c, 0x1048ec2eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 1048ec2e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1048ec31u, 5u, 0xffff049ae8ull, 0x0ull);
    {   /* 1048ec31 CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec36u);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048ec36u);
    s3_instruction(c, 0x1048ec36u, 2u, 0xc085ull, 0x0ull);
    {   /* 1048ec36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ec38u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048eca8; }  /* 1048ec38 JE 0x1048eca8 */
    s3_instruction(c, 0x1048ec3au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ec3a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ec3du, 5u, 0xfff91efee8ull, 0x0ull);
    {   /* 1048ec3d CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec42u);
        recomp_call(c, 0x10420b40u);
    }
    s3_verify_return(c, 0x1048ec42u);
    s3_instruction(c, 0x1048ec42u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ec42 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048ec49u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048ec49 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ec4cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048ec4c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048ec4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ec4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ec51u, 3u, 0xc50ffull, 0x0ull);
    {   /* 1048ec51 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048ec54u);
    s3_instruction(c, 0x1048ec54u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 1048ec54 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1048ec57u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 1048ec57 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1048ec5au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048ec5a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048ec5du, 5u, 0xfff9468ee8ull, 0x0ull);
    {   /* 1048ec5d CALL 0x104232f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec62u);
        CALL_FN(104232f0);
    }
    s3_verify_return(c, 0x1048ec62u);
    s3_instruction(c, 0x1048ec62u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048ec62 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048ec69u, 2u, 0x9ebull, 0x0ull);
    goto L_1048ec74;  /* 1048ec69 JMP 0x1048ec74 */
L_1048ec6b: ;
    s3_instruction(c, 0x1048ec6bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1048ec6b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048ec6eu, 3u, 0x1c183ull, 0x0ull);
    {   /* 1048ec6e ADD ECX,0x1 */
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
    s3_instruction(c, 0x1048ec71u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 1048ec71 MOV dword ptr [EBP + -0x30],ECX */
L_1048ec74: ;
    s3_instruction(c, 0x1048ec74u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 1048ec74 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048ec77u, 3u, 0xf0553bull, 0x0ull);
    {   /* 1048ec77 CMP EDX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ec7au, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1048ec99; }  /* 1048ec7a JAE 0x1048ec99 */
    s3_instruction(c, 0x1048ec7cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ec7c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ec7fu, 1u, 0x50ull, 0x0ull);
    {   /* 1048ec7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ec80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ec83u, 5u, 0xfff92328e8ull, 0x0ull);
    {   /* 1048ec83 CALL 0x10420fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec88u);
        CALL_FN(10420fb0);
    }
    s3_verify_return(c, 0x1048ec88u);
    s3_instruction(c, 0x1048ec88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048ec88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048ec8bu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ec8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ec8cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 1048ec8c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1048ec8fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048ec8f ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048ec92u, 5u, 0xfff945e9e8ull, 0x0ull);
    {   /* 1048ec92 CALL 0x10423280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ec97u);
        CALL_FN(10423280);
    }
    s3_verify_return(c, 0x1048ec97u);
    s3_instruction(c, 0x1048ec97u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1048ec6b;  /* 1048ec97 JMP 0x1048ec6b */
L_1048ec99: ;
    s3_instruction(c, 0x1048ec99u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ec99 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048eca0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048eca0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eca3u, 5u, 0xfff91f58e8ull, 0x0ull);
    {   /* 1048eca3 CALL 0x10420c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eca8u);
        recomp_call(c, 0x10420c00u);
    }
    s3_verify_return(c, 0x1048eca8u);
L_1048eca8: ;
    s3_instruction(c, 0x1048eca8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048eca8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ecabu, 5u, 0xfff838a0e8ull, 0x0ull);
    {   /* 1048ecab CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ecb0u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048ecb0u);
    s3_instruction(c, 0x1048ecb0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048ecb0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048ecb3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048ecb3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ecbau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ecba MOV ESP,EBP */
    s3_instruction(c, 0x1048ecbcu, 1u, 0x5dull, 0x0ull);
    {   /* 1048ecbc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ecbdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ecbd RET 0x8 */
}
void fn_1048ed30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ed30u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ed30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ed31 MOV EBP,ESP */
    s3_instruction(c, 0x1048ed33u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ed33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ed34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ed37u, 5u, 0x1054ce8cb8ull, 0x0ull);
    c->r[0] = 0x1054ce8cu;  /* 1048ed37 MOV EAX,0x1054ce8c */
    s3_instruction(c, 0x1048ed3cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ed3c MOV ESP,EBP */
    s3_instruction(c, 0x1048ed3eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048ed3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ed3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048ed3f RET */
}
void fn_1048ed40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ed40u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ed40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ed41 MOV EBP,ESP */
    s3_instruction(c, 0x1048ed43u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ed43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ed44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ed47u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ed47 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ed4au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048ed4a CALL 0x1048ed70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ed4fu);
        CALL_FN(1048ed70);
    }
    s3_verify_return(c, 0x1048ed4fu);
    s3_instruction(c, 0x1048ed4fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ed4f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ed52u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048ed52 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ed55u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048ed63; }  /* 1048ed55 JE 0x1048ed63 */
    s3_instruction(c, 0x1048ed57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ed57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ed5au, 1u, 0x51ull, 0x0ull);
    {   /* 1048ed5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed5bu, 5u, 0x88666e8ull, 0x0ull);
    {   /* 1048ed5b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ed60u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048ed60u);
    s3_instruction(c, 0x1048ed60u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048ed60 ADD ESP,0x4 */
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
L_1048ed63: ;
    s3_instruction(c, 0x1048ed63u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ed63 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ed66u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ed66 MOV ESP,EBP */
    s3_instruction(c, 0x1048ed68u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ed68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ed69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ed69 RET 0x4 */
}
void fn_1048ed70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ed70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ed70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ed71 MOV EBP,ESP */
    s3_instruction(c, 0x1048ed73u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048ed73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed75u, 5u, 0x10536cf868ull, 0x0ull);
    {   /* 1048ed75 PUSH 0x10536cf8 */
        uint32_t v_ = 0x10536cf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048ed7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048ed80u, 1u, 0x50ull, 0x0ull);
    {   /* 1048ed80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048ed81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048ed88u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ed88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ed89u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048ed89 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048ed8cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048ed8c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048ed93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048ed93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048ed96u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048ed96 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048ed99u, 5u, 0xfff91e62e8ull, 0x0ull);
    {   /* 1048ed99 CALL 0x10420c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ed9eu);
        recomp_call(c, 0x10420c00u);
    }
    s3_verify_return(c, 0x1048ed9eu);
    s3_instruction(c, 0x1048ed9eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048ed9e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048eda5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048eda5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048eda8u, 5u, 0xfffd6273e8ull, 0x0ull);
    {   /* 1048eda8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048edadu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048edadu);
    s3_instruction(c, 0x1048edadu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048edad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048edb0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048edb0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048edb7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048edb7 MOV ESP,EBP */
    s3_instruction(c, 0x1048edb9u, 1u, 0x5dull, 0x0ull);
    {   /* 1048edb9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048edbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048edba RET */
}
void fn_1048eea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048eea0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048eea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048eea1 MOV EBP,ESP */
    s3_instruction(c, 0x1048eea3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048eea3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eea5u, 5u, 0x10536d5868ull, 0x0ull);
    {   /* 1048eea5 PUSH 0x10536d58 */
        uint32_t v_ = 0x10536d58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eeaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048eeaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048eeb0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eeb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eeb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048eeb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048eeb8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048eeb8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048eebbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048eebb MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048eebeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048eebe MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048eec1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048eec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eec2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048eec2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eec5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048eec5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eec6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048eec6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048eec9u, 5u, 0xfffab992e8ull, 0x0ull);
    {   /* 1048eec9 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eeceu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048eeceu);
    s3_instruction(c, 0x1048eeceu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048eece MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048eed5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048eed5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048eed8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048eed8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eed9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048eed9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048eedcu, 1u, 0x50ull, 0x0ull);
    {   /* 1048eedc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048eeddu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048eedd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048eee0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048eee0 CALL 0x1048ef50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eee5u);
        CALL_FN(1048ef50);
    }
    s3_verify_return(c, 0x1048eee5u);
    s3_instruction(c, 0x1048eee5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048eee5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048eee8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048eee8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048eeefu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048eeef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048eef2u, 5u, 0xfffaba09e8ull, 0x0ull);
    {   /* 1048eef2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eef7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048eef7u);
    s3_instruction(c, 0x1048eef7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048eef7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048eefau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048eefa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048eefdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048eefd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048ef04u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ef04 MOV ESP,EBP */
    s3_instruction(c, 0x1048ef06u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ef06 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ef07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048ef07 RET 0x4 */
}
void fn_1048ef10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ef10u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ef10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ef11 MOV EBP,ESP */
    s3_instruction(c, 0x1048ef13u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ef13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ef14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ef17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef1au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048ef1a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048ef1eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048ef1e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ef21u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048ef35; }  /* 1048ef21 JNE 0x1048ef35 */
    s3_instruction(c, 0x1048ef23u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048ef23 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ef26u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ef26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef27u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ef27 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ef2au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ef2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef2bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef2b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef2eu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048ef2e CALL 0x1048ef50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef33u);
        CALL_FN(1048ef50);
    }
    s3_verify_return(c, 0x1048ef33u);
    s3_instruction(c, 0x1048ef33u, 2u, 0xcebull, 0x0ull);
    goto L_1048ef41;  /* 1048ef33 JMP 0x1048ef41 */
L_1048ef35: ;
    s3_instruction(c, 0x1048ef35u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048ef35 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ef38u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ef38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef39u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef39 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef3cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048ef3c CALL 0x1048eea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef41u);
        CALL_FN(1048eea0);
    }
    s3_verify_return(c, 0x1048ef41u);
L_1048ef41: ;
    s3_instruction(c, 0x1048ef41u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ef41 MOV ESP,EBP */
    s3_instruction(c, 0x1048ef43u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ef43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ef44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ef44 RET 0x8 */
}
void fn_1048ef50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ef50u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ef50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ef51 MOV EBP,ESP */
    s3_instruction(c, 0x1048ef53u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ef53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ef54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ef57u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048ef57 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ef5au, 1u, 0x50ull, 0x0ull);
    {   /* 1048ef5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef5bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ef5b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ef5eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048ef5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef5fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef5f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef62u, 5u, 0xfffd6149e8ull, 0x0ull);
    {   /* 1048ef62 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef67u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048ef67u);
    s3_instruction(c, 0x1048ef67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef6au, 5u, 0xffff0141e8ull, 0x0ull);
    {   /* 1048ef6a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef6fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048ef6fu);
    s3_instruction(c, 0x1048ef6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048ef6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048ef71u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048ef86; }  /* 1048ef71 JE 0x1048ef86 */
    s3_instruction(c, 0x1048ef73u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048ef73 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048ef76u, 1u, 0x52ull, 0x0ull);
    {   /* 1048ef76 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ef77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef7au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048ef7a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048ef7du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048ef7d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048ef80u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048ef80 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048ef83u, 3u, 0x852ffull, 0x0ull);
    {   /* 1048ef83 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048ef86u);
L_1048ef86: ;
    s3_instruction(c, 0x1048ef86u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048ef86 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048ef89u, 5u, 0xfff83592e8ull, 0x0ull);
    {   /* 1048ef89 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048ef8eu);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048ef8eu);
    s3_instruction(c, 0x1048ef8eu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048ef8e MOV EAX,0x1 */
    s3_instruction(c, 0x1048ef93u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048ef93 MOV ESP,EBP */
    s3_instruction(c, 0x1048ef95u, 1u, 0x5dull, 0x0ull);
    {   /* 1048ef95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048ef96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048ef96 RET 0x8 */
}
void fn_1048efa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048efa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048efa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048efa1 MOV EBP,ESP */
    s3_instruction(c, 0x1048efa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048efa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efa5u, 5u, 0x10536d7868ull, 0x0ull);
    {   /* 1048efa5 PUSH 0x10536d78 */
        uint32_t v_ = 0x10536d78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048efaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048efb0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048efb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048efb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048efb8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048efb8 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048efbbu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048efbb MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048efbeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048efbe MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048efc1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048efc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efc2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048efc2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048efc5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048efc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048efc6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048efc6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048efc9u, 5u, 0xfffab9e2e8ull, 0x0ull);
    {   /* 1048efc9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048efceu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048efceu);
    s3_instruction(c, 0x1048efceu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048efce MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048efd5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048efd5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048efd8u, 5u, 0xfff83573e8ull, 0x0ull);
    {   /* 1048efd8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048efddu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048efddu);
    s3_instruction(c, 0x1048efddu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048efdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048efdfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048effc; }  /* 1048efdf JNE 0x1048effc */
    s3_instruction(c, 0x1048efe1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048efe1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048efe8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048efe8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048efefu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048efef LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048eff2u, 5u, 0xfffaba89e8ull, 0x0ull);
    {   /* 1048eff2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048eff7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048eff7u);
    s3_instruction(c, 0x1048eff7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048eff7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048effau, 2u, 0x25ebull, 0x0ull);
    goto L_1048f021;  /* 1048effa JMP 0x1048f021 */
L_1048effc: ;
    s3_instruction(c, 0x1048effcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048effc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048efffu, 1u, 0x52ull, 0x0ull);
    {   /* 1048efff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f000u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048f000 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f003u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f004u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048f004 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048f007u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048f007 CALL 0x1048f080 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f00cu);
        CALL_FN(1048f080);
    }
    s3_verify_return(c, 0x1048f00cu);
    s3_instruction(c, 0x1048f00cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048f00c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048f00fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f00f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f016u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048f016 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f019u, 5u, 0xfffaba62e8ull, 0x0ull);
    {   /* 1048f019 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f01eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048f01eu);
    s3_instruction(c, 0x1048f01eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048f01e MOV EAX,dword ptr [EBP + -0x34] */
L_1048f021: ;
    s3_instruction(c, 0x1048f021u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f021 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f024u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f024 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f02bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f02b MOV ESP,EBP */
    s3_instruction(c, 0x1048f02du, 1u, 0x5dull, 0x0ull);
    {   /* 1048f02d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f02eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048f02e RET 0x4 */
}
void fn_1048f040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f040u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f041u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f041 MOV EBP,ESP */
    s3_instruction(c, 0x1048f043u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f044u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f044 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f047u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f047 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f04au, 5u, 0xfff834e1e8ull, 0x0ull);
    {   /* 1048f04a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f04fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048f04fu);
    s3_instruction(c, 0x1048f04fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048f04f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048f052u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048f062; }  /* 1048f052 JNE 0x1048f062 */
    s3_instruction(c, 0x1048f054u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f054 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f057u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f058u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f058 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f05bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048f05b CALL 0x1048efa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f060u);
        CALL_FN(1048efa0);
    }
    s3_verify_return(c, 0x1048f060u);
    s3_instruction(c, 0x1048f060u, 2u, 0x10ebull, 0x0ull);
    goto L_1048f072;  /* 1048f060 JMP 0x1048f072 */
L_1048f062: ;
    s3_instruction(c, 0x1048f062u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048f062 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f065u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f065 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f066u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048f066 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f069u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f069 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f06au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f06a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f06du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048f06d CALL 0x1048f080 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f072u);
        CALL_FN(1048f080);
    }
    s3_verify_return(c, 0x1048f072u);
L_1048f072: ;
    s3_instruction(c, 0x1048f072u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f072 MOV ESP,EBP */
    s3_instruction(c, 0x1048f074u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f074 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f075u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f075 RET 0x8 */
}
void fn_1048f080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f080u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f081 MOV EBP,ESP */
    s3_instruction(c, 0x1048f083u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f084u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f084 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f087u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f087 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f08au, 1u, 0x50ull, 0x0ull);
    {   /* 1048f08a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f08bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f08b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f08eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048f08e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f08fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f08f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f092u, 5u, 0xfffd6149e8ull, 0x0ull);
    {   /* 1048f092 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f097u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048f097u);
    s3_instruction(c, 0x1048f097u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f097 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f09au, 5u, 0xffff0031e8ull, 0x0ull);
    {   /* 1048f09a CALL 0x1047f0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f09fu);
        CALL_FN(1047f0d0);
    }
    s3_verify_return(c, 0x1048f09fu);
    s3_instruction(c, 0x1048f09fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048f09f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f0a1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048f0b6; }  /* 1048f0a1 JE 0x1048f0b6 */
    s3_instruction(c, 0x1048f0a3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048f0a3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f0a6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f0a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f0a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f0a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f0aau, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f0aa ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f0adu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f0ad MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f0b0u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 1048f0b0 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x1048f0b3u, 3u, 0x1452ffull, 0x0ull);
    {   /* 1048f0b3 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048f0b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048f0b6u);
L_1048f0b6: ;
    s3_instruction(c, 0x1048f0b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f0b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f0b9u, 5u, 0xfff83492e8ull, 0x0ull);
    {   /* 1048f0b9 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f0beu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048f0beu);
    s3_instruction(c, 0x1048f0beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f0be MOV ESP,EBP */
    s3_instruction(c, 0x1048f0c0u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f0c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f0c1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f0c1 RET 0x8 */
}
void fn_1048f150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f150u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f151u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f151 MOV EBP,ESP */
    s3_instruction(c, 0x1048f153u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f153 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f154u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f154 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f157u, 5u, 0x1054cedcb8ull, 0x0ull);
    c->r[0] = 0x1054cedcu;  /* 1048f157 MOV EAX,0x1054cedc */
    s3_instruction(c, 0x1048f15cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f15c MOV ESP,EBP */
    s3_instruction(c, 0x1048f15eu, 1u, 0x5dull, 0x0ull);
    {   /* 1048f15e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f15fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f15f RET */
}
void fn_1048f160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f160u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f161 MOV EBP,ESP */
    s3_instruction(c, 0x1048f163u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f167u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f167 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f16au, 5u, 0x21e8ull, 0x0ull);
    {   /* 1048f16a CALL 0x1048f190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f16fu);
        CALL_FN(1048f190);
    }
    s3_verify_return(c, 0x1048f16fu);
    s3_instruction(c, 0x1048f16fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048f16f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f172u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1048f172 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f175u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048f183; }  /* 1048f175 JE 0x1048f183 */
    s3_instruction(c, 0x1048f177u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f177 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f17au, 1u, 0x51ull, 0x0ull);
    {   /* 1048f17a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f17bu, 5u, 0x88246e8ull, 0x0ull);
    {   /* 1048f17b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f180u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1048f180u);
    s3_instruction(c, 0x1048f180u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1048f180 ADD ESP,0x4 */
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
L_1048f183: ;
    s3_instruction(c, 0x1048f183u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f183 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f186u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f186 MOV ESP,EBP */
    s3_instruction(c, 0x1048f188u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f188 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f189u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048f189 RET 0x4 */
}
void fn_1048f190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f190u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f191 MOV EBP,ESP */
    s3_instruction(c, 0x1048f193u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f193 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f195u, 5u, 0x10536dc368ull, 0x0ull);
    {   /* 1048f195 PUSH 0x10536dc3 */
        uint32_t v_ = 0x10536dc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f19au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f19a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f1a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f1a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f1a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f1a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f1a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f1a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f1a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f1acu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1048f1ac MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048f1b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f1b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f1b6u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f1b6 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048f1b9u, 5u, 0xfff93e32e8ull, 0x0ull);
    {   /* 1048f1b9 CALL 0x10422ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f1beu);
        recomp_call(c, 0x10422ff0u);
    }
    s3_verify_return(c, 0x1048f1beu);
    s3_instruction(c, 0x1048f1beu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1048f1be MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f1c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f1c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f1c5u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f1c5 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f1c8u, 5u, 0xfff93e23e8ull, 0x0ull);
    {   /* 1048f1c8 CALL 0x10422ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f1cdu);
        recomp_call(c, 0x10422ff0u);
    }
    s3_verify_return(c, 0x1048f1cdu);
    s3_instruction(c, 0x1048f1cdu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f1cd MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f1d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f1d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f1d7u, 5u, 0xfffd5e44e8ull, 0x0ull);
    {   /* 1048f1d7 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f1dcu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048f1dcu);
    s3_instruction(c, 0x1048f1dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f1dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f1dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f1df MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f1e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f1e6 MOV ESP,EBP */
    s3_instruction(c, 0x1048f1e8u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f1e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f1e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f1e9 RET */
}
void fn_1048f270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f270u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f271 MOV EBP,ESP */
    s3_instruction(c, 0x1048f273u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f273 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f275u, 5u, 0x10536df868ull, 0x0ull);
    {   /* 1048f275 PUSH 0x10536df8 */
        uint32_t v_ = 0x10536df8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f27au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f27a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f280u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f281u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f281 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f288u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 1048f288 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1048f28bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1048f28b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1048f28eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1048f28e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048f291u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f292u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f292 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f295u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f295 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f296u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048f296 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048f299u, 5u, 0xfffab5c2e8ull, 0x0ull);
    {   /* 1048f299 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f29eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1048f29eu);
    s3_instruction(c, 0x1048f29eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f29e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f2a5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048f2a5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f2a8u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f2a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2a9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1048f2a9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048f2acu, 1u, 0x50ull, 0x0ull);
    {   /* 1048f2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2adu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1048f2ad MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1048f2b0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 1048f2b0 CALL 0x1048f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f2b5u);
        CALL_FN(1048f320);
    }
    s3_verify_return(c, 0x1048f2b5u);
    s3_instruction(c, 0x1048f2b5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1048f2b5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x1048f2b8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f2b8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f2bfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1048f2bf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1048f2c2u, 5u, 0xfffab639e8ull, 0x0ull);
    {   /* 1048f2c2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f2c7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x1048f2c7u);
    s3_instruction(c, 0x1048f2c7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1048f2c7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1048f2cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f2ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f2cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f2cd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f2d4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f2d4 MOV ESP,EBP */
    s3_instruction(c, 0x1048f2d6u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f2d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f2d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048f2d7 RET 0x4 */
}
void fn_1048f2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f2e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f2e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f2e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f2e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f2e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f2e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f2e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f2e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f2eau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1048f2ea MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1048f2eeu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1048f2ee CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f2f1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048f305; }  /* 1048f2f1 JNE 0x1048f305 */
    s3_instruction(c, 0x1048f2f3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048f2f3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f2f6u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f2f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048f2f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f2fau, 1u, 0x50ull, 0x0ull);
    {   /* 1048f2fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f2fbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f2fb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f2feu, 5u, 0x1de8ull, 0x0ull);
    {   /* 1048f2fe CALL 0x1048f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f303u);
        CALL_FN(1048f320);
    }
    s3_verify_return(c, 0x1048f303u);
    s3_instruction(c, 0x1048f303u, 2u, 0xcebull, 0x0ull);
    goto L_1048f311;  /* 1048f303 JMP 0x1048f311 */
L_1048f305: ;
    s3_instruction(c, 0x1048f305u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048f305 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f308u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f308 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f309u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f309 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f30cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 1048f30c CALL 0x1048f270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f311u);
        CALL_FN(1048f270);
    }
    s3_verify_return(c, 0x1048f311u);
L_1048f311: ;
    s3_instruction(c, 0x1048f311u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f311 MOV ESP,EBP */
    s3_instruction(c, 0x1048f313u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f313 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f314u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f314 RET 0x8 */
}
void fn_1048f320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f320u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f321 MOV EBP,ESP */
    s3_instruction(c, 0x1048f323u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f324u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f324 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f327u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f327 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f32au, 1u, 0x50ull, 0x0ull);
    {   /* 1048f32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f32bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f32b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f32eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048f32e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f32fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f32f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f332u, 5u, 0xfffd5d79e8ull, 0x0ull);
    {   /* 1048f332 CALL 0x104650b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f337u);
        recomp_call(c, 0x104650b0u);
    }
    s3_verify_return(c, 0x1048f337u);
    s3_instruction(c, 0x1048f337u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f337 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f33au, 5u, 0xfffefd71e8ull, 0x0ull);
    {   /* 1048f33a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f33fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048f33fu);
    s3_instruction(c, 0x1048f33fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048f33f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f341u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048f36b; }  /* 1048f341 JE 0x1048f36b */
    s3_instruction(c, 0x1048f343u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f343 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f346u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f346 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f349u, 5u, 0xfff93d02e8ull, 0x0ull);
    {   /* 1048f349 CALL 0x10423050 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f34eu);
        recomp_call(c, 0x10423050u);
    }
    s3_verify_return(c, 0x1048f34eu);
    s3_instruction(c, 0x1048f34eu, 1u, 0x50ull, 0x0ull);
    {   /* 1048f34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f34fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f34f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f352u, 5u, 0xfffaa9c9e8ull, 0x0ull);
    {   /* 1048f352 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f357u);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048f357u);
    s3_instruction(c, 0x1048f357u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f357 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f35au, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f35a ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048f35du, 5u, 0xfff93ceee8ull, 0x0ull);
    {   /* 1048f35d CALL 0x10423050 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f362u);
        recomp_call(c, 0x10423050u);
    }
    s3_verify_return(c, 0x1048f362u);
    s3_instruction(c, 0x1048f362u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f363u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f363 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f366u, 5u, 0xfffaa9b5e8ull, 0x0ull);
    {   /* 1048f366 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f36bu);
        CALL_FN(10439d20);
    }
    s3_verify_return(c, 0x1048f36bu);
L_1048f36b: ;
    s3_instruction(c, 0x1048f36bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f36b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f36eu, 5u, 0xfff831ade8ull, 0x0ull);
    {   /* 1048f36e CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f373u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x1048f373u);
    s3_instruction(c, 0x1048f373u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 1048f373 MOV EAX,0x1 */
    s3_instruction(c, 0x1048f378u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f378 MOV ESP,EBP */
    s3_instruction(c, 0x1048f37au, 1u, 0x5dull, 0x0ull);
    {   /* 1048f37a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f37bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f37b RET 0x8 */
}
void fn_1048f380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f380u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f381 MOV EBP,ESP */
    s3_instruction(c, 0x1048f383u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f383 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f385u, 5u, 0x10536e1868ull, 0x0ull);
    {   /* 1048f385 PUSH 0x10536e18 */
        uint32_t v_ = 0x10536e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f38au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f38a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f390u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f391u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f391 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f398u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048f398 SUB ESP,0x2c */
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
    s3_instruction(c, 0x1048f39bu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048f39b MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048f39eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048f39e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048f3a1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f3a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f3a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f3a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f3a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f3a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f3a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048f3a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f3a9u, 5u, 0xfffab602e8ull, 0x0ull);
    {   /* 1048f3a9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f3aeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048f3aeu);
    s3_instruction(c, 0x1048f3aeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f3ae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f3b5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048f3b5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f3b8u, 5u, 0xfff83193e8ull, 0x0ull);
    {   /* 1048f3b8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f3bdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048f3bdu);
    s3_instruction(c, 0x1048f3bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048f3bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f3bfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048f3dc; }  /* 1048f3bf JNE 0x1048f3dc */
    s3_instruction(c, 0x1048f3c1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048f3c1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048f3c8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f3c8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f3cfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048f3cf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f3d2u, 5u, 0xfffab6a9e8ull, 0x0ull);
    {   /* 1048f3d2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f3d7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048f3d7u);
    s3_instruction(c, 0x1048f3d7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048f3d7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048f3dau, 2u, 0x25ebull, 0x0ull);
    goto L_1048f401;  /* 1048f3da JMP 0x1048f401 */
L_1048f3dc: ;
    s3_instruction(c, 0x1048f3dcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048f3dc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f3dfu, 1u, 0x52ull, 0x0ull);
    {   /* 1048f3df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f3e0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048f3e0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f3e4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048f3e4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048f3e7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048f3e7 CALL 0x1048f460 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f3ecu);
        CALL_FN(1048f460);
    }
    s3_verify_return(c, 0x1048f3ecu);
    s3_instruction(c, 0x1048f3ecu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048f3ec MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048f3efu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f3ef MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f3f6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048f3f6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048f3f9u, 5u, 0xfffab682e8ull, 0x0ull);
    {   /* 1048f3f9 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f3feu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048f3feu);
    s3_instruction(c, 0x1048f3feu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048f3fe MOV EAX,dword ptr [EBP + -0x34] */
L_1048f401: ;
    s3_instruction(c, 0x1048f401u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f401 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f404u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f404 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f40bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f40b MOV ESP,EBP */
    s3_instruction(c, 0x1048f40du, 1u, 0x5dull, 0x0ull);
    {   /* 1048f40d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f40eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048f40e RET 0x4 */
}
void fn_1048f420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f420u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f421u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f421 MOV EBP,ESP */
    s3_instruction(c, 0x1048f423u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f423 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f424u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f424 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f427u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f427 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f42au, 5u, 0xfff83101e8ull, 0x0ull);
    {   /* 1048f42a CALL 0x10412530 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f42fu);
        recomp_call(c, 0x10412530u);
    }
    s3_verify_return(c, 0x1048f42fu);
    s3_instruction(c, 0x1048f42fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 1048f42f CMP EAX,0x2 */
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
    s3_instruction(c, 0x1048f432u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048f442; }  /* 1048f432 JNE 0x1048f442 */
    s3_instruction(c, 0x1048f434u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f434 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f437u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f437 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f438u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f438 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f43bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1048f43b CALL 0x1048f380 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f440u);
        CALL_FN(1048f380);
    }
    s3_verify_return(c, 0x1048f440u);
    s3_instruction(c, 0x1048f440u, 2u, 0x10ebull, 0x0ull);
    goto L_1048f452;  /* 1048f440 JMP 0x1048f452 */
L_1048f442: ;
    s3_instruction(c, 0x1048f442u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1048f442 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f445u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f445 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f446u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048f446 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f449u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f449 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f44au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f44a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f44du, 5u, 0xee8ull, 0x0ull);
    {   /* 1048f44d CALL 0x1048f460 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f452u);
        CALL_FN(1048f460);
    }
    s3_verify_return(c, 0x1048f452u);
L_1048f452: ;
    s3_instruction(c, 0x1048f452u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f452 MOV ESP,EBP */
    s3_instruction(c, 0x1048f454u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f454 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f455u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f455 RET 0x8 */
}
void fn_1048f460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f460u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f461 MOV EBP,ESP */
    s3_instruction(c, 0x1048f463u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f464u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f464 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f467u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f467 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f46au, 1u, 0x50ull, 0x0ull);
    {   /* 1048f46a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f46bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f46b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f46eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048f46e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f46fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f46f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f472u, 5u, 0xfffd5d69e8ull, 0x0ull);
    {   /* 1048f472 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f477u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048f477u);
    s3_instruction(c, 0x1048f477u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f477 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f47au, 5u, 0xfffefc31e8ull, 0x0ull);
    {   /* 1048f47a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f47fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048f47fu);
    s3_instruction(c, 0x1048f47fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048f47f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048f481u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048f4c9; }  /* 1048f481 JE 0x1048f4c9 */
    s3_instruction(c, 0x1048f483u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f483 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f486u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f486 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f489u, 5u, 0xfff93b82e8ull, 0x0ull);
    {   /* 1048f489 CALL 0x10423010 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f48eu);
        CALL_FN(10423010);
    }
    s3_verify_return(c, 0x1048f48eu);
    s3_instruction(c, 0x1048f48eu, 1u, 0x50ull, 0x0ull);
    {   /* 1048f48e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f48fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f48f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f492u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f492 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f495u, 5u, 0xfff93b86e8ull, 0x0ull);
    {   /* 1048f495 CALL 0x10423020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f49au);
        CALL_FN(10423020);
    }
    s3_verify_return(c, 0x1048f49au);
    s3_instruction(c, 0x1048f49au, 1u, 0x50ull, 0x0ull);
    {   /* 1048f49a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f49bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048f49b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f49eu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048f49e MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048f4a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f4a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f4a3u, 3u, 0x2450ffull, 0x0ull);
    {   /* 1048f4a3 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048f4a6u);
    s3_instruction(c, 0x1048f4a6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f4a6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f4a9u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f4a9 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048f4acu, 5u, 0xfff93b5fe8ull, 0x0ull);
    {   /* 1048f4ac CALL 0x10423010 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4b1u);
        CALL_FN(10423010);
    }
    s3_verify_return(c, 0x1048f4b1u);
    s3_instruction(c, 0x1048f4b1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f4b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f4b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f4b5u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f4b5 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048f4b8u, 5u, 0xfff93b63e8ull, 0x0ull);
    {   /* 1048f4b8 CALL 0x10423020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4bdu);
        CALL_FN(10423020);
    }
    s3_verify_return(c, 0x1048f4bdu);
    s3_instruction(c, 0x1048f4bdu, 1u, 0x50ull, 0x0ull);
    {   /* 1048f4bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f4beu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f4be MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f4c1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1048f4c1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1048f4c3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f4c3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f4c6u, 3u, 0x2452ffull, 0x0ull);
    {   /* 1048f4c6 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048f4c9u);
L_1048f4c9: ;
    s3_instruction(c, 0x1048f4c9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048f4c9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f4ccu, 5u, 0xfff8307fe8ull, 0x0ull);
    {   /* 1048f4cc CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f4d1u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048f4d1u);
    s3_instruction(c, 0x1048f4d1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f4d1 MOV ESP,EBP */
    s3_instruction(c, 0x1048f4d3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f4d3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f4d4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f4d4 RET 0x8 */
}
