#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10412a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10412a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412a71 MOV EBP,ESP */
    s3_instruction(c, 0x10412a73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10412a73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a75u, 5u, 0x1052b14868ull, 0x0ull);
    {   /* 10412a75 PUSH 0x1052b148 */
        uint32_t v_ = 0x1052b148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10412a7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10412a80u, 1u, 0x50ull, 0x0ull);
    {   /* 10412a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10412a81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10412a88u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10412a88 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10412a8bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10412a8b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10412a8eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10412a8e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10412a91u, 1u, 0x50ull, 0x0ull);
    {   /* 10412a91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a92u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412a92 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412a95u, 1u, 0x51ull, 0x0ull);
    {   /* 10412a95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10412a96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412a99u, 5u, 0x27dc2e8ull, 0x0ull);
    {   /* 10412a99 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412a9eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x10412a9eu);
    s3_instruction(c, 0x10412a9eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10412a9e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10412aa5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10412aa5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412aa8u, 1u, 0x52ull, 0x0ull);
    {   /* 10412aa8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412aa9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10412aa9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412aacu, 1u, 0x50ull, 0x0ull);
    {   /* 10412aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412aadu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10412aad MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10412ab0u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10412ab0 CALL 0x10412b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412ab5u);
        CALL_FN(10412b20);
    }
    s3_verify_return(c, 0x10412ab5u);
    s3_instruction(c, 0x10412ab5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10412ab5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10412ab8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10412ab8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10412abfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10412abf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412ac2u, 5u, 0x27e39e8ull, 0x0ull);
    {   /* 10412ac2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412ac7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x10412ac7u);
    s3_instruction(c, 0x10412ac7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10412ac7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10412acau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10412aca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10412acdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10412acd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10412ad4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412ad4 MOV ESP,EBP */
    s3_instruction(c, 0x10412ad6u, 1u, 0x5dull, 0x0ull);
    {   /* 10412ad6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412ad7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10412ad7 RET 0x4 */
}
void fn_10412ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412ae0u, 1u, 0x55ull, 0x0ull);
    {   /* 10412ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412ae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412ae1 MOV EBP,ESP */
    s3_instruction(c, 0x10412ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 10412ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412ae4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412ae4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412ae7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412ae7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412aeau, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 10412aea MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x10412aeeu, 3u, 0x1f983ull, 0x0ull);
    {   /* 10412aee CMP ECX,0x1 */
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
    s3_instruction(c, 0x10412af1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412b05; }  /* 10412af1 JNE 0x10412b05 */
    s3_instruction(c, 0x10412af3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10412af3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412af6u, 1u, 0x52ull, 0x0ull);
    {   /* 10412af6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412af7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412af7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412afau, 1u, 0x50ull, 0x0ull);
    {   /* 10412afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412afbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412afb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412afeu, 5u, 0x1de8ull, 0x0ull);
    {   /* 10412afe CALL 0x10412b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412b03u);
        CALL_FN(10412b20);
    }
    s3_verify_return(c, 0x10412b03u);
    s3_instruction(c, 0x10412b03u, 2u, 0xcebull, 0x0ull);
    goto L_10412b11;  /* 10412b03 JMP 0x10412b11 */
L_10412b05: ;
    s3_instruction(c, 0x10412b05u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10412b05 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412b08u, 1u, 0x51ull, 0x0ull);
    {   /* 10412b08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412b09u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412b09 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412b0cu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 10412b0c CALL 0x10412a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412b11u);
        CALL_FN(10412a70);
    }
    s3_verify_return(c, 0x10412b11u);
L_10412b11: ;
    s3_instruction(c, 0x10412b11u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412b11 MOV ESP,EBP */
    s3_instruction(c, 0x10412b13u, 1u, 0x5dull, 0x0ull);
    {   /* 10412b13 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412b14u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10412b14 RET 0x8 */
}
void fn_10412b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412b20u, 1u, 0x55ull, 0x0ull);
    {   /* 10412b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412b21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412b21 MOV EBP,ESP */
    s3_instruction(c, 0x10412b23u, 1u, 0x51ull, 0x0ull);
    {   /* 10412b23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412b24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412b24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412b27u, 2u, 0x6aull, 0x0ull);
    {   /* 10412b27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412b29u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412b29 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412b2cu, 5u, 0x2704fe8ull, 0x0ull);
    {   /* 10412b2c CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412b31u);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x10412b31u);
    s3_instruction(c, 0x10412b31u, 2u, 0x6aull, 0x0ull);
    {   /* 10412b31 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412b33u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412b33 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412b36u, 5u, 0x27115e8ull, 0x0ull);
    {   /* 10412b36 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412b3bu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10412b3bu);
    s3_instruction(c, 0x10412b3bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412b3b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412b3eu, 5u, 0xfffff9dde8ull, 0x0ull);
    {   /* 10412b3e CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412b43u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x10412b43u);
    s3_instruction(c, 0x10412b43u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 10412b43 MOV EAX,0x1 */
    s3_instruction(c, 0x10412b48u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412b48 MOV ESP,EBP */
    s3_instruction(c, 0x10412b4au, 1u, 0x5dull, 0x0ull);
    {   /* 10412b4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412b4bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10412b4b RET 0x8 */
}
void fn_10412cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412cf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10412cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412cf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412cf1 MOV EBP,ESP */
    s3_instruction(c, 0x10412cf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10412cf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412cf5u, 5u, 0x1052b18868ull, 0x0ull);
    {   /* 10412cf5 PUSH 0x1052b188 */
        uint32_t v_ = 0x1052b188u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412cfau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10412cfa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10412d00u, 1u, 0x50ull, 0x0ull);
    {   /* 10412d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412d01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10412d01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10412d08u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10412d08 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10412d0bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10412d0b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10412d0eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10412d0e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10412d11u, 1u, 0x50ull, 0x0ull);
    {   /* 10412d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412d12u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412d12 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412d15u, 1u, 0x51ull, 0x0ull);
    {   /* 10412d15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412d16u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10412d16 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412d19u, 5u, 0x27b42e8ull, 0x0ull);
    {   /* 10412d19 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412d1eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x10412d1eu);
    s3_instruction(c, 0x10412d1eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10412d1e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10412d25u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10412d25 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412d28u, 1u, 0x52ull, 0x0ull);
    {   /* 10412d28 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412d29u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10412d29 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 10412d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412d2du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10412d2d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10412d30u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10412d30 CALL 0x10412da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412d35u);
        CALL_FN(10412da0);
    }
    s3_verify_return(c, 0x10412d35u);
    s3_instruction(c, 0x10412d35u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10412d35 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10412d38u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10412d38 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10412d3fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10412d3f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10412d42u, 5u, 0x27bb9e8ull, 0x0ull);
    {   /* 10412d42 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412d47u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x10412d47u);
    s3_instruction(c, 0x10412d47u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10412d47 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10412d4au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10412d4a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10412d4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10412d4d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10412d54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412d54 MOV ESP,EBP */
    s3_instruction(c, 0x10412d56u, 1u, 0x5dull, 0x0ull);
    {   /* 10412d56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412d57u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10412d57 RET 0x4 */
}
void fn_10412da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412da0u, 1u, 0x55ull, 0x0ull);
    {   /* 10412da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412da1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412da1 MOV EBP,ESP */
    s3_instruction(c, 0x10412da3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10412da3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10412da6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10412da6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10412da9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10412da9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412dacu, 1u, 0x50ull, 0x0ull);
    {   /* 10412dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412dadu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412dad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412db0u, 1u, 0x51ull, 0x0ull);
    {   /* 10412db0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412db1u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10412db1 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412db4u, 5u, 0xfffffd27e8ull, 0x0ull);
    {   /* 10412db4 CALL 0x10412ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412db9u);
        CALL_FN(10412ae0);
    }
    s3_verify_return(c, 0x10412db9u);
    s3_instruction(c, 0x10412db9u, 2u, 0x6aull, 0x0ull);
    {   /* 10412db9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412dbbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412dbb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412dbeu, 5u, 0x26dbde8ull, 0x0ull);
    {   /* 10412dbe CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412dc3u);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x10412dc3u);
    s3_instruction(c, 0x10412dc3u, 2u, 0x6aull, 0x0ull);
    {   /* 10412dc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412dc5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412dc5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412dc8u, 5u, 0x26e13e8ull, 0x0ull);
    {   /* 10412dc8 CALL 0x10439be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412dcdu);
        recomp_call(c, 0x10439be0u);
    }
    s3_verify_return(c, 0x10412dcdu);
    s3_instruction(c, 0x10412dcdu, 2u, 0x6aull, 0x0ull);
    {   /* 10412dcd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412dcfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412dcf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412dd2u, 5u, 0x26e09e8ull, 0x0ull);
    {   /* 10412dd2 CALL 0x10439be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412dd7u);
        recomp_call(c, 0x10439be0u);
    }
    s3_verify_return(c, 0x10412dd7u);
    s3_instruction(c, 0x10412dd7u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10412dd7 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10412ddeu, 2u, 0x9ebull, 0x0ull);
    goto L_10412de9;  /* 10412dde JMP 0x10412de9 */
L_10412de0: ;
    s3_instruction(c, 0x10412de0u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10412de0 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412de3u, 3u, 0x1c283ull, 0x0ull);
    {   /* 10412de3 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10412de6u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10412de6 MOV dword ptr [EBP + -0x4],EDX */
L_10412de9: ;
    s3_instruction(c, 0x10412de9u, 4u, 0x26fc7d83ull, 0x0ull);
    {   /* 10412de9 CMP dword ptr [EBP + -0x4],0x26 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412dedu, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10412e05; }  /* 10412ded JAE 0x10412e05 */
    s3_instruction(c, 0x10412defu, 2u, 0x6aull, 0x0ull);
    {   /* 10412def PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412df1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412df1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412df4u, 5u, 0x26e57e8ull, 0x0ull);
    {   /* 10412df4 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412df9u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10412df9u);
    s3_instruction(c, 0x10412df9u, 2u, 0x6aull, 0x0ull);
    {   /* 10412df9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412dfbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412dfb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412dfeu, 5u, 0x26e4de8ull, 0x0ull);
    {   /* 10412dfe CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412e03u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10412e03u);
    s3_instruction(c, 0x10412e03u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10412de0;  /* 10412e03 JMP 0x10412de0 */
L_10412e05: ;
    s3_instruction(c, 0x10412e05u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412e05 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412e08u, 5u, 0xfffff713e8ull, 0x0ull);
    {   /* 10412e08 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412e0du);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x10412e0du);
    s3_instruction(c, 0x10412e0du, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 10412e0d MOV EAX,0x1 */
    s3_instruction(c, 0x10412e12u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412e12 MOV ESP,EBP */
    s3_instruction(c, 0x10412e14u, 1u, 0x5dull, 0x0ull);
    {   /* 10412e14 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412e15u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10412e15 RET 0x8 */
}
