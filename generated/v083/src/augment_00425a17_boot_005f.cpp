#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005f0150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f0150u, 3u, 0xce983ull, 0x0ull);
    {   /* 005f0150 SUB ECX,0xc */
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
    s3_instruction(c, 0x005f0153u, 5u, 0xfffff311e9ull, 0x0ull);
    TAIL_FN(005ef469); return;  /* 005f0153 JMP 0x5ef469 */
}
void fn_005fa59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa59fu, 5u, 0xa97d8ab8ull, 0x0ull);
    c->r[0] = 0xa97d8au;  /* 005fa59f MOV EAX,0xa97d8a */
    s3_instruction(c, 0x005fa5a4u, 5u, 0x4665efe8ull, 0x0ull);
    {   /* 005fa5a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa5a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fa5a9u);
    s3_instruction(c, 0x005fa5a9u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005fa5a9 SUB ESP,0x18 */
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
    s3_instruction(c, 0x005fa5acu, 1u, 0x53ull, 0x0ull);
    {   /* 005fa5ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5adu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005fa5ad XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa5afu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa5af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fa5b0 MOV ESI,ECX */
    s3_instruction(c, 0x005fa5b2u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005fa5b2 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x005fa5b5u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 005fa5b5 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x005fa5bcu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005fa5bc MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x005fa5bfu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005fa5bf MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005fa5c2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005fa5c2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fa5c5u, 5u, 0x55c68ull, 0x0ull);
    {   /* 005fa5c5 PUSH 0x55c */
        uint32_t v_ = 0x55cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5cau, 1u, 0x50ull, 0x0ull);
    {   /* 005fa5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5cbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fa5cb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fa5ceu, 5u, 0x1a4232e8ull, 0x0ull);
    {   /* 005fa5ce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa5d3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005fa5d3u);
    s3_instruction(c, 0x005fa5d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa5d3 MOV ECX,EAX */
    s3_instruction(c, 0x005fa5d5u, 5u, 0xffe0bc9ce8ull, 0x0ull);
    {   /* 005fa5d5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa5dau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005fa5dau);
    s3_instruction(c, 0x005fa5dau, 1u, 0x50ull, 0x0ull);
    {   /* 005fa5da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fa5db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fa5deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005fa5de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fa5e2u, 5u, 0xffe229ace8ull, 0x0ull);
    {   /* 005fa5e2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa5e7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x005fa5e7u);
    s3_instruction(c, 0x005fa5e7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005fa5e7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fa5eau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005fa5ea MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005fa5edu, 5u, 0xffe0806ce8ull, 0x0ull);
    {   /* 005fa5ed CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa5f2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005fa5f2u);
    s3_instruction(c, 0x005fa5f2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 005fa5f2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa5f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fa5f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fa5fcu, 5u, 0xffe08a64e8ull, 0x0ull);
    {   /* 005fa5fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa601u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fa601u);
    TAIL_FN(005fa601); return;
}
void fn_005fa601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa601u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa601 MOV ECX,EAX */
    s3_instruction(c, 0x005fa603u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 005fa603 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x005fa606u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005fa606 CMP ECX,EBX */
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
    s3_instruction(c, 0x005fa608u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fa608 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fa60cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fa615; }  /* 005fa60c JE 0x5fa615 */
    s3_instruction(c, 0x005fa60eu, 5u, 0xffe2b2d1e8ull, 0x0ull);
    {   /* 005fa60e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa613u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x005fa613u);
    s3_instruction(c, 0x005fa613u, 2u, 0x2ebull, 0x0ull);
    goto L_005fa617;  /* 005fa613 JMP 0x5fa617 */
L_005fa615: ;
    s3_instruction(c, 0x005fa615u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fa615 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fa617: ;
    s3_instruction(c, 0x005fa617u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa618u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 005fa618 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x005fa61eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005fa61e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005fa621u, 5u, 0xffe2ded9e8ull, 0x0ull);
    {   /* 005fa621 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa626u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x005fa626u);
    s3_instruction(c, 0x005fa626u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 005fa626 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x005fa62cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005fa62c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005fa62eu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 005fa62e LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005fa631u, 1u, 0x52ull, 0x0ull);
    {   /* 005fa631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa632u, 1u, 0x53ull, 0x0ull);
    {   /* 005fa632 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa633u, 2u, 0x2c6aull, 0x0ull);
    {   /* 005fa633 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa635u, 5u, 0xbd68ull, 0x0ull);
    {   /* 005fa635 PUSH 0xbd */
        uint32_t v_ = 0xbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa63au, 5u, 0x3e868ull, 0x0ull);
    {   /* 005fa63a PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa63fu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa63f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa640u, 3u, 0x2050ffull, 0x0ull);
    {   /* 005fa640 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fa643u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fa643u);
    s3_instruction(c, 0x005fa643u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa643 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa647u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fa647 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fa64au, 5u, 0xffe0800fe8ull, 0x0ull);
    {   /* 005fa64a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa64fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005fa64fu);
    s3_instruction(c, 0x005fa64fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fa64f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fa652u, 1u, 0x5eull, 0x0ull);
    {   /* 005fa652 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fa653u, 1u, 0x5bull, 0x0ull);
    {   /* 005fa653 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fa654u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fa654 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fa65bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fa65b LEAVE */
    s3_instruction(c, 0x005fa65cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fa65c RET 0x4 */
}
void fn_005fa65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fa65fu, 5u, 0xa97e2cb8ull, 0x0ull);
    c->r[0] = 0xa97e2cu;  /* 005fa65f MOV EAX,0xa97e2c */
    s3_instruction(c, 0x005fa664u, 5u, 0x46652fe8ull, 0x0ull);
    {   /* 005fa664 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa669u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fa669u);
    s3_instruction(c, 0x005fa669u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 005fa669 SUB ESP,0x64 */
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
    s3_instruction(c, 0x005fa66cu, 1u, 0x53ull, 0x0ull);
    {   /* 005fa66c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa66du, 1u, 0x56ull, 0x0ull);
    {   /* 005fa66d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa66eu, 1u, 0x57ull, 0x0ull);
    {   /* 005fa66e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa66fu, 3u, 0x875ffull, 0x0ull);
    {   /* 005fa66f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa672u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005fa672 MOV EBX,ECX */
    s3_instruction(c, 0x005fa674u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005fa674 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005fa677u, 5u, 0x3e5e86e8ull, 0x0ull);
    {   /* 005fa677 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa67cu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x005fa67cu);
    s3_instruction(c, 0x005fa67cu, 6u, 0x8cc381ull, 0x0ull);
    {   /* 005fa67c ADD EBX,0x8c */
        uint32_t a_ = c->r[3], b_ = 0x8cu;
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
    s3_instruction(c, 0x005fa682u, 2u, 0xf633ull, 0x0ull);
    {   /* 005fa682 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa684u, 2u, 0x3339ull, 0x0ull);
    {   /* 005fa684 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005fa686u, 6u, 0x4c6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005fab52; }  /* 005fa686 JNE 0x5fab52 */
    s3_instruction(c, 0x005fa68cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005fa68c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005fa691u, 1u, 0x57ull, 0x0ull);
    {   /* 005fa691 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa692u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005fa692 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa695u, 5u, 0xffe088ebe8ull, 0x0ull);
    {   /* 005fa695 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa69au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fa69au);
    s3_instruction(c, 0x005fa69au, 2u, 0x36aull, 0x0ull);
    {   /* 005fa69a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa69cu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa69c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa69du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005fa69d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa6a0u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005fa6a0 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005fa6a3u, 5u, 0xffe08903e8ull, 0x0ull);
    {   /* 005fa6a3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6a8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005fa6a8u);
    s3_instruction(c, 0x005fa6a8u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 005fa6a8 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005fa6aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005fa6ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fa6b2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa6be; }  /* 005fa6b2 JNE 0x5fa6be */
    s3_instruction(c, 0x005fa6b4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fa6b4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6b9u, 5u, 0x465726e8ull, 0x0ull);
    {   /* 005fa6b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa6beu);
L_005fa6be: ;
    s3_instruction(c, 0x005fa6beu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005fa6be MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005fa6c4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa6c4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa6c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa6c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6c8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fa6c8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa6cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa6cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6ccu, 2u, 0x16aull, 0x0ull);
    {   /* 005fa6cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6ceu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa6ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6cfu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa6cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa6d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa6d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6d2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005fa6d2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6d6u, 5u, 0xffe2c5a3e8ull, 0x0ull);
    {   /* 005fa6d6 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6dbu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x005fa6dbu);
    s3_instruction(c, 0x005fa6dbu, 2u, 0x30ffull, 0x0ull);
    {   /* 005fa6db PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6ddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fa6dd MOV ECX,EBX */
    s3_instruction(c, 0x005fa6dfu, 5u, 0xffe2e02ee8ull, 0x0ull);
    {   /* 005fa6df CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6e4u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005fa6e4u);
    s3_instruction(c, 0x005fa6e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005fa6e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa6e7u, 5u, 0xffe1afd9e8ull, 0x0ull);
    {   /* 005fa6e7 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6ecu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005fa6ecu);
    s3_instruction(c, 0x005fa6ecu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005fa6ec AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa6f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fa6f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6f4u, 5u, 0xffe08224e8ull, 0x0ull);
    {   /* 005fa6f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa6f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa6f9u);
    s3_instruction(c, 0x005fa6f9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005fa6f9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005fa6fbu, 1u, 0x59ull, 0x0ull);
    {   /* 005fa6fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa6fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa704; }  /* 005fa6fc JGE 0x5fa704 */
    s3_instruction(c, 0x005fa6feu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa6fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa6ffu, 5u, 0x4656e0e8ull, 0x0ull);
    {   /* 005fa6ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa704u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa704u);
L_005fa704: ;
    s3_instruction(c, 0x005fa704u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa704 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa708u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa708 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa70bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa70b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa70cu, 5u, 0xffe0820ce8ull, 0x0ull);
    {   /* 005fa70c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa711u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa711u);
    s3_instruction(c, 0x005fa711u, 2u, 0xc63bull, 0x0ull);
    {   /* 005fa711 CMP EAX,ESI */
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
    s3_instruction(c, 0x005fa713u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa713 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa714u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa71c; }  /* 005fa714 JGE 0x5fa71c */
    s3_instruction(c, 0x005fa716u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa717u, 5u, 0x4656c8e8ull, 0x0ull);
    {   /* 005fa717 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa71cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa71cu);
L_005fa71c: ;
    s3_instruction(c, 0x005fa71cu, 1u, 0x57ull, 0x0ull);
    {   /* 005fa71c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa71du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005fa71d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa720u, 5u, 0xffe08860e8ull, 0x0ull);
    {   /* 005fa720 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa725u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fa725u);
    s3_instruction(c, 0x005fa725u, 1u, 0x57ull, 0x0ull);
    {   /* 005fa725 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa726u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005fa726 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa729u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005fa729 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fa730u, 5u, 0xffe08850e8ull, 0x0ull);
    {   /* 005fa730 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa735u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fa735u);
    s3_instruction(c, 0x005fa735u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa735 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa736u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa737u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fa737 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa73au, 1u, 0x50ull, 0x0ull);
    {   /* 005fa73a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa73bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa73b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa73eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa73e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa73fu, 1u, 0x51ull, 0x0ull);
    {   /* 005fa73f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa740u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005fa740 MOV EAX,ESP */
    s3_instruction(c, 0x005fa742u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005fa742 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005fa745u, 5u, 0x55d68ull, 0x0ull);
    {   /* 005fa745 PUSH 0x55d */
        uint32_t v_ = 0x55du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa74au, 1u, 0x50ull, 0x0ull);
    {   /* 005fa74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa74bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fa74b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fa74fu, 5u, 0x1a40b1e8ull, 0x0ull);
    {   /* 005fa74f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa754u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005fa754u);
    s3_instruction(c, 0x005fa754u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa754 MOV ECX,EAX */
    s3_instruction(c, 0x005fa756u, 5u, 0xffe0bb37e8ull, 0x0ull);
    {   /* 005fa756 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa75bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005fa75bu);
    s3_instruction(c, 0x005fa75bu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 005fa75b LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005fa75eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa75fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fa75f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fa763u, 5u, 0xffe0bd0ae8ull, 0x0ull);
    {   /* 005fa763 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa768u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005fa768u);
    s3_instruction(c, 0x005fa768u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa768 MOV ECX,EAX */
    s3_instruction(c, 0x005fa76au, 5u, 0xffe07f11e8ull, 0x0ull);
    {   /* 005fa76a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa76fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005fa76fu);
    s3_instruction(c, 0x005fa76fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa76f MOV ECX,EAX */
    s3_instruction(c, 0x005fa771u, 5u, 0xffe0931de8ull, 0x0ull);
    {   /* 005fa771 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa776u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005fa776u);
    s3_instruction(c, 0x005fa776u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fa776 MOV ECX,EAX */
    s3_instruction(c, 0x005fa778u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005fa778 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005fa77cu, 5u, 0xffe08b31e8ull, 0x0ull);
    {   /* 005fa77c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa781u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005fa781u);
    s3_instruction(c, 0x005fa781u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa781 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa782u, 5u, 0xff68ull, 0x0ull);
    {   /* 005fa782 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa787u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa788u, 1u, 0x51ull, 0x0ull);
    {   /* 005fa788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa789u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005fa789 MOV ECX,ESP */
    s3_instruction(c, 0x005fa78bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005fa78b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005fa78eu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa78e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa78fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa78f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005fa792u, 5u, 0xffe38479e8ull, 0x0ull);
    {   /* 005fa792 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa797u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005fa797u);
    s3_instruction(c, 0x005fa797u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa797 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa798u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa798 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa799u, 1u, 0x51ull, 0x0ull);
    {   /* 005fa799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa79au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005fa79a MOV ECX,ESP */
    s3_instruction(c, 0x005fa79cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005fa79c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005fa79fu, 1u, 0x56ull, 0x0ull);
    {   /* 005fa79f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7a0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005fa7a0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005fa7a4u, 5u, 0xffe38434e8ull, 0x0ull);
    {   /* 005fa7a4 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7a9u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x005fa7a9u);
    s3_instruction(c, 0x005fa7a9u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa7a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7aau, 1u, 0x51ull, 0x0ull);
    {   /* 005fa7aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7abu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005fa7ab LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fa7aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005fa7ae MOV ECX,ESP */
    s3_instruction(c, 0x005fa7b0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005fa7b0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005fa7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7b4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005fa7b4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005fa7b8u, 5u, 0xffe38ba6e8ull, 0x0ull);
    {   /* 005fa7b8 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7bdu);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x005fa7bdu);
    s3_instruction(c, 0x005fa7bdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fa7bd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa7c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa7c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7c1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005fa7c1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005fa7c5u, 5u, 0xffe44274e8ull, 0x0ull);
    {   /* 005fa7c5 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7cau);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x005fa7cau);
    s3_instruction(c, 0x005fa7cau, 3u, 0x28c483ull, 0x0ull);
    {   /* 005fa7ca ADD ESP,0x28 */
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
    s3_instruction(c, 0x005fa7cdu, 2u, 0x30ffull, 0x0ull);
    {   /* 005fa7cd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fa7cf MOV ECX,EBX */
    s3_instruction(c, 0x005fa7d1u, 5u, 0xffe2df3ce8ull, 0x0ull);
    {   /* 005fa7d1 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7d6u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005fa7d6u);
    s3_instruction(c, 0x005fa7d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fa7d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa7d9u, 5u, 0xffe1aee7e8ull, 0x0ull);
    {   /* 005fa7d9 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7deu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005fa7deu);
    s3_instruction(c, 0x005fa7deu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 005fa7de LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005fa7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7e2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fa7e2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fa7e6u, 5u, 0xffe08132e8ull, 0x0ull);
    {   /* 005fa7e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa7ebu);
    s3_instruction(c, 0x005fa7ebu, 2u, 0xc63bull, 0x0ull);
    {   /* 005fa7eb CMP EAX,ESI */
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
    s3_instruction(c, 0x005fa7edu, 1u, 0x59ull, 0x0ull);
    {   /* 005fa7ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa7eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa7f6; }  /* 005fa7ee JGE 0x5fa7f6 */
    s3_instruction(c, 0x005fa7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7f1u, 5u, 0x4655eee8ull, 0x0ull);
    {   /* 005fa7f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa7f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa7f6u);
L_005fa7f6: ;
    s3_instruction(c, 0x005fa7f6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa7f6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa7f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa7f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa7fau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fa7fa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fa7feu, 5u, 0xffe0811ae8ull, 0x0ull);
    {   /* 005fa7fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa803u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa803u);
    s3_instruction(c, 0x005fa803u, 2u, 0xc63bull, 0x0ull);
    {   /* 005fa803 CMP EAX,ESI */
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
    s3_instruction(c, 0x005fa805u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa806u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa80e; }  /* 005fa806 JGE 0x5fa80e */
    s3_instruction(c, 0x005fa808u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa809u, 5u, 0x4655d6e8ull, 0x0ull);
    {   /* 005fa809 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa80eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa80eu);
L_005fa80e: ;
    s3_instruction(c, 0x005fa80eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa80e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa812u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fa812 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa815u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa816u, 5u, 0xffe08102e8ull, 0x0ull);
    {   /* 005fa816 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa81bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa81bu);
    s3_instruction(c, 0x005fa81bu, 2u, 0xc63bull, 0x0ull);
    {   /* 005fa81b CMP EAX,ESI */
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
    s3_instruction(c, 0x005fa81du, 1u, 0x59ull, 0x0ull);
    {   /* 005fa81d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa81eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa826; }  /* 005fa81e JGE 0x5fa826 */
    s3_instruction(c, 0x005fa820u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa821u, 5u, 0x4655bee8ull, 0x0ull);
    {   /* 005fa821 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa826u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa826u);
L_005fa826: ;
    s3_instruction(c, 0x005fa826u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005fa826 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fa829u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fa829 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa82cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa82du, 5u, 0xffe2bdd2e8ull, 0x0ull);
    {   /* 005fa82d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa832u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005fa832u);
    s3_instruction(c, 0x005fa832u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fa832 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa834u, 2u, 0x16aull, 0x0ull);
    {   /* 005fa834 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa836u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa837u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005fa837 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa83au, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 005fa83a MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005fa841u, 5u, 0xffe16799e8ull, 0x0ull);
    {   /* 005fa841 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa846u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005fa846u);
    s3_instruction(c, 0x005fa846u, 2u, 0x3339ull, 0x0ull);
    {   /* 005fa846 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005fa848u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005fa848 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005fa84cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa858; }  /* 005fa84c JNE 0x5fa858 */
    s3_instruction(c, 0x005fa84eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fa84e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa853u, 5u, 0x46558ce8ull, 0x0ull);
    {   /* 005fa853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa858u);
L_005fa858: ;
    s3_instruction(c, 0x005fa858u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fa858 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fa85au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fa85a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa85cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fa85c SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fa85fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005fa85f MOV EDI,ESP */
    s3_instruction(c, 0x005fa861u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 005fa861 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa864u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa864 MOVSD */
    s3_instruction(c, 0x005fa865u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa865 MOVSD */
    s3_instruction(c, 0x005fa866u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa866 MOVSD */
    s3_instruction(c, 0x005fa867u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa868u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa868 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005fa86bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa86b MOVSD */
    s3_instruction(c, 0x005fa86cu, 3u, 0x6451ffull, 0x0ull);
    {   /* 005fa86c CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fa86fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fa86fu);
    s3_instruction(c, 0x005fa86fu, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa86f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa871u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa881; }  /* 005fa871 JGE 0x5fa881 */
    s3_instruction(c, 0x005fa873u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005fa873 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa878u, 3u, 0x875ffull, 0x0ull);
    {   /* 005fa878 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa87bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa87b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa87cu, 5u, 0x465571e8ull, 0x0ull);
    {   /* 005fa87c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa881u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fa881u);
L_005fa881: ;
    s3_instruction(c, 0x005fa881u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa881 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa884u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa885u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005fa885 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005fa889u, 5u, 0xffe0808fe8ull, 0x0ull);
    {   /* 005fa889 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa88eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa88eu);
    s3_instruction(c, 0x005fa88eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa88e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa890u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa891u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa899; }  /* 005fa891 JGE 0x5fa899 */
    s3_instruction(c, 0x005fa893u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa894u, 5u, 0x46554be8ull, 0x0ull);
    {   /* 005fa894 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa899u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa899u);
L_005fa899: ;
    s3_instruction(c, 0x005fa899u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa899 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa89du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fa89d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa8a0u, 5u, 0xffe1ae20e8ull, 0x0ull);
    {   /* 005fa8a0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa8a5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005fa8a5u);
    s3_instruction(c, 0x005fa8a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005fa8a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fa8a8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fa8a8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa8abu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa8ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8acu, 5u, 0xffe2bd53e8ull, 0x0ull);
    {   /* 005fa8ac CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa8b1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x005fa8b1u);
    s3_instruction(c, 0x005fa8b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fa8b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa8b3u, 2u, 0x16aull, 0x0ull);
    {   /* 005fa8b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa8b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8b6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005fa8b6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa8b9u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 005fa8b9 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005fa8c0u, 5u, 0xffe1671ae8ull, 0x0ull);
    {   /* 005fa8c0 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa8c5u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005fa8c5u);
    s3_instruction(c, 0x005fa8c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 005fa8c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005fa8c8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005fa8c8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005fa8ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa8d8; }  /* 005fa8cc JNE 0x5fa8d8 */
    s3_instruction(c, 0x005fa8ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fa8ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8d3u, 5u, 0x46550ce8ull, 0x0ull);
    {   /* 005fa8d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa8d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa8d8u);
L_005fa8d8: ;
    s3_instruction(c, 0x005fa8d8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fa8d8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fa8dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fa8da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa8dcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fa8dc SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fa8dfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005fa8df MOV EDI,ESP */
    s3_instruction(c, 0x005fa8e1u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 005fa8e1 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa8e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa8e4 MOVSD */
    s3_instruction(c, 0x005fa8e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa8e5 MOVSD */
    s3_instruction(c, 0x005fa8e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa8e6 MOVSD */
    s3_instruction(c, 0x005fa8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8e8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa8e8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005fa8ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa8eb MOVSD */
    s3_instruction(c, 0x005fa8ecu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 005fa8ec CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5fa8f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fa8f2u);
    s3_instruction(c, 0x005fa8f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa8f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa8f4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa904; }  /* 005fa8f4 JGE 0x5fa904 */
    s3_instruction(c, 0x005fa8f6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005fa8f6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8fbu, 3u, 0x875ffull, 0x0ull);
    {   /* 005fa8fb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8feu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa8fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa8ffu, 5u, 0x4654eee8ull, 0x0ull);
    {   /* 005fa8ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa904u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fa904u);
L_005fa904: ;
    s3_instruction(c, 0x005fa904u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa904 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa907u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa908u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005fa908 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005fa90cu, 5u, 0xffe0800ce8ull, 0x0ull);
    {   /* 005fa90c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa911u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa911u);
    s3_instruction(c, 0x005fa911u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa911 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa913u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa913 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa914u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa91c; }  /* 005fa914 JGE 0x5fa91c */
    s3_instruction(c, 0x005fa916u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa917u, 5u, 0x4654c8e8ull, 0x0ull);
    {   /* 005fa917 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa91cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa91cu);
L_005fa91c: ;
    s3_instruction(c, 0x005fa91cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa91c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa920u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fa920 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fa923u, 5u, 0xffe1ad9de8ull, 0x0ull);
    {   /* 005fa923 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa928u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005fa928u);
    s3_instruction(c, 0x005fa928u, 3u, 0x3b83ull, 0x0ull);
    {   /* 005fa928 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005fa92bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa937; }  /* 005fa92b JNE 0x5fa937 */
    s3_instruction(c, 0x005fa92du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fa92d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa932u, 5u, 0x4654ade8ull, 0x0ull);
    {   /* 005fa932 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa937u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa937u);
L_005fa937: ;
    s3_instruction(c, 0x005fa937u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 005fa937 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x005fa939u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fa939 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fa93bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005fa93b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa93du, 1u, 0x56ull, 0x0ull);
    {   /* 005fa93d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa93eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 005fa93e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fa944u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fa944u);
    s3_instruction(c, 0x005fa944u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa944 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa946u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa954; }  /* 005fa946 JGE 0x5fa954 */
    s3_instruction(c, 0x005fa948u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005fa948 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa94du, 1u, 0x56ull, 0x0ull);
    {   /* 005fa94d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa94eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa94fu, 5u, 0x46549ee8ull, 0x0ull);
    {   /* 005fa94f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa954u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fa954u);
L_005fa954: ;
    s3_instruction(c, 0x005fa954u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005fa954 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005fa959u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa959 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa95au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005fa95a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa95du, 5u, 0xffe08623e8ull, 0x0ull);
    {   /* 005fa95d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa962u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fa962u);
    s3_instruction(c, 0x005fa962u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa962 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa963u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005fa963 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa966u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 005fa966 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005fa96du, 5u, 0xffe08613e8ull, 0x0ull);
    {   /* 005fa96d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa972u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fa972u);
    s3_instruction(c, 0x005fa972u, 3u, 0x3b83ull, 0x0ull);
    {   /* 005fa972 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005fa975u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005fa975 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005fa979u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fa985; }  /* 005fa979 JNE 0x5fa985 */
    s3_instruction(c, 0x005fa97bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fa97b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa980u, 5u, 0x46545fe8ull, 0x0ull);
    {   /* 005fa980 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa985u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa985u);
L_005fa985: ;
    s3_instruction(c, 0x005fa985u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fa985 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fa988u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005fa988 MOV EDI,ESP */
    s3_instruction(c, 0x005fa98au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fa98a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fa98cu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 005fa98c LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa98fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa98f MOVSD */
    s3_instruction(c, 0x005fa990u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa990 MOVSD */
    s3_instruction(c, 0x005fa991u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fa991 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fa993u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa993 MOVSD */
    s3_instruction(c, 0x005fa994u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa994 MOVSD */
    s3_instruction(c, 0x005fa995u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fa995 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fa998u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005fa998 MOV EDI,ESP */
    s3_instruction(c, 0x005fa99au, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 005fa99a LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa99du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa99d MOVSD */
    s3_instruction(c, 0x005fa99eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa99e MOVSD */
    s3_instruction(c, 0x005fa99fu, 2u, 0x626aull, 0x0ull);
    {   /* 005fa99f PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa9a1 MOVSD */
    s3_instruction(c, 0x005fa9a2u, 5u, 0x8468ull, 0x0ull);
    {   /* 005fa9a2 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9a7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9a8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa9a8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005fa9abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fa9ab MOVSD */
    s3_instruction(c, 0x005fa9acu, 6u, 0x9091ffull, 0x0ull);
    {   /* 005fa9ac CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fa9b2u);
    s3_instruction(c, 0x005fa9b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa9b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa9b4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa9c4; }  /* 005fa9b4 JGE 0x5fa9c4 */
    s3_instruction(c, 0x005fa9b6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005fa9b6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9bbu, 3u, 0x875ffull, 0x0ull);
    {   /* 005fa9bb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9beu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9bfu, 5u, 0x46542ee8ull, 0x0ull);
    {   /* 005fa9bf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9c4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fa9c4u);
L_005fa9c4: ;
    s3_instruction(c, 0x005fa9c4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005fa9c4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005fa9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9c8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005fa9c8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005fa9ccu, 5u, 0xffe07f4ce8ull, 0x0ull);
    {   /* 005fa9cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa9d1u);
    s3_instruction(c, 0x005fa9d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa9d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa9d3u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa9d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa9d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa9dc; }  /* 005fa9d4 JGE 0x5fa9dc */
    s3_instruction(c, 0x005fa9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9d7u, 5u, 0x465408e8ull, 0x0ull);
    {   /* 005fa9d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa9dcu);
L_005fa9dc: ;
    s3_instruction(c, 0x005fa9dcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fa9dc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa9e0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fa9e0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9e4u, 5u, 0xffe07f34e8ull, 0x0ull);
    {   /* 005fa9e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fa9e9u);
    s3_instruction(c, 0x005fa9e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fa9e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fa9ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005fa9eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa9ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fa9f4; }  /* 005fa9ec JGE 0x5fa9f4 */
    s3_instruction(c, 0x005fa9eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005fa9ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9efu, 5u, 0x4653f0e8ull, 0x0ull);
    {   /* 005fa9ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa9f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fa9f4u);
L_005fa9f4: ;
    s3_instruction(c, 0x005fa9f4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005fa9f4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005fa9f9u, 1u, 0x56ull, 0x0ull);
    {   /* 005fa9f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa9fau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005fa9fa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fa9fdu, 5u, 0xffe08583e8ull, 0x0ull);
    {   /* 005fa9fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa02u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005faa02u);
    s3_instruction(c, 0x005faa02u, 1u, 0x56ull, 0x0ull);
    {   /* 005faa02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa03u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005faa03 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005faa06u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 005faa06 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005faa0du, 5u, 0xffe08573e8ull, 0x0ull);
    {   /* 005faa0d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa12u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005faa12u);
    s3_instruction(c, 0x005faa12u, 3u, 0x3b83ull, 0x0ull);
    {   /* 005faa12 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005faa15u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005faa15 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005faa19u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005faa25; }  /* 005faa19 JNE 0x5faa25 */
    s3_instruction(c, 0x005faa1bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005faa1b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa20u, 5u, 0x4653bfe8ull, 0x0ull);
    {   /* 005faa20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005faa25u);
L_005faa25: ;
    s3_instruction(c, 0x005faa25u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 005faa25 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x005faa27u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005faa27 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005faa2au, 1u, 0x50ull, 0x0ull);
    {   /* 005faa2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa2bu, 5u, 0xffe19996e8ull, 0x0ull);
    {   /* 005faa2b CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa30u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x005faa30u);
    s3_instruction(c, 0x005faa30u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005faa30 MOV ESI,EAX */
    s3_instruction(c, 0x005faa32u, 3u, 0x3e83ull, 0x0ull);
    {   /* 005faa32 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x005faa35u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005faa35 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005faa39u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005faa45; }  /* 005faa39 JNE 0x5faa45 */
    s3_instruction(c, 0x005faa3bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005faa3b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa40u, 5u, 0x46539fe8ull, 0x0ull);
    {   /* 005faa40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005faa45u);
L_005faa45: ;
    s3_instruction(c, 0x005faa45u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005faa45 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005faa47u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005faa47 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005faa4au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005faa4a MOV EDI,ESP */
    s3_instruction(c, 0x005faa4cu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 005faa4c LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005faa4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa4f MOVSD */
    s3_instruction(c, 0x005faa50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa50 MOVSD */
    s3_instruction(c, 0x005faa51u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 005faa51 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x005faa53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa53 MOVSD */
    s3_instruction(c, 0x005faa54u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa54 MOVSD */
    s3_instruction(c, 0x005faa55u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005faa55 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005faa58u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005faa58 MOV EDI,ESP */
    s3_instruction(c, 0x005faa5au, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 005faa5a LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005faa5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa5d MOVSD */
    s3_instruction(c, 0x005faa5eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa5e MOVSD */
    s3_instruction(c, 0x005faa5fu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 005faa5f MOV EAX,0xff */
    s3_instruction(c, 0x005faa64u, 1u, 0x50ull, 0x0ull);
    {   /* 005faa64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa65 MOVSD */
    s3_instruction(c, 0x005faa66u, 1u, 0x50ull, 0x0ull);
    {   /* 005faa66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa67u, 1u, 0x51ull, 0x0ull);
    {   /* 005faa67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa68u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005faa68 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005faa6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faa6b MOVSD */
    s3_instruction(c, 0x005faa6cu, 6u, 0x9092ffull, 0x0ull);
    {   /* 005faa6c CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5faa72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005faa72u);
    s3_instruction(c, 0x005faa72u, 2u, 0xc085ull, 0x0ull);
    {   /* 005faa72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005faa74u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005faa84; }  /* 005faa74 JGE 0x5faa84 */
    s3_instruction(c, 0x005faa76u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005faa76 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa7bu, 3u, 0x875ffull, 0x0ull);
    {   /* 005faa7b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa7eu, 1u, 0x50ull, 0x0ull);
    {   /* 005faa7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa7fu, 5u, 0x46536ee8ull, 0x0ull);
    {   /* 005faa7f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa84u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005faa84u);
L_005faa84: ;
    s3_instruction(c, 0x005faa84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005faa84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005faa87u, 5u, 0xffe1ac12e8ull, 0x0ull);
    {   /* 005faa87 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa8cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x005faa8cu);
    s3_instruction(c, 0x005faa8cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005faa8c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005faa8fu, 1u, 0x50ull, 0x0ull);
    {   /* 005faa8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa90u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005faa90 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005faa94u, 5u, 0xffe07e84e8ull, 0x0ull);
    {   /* 005faa94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5faa99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005faa99u);
    s3_instruction(c, 0x005faa99u, 2u, 0xc085ull, 0x0ull);
    {   /* 005faa99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005faa9bu, 1u, 0x59ull, 0x0ull);
    {   /* 005faa9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005faa9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005faaa4; }  /* 005faa9c JGE 0x5faaa4 */
    s3_instruction(c, 0x005faa9eu, 1u, 0x50ull, 0x0ull);
    {   /* 005faa9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faa9fu, 5u, 0x465340e8ull, 0x0ull);
    {   /* 005faa9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faaa4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005faaa4u);
L_005faaa4: ;
    s3_instruction(c, 0x005faaa4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005faaa4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005faaa8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005faaa8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005faaabu, 1u, 0x50ull, 0x0ull);
    {   /* 005faaab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faaacu, 5u, 0xffe07e6ce8ull, 0x0ull);
    {   /* 005faaac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5faab1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005faab1u);
    s3_instruction(c, 0x005faab1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005faab1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005faab3u, 1u, 0x59ull, 0x0ull);
    {   /* 005faab3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005faab4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005faabc; }  /* 005faab4 JGE 0x5faabc */
    s3_instruction(c, 0x005faab6u, 1u, 0x50ull, 0x0ull);
    {   /* 005faab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faab7u, 5u, 0x465328e8ull, 0x0ull);
    {   /* 005faab7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faabcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005faabcu);
L_005faabc: ;
    s3_instruction(c, 0x005faabcu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005faabc MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005faac1u, 1u, 0x56ull, 0x0ull);
    {   /* 005faac1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faac2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 005faac2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005faac5u, 5u, 0xffe084bbe8ull, 0x0ull);
    {   /* 005faac5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faacau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005faacau);
    s3_instruction(c, 0x005faacau, 1u, 0x56ull, 0x0ull);
    {   /* 005faaca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faacbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 005faacb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005faaceu, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 005faace MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005faad5u, 5u, 0xffe084abe8ull, 0x0ull);
    {   /* 005faad5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faadau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005faadau);
    s3_instruction(c, 0x005faadau, 3u, 0x3b83ull, 0x0ull);
    {   /* 005faada CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x005faaddu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005faadd MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005faae1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005faaed; }  /* 005faae1 JNE 0x5faaed */
    s3_instruction(c, 0x005faae3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005faae3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005faae8u, 5u, 0x4652f7e8ull, 0x0ull);
    {   /* 005faae8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5faaedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005faaedu);
L_005faaed: ;
    s3_instruction(c, 0x005faaedu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005faaed SUB ESP,0x10 */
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
    s3_instruction(c, 0x005faaf0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005faaf0 MOV EDI,ESP */
    s3_instruction(c, 0x005faaf2u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 005faaf2 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x005faaf4u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 005faaf4 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005faaf7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faaf7 MOVSD */
    s3_instruction(c, 0x005faaf8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faaf8 MOVSD */
    s3_instruction(c, 0x005faaf9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005faaf9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005faafbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faafb MOVSD */
    s3_instruction(c, 0x005faafcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005faafc MOVSD */
    s3_instruction(c, 0x005faafdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005faafd SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fab00u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005fab00 MOV EDI,ESP */
    s3_instruction(c, 0x005fab02u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 005fab02 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fab05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fab05 MOVSD */
    s3_instruction(c, 0x005fab06u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fab06 MOVSD */
    s3_instruction(c, 0x005fab07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fab07 MOVSD */
    s3_instruction(c, 0x005fab08u, 2u, 0x206aull, 0x0ull);
    {   /* 005fab08 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab0au, 1u, 0x53ull, 0x0ull);
    {   /* 005fab0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab0bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fab0b MOVSD */
    s3_instruction(c, 0x005fab0cu, 6u, 0x11090ffull, 0x0ull);
    {   /* 005fab0c CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fab12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fab12u);
    s3_instruction(c, 0x005fab12u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fab12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab14u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fab22; }  /* 005fab14 JGE 0x5fab22 */
    s3_instruction(c, 0x005fab16u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005fab16 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab1bu, 1u, 0x53ull, 0x0ull);
    {   /* 005fab1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab1cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fab1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab1du, 5u, 0x4652d0e8ull, 0x0ull);
    {   /* 005fab1d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab22u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fab22u);
L_005fab22: ;
    s3_instruction(c, 0x005fab22u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fab22 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fab25u, 1u, 0x50ull, 0x0ull);
    {   /* 005fab25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab26u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005fab26 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005fab2au, 5u, 0xffe07deee8ull, 0x0ull);
    {   /* 005fab2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fab2fu);
    s3_instruction(c, 0x005fab2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 005fab2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab31u, 1u, 0x59ull, 0x0ull);
    {   /* 005fab31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fab32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fab3a; }  /* 005fab32 JGE 0x5fab3a */
    s3_instruction(c, 0x005fab34u, 1u, 0x50ull, 0x0ull);
    {   /* 005fab34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab35u, 5u, 0x4652aae8ull, 0x0ull);
    {   /* 005fab35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fab3au);
L_005fab3a: ;
    s3_instruction(c, 0x005fab3au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fab3a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab3eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005fab3e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005fab41u, 1u, 0x50ull, 0x0ull);
    {   /* 005fab41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab42u, 5u, 0xffe07dd6e8ull, 0x0ull);
    {   /* 005fab42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fab47u);
    s3_instruction(c, 0x005fab47u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fab47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab49u, 1u, 0x59ull, 0x0ull);
    {   /* 005fab49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fab4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fab52; }  /* 005fab4a JGE 0x5fab52 */
    s3_instruction(c, 0x005fab4cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fab4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab4du, 5u, 0x465292e8ull, 0x0ull);
    {   /* 005fab4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fab52u);
L_005fab52: ;
    s3_instruction(c, 0x005fab52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fab52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fab55u, 1u, 0x5full, 0x0ull);
    {   /* 005fab55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fab56u, 1u, 0x5eull, 0x0ull);
    {   /* 005fab56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fab57u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fab57 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fab5eu, 1u, 0x5bull, 0x0ull);
    {   /* 005fab5e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fab5fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fab5f LEAVE */
    s3_instruction(c, 0x005fab60u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fab60 RET 0x4 */
}
void fn_005fab63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fab63u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 005fab63 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fab6bu, 1u, 0x56ull, 0x0ull);
    {   /* 005fab6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fab6c MOV ESI,ECX */
    s3_instruction(c, 0x005fab6eu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fab86; }  /* 005fab6e JNE 0x5fab86 */
    s3_instruction(c, 0x005fab70u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fab70 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fab72u, 2u, 0x36aull, 0x0ull);
    {   /* 005fab72 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab74u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005fab74 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fab77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fab77u);
    s3_instruction(c, 0x005fab77u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 005fab77 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x005fab7du, 2u, 0x6aull, 0x0ull);
    {   /* 005fab7d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab7fu, 2u, 0x6aull, 0x0ull);
    {   /* 005fab7f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fab81u, 5u, 0x15bce8ull, 0x0ull);
    {   /* 005fab81 CALL 0x5fc142 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fab86u);
        recomp_call(c, 0x5fc142u);
    }
    s3_verify_return(c, 0x005fab86u);
L_005fab86: ;
    s3_instruction(c, 0x005fab86u, 1u, 0x5eull, 0x0ull);
    {   /* 005fab86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fab87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fab87 RET 0x4 */
}
