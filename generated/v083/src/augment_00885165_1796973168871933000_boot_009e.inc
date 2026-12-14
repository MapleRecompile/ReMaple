#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009eb75b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb75bu, 5u, 0xae74e6b8ull, 0x0ull);
    c->r[0] = 0xae74e6u;  /* 009eb75b MOV EAX,0xae74e6 */
    s3_instruction(c, 0x009eb760u, 5u, 0x75433e8ull, 0x0ull);
    {   /* 009eb760 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb765u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009eb765u);
    s3_instruction(c, 0x009eb765u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009eb765 SUB ESP,0x48 */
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
    s3_instruction(c, 0x009eb768u, 1u, 0x53ull, 0x0ull);
    {   /* 009eb768 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb769u, 1u, 0x56ull, 0x0ull);
    {   /* 009eb769 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb76au, 1u, 0x57ull, 0x0ull);
    {   /* 009eb76a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb76bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009eb76b MOV ESI,ECX */
    s3_instruction(c, 0x009eb76du, 5u, 0x851e8ull, 0x0ull);
    {   /* 009eb76d CALL 0x9ebfc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb772u);
        CALL_FN(009ebfc3);
    }
    s3_verify_return(c, 0x009eb772u);
    s3_instruction(c, 0x009eb772u, 5u, 0x1d868ull, 0x0ull);
    {   /* 009eb772 PUSH 0x1d8 */
        uint32_t v_ = 0x1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb777u, 5u, 0x28268ull, 0x0ull);
    {   /* 009eb777 PUSH 0x282 */
        uint32_t v_ = 0x282u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb77cu, 2u, 0x226aull, 0x0ull);
    {   /* 009eb77c PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb77eu, 2u, 0xc6aull, 0x0ull);
    {   /* 009eb77e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb780u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009eb780 MOV ECX,ESI */
    s3_instruction(c, 0x009eb782u, 5u, 0x14c3e8ull, 0x0ull);
    {   /* 009eb782 CALL 0x9ecc4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb787u);
        CALL_FN(009ecc4a);
    }
    s3_verify_return(c, 0x009eb787u);
    s3_instruction(c, 0x009eb787u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009eb787 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb789u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009eb789 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009eb78cu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 009eb78c MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x009eb793u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009eb793 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009eb796u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009eb796 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009eb799u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009eb799 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb79cu, 5u, 0x15c968ull, 0x0ull);
    {   /* 009eb79c PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb7a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb7a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009eb7a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009eb7a5u, 5u, 0xffdb305be8ull, 0x0ull);
    {   /* 009eb7a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009eb7aau);
    s3_instruction(c, 0x009eb7aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb7aa MOV ECX,EAX */
    s3_instruction(c, 0x009eb7acu, 5u, 0xffa1aac5e8ull, 0x0ull);
    {   /* 009eb7ac CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7b1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009eb7b1u);
    s3_instruction(c, 0x009eb7b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb7b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb7b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009eb7b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009eb7b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009eb7b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009eb7b9u, 5u, 0xffa317d5e8ull, 0x0ull);
    {   /* 009eb7b9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7beu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009eb7beu);
    s3_instruction(c, 0x009eb7beu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009eb7be LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb7c1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009eb7c1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009eb7c4u, 5u, 0xffa16e95e8ull, 0x0ull);
    {   /* 009eb7c4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7c9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009eb7c9u);
    s3_instruction(c, 0x009eb7c9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009eb7c9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb7ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009eb7ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009eb7d3u, 5u, 0xffa1788de8ull, 0x0ull);
    {   /* 009eb7d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7d8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009eb7d8u);
    TAIL_FN(009eb7d8); return;
}
void fn_009eb7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb7d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb7d8 MOV ECX,EAX */
    s3_instruction(c, 0x009eb7dau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009eb7da MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009eb7ddu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009eb7dd CMP ECX,EBX */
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
    s3_instruction(c, 0x009eb7dfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009eb7df MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009eb7e3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009eb7ec; }  /* 009eb7e3 JE 0x9eb7ec */
    s3_instruction(c, 0x009eb7e5u, 5u, 0xffa3a0fae8ull, 0x0ull);
    {   /* 009eb7e5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7eau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009eb7eau);
    s3_instruction(c, 0x009eb7eau, 2u, 0x2ebull, 0x0ull);
    goto L_009eb7ee;  /* 009eb7ea JMP 0x9eb7ee */
L_009eb7ec: ;
    s3_instruction(c, 0x009eb7ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 009eb7ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009eb7ee: ;
    s3_instruction(c, 0x009eb7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb7efu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009eb7ef LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009eb7f5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009eb7f5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009eb7f8u, 5u, 0xffa3cd02e8ull, 0x0ull);
    {   /* 009eb7f8 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb7fdu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009eb7fdu);
    s3_instruction(c, 0x009eb7fdu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 009eb7fd MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009eb803u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009eb803 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009eb805u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009eb805 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009eb808u, 1u, 0x52ull, 0x0ull);
    {   /* 009eb808 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb809u, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 009eb809 MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009eb80cu, 1u, 0x53ull, 0x0ull);
    {   /* 009eb80c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb80du, 2u, 0x66aull, 0x0ull);
    {   /* 009eb80d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb80fu, 3u, 0x14ea83ull, 0x0ull);
    {   /* 009eb80f SUB EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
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
    s3_instruction(c, 0x009eb812u, 1u, 0x52ull, 0x0ull);
    {   /* 009eb812 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb813u, 2u, 0x26aull, 0x0ull);
    {   /* 009eb813 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb815u, 1u, 0x56ull, 0x0ull);
    {   /* 009eb815 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb816u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009eb816 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9eb819u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009eb819u);
    s3_instruction(c, 0x009eb819u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009eb819 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009eb81cu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb81c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb81du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009eb81d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9eb823u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009eb823u);
    s3_instruction(c, 0x009eb823u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009eb823 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009eb828u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009eb828 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009eb82bu, 1u, 0x57ull, 0x0ull);
    {   /* 009eb82b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb82cu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb82du, 5u, 0xffa1735ae8ull, 0x0ull);
    {   /* 009eb82d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb832u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009eb832u);
    s3_instruction(c, 0x009eb832u, 2u, 0xc33bull, 0x0ull);
    {   /* 009eb832 CMP EAX,EBX */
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
    s3_instruction(c, 0x009eb834u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb834 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb835u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb835 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb836u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb83e; }  /* 009eb836 JGE 0x9eb83e */
    s3_instruction(c, 0x009eb838u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb839u, 5u, 0x745a6e8ull, 0x0ull);
    {   /* 009eb839 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb83eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eb83eu);
L_009eb83e: ;
    s3_instruction(c, 0x009eb83eu, 1u, 0x57ull, 0x0ull);
    {   /* 009eb83e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb83fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009eb83f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eb842u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009eb842 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009eb846u, 5u, 0xffa1773ae8ull, 0x0ull);
    {   /* 009eb846 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb84bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009eb84bu);
    s3_instruction(c, 0x009eb84bu, 1u, 0x53ull, 0x0ull);
    {   /* 009eb84b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb84cu, 1u, 0x53ull, 0x0ull);
    {   /* 009eb84c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb84du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009eb84d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009eb850u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb851u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009eb851 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eb854u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb855u, 1u, 0x51ull, 0x0ull);
    {   /* 009eb855 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb856u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009eb856 MOV EAX,ESP */
    s3_instruction(c, 0x009eb858u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009eb858 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009eb85bu, 5u, 0x8f168ull, 0x0ull);
    {   /* 009eb85b PUSH 0x8f1 */
        uint32_t v_ = 0x8f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb860u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb861u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009eb861 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009eb865u, 5u, 0xffdb2f9be8ull, 0x0ull);
    {   /* 009eb865 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb86au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009eb86au);
    s3_instruction(c, 0x009eb86au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb86a MOV ECX,EAX */
    s3_instruction(c, 0x009eb86cu, 5u, 0xffa1aa21e8ull, 0x0ull);
    {   /* 009eb86c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb871u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009eb871u);
    s3_instruction(c, 0x009eb871u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009eb871 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009eb874u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb875u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009eb875 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009eb879u, 5u, 0xffa1abf4e8ull, 0x0ull);
    {   /* 009eb879 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb87eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009eb87eu);
    s3_instruction(c, 0x009eb87eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb87e MOV ECX,EAX */
    s3_instruction(c, 0x009eb880u, 5u, 0xffa16dfbe8ull, 0x0ull);
    {   /* 009eb880 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb885u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009eb885u);
    s3_instruction(c, 0x009eb885u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb885 MOV ECX,EAX */
    s3_instruction(c, 0x009eb887u, 5u, 0xffa18207e8ull, 0x0ull);
    {   /* 009eb887 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb88cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009eb88cu);
    s3_instruction(c, 0x009eb88cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb88c MOV ECX,EAX */
    s3_instruction(c, 0x009eb88eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009eb88e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009eb892u, 5u, 0xffa17a1be8ull, 0x0ull);
    {   /* 009eb892 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb897u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009eb897u);
    TAIL_FN(009eb897); return;
}
void fn_009eb897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb897u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009eb897 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009eb89au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009eb89a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb89du, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 009eb89d LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x009eb8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8a4u, 5u, 0xffa32c7ee8ull, 0x0ull);
    {   /* 009eb8a4 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8a9u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009eb8a9u);
    s3_instruction(c, 0x009eb8a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009eb8a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009eb8abu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb8ba; }  /* 009eb8ab JGE 0x9eb8ba */
    s3_instruction(c, 0x009eb8adu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009eb8ad CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009eb8b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009eb8ba; }  /* 009eb8b2 JE 0x9eb8ba */
    s3_instruction(c, 0x009eb8b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8b5u, 5u, 0x7452ae8ull, 0x0ull);
    {   /* 009eb8b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eb8bau);
L_009eb8ba: ;
    s3_instruction(c, 0x009eb8bau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009eb8ba LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009eb8bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8beu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009eb8be MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009eb8c2u, 5u, 0xffa17056e8ull, 0x0ull);
    {   /* 009eb8c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eb8c7u);
    s3_instruction(c, 0x009eb8c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009eb8c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x009eb8c9u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb8c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb8cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb8d2; }  /* 009eb8ca JGE 0x9eb8d2 */
    s3_instruction(c, 0x009eb8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8cdu, 5u, 0x74512e8ull, 0x0ull);
    {   /* 009eb8cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eb8d2u);
L_009eb8d2: ;
    s3_instruction(c, 0x009eb8d2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009eb8d2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eb8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009eb8d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009eb8dau, 5u, 0xffa1703ee8ull, 0x0ull);
    {   /* 009eb8da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eb8dfu);
    s3_instruction(c, 0x009eb8dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009eb8df CMP EAX,EBX */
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
    s3_instruction(c, 0x009eb8e1u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb8e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb8e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb8ea; }  /* 009eb8e2 JGE 0x9eb8ea */
    s3_instruction(c, 0x009eb8e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8e5u, 5u, 0x744fae8ull, 0x0ull);
    {   /* 009eb8e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eb8eau);
L_009eb8ea: ;
    s3_instruction(c, 0x009eb8eau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009eb8ea LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009eb8edu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8eeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009eb8ee MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009eb8f1u, 5u, 0xffa17027e8ull, 0x0ull);
    {   /* 009eb8f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb8f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eb8f6u);
    s3_instruction(c, 0x009eb8f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 009eb8f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x009eb8f8u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb8f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb8f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb901; }  /* 009eb8f9 JGE 0x9eb901 */
    s3_instruction(c, 0x009eb8fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009eb8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb8fcu, 5u, 0x744e3e8ull, 0x0ull);
    {   /* 009eb8fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb901u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eb901u);
L_009eb901: ;
    s3_instruction(c, 0x009eb901u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009eb901 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb904u, 5u, 0x4d868ull, 0x0ull);
    {   /* 009eb904 PUSH 0x4d8 */
        uint32_t v_ = 0x4d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb909u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb90au, 5u, 0xffdb2ef6e8ull, 0x0ull);
    {   /* 009eb90a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb90fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009eb90fu);
    s3_instruction(c, 0x009eb90fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb90f MOV ECX,EAX */
    s3_instruction(c, 0x009eb911u, 5u, 0xffa1a960e8ull, 0x0ull);
    {   /* 009eb911 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb916u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009eb916u);
    s3_instruction(c, 0x009eb916u, 2u, 0x30ffull, 0x0ull);
    {   /* 009eb916 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb918u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009eb918 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009eb91cu, 5u, 0xfff9dc67e8ull, 0x0ull);
    {   /* 009eb91c CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb921u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x009eb921u);
    s3_instruction(c, 0x009eb921u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb921 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb922u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009eb922 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb925u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009eb925 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009eb928u, 5u, 0xffa16d31e8ull, 0x0ull);
    {   /* 009eb928 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb92du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009eb92du);
    s3_instruction(c, 0x009eb92du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009eb92d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb931u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009eb931 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009eb934u, 5u, 0xffa16d25e8ull, 0x0ull);
    {   /* 009eb934 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb939u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009eb939u);
    s3_instruction(c, 0x009eb939u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009eb939 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009eb93cu, 1u, 0x5full, 0x0ull);
    {   /* 009eb93c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009eb93du, 1u, 0x5eull, 0x0ull);
    {   /* 009eb93d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009eb93eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009eb93e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009eb945u, 1u, 0x5bull, 0x0ull);
    {   /* 009eb945 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009eb946u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009eb946 LEAVE */
    s3_instruction(c, 0x009eb947u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009eb947 RET 0x4 */
}
void fn_009eb94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb94au, 5u, 0xae74f8b8ull, 0x0ull);
    c->r[0] = 0xae74f8u;  /* 009eb94a MOV EAX,0xae74f8 */
    s3_instruction(c, 0x009eb94fu, 5u, 0x75244e8ull, 0x0ull);
    {   /* 009eb94f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb954u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009eb954u);
    s3_instruction(c, 0x009eb954u, 1u, 0x51ull, 0x0ull);
    {   /* 009eb954 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb955u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009eb955 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb958u, 5u, 0x4d968ull, 0x0ull);
    {   /* 009eb958 PUSH 0x4d9 */
        uint32_t v_ = 0x4d9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb95du, 1u, 0x50ull, 0x0ull);
    {   /* 009eb95d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb95eu, 5u, 0xffdb2ea2e8ull, 0x0ull);
    {   /* 009eb95e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb963u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009eb963u);
    s3_instruction(c, 0x009eb963u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009eb963 MOV ECX,EAX */
    s3_instruction(c, 0x009eb965u, 5u, 0xffa1a90ce8ull, 0x0ull);
    {   /* 009eb965 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb96au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009eb96au);
    s3_instruction(c, 0x009eb96au, 2u, 0x30ffull, 0x0ull);
    {   /* 009eb96a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb96cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009eb96c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb970u, 5u, 0xfff9dc13e8ull, 0x0ull);
    {   /* 009eb970 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb975u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x009eb975u);
    s3_instruction(c, 0x009eb975u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009eb975 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb979u, 1u, 0x59ull, 0x0ull);
    {   /* 009eb979 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eb97au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009eb97a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eb97du, 5u, 0xffa16cdce8ull, 0x0ull);
    {   /* 009eb97d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb982u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009eb982u);
    s3_instruction(c, 0x009eb982u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009eb982 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009eb985u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009eb985 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009eb98cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009eb98c LEAVE */
    s3_instruction(c, 0x009eb98du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009eb98d RET */
}
void fn_009eb98e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb98eu, 1u, 0x55ull, 0x0ull);
    {   /* 009eb98e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb98fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009eb98f MOV EBP,ESP */
    s3_instruction(c, 0x009eb991u, 1u, 0x56ull, 0x0ull);
    {   /* 009eb991 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb992u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 009eb992 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009eb995u, 1u, 0x56ull, 0x0ull);
    {   /* 009eb995 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb996u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009eb996 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb999u, 3u, 0x875ffull, 0x0ull);
    {   /* 009eb999 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb99cu, 5u, 0xffff4846e8ull, 0x0ull);
    {   /* 009eb99c CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb9a1u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x009eb9a1u);
    s3_instruction(c, 0x009eb9a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009eb9a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb9a3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009eb9c1; }  /* 009eb9a3 JE 0x9eb9c1 */
    s3_instruction(c, 0x009eb9a5u, 2u, 0xf685ull, 0x0ull);
    {   /* 009eb9a5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb9a7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009eb9ae; }  /* 009eb9a7 JE 0x9eb9ae */
    s3_instruction(c, 0x009eb9a9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009eb9a9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009eb9acu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009eb9c1; }  /* 009eb9ac JNE 0x9eb9c1 */
L_009eb9ae: ;
    s3_instruction(c, 0x009eb9aeu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 009eb9ae CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009eb9b2u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009eb9be; }  /* 009eb9b2 JL 0x9eb9be */
    s3_instruction(c, 0x009eb9b4u, 4u, 0x190c7d83ull, 0x0ull);
    {   /* 009eb9b4 CMP dword ptr [EBP + 0xc],0x19 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb9b8u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eb9be; }  /* 009eb9b8 JGE 0x9eb9be */
    s3_instruction(c, 0x009eb9bau, 2u, 0x16aull, 0x0ull);
    {   /* 009eb9ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9bcu, 2u, 0x2ebull, 0x0ull);
    goto L_009eb9c0;  /* 009eb9bc JMP 0x9eb9c0 */
L_009eb9be: ;
    s3_instruction(c, 0x009eb9beu, 2u, 0x26aull, 0x0ull);
    {   /* 009eb9be PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009eb9c0: ;
    s3_instruction(c, 0x009eb9c0u, 1u, 0x58ull, 0x0ull);
    {   /* 009eb9c0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009eb9c1: ;
    s3_instruction(c, 0x009eb9c1u, 1u, 0x5eull, 0x0ull);
    {   /* 009eb9c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009eb9c2u, 1u, 0x5dull, 0x0ull);
    {   /* 009eb9c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009eb9c3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009eb9c3 RET 0xc */
}
void fn_009eb9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009eb9c6u, 5u, 0xae75c4b8ull, 0x0ull);
    c->r[0] = 0xae75c4u;  /* 009eb9c6 MOV EAX,0xae75c4 */
    s3_instruction(c, 0x009eb9cbu, 5u, 0x751c8e8ull, 0x0ull);
    {   /* 009eb9cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb9d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009eb9d0u);
    s3_instruction(c, 0x009eb9d0u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009eb9d0 SUB ESP,0x48 */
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
    s3_instruction(c, 0x009eb9d3u, 1u, 0x53ull, 0x0ull);
    {   /* 009eb9d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009eb9d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9d5u, 1u, 0x57ull, 0x0ull);
    {   /* 009eb9d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9d6u, 3u, 0x875ffull, 0x0ull);
    {   /* 009eb9d6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9d9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009eb9d9 MOV EBX,ECX */
    s3_instruction(c, 0x009eb9dbu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009eb9db MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x009eb9deu, 5u, 0xffff4b1fe8ull, 0x0ull);
    {   /* 009eb9de CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb9e3u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009eb9e3u);
    s3_instruction(c, 0x009eb9e3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009eb9e3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009eb9e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009eb9e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009eb9e7 MOV ECX,EBX */
    s3_instruction(c, 0x009eb9e9u, 5u, 0xffa3a25ee8ull, 0x0ull);
    {   /* 009eb9e9 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9eb9eeu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009eb9eeu);
    s3_instruction(c, 0x009eb9eeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009eb9ee AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eb9f2u, 2u, 0x36aull, 0x0ull);
    {   /* 009eb9f2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9f4u, 5u, 0xff68ull, 0x0ull);
    {   /* 009eb9f4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eb9f9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009eb9f9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eb9fcu, 5u, 0xffa175aae8ull, 0x0ull);
    {   /* 009eb9fc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba01u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009eba01u);
    s3_instruction(c, 0x009eba01u, 6u, 0x5ac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5acu));  /* 009eba01 MOV EAX,dword ptr [EBX + 0x5ac] */
    s3_instruction(c, 0x009eba07u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009eba07 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009eba0au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009eba0a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009eba0du, 2u, 0xc085ull, 0x0ull);
    {   /* 009eba0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eba0fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009eba0f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009eba13u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009eba22; }  /* 009eba13 JNE 0x9eba22 */
    s3_instruction(c, 0x009eba15u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eba15 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba1au, 5u, 0x743c5e8ull, 0x0ull);
    {   /* 009eba1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eba1fu);
    s3_instruction(c, 0x009eba1fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009eba1f MOV EAX,dword ptr [EBP + 0x8] */
L_009eba22: ;
    s3_instruction(c, 0x009eba22u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009eba22 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009eba24u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009eba24 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009eba27u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009eba27 MOV EDI,ESP */
    s3_instruction(c, 0x009eba29u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009eba29 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba2cu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009eba2c LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eba2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eba2f MOVSD */
    s3_instruction(c, 0x009eba30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eba30 MOVSD */
    s3_instruction(c, 0x009eba31u, 2u, 0x236aull, 0x0ull);
    {   /* 009eba31 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eba33 MOVSD */
    s3_instruction(c, 0x009eba34u, 2u, 0xd6aull, 0x0ull);
    {   /* 009eba34 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba36u, 1u, 0x50ull, 0x0ull);
    {   /* 009eba36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba37u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009eba37 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009eba3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eba3a MOVSD */
    s3_instruction(c, 0x009eba3bu, 6u, 0x8091ffull, 0x0ull);
    {   /* 009eba3b CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9eba41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009eba41u);
    s3_instruction(c, 0x009eba41u, 2u, 0xc085ull, 0x0ull);
    {   /* 009eba41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eba43u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eba53; }  /* 009eba43 JGE 0x9eba53 */
    s3_instruction(c, 0x009eba45u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009eba45 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba4au, 3u, 0xe475ffull, 0x0ull);
    {   /* 009eba4a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba4du, 1u, 0x50ull, 0x0ull);
    {   /* 009eba4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba4eu, 5u, 0x7439fe8ull, 0x0ull);
    {   /* 009eba4e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba53u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009eba53u);
L_009eba53: ;
    s3_instruction(c, 0x009eba53u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009eba53 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eba57u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009eba57 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eba5au, 1u, 0x50ull, 0x0ull);
    {   /* 009eba5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba5bu, 5u, 0xffa16ebde8ull, 0x0ull);
    {   /* 009eba5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eba60u);
    s3_instruction(c, 0x009eba60u, 2u, 0xc085ull, 0x0ull);
    {   /* 009eba60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eba62u, 1u, 0x59ull, 0x0ull);
    {   /* 009eba62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eba63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eba6b; }  /* 009eba63 JGE 0x9eba6b */
    s3_instruction(c, 0x009eba65u, 1u, 0x50ull, 0x0ull);
    {   /* 009eba65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba66u, 5u, 0x74379e8ull, 0x0ull);
    {   /* 009eba66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eba6bu);
L_009eba6b: ;
    s3_instruction(c, 0x009eba6bu, 2u, 0x36aull, 0x0ull);
    {   /* 009eba6b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba6du, 5u, 0xff68ull, 0x0ull);
    {   /* 009eba6d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba72u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009eba72 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eba75u, 5u, 0xffa17531e8ull, 0x0ull);
    {   /* 009eba75 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba7au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009eba7au);
    s3_instruction(c, 0x009eba7au, 6u, 0x5b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b0u));  /* 009eba7a MOV EAX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x009eba80u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009eba80 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009eba83u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009eba83 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009eba86u, 2u, 0xc085ull, 0x0ull);
    {   /* 009eba86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eba88u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009eba88 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009eba8cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009eba9b; }  /* 009eba8c JNE 0x9eba9b */
    s3_instruction(c, 0x009eba8eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eba8e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eba93u, 5u, 0x7434ce8ull, 0x0ull);
    {   /* 009eba93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eba98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eba98u);
    s3_instruction(c, 0x009eba98u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009eba98 MOV EAX,dword ptr [EBP + 0x8] */
L_009eba9b: ;
    s3_instruction(c, 0x009eba9bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009eba9b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009eba9du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009eba9d SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ebaa0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ebaa0 MOV EDI,ESP */
    s3_instruction(c, 0x009ebaa2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ebaa2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebaa5u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ebaa5 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebaa8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebaa8 MOVSD */
    s3_instruction(c, 0x009ebaa9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebaa9 MOVSD */
    s3_instruction(c, 0x009ebaaau, 2u, 0xa6aull, 0x0ull);
    {   /* 009ebaaa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebaacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebaac MOVSD */
    s3_instruction(c, 0x009ebaadu, 2u, 0x86aull, 0x0ull);
    {   /* 009ebaad PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebaafu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebaaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebab0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ebab0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ebab3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebab3 MOVSD */
    s3_instruction(c, 0x009ebab4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009ebab4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ebabau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ebabau);
    s3_instruction(c, 0x009ebabau, 2u, 0xf633ull, 0x0ull);
    {   /* 009ebaba XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebabcu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebabc CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebabeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebace; }  /* 009ebabe JGE 0x9ebace */
    s3_instruction(c, 0x009ebac0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ebac0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebac5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009ebac5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebac8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebac9u, 5u, 0x74324e8ull, 0x0ull);
    {   /* 009ebac9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebaceu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ebaceu);
L_009ebace: ;
    s3_instruction(c, 0x009ebaceu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009ebace AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebad2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebad2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebad5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebad6u, 5u, 0xffa16e42e8ull, 0x0ull);
    {   /* 009ebad6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebadbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebadbu);
    s3_instruction(c, 0x009ebadbu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebadb CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebaddu, 1u, 0x59ull, 0x0ull);
    {   /* 009ebadd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebadeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebae6; }  /* 009ebade JGE 0x9ebae6 */
    s3_instruction(c, 0x009ebae0u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebae1u, 5u, 0x742fee8ull, 0x0ull);
    {   /* 009ebae1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebae6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebae6u);
L_009ebae6: ;
    s3_instruction(c, 0x009ebae6u, 1u, 0x51ull, 0x0ull);
    {   /* 009ebae6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebae7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ebae7 MOV EAX,ESP */
    s3_instruction(c, 0x009ebae9u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 009ebae9 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x009ebaecu, 5u, 0x3bfbfull, 0x0ull);
    c->r[7] = 0x3bfu;  /* 009ebaec MOV EDI,0x3bf */
    s3_instruction(c, 0x009ebaf1u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebaf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebaf2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebaf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebaf3u, 5u, 0xffdb2d0de8ull, 0x0ull);
    {   /* 009ebaf3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebaf8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ebaf8u);
    s3_instruction(c, 0x009ebaf8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebaf8 MOV ECX,EAX */
    s3_instruction(c, 0x009ebafau, 5u, 0xffa1a793e8ull, 0x0ull);
    {   /* 009ebafa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebaffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ebaffu);
    s3_instruction(c, 0x009ebaffu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009ebaff LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebb02u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb03u, 6u, 0x5ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5acu);  /* 009ebb03 LEA ECX,dword ptr [EBX + 0x5ac] */
    s3_instruction(c, 0x009ebb09u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ebb09 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ebb0du, 5u, 0xffa28a64e8ull, 0x0ull);
    {   /* 009ebb0d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb12u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ebb12u);
    s3_instruction(c, 0x009ebb12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebb12 MOV ECX,EAX */
    s3_instruction(c, 0x009ebb14u, 5u, 0xffa18fbee8ull, 0x0ull);
    {   /* 009ebb14 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb19u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x009ebb19u);
    s3_instruction(c, 0x009ebb19u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ebb19 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebb1cu, 1u, 0x51ull, 0x0ull);
    {   /* 009ebb1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebb1d MOV ECX,EAX */
    s3_instruction(c, 0x009ebb1fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ebb1f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ebb23u, 5u, 0xffa16b13e8ull, 0x0ull);
    {   /* 009ebb23 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb28u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009ebb28u);
    s3_instruction(c, 0x009ebb28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebb28 MOV ECX,EAX */
    s3_instruction(c, 0x009ebb2au, 5u, 0xffa17e06e8ull, 0x0ull);
    {   /* 009ebb2a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb2fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009ebb2fu);
    s3_instruction(c, 0x009ebb2fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb30u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ebb30 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ebb33u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb34u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ebb34 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ebb38u, 5u, 0xffa28f9de8ull, 0x0ull);
    {   /* 009ebb38 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb3du);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x009ebb3du);
    s3_instruction(c, 0x009ebb3du, 1u, 0x59ull, 0x0ull);
    {   /* 009ebb3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebb3eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ebb3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebb3fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ebb40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebb43u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ebb43 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ebb47u, 5u, 0xffa2e963e8ull, 0x0ull);
    {   /* 009ebb47 CALL 0x41a4af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb4cu);
        recomp_call(c, 0x41a4afu);
    }
    s3_verify_return(c, 0x009ebb4cu);
    s3_instruction(c, 0x009ebb4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ebb4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ebb4fu, 5u, 0xffa16c5de8ull, 0x0ull);
    {   /* 009ebb4f CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb54u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x009ebb54u);
    s3_instruction(c, 0x009ebb54u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebb54 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebb57u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb58u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009ebb58 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009ebb5cu, 5u, 0xffa16dbce8ull, 0x0ull);
    {   /* 009ebb5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebb61u);
    s3_instruction(c, 0x009ebb61u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebb61 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebb63u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebb63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebb64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebb6c; }  /* 009ebb64 JGE 0x9ebb6c */
    s3_instruction(c, 0x009ebb66u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebb66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb67u, 5u, 0x74278e8ull, 0x0ull);
    {   /* 009ebb67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebb6cu);
L_009ebb6c: ;
    s3_instruction(c, 0x009ebb6cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebb6c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebb6fu, 5u, 0xffa16c75e8ull, 0x0ull);
    {   /* 009ebb6f CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb74u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009ebb74u);
    s3_instruction(c, 0x009ebb74u, 6u, 0x5a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5a4u));  /* 009ebb74 MOV EAX,dword ptr [EBX + 0x5a4] */
    s3_instruction(c, 0x009ebb7au, 3u, 0xfff883ull, 0x0ull);
    {   /* 009ebb7a CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009ebb7du, 6u, 0x19c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ebd1f; }  /* 009ebb7d JE 0x9ebd1f */
    s3_instruction(c, 0x009ebb83u, 6u, 0x5bc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5bcu));  /* 009ebb83 MOV ECX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x009ebb89u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 009ebb89 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009ebb8cu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009ebb8c LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009ebb8fu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009ebb8f MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009ebb92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebb92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebb95u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ebb95 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ebb98u, 5u, 0xffa29b1be8ull, 0x0ull);
    {   /* 009ebb98 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebb9du);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x009ebb9du);
    s3_instruction(c, 0x009ebb9du, 1u, 0x51ull, 0x0ull);
    {   /* 009ebb9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebb9eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ebb9e MOV EAX,ESP */
    s3_instruction(c, 0x009ebba0u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 009ebba0 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x009ebba3u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebba3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebba4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebba5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009ebba5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009ebba9u, 5u, 0xffdb2c57e8ull, 0x0ull);
    {   /* 009ebba9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbaeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ebbaeu);
    s3_instruction(c, 0x009ebbaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebbae MOV ECX,EAX */
    s3_instruction(c, 0x009ebbb0u, 5u, 0xffa1a6dde8ull, 0x0ull);
    {   /* 009ebbb0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbb5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ebbb5u);
    s3_instruction(c, 0x009ebbb5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009ebbb5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009ebbb8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebbb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebbb9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebbb9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebbbcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009ebbbc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009ebbc0u, 5u, 0xffa289b1e8ull, 0x0ull);
    {   /* 009ebbc0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbc5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ebbc5u);
    s3_instruction(c, 0x009ebbc5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebbc5 MOV ECX,EAX */
    s3_instruction(c, 0x009ebbc7u, 5u, 0xffa18f0be8ull, 0x0ull);
    {   /* 009ebbc7 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbccu);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x009ebbccu);
    s3_instruction(c, 0x009ebbccu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009ebbcc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ebbcfu, 1u, 0x51ull, 0x0ull);
    {   /* 009ebbcf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebbd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebbd0 MOV ECX,EAX */
    s3_instruction(c, 0x009ebbd2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009ebbd2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009ebbd6u, 5u, 0xffa16a60e8ull, 0x0ull);
    {   /* 009ebbd6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbdbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009ebbdbu);
    s3_instruction(c, 0x009ebbdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebbdb MOV ECX,EAX */
    s3_instruction(c, 0x009ebbddu, 5u, 0xffa17d53e8ull, 0x0ull);
    {   /* 009ebbdd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbe2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009ebbe2u);
    s3_instruction(c, 0x009ebbe2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebbe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebbe3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009ebbe3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ebbe6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebbe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebbe7u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009ebbe7 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009ebbebu, 5u, 0xffa28eeae8ull, 0x0ull);
    {   /* 009ebbeb CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbf0u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x009ebbf0u);
    s3_instruction(c, 0x009ebbf0u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebbf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebbf1u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebbf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebbf2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebbf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebbf3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebbf3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebbf6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009ebbf6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009ebbfau, 5u, 0xffa2e8b0e8ull, 0x0ull);
    {   /* 009ebbfa CALL 0x41a4af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebbffu);
        recomp_call(c, 0x41a4afu);
    }
    s3_verify_return(c, 0x009ebbffu);
    s3_instruction(c, 0x009ebbffu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009ebbff LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ebc02u, 5u, 0xffa16baae8ull, 0x0ull);
    {   /* 009ebc02 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc07u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x009ebc07u);
    s3_instruction(c, 0x009ebc07u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ebc07 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ebc0au, 1u, 0x50ull, 0x0ull);
    {   /* 009ebc0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc0bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ebc0b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ebc0fu, 5u, 0xffa16d09e8ull, 0x0ull);
    {   /* 009ebc0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebc14u);
    s3_instruction(c, 0x009ebc14u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebc14 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebc16u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebc16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebc17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebc1f; }  /* 009ebc17 JGE 0x9ebc1f */
    s3_instruction(c, 0x009ebc19u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebc19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc1au, 5u, 0x741c5e8ull, 0x0ull);
    {   /* 009ebc1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc1fu);
L_009ebc1f: ;
    s3_instruction(c, 0x009ebc1fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009ebc1f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009ebc22u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009ebc22 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009ebc26u, 5u, 0xffa16bbee8ull, 0x0ull);
    {   /* 009ebc26 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc2bu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009ebc2bu);
    s3_instruction(c, 0x009ebc2bu, 2u, 0x36aull, 0x0ull);
    {   /* 009ebc2b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc2du, 5u, 0xff68ull, 0x0ull);
    {   /* 009ebc2d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc32u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ebc32 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebc35u, 5u, 0xffa17371e8ull, 0x0ull);
    {   /* 009ebc35 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc3au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ebc3au);
    s3_instruction(c, 0x009ebc3au, 3u, 0xf07539ull, 0x0ull);
    {   /* 009ebc3a CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x009ebc3du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009ebc3d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009ebc41u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 009ebc41 MOV EDI,0x80004003 */
    s3_instruction(c, 0x009ebc46u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebc4e; }  /* 009ebc46 JNE 0x9ebc4e */
    s3_instruction(c, 0x009ebc48u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebc48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc49u, 5u, 0x74196e8ull, 0x0ull);
    {   /* 009ebc49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc4eu);
L_009ebc4e: ;
    s3_instruction(c, 0x009ebc4eu, 3u, 0xe87539ull, 0x0ull);
    {   /* 009ebc4e CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009ebc51u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebc59; }  /* 009ebc51 JNE 0x9ebc59 */
    s3_instruction(c, 0x009ebc53u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebc53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc54u, 5u, 0x7418be8ull, 0x0ull);
    {   /* 009ebc54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc59u);
L_009ebc59: ;
    s3_instruction(c, 0x009ebc59u, 3u, 0xf07539ull, 0x0ull);
    {   /* 009ebc59 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x009ebc5cu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 009ebc5c MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebc5fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebc67; }  /* 009ebc5f JNE 0x9ebc67 */
    s3_instruction(c, 0x009ebc61u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebc61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc62u, 5u, 0x7417de8ull, 0x0ull);
    {   /* 009ebc62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc67u);
L_009ebc67: ;
    s3_instruction(c, 0x009ebc67u, 3u, 0xe87539ull, 0x0ull);
    {   /* 009ebc67 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009ebc6au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ebc6a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebc6du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009ebc6d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009ebc70u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebc78; }  /* 009ebc70 JNE 0x9ebc78 */
    s3_instruction(c, 0x009ebc72u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebc72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc73u, 5u, 0x7416ce8ull, 0x0ull);
    {   /* 009ebc73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc78u);
L_009ebc78: ;
    s3_instruction(c, 0x009ebc78u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009ebc78 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009ebc7cu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 009ebc7c MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebc7fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebc87; }  /* 009ebc7f JNE 0x9ebc87 */
    s3_instruction(c, 0x009ebc81u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebc81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc82u, 5u, 0x7415de8ull, 0x0ull);
    {   /* 009ebc82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebc87u);
L_009ebc87: ;
    s3_instruction(c, 0x009ebc87u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009ebc87 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ebc8au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ebc8a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebc8du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009ebc8d MOV ECX,EBX */
    s3_instruction(c, 0x009ebc8fu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009ebc8f MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009ebc92u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009ebc92 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009ebc95u, 5u, 0xffa18044e8ull, 0x0ull);
    {   /* 009ebc95 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebc9au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ebc9au);
    s3_instruction(c, 0x009ebc9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009ebc9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebc9du, 2u, 0x236aull, 0x0ull);
    {   /* 009ebc9d PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebc9fu, 1u, 0x5bull, 0x0ull);
    {   /* 009ebc9f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ebca0u, 2u, 0xd82bull, 0x0ull);
    {   /* 009ebca0 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebca2u, 5u, 0xffa18037e8ull, 0x0ull);
    {   /* 009ebca2 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebca7u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ebca7u);
    s3_instruction(c, 0x009ebca7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ebca7 MOV ECX,ESI */
    s3_instruction(c, 0x009ebca9u, 2u, 0xd803ull, 0x0ull);
    {   /* 009ebca9 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x009ebcabu, 5u, 0xffa18007e8ull, 0x0ull);
    {   /* 009ebcab CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebcb0u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ebcb0u);
    s3_instruction(c, 0x009ebcb0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 009ebcb0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ebcb3u, 2u, 0xd6aull, 0x0ull);
    {   /* 009ebcb3 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcb5u, 1u, 0x5eull, 0x0ull);
    {   /* 009ebcb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ebcb6u, 2u, 0xf02bull, 0x0ull);
    {   /* 009ebcb6 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebcb8u, 5u, 0xffa17ffae8ull, 0x0ull);
    {   /* 009ebcb8 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebcbdu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ebcbdu);
    s3_instruction(c, 0x009ebcbdu, 2u, 0xf003ull, 0x0ull);
    {   /* 009ebcbd ADD ESI,EAX */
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
    s3_instruction(c, 0x009ebcbfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ebcbf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ebcc1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ebcc1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ebcc4u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 009ebcc4 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x009ebcc7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ebcc7 MOV EDI,ESP */
    s3_instruction(c, 0x009ebcc9u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 009ebcc9 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcccu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ebccc LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebccfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebccf MOVSD */
    s3_instruction(c, 0x009ebcd0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebcd0 MOVSD */
    s3_instruction(c, 0x009ebcd1u, 1u, 0x53ull, 0x0ull);
    {   /* 009ebcd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcd2u, 3u, 0xd075ffull, 0x0ull);
    {   /* 009ebcd2 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcd5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebcd5 MOVSD */
    s3_instruction(c, 0x009ebcd6u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ebcd6 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcd9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebcd9 MOVSD */
    s3_instruction(c, 0x009ebcdau, 6u, 0x8090ffull, 0x0ull);
    {   /* 009ebcda CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ebce0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ebce0u);
    s3_instruction(c, 0x009ebce0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ebce0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebce2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebcf2; }  /* 009ebce2 JGE 0x9ebcf2 */
    s3_instruction(c, 0x009ebce4u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ebce4 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebce9u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ebce9 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcecu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebcec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcedu, 5u, 0x74100e8ull, 0x0ull);
    {   /* 009ebced CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebcf2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ebcf2u);
L_009ebcf2: ;
    s3_instruction(c, 0x009ebcf2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebcf2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebcf5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebcf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebcf6u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009ebcf6 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009ebcfau, 5u, 0xffa16c1ee8ull, 0x0ull);
    {   /* 009ebcfa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebcffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebcffu);
    s3_instruction(c, 0x009ebcffu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ebcff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebd01u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebd01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebd02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebd0a; }  /* 009ebd02 JGE 0x9ebd0a */
    s3_instruction(c, 0x009ebd04u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebd04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd05u, 5u, 0x740dae8ull, 0x0ull);
    {   /* 009ebd05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebd0au);
L_009ebd0a: ;
    s3_instruction(c, 0x009ebd0au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebd0a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebd0du, 5u, 0xffa2998ce8ull, 0x0ull);
    {   /* 009ebd0d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd12u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009ebd12u);
    s3_instruction(c, 0x009ebd12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebd12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebd15u, 5u, 0xffa29991e8ull, 0x0ull);
    {   /* 009ebd15 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd1au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009ebd1au);
    s3_instruction(c, 0x009ebd1au, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 009ebd1a MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ebd1du, 2u, 0xf633ull, 0x0ull);
    {   /* 009ebd1d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ebd1f: ;
    s3_instruction(c, 0x009ebd1fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009ebd1f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009ebd22u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009ebd22 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009ebd26u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 009ebd26 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x009ebd29u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009ebd29 MOV dword ptr [EBP + -0x18],ESI */
L_009ebd2c: ;
    s3_instruction(c, 0x009ebd2cu, 6u, 0x5b8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b8u));  /* 009ebd2c MOV EAX,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x009ebd32u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebd32 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebd34u, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ebe24; }  /* 009ebd34 JE 0x9ebe24 */
    s3_instruction(c, 0x009ebd3au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009ebd3a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebd3du, 3u, 0xfc483bull, 0x0ull);
    {   /* 009ebd3d CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebd40u, 6u, 0xde830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009ebe24; }  /* 009ebd40 JAE 0x9ebe24 */
    s3_instruction(c, 0x009ebd46u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 009ebd46 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebd49u, 6u, 0x5b48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b4u));  /* 009ebd49 MOV ECX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x009ebd4fu, 2u, 0xf003ull, 0x0ull);
    {   /* 009ebd4f ADD ESI,EAX */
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
    s3_instruction(c, 0x009ebd51u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009ebd51 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009ebd54u, 3u, 0x8134ffull, 0x0ull);
    {   /* 009ebd54 PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd57u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009ebd57 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009ebd5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ebd5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ebd5du, 5u, 0xffa19483e8ull, 0x0ull);
    {   /* 009ebd5d CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd62u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x009ebd62u);
    s3_instruction(c, 0x009ebd62u, 2u, 0x36aull, 0x0ull);
    {   /* 009ebd62 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd64u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ebd64 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd69u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ebd69 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebd6cu, 5u, 0xffa1723ae8ull, 0x0ull);
    {   /* 009ebd6c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd71u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ebd71u);
    s3_instruction(c, 0x009ebd71u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ebd71 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebd73u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 009ebd73 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x009ebd76u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009ebd76 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009ebd7au, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 009ebd7a MOV EDI,0x80004003 */
    s3_instruction(c, 0x009ebd7fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebd92; }  /* 009ebd7f JNE 0x9ebd92 */
    s3_instruction(c, 0x009ebd81u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebd81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd82u, 5u, 0x7405de8ull, 0x0ull);
    {   /* 009ebd82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebd87u);
    s3_instruction(c, 0x009ebd87u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 009ebd87 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x009ebd8au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebd92; }  /* 009ebd8a JNE 0x9ebd92 */
    s3_instruction(c, 0x009ebd8cu, 1u, 0x57ull, 0x0ull);
    {   /* 009ebd8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd8du, 5u, 0x74052e8ull, 0x0ull);
    {   /* 009ebd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebd92u);
L_009ebd92: ;
    s3_instruction(c, 0x009ebd92u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009ebd92 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009ebd95u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ebd95 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ebd98u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009ebd98 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009ebd9bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebda3; }  /* 009ebd9b JNE 0x9ebda3 */
    s3_instruction(c, 0x009ebd9du, 1u, 0x57ull, 0x0ull);
    {   /* 009ebd9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebd9eu, 5u, 0x74041e8ull, 0x0ull);
    {   /* 009ebd9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebda3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebda3u);
L_009ebda3: ;
    s3_instruction(c, 0x009ebda3u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009ebda3 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ebda6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009ebda6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ebda9u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009ebda9 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009ebdacu, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 009ebdac MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x009ebdafu, 5u, 0xffa2330ee8ull, 0x0ull);
    {   /* 009ebdaf CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebdb4u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x009ebdb4u);
    s3_instruction(c, 0x009ebdb4u, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 009ebdb4 MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ebdb7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 009ebdb7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ebdbau, 2u, 0xd82bull, 0x0ull);
    {   /* 009ebdba SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebdbcu, 3u, 0x23c383ull, 0x0ull);
    {   /* 009ebdbc ADD EBX,0x23 */
        uint32_t a_ = c->r[3], b_ = 0x23u;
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
    s3_instruction(c, 0x009ebdbfu, 5u, 0xffa232d7e8ull, 0x0ull);
    {   /* 009ebdbf CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebdc4u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x009ebdc4u);
    s3_instruction(c, 0x009ebdc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebdc4 MOV ECX,EAX */
    s3_instruction(c, 0x009ebdc6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ebdc6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ebdc8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ebdc8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ebdcbu, 2u, 0xc12bull, 0x0ull);
    {   /* 009ebdcb SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x009ebdcdu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009ebdcd MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009ebdcfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ebdcf MOV EDI,ESP */
    s3_instruction(c, 0x009ebdd1u, 3u, 0xd075ffull, 0x0ull);
    {   /* 009ebdd1 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebdd4u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ebdd4 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebdd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebdd7 MOVSD */
    s3_instruction(c, 0x009ebdd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebdd8 MOVSD */
    s3_instruction(c, 0x009ebdd9u, 1u, 0x53ull, 0x0ull);
    {   /* 009ebdd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebddau, 3u, 0xdc083ull, 0x0ull);
    {   /* 009ebdda ADD EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x009ebdddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebddd MOVSD */
    s3_instruction(c, 0x009ebddeu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebdde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebddfu, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ebddf PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebde2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ebde2 MOVSD */
    s3_instruction(c, 0x009ebde3u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009ebde3 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ebde9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ebde9u);
    s3_instruction(c, 0x009ebde9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ebde9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebdebu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebdfb; }  /* 009ebdeb JGE 0x9ebdfb */
    s3_instruction(c, 0x009ebdedu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ebded PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebdf2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ebdf2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebdf5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebdf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebdf6u, 5u, 0x73ff7e8ull, 0x0ull);
    {   /* 009ebdf6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebdfbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ebdfbu);
L_009ebdfb: ;
    s3_instruction(c, 0x009ebdfbu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebdfb LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebdfeu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebdfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebdffu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009ebdff MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009ebe03u, 5u, 0xffa16b15e8ull, 0x0ull);
    {   /* 009ebe03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebe08u);
    s3_instruction(c, 0x009ebe08u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ebe08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebe0au, 1u, 0x59ull, 0x0ull);
    {   /* 009ebe0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebe0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebe13; }  /* 009ebe0b JGE 0x9ebe13 */
    s3_instruction(c, 0x009ebe0du, 1u, 0x50ull, 0x0ull);
    {   /* 009ebe0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe0eu, 5u, 0x73fd1e8ull, 0x0ull);
    {   /* 009ebe0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebe13u);
L_009ebe13: ;
    s3_instruction(c, 0x009ebe13u, 3u, 0xe445ffull, 0x0ull);
    {   /* 009ebe13 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x009ebe16u, 4u, 0x44e84583ull, 0x0ull);
    {   /* 009ebe16 ADD dword ptr [EBP + -0x18],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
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
    s3_instruction(c, 0x009ebe1au, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 009ebe1a MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ebe1du, 2u, 0xf633ull, 0x0ull);
    {   /* 009ebe1d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebe1fu, 5u, 0xffffff08e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ebd2c;  /* 009ebe1f JMP 0x9ebd2c */
L_009ebe24: ;
    s3_instruction(c, 0x009ebe24u, 6u, 0x5a8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5a8u));  /* 009ebe24 MOV EAX,dword ptr [EBX + 0x5a8] */
    s3_instruction(c, 0x009ebe2au, 3u, 0xfff883ull, 0x0ull);
    {   /* 009ebe2a CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009ebe2du, 6u, 0x167840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ebf9a; }  /* 009ebe2d JE 0x9ebf9a */
    s3_instruction(c, 0x009ebe33u, 3u, 0x44c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x44u);  /* 009ebe33 IMUL EAX,EAX,0x44 */
    s3_instruction(c, 0x009ebe36u, 6u, 0x5b88303ull, 0x0ull);
    {   /* 009ebe36 ADD EAX,dword ptr [EBX + 0x5b8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5b8u));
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
    s3_instruction(c, 0x009ebe3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebe3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebe3fu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 009ebe3f MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009ebe42u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ebe42 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ebe45u, 5u, 0xffa2986ee8ull, 0x0ull);
    {   /* 009ebe45 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe4au);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x009ebe4au);
    s3_instruction(c, 0x009ebe4au, 1u, 0x56ull, 0x0ull);
    {   /* 009ebe4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe4bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebe4b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebe4eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009ebe4e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009ebe52u, 5u, 0xffa28735e8ull, 0x0ull);
    {   /* 009ebe52 CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe57u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x009ebe57u);
    s3_instruction(c, 0x009ebe57u, 2u, 0xc084ull, 0x0ull);
    {   /* 009ebe57 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebe59u, 6u, 0x133850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebf92; }  /* 009ebe59 JNE 0x9ebf92 */
    s3_instruction(c, 0x009ebe5fu, 1u, 0x51ull, 0x0ull);
    {   /* 009ebe5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe60u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ebe60 MOV EAX,ESP */
    s3_instruction(c, 0x009ebe62u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009ebe62 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009ebe65u, 5u, 0x3bf68ull, 0x0ull);
    {   /* 009ebe65 PUSH 0x3bf */
        uint32_t v_ = 0x3bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe6au, 1u, 0x50ull, 0x0ull);
    {   /* 009ebe6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe6bu, 5u, 0xffdb2995e8ull, 0x0ull);
    {   /* 009ebe6b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe70u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ebe70u);
    s3_instruction(c, 0x009ebe70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebe70 MOV ECX,EAX */
    s3_instruction(c, 0x009ebe72u, 5u, 0xffa1a41be8ull, 0x0ull);
    {   /* 009ebe72 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe77u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ebe77u);
    s3_instruction(c, 0x009ebe77u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009ebe77 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ebe7au, 1u, 0x50ull, 0x0ull);
    {   /* 009ebe7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe7bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebe7b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebe7eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009ebe7e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009ebe82u, 5u, 0xffa286efe8ull, 0x0ull);
    {   /* 009ebe82 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe87u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ebe87u);
    s3_instruction(c, 0x009ebe87u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebe87 MOV ECX,EAX */
    s3_instruction(c, 0x009ebe89u, 5u, 0xffa18c49e8ull, 0x0ull);
    {   /* 009ebe89 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe8eu);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x009ebe8eu);
    s3_instruction(c, 0x009ebe8eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009ebe8e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ebe91u, 1u, 0x51ull, 0x0ull);
    {   /* 009ebe91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebe92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebe92 MOV ECX,EAX */
    s3_instruction(c, 0x009ebe94u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009ebe94 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009ebe98u, 5u, 0xffa1679ee8ull, 0x0ull);
    {   /* 009ebe98 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebe9du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009ebe9du);
    s3_instruction(c, 0x009ebe9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebe9d MOV ECX,EAX */
    s3_instruction(c, 0x009ebe9fu, 5u, 0xffa17a91e8ull, 0x0ull);
    {   /* 009ebe9f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebea4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009ebea4u);
    s3_instruction(c, 0x009ebea4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebea5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ebea5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ebea8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebea9u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009ebea9 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009ebeadu, 5u, 0xffa28c28e8ull, 0x0ull);
    {   /* 009ebead CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebeb2u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x009ebeb2u);
    s3_instruction(c, 0x009ebeb2u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebeb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebeb3u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebeb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebeb4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebeb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebeb5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebeb5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebeb8u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009ebeb8 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009ebebcu, 5u, 0xffa2e5eee8ull, 0x0ull);
    {   /* 009ebebc CALL 0x41a4af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebec1u);
        recomp_call(c, 0x41a4afu);
    }
    s3_verify_return(c, 0x009ebec1u);
    s3_instruction(c, 0x009ebec1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ebec1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ebec4u, 5u, 0xffa168e8e8ull, 0x0ull);
    {   /* 009ebec4 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebec9u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x009ebec9u);
    s3_instruction(c, 0x009ebec9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ebec9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ebeccu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebecdu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009ebecd MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009ebed1u, 5u, 0xffa16a47e8ull, 0x0ull);
    {   /* 009ebed1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebed6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebed6u);
    s3_instruction(c, 0x009ebed6u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebed6 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebed8u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebed8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebed9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebee1; }  /* 009ebed9 JGE 0x9ebee1 */
    s3_instruction(c, 0x009ebedbu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebedb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebedcu, 5u, 0x73f03e8ull, 0x0ull);
    {   /* 009ebedc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebee1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebee1u);
L_009ebee1: ;
    s3_instruction(c, 0x009ebee1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009ebee1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ebee4u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009ebee4 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009ebee8u, 5u, 0xffa168fce8ull, 0x0ull);
    {   /* 009ebee8 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebeedu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009ebeedu);
    s3_instruction(c, 0x009ebeedu, 2u, 0x36aull, 0x0ull);
    {   /* 009ebeed PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebeefu, 5u, 0xff68ull, 0x0ull);
    {   /* 009ebeef PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebef4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ebef4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebef7u, 5u, 0xffa170afe8ull, 0x0ull);
    {   /* 009ebef7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebefcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ebefcu);
    s3_instruction(c, 0x009ebefcu, 3u, 0xf07539ull, 0x0ull);
    {   /* 009ebefc CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x009ebeffu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009ebeff MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009ebf03u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebf0f; }  /* 009ebf03 JNE 0x9ebf0f */
    s3_instruction(c, 0x009ebf05u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ebf05 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf0au, 5u, 0x73ed5e8ull, 0x0ull);
    {   /* 009ebf0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebf0fu);
L_009ebf0f: ;
    s3_instruction(c, 0x009ebf0fu, 3u, 0xe47539ull, 0x0ull);
    {   /* 009ebf0f CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x009ebf12u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ebf1e; }  /* 009ebf12 JNE 0x9ebf1e */
    s3_instruction(c, 0x009ebf14u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ebf14 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf19u, 5u, 0x73ec6e8ull, 0x0ull);
    {   /* 009ebf19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebf1eu);
L_009ebf1e: ;
    s3_instruction(c, 0x009ebf1eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009ebf1e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebf21u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebf21 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebf24u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebf24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf25u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ebf25 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf28u, 5u, 0xffa17db1e8ull, 0x0ull);
    {   /* 009ebf28 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf2du);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ebf2du);
    s3_instruction(c, 0x009ebf2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009ebf2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebf30u, 2u, 0x236aull, 0x0ull);
    {   /* 009ebf30 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf32u, 1u, 0x5full, 0x0ull);
    {   /* 009ebf32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ebf33u, 2u, 0xf82bull, 0x0ull);
    {   /* 009ebf33 SUB EDI,EAX */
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
    s3_instruction(c, 0x009ebf35u, 5u, 0xffa17da4e8ull, 0x0ull);
    {   /* 009ebf35 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf3au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ebf3au);
    s3_instruction(c, 0x009ebf3au, 2u, 0xf803ull, 0x0ull);
    {   /* 009ebf3a ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x009ebf3cu, 1u, 0x57ull, 0x0ull);
    {   /* 009ebf3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf3du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebf3d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebf40u, 5u, 0xffa46cb5e8ull, 0x0ull);
    {   /* 009ebf40 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf45u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009ebf45u);
    s3_instruction(c, 0x009ebf45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebf45 MOV ECX,EAX */
    s3_instruction(c, 0x009ebf47u, 5u, 0xffa17d6be8ull, 0x0ull);
    {   /* 009ebf47 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf4cu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ebf4cu);
    s3_instruction(c, 0x009ebf4cu, 2u, 0xd6aull, 0x0ull);
    {   /* 009ebf4c PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf4eu, 1u, 0x5full, 0x0ull);
    {   /* 009ebf4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ebf4fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ebf4f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebf52u, 2u, 0xf82bull, 0x0ull);
    {   /* 009ebf52 SUB EDI,EAX */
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
    s3_instruction(c, 0x009ebf54u, 5u, 0xffa46ca1e8ull, 0x0ull);
    {   /* 009ebf54 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf59u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x009ebf59u);
    s3_instruction(c, 0x009ebf59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebf59 MOV ECX,EAX */
    s3_instruction(c, 0x009ebf5bu, 5u, 0xffa17d57e8ull, 0x0ull);
    {   /* 009ebf5b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf60u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ebf60u);
    s3_instruction(c, 0x009ebf60u, 2u, 0xf803ull, 0x0ull);
    {   /* 009ebf60 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x009ebf62u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebf62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf63u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ebf63 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ebf66u, 5u, 0xffa2860be8ull, 0x0ull);
    {   /* 009ebf66 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf6bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ebf6bu);
    s3_instruction(c, 0x009ebf6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebf6b MOV ECX,EAX */
    s3_instruction(c, 0x009ebf6du, 5u, 0xffa38c35e8ull, 0x0ull);
    {   /* 009ebf6d CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf72u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x009ebf72u);
    s3_instruction(c, 0x009ebf72u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ebf72 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ebf75u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebf75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf76u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009ebf76 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009ebf7au, 5u, 0xffa1699ee8ull, 0x0ull);
    {   /* 009ebf7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ebf7fu);
    s3_instruction(c, 0x009ebf7fu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ebf7f CMP EAX,ESI */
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
    s3_instruction(c, 0x009ebf81u, 1u, 0x59ull, 0x0ull);
    {   /* 009ebf81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ebf82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ebf8a; }  /* 009ebf82 JGE 0x9ebf8a */
    s3_instruction(c, 0x009ebf84u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebf84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebf85u, 5u, 0x73e5ae8ull, 0x0ull);
    {   /* 009ebf85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ebf8au);
L_009ebf8a: ;
    s3_instruction(c, 0x009ebf8au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ebf8a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ebf8du, 5u, 0xffa2970ce8ull, 0x0ull);
    {   /* 009ebf8d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf92u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009ebf92u);
L_009ebf92: ;
    s3_instruction(c, 0x009ebf92u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ebf92 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebf95u, 5u, 0xffa29711e8ull, 0x0ull);
    {   /* 009ebf95 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebf9au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009ebf9au);
L_009ebf9a: ;
    s3_instruction(c, 0x009ebf9au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ebf9a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ebf9du, 5u, 0xffa29709e8ull, 0x0ull);
    {   /* 009ebf9d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfa2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009ebfa2u);
    s3_instruction(c, 0x009ebfa2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ebfa2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ebfa5u, 5u, 0xffa296f4e8ull, 0x0ull);
    {   /* 009ebfa5 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfaau);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009ebfaau);
    s3_instruction(c, 0x009ebfaau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ebfaa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ebfadu, 5u, 0xffa296f9e8ull, 0x0ull);
    {   /* 009ebfad CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfb2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009ebfb2u);
    s3_instruction(c, 0x009ebfb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ebfb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ebfb5u, 1u, 0x5full, 0x0ull);
    {   /* 009ebfb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ebfb6u, 1u, 0x5eull, 0x0ull);
    {   /* 009ebfb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ebfb7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ebfb7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ebfbeu, 1u, 0x5bull, 0x0ull);
    {   /* 009ebfbe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ebfbfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ebfbf LEAVE */
    s3_instruction(c, 0x009ebfc0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ebfc0 RET 0x4 */
}
void fn_009ebfc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ebfc3u, 5u, 0xae7740b8ull, 0x0ull);
    c->r[0] = 0xae7740u;  /* 009ebfc3 MOV EAX,0xae7740 */
    s3_instruction(c, 0x009ebfc8u, 5u, 0x74bcbe8ull, 0x0ull);
    {   /* 009ebfc8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfcdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ebfcdu);
    s3_instruction(c, 0x009ebfcdu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009ebfcd SUB ESP,0x48 */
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
    s3_instruction(c, 0x009ebfd0u, 1u, 0x53ull, 0x0ull);
    {   /* 009ebfd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebfd1u, 1u, 0x56ull, 0x0ull);
    {   /* 009ebfd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebfd2u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebfd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebfd3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ebfd3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ebfd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ebfd6 MOV ESI,ECX */
    s3_instruction(c, 0x009ebfd8u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 009ebfd8 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebfddu, 1u, 0x50ull, 0x0ull);
    {   /* 009ebfdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebfdeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009ebfde MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009ebfe1u, 5u, 0xffdb281fe8ull, 0x0ull);
    {   /* 009ebfe1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfe6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ebfe6u);
    s3_instruction(c, 0x009ebfe6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ebfe6 MOV ECX,EAX */
    s3_instruction(c, 0x009ebfe8u, 5u, 0xffa1a289e8ull, 0x0ull);
    {   /* 009ebfe8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfedu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009ebfedu);
    s3_instruction(c, 0x009ebfedu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ebfed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ebfefu, 2u, 0xff33ull, 0x0ull);
    {   /* 009ebfef XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ebff1u, 1u, 0x57ull, 0x0ull);
    {   /* 009ebff1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebff2u, 3u, 0x68c683ull, 0x0ull);
    {   /* 009ebff2 ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    s3_instruction(c, 0x009ebff5u, 1u, 0x56ull, 0x0ull);
    {   /* 009ebff5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebff6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ebff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ebff7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009ebff7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009ebffau, 5u, 0xffa1781ae8ull, 0x0ull);
    {   /* 009ebffa CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ebfffu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x009ebfffu);
    s3_instruction(c, 0x009ebfffu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009ebfff MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ec002u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ec002 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec006u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ec006 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ec009u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec009 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec00bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec017; }  /* 009ec00b JE 0x9ec017 */
    s3_instruction(c, 0x009ec00du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009ec00d ADD EAX,-0xc */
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
    s3_instruction(c, 0x009ec010u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec011u, 5u, 0xffa17391e8ull, 0x0ull);
    {   /* 009ec011 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec016u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009ec016u);
    s3_instruction(c, 0x009ec016u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec016 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009ec017: ;
    s3_instruction(c, 0x009ec017u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 009ec017 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x009ec01cu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec01c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec01du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec01d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec020u, 5u, 0xffa16f60e8ull, 0x0ull);
    {   /* 009ec020 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec025u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec025u);
    s3_instruction(c, 0x009ec025u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec025 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec026u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec026 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec029u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009ec029 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ec030u, 5u, 0xffa16f50e8ull, 0x0ull);
    {   /* 009ec030 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec035u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec035u);
    s3_instruction(c, 0x009ec035u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009ec035 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009ec037u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ec037 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ec03bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec047; }  /* 009ec03b JNE 0x9ec047 */
    s3_instruction(c, 0x009ec03du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec03d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec042u, 5u, 0x73d9de8ull, 0x0ull);
    {   /* 009ec042 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec047u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec047u);
L_009ec047: ;
    s3_instruction(c, 0x009ec047u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec047 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec04au, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 009ec04a MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x009ec04du, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 009ec04d MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009ec050u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec050 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec053u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 009ec053 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009ec056u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec056 MOV EDI,ESP */
    s3_instruction(c, 0x009ec058u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 009ec058 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec05bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec05b MOVSD */
    s3_instruction(c, 0x009ec05cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec05c MOVSD */
    s3_instruction(c, 0x009ec05du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec05d MOVSD */
    s3_instruction(c, 0x009ec05eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec05e MOVSD */
    s3_instruction(c, 0x009ec05fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec05f SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec062u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec062 MOV EDI,ESP */
    s3_instruction(c, 0x009ec064u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ec064 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec067u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec067 MOVSD */
    s3_instruction(c, 0x009ec068u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec068 MOVSD */
    s3_instruction(c, 0x009ec069u, 1u, 0x52ull, 0x0ull);
    {   /* 009ec069 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec06au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ec06a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ec06du, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec06d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec070u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009ec070 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009ec072u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec072 MOVSD */
    s3_instruction(c, 0x009ec073u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec074u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009ec074 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009ec077u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec077 MOVSD */
    s3_instruction(c, 0x009ec078u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009ec078 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec07bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec07bu);
    s3_instruction(c, 0x009ec07bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec07b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec07du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec08d; }  /* 009ec07d JGE 0x9ec08d */
    s3_instruction(c, 0x009ec07fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec07f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec084u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec084 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec087u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec088u, 5u, 0x73d65e8ull, 0x0ull);
    {   /* 009ec088 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec08du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec08du);
L_009ec08d: ;
    s3_instruction(c, 0x009ec08du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec08d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec090u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec091u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ec091 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ec095u, 5u, 0xffa16883e8ull, 0x0ull);
    {   /* 009ec095 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec09au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec09au);
    s3_instruction(c, 0x009ec09au, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec09a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec09cu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec09c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec09du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec0a5; }  /* 009ec09d JGE 0x9ec0a5 */
    s3_instruction(c, 0x009ec09fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0a0u, 5u, 0x73d3fe8ull, 0x0ull);
    {   /* 009ec0a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec0a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec0a5u);
L_009ec0a5: ;
    s3_instruction(c, 0x009ec0a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ec0a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec0a9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec0a9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec0acu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0adu, 5u, 0xffa1686be8ull, 0x0ull);
    {   /* 009ec0ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec0b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec0b2u);
    s3_instruction(c, 0x009ec0b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec0b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec0b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec0b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec0b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec0bd; }  /* 009ec0b5 JGE 0x9ec0bd */
    s3_instruction(c, 0x009ec0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0b8u, 5u, 0x73d27e8ull, 0x0ull);
    {   /* 009ec0b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec0bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec0bdu);
L_009ec0bd: ;
    s3_instruction(c, 0x009ec0bdu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec0bd MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec0c0u, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ec0c0 CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ec0c4u, 3u, 0x687e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x68u);  /* 009ec0c4 LEA EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ec0c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec0d3; }  /* 009ec0c7 JNE 0x9ec0d3 */
    s3_instruction(c, 0x009ec0c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec0c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0ceu, 5u, 0x73d11e8ull, 0x0ull);
    {   /* 009ec0ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec0d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec0d3u);
L_009ec0d3: ;
    s3_instruction(c, 0x009ec0d3u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 009ec0d3 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x009ec0d6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ec0d6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ec0d8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009ec0d8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec0dau, 5u, 0xffffff68ull, 0x0ull);
    {   /* 009ec0da PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0dfu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009ec0df MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009ec0e2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec0e2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0e5u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 009ec0e5 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009ec0e8u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec0e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0e9u, 2u, 0x6aull, 0x0ull);
    {   /* 009ec0e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0ebu, 2u, 0x6aull, 0x0ull);
    {   /* 009ec0eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0edu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec0eeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ec0ee MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ec0f1u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009ec0f1 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec0f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec0f7u);
    s3_instruction(c, 0x009ec0f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec0f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec0f9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec109; }  /* 009ec0f9 JGE 0x9ec109 */
    s3_instruction(c, 0x009ec0fbu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec0fb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec100u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec100 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec103u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec104u, 5u, 0x73ce9e8ull, 0x0ull);
    {   /* 009ec104 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec109u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec109u);
L_009ec109: ;
    s3_instruction(c, 0x009ec109u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ec109 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec10bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009ec10b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009ec10eu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 009ec10e MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ec115u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ec115 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ec118u, 2u, 0x739ull, 0x0ull);
    {   /* 009ec118 CMP dword ptr [EDI],EAX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009ec11au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ec11a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ec11eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec12a; }  /* 009ec11e JNE 0x9ec12a */
    s3_instruction(c, 0x009ec120u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec120 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec125u, 5u, 0x73cbae8ull, 0x0ull);
    {   /* 009ec125 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec12au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec12au);
L_009ec12a: ;
    s3_instruction(c, 0x009ec12au, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 009ec12a MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x009ec12du, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 009ec12d MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009ec130u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009ec130 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009ec132u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009ec132 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009ec134u, 2u, 0xff6aull, 0x0ull);
    {   /* 009ec134 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec136u, 3u, 0x4e883ull, 0x0ull);
    {   /* 009ec136 SUB EAX,0x4 */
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
    s3_instruction(c, 0x009ec139u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec13au, 3u, 0x4e983ull, 0x0ull);
    {   /* 009ec13a SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x009ec13du, 1u, 0x51ull, 0x0ull);
    {   /* 009ec13d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec13eu, 2u, 0x26aull, 0x0ull);
    {   /* 009ec13e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec140u, 2u, 0x26aull, 0x0ull);
    {   /* 009ec140 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec142u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec142 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec143u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009ec143 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec149u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec149u);
    s3_instruction(c, 0x009ec149u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec149 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec14bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec159; }  /* 009ec14b JGE 0x9ec159 */
    s3_instruction(c, 0x009ec14du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec14d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec152u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec152 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec153u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec154u, 5u, 0x73c99e8ull, 0x0ull);
    {   /* 009ec154 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec159u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec159u);
L_009ec159: ;
    s3_instruction(c, 0x009ec159u, 2u, 0xff33ull, 0x0ull);
    {   /* 009ec159 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec15bu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 009ec15b MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x009ec15eu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec15e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec15fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec15f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec162u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec162 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec166u, 5u, 0xffa16e1ae8ull, 0x0ull);
    {   /* 009ec166 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec16bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec16bu);
    s3_instruction(c, 0x009ec16bu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec16b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec16cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec16c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec16fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ec16f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ec173u, 5u, 0xffa16e0de8ull, 0x0ull);
    {   /* 009ec173 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec178u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec178u);
    s3_instruction(c, 0x009ec178u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec178 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec179u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec179 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec17au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec17a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec17du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec17d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec17eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec17e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec181u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec182u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec182 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec183u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec183 MOV EAX,ESP */
    s3_instruction(c, 0x009ec185u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec185 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec188u, 5u, 0x8ef68ull, 0x0ull);
    {   /* 009ec188 PUSH 0x8ef */
        uint32_t v_ = 0x8efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec18du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec18d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec18eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ec18e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ec192u, 5u, 0xffdb266ee8ull, 0x0ull);
    {   /* 009ec192 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec197u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec197u);
    s3_instruction(c, 0x009ec197u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec197 MOV ECX,EAX */
    s3_instruction(c, 0x009ec199u, 5u, 0xffa1a0f4e8ull, 0x0ull);
    {   /* 009ec199 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec19eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec19eu);
    s3_instruction(c, 0x009ec19eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec19e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec1a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec1a2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ec1a2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ec1a6u, 5u, 0xffa1a2c7e8ull, 0x0ull);
    {   /* 009ec1a6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1abu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec1abu);
    s3_instruction(c, 0x009ec1abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec1ab MOV ECX,EAX */
    s3_instruction(c, 0x009ec1adu, 5u, 0xffa164cee8ull, 0x0ull);
    {   /* 009ec1ad CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1b2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec1b2u);
    s3_instruction(c, 0x009ec1b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec1b2 MOV ECX,EAX */
    s3_instruction(c, 0x009ec1b4u, 5u, 0xffa178dae8ull, 0x0ull);
    {   /* 009ec1b4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1b9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec1b9u);
    s3_instruction(c, 0x009ec1b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec1b9 MOV ECX,EAX */
    s3_instruction(c, 0x009ec1bbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009ec1bb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009ec1bfu, 5u, 0xffa170eee8ull, 0x0ull);
    {   /* 009ec1bf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1c4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec1c4u);
    s3_instruction(c, 0x009ec1c4u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec1c4 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec1c7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec1c7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec1cau, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec1cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ec1cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ec1ceu, 5u, 0xffa32354e8ull, 0x0ull);
    {   /* 009ec1ce CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1d3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec1d3u);
    s3_instruction(c, 0x009ec1d3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec1d3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec1d5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec1e4; }  /* 009ec1d5 JGE 0x9ec1e4 */
    s3_instruction(c, 0x009ec1d7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec1d7 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec1dcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec1e4; }  /* 009ec1dc JE 0x9ec1e4 */
    s3_instruction(c, 0x009ec1deu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec1dfu, 5u, 0x73c00e8ull, 0x0ull);
    {   /* 009ec1df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec1e4u);
L_009ec1e4: ;
    s3_instruction(c, 0x009ec1e4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec1e4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec1e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec1e8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ec1e8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ec1ecu, 5u, 0xffa1672ce8ull, 0x0ull);
    {   /* 009ec1ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec1f1u);
    s3_instruction(c, 0x009ec1f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec1f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec1f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec1f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec1f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec1fc; }  /* 009ec1f4 JGE 0x9ec1fc */
    s3_instruction(c, 0x009ec1f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec1f7u, 5u, 0x73be8e8ull, 0x0ull);
    {   /* 009ec1f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec1fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec1fcu);
L_009ec1fc: ;
    s3_instruction(c, 0x009ec1fcu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec1fc LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec200u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ec200 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ec204u, 5u, 0xffa16714e8ull, 0x0ull);
    {   /* 009ec204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec209u);
    s3_instruction(c, 0x009ec209u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec209 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec20bu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec20b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec20cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec214; }  /* 009ec20c JGE 0x9ec214 */
    s3_instruction(c, 0x009ec20eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec20fu, 5u, 0x73bd0e8ull, 0x0ull);
    {   /* 009ec20f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec214u);
L_009ec214: ;
    s3_instruction(c, 0x009ec214u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec214 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec217u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec218u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec218 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec21cu, 5u, 0xffa166fce8ull, 0x0ull);
    {   /* 009ec21c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec221u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec221u);
    s3_instruction(c, 0x009ec221u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec221 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec223u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec224u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec22c; }  /* 009ec224 JGE 0x9ec22c */
    s3_instruction(c, 0x009ec226u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec227u, 5u, 0x73bb8e8ull, 0x0ull);
    {   /* 009ec227 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec22cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec22cu);
L_009ec22c: ;
    s3_instruction(c, 0x009ec22cu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec22c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec22du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec22d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec230u, 5u, 0xffa16d50e8ull, 0x0ull);
    {   /* 009ec230 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec235u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec235u);
    s3_instruction(c, 0x009ec235u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec235 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec236u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec236 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec239u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009ec239 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009ec23du, 5u, 0xffa16d43e8ull, 0x0ull);
    {   /* 009ec23d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec242u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec242u);
    s3_instruction(c, 0x009ec242u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec242 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec243u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec243 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec244u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec244 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec247u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec248u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec248 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec24bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec24b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec24cu, 1u, 0x51ull, 0x0ull);
    {   /* 009ec24c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec24du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec24d MOV EAX,ESP */
    s3_instruction(c, 0x009ec24fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec24f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec252u, 5u, 0x8ea68ull, 0x0ull);
    {   /* 009ec252 PUSH 0x8ea */
        uint32_t v_ = 0x8eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec257u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec258u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ec258 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ec25cu, 5u, 0xffdb25a4e8ull, 0x0ull);
    {   /* 009ec25c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec261u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec261u);
    s3_instruction(c, 0x009ec261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec261 MOV ECX,EAX */
    s3_instruction(c, 0x009ec263u, 5u, 0xffa1a02ae8ull, 0x0ull);
    {   /* 009ec263 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec268u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec268u);
    s3_instruction(c, 0x009ec268u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec268 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec26bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec26cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ec26c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ec270u, 5u, 0xffa1a1fde8ull, 0x0ull);
    {   /* 009ec270 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec275u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec275u);
    s3_instruction(c, 0x009ec275u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec275 MOV ECX,EAX */
    s3_instruction(c, 0x009ec277u, 5u, 0xffa16404e8ull, 0x0ull);
    {   /* 009ec277 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec27cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec27cu);
    s3_instruction(c, 0x009ec27cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec27c MOV ECX,EAX */
    s3_instruction(c, 0x009ec27eu, 5u, 0xffa17810e8ull, 0x0ull);
    {   /* 009ec27e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec283u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec283u);
    s3_instruction(c, 0x009ec283u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec283 MOV ECX,EAX */
    s3_instruction(c, 0x009ec285u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009ec285 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009ec289u, 5u, 0xffa17024e8ull, 0x0ull);
    {   /* 009ec289 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec28eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec28eu);
    s3_instruction(c, 0x009ec28eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec28e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec291u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec291 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec294u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec295u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ec295 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ec298u, 5u, 0xffa3228ae8ull, 0x0ull);
    {   /* 009ec298 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec29du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec29du);
    s3_instruction(c, 0x009ec29du, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec29d CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec29fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec2ae; }  /* 009ec29f JGE 0x9ec2ae */
    s3_instruction(c, 0x009ec2a1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec2a1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec2a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec2ae; }  /* 009ec2a6 JE 0x9ec2ae */
    s3_instruction(c, 0x009ec2a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2a9u, 5u, 0x73b36e8ull, 0x0ull);
    {   /* 009ec2a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec2aeu);
L_009ec2ae: ;
    s3_instruction(c, 0x009ec2aeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec2ae LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec2b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2b2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ec2b2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ec2b6u, 5u, 0xffa16662e8ull, 0x0ull);
    {   /* 009ec2b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec2bbu);
    s3_instruction(c, 0x009ec2bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec2bb CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec2bdu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec2bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec2beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec2c6; }  /* 009ec2be JGE 0x9ec2c6 */
    s3_instruction(c, 0x009ec2c0u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2c1u, 5u, 0x73b1ee8ull, 0x0ull);
    {   /* 009ec2c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec2c6u);
L_009ec2c6: ;
    s3_instruction(c, 0x009ec2c6u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec2c6 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec2c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2cau, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009ec2ca MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009ec2ceu, 5u, 0xffa1664ae8ull, 0x0ull);
    {   /* 009ec2ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec2d3u);
    s3_instruction(c, 0x009ec2d3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec2d3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec2d5u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec2d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec2d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec2de; }  /* 009ec2d6 JGE 0x9ec2de */
    s3_instruction(c, 0x009ec2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2d9u, 5u, 0x73b06e8ull, 0x0ull);
    {   /* 009ec2d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec2deu);
L_009ec2de: ;
    s3_instruction(c, 0x009ec2deu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec2de LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2e2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec2e2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec2e6u, 5u, 0xffa16632e8ull, 0x0ull);
    {   /* 009ec2e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec2ebu);
    s3_instruction(c, 0x009ec2ebu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec2eb CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec2edu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec2ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec2eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec2f6; }  /* 009ec2ee JGE 0x9ec2f6 */
    s3_instruction(c, 0x009ec2f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec2f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2f1u, 5u, 0x73aeee8ull, 0x0ull);
    {   /* 009ec2f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec2f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec2f6u);
L_009ec2f6: ;
    s3_instruction(c, 0x009ec2f6u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 009ec2f6 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009ec2f9u, 2u, 0x76aull, 0x0ull);
    {   /* 009ec2f9 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec2fbu, 1u, 0x58ull, 0x0ull);
    {   /* 009ec2fb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009ec2fcu, 2u, 0xc82bull, 0x0ull);
    {   /* 009ec2fc SUB ECX,EAX */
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
    s3_instruction(c, 0x009ec2feu, 2u, 0xc83bull, 0x0ull);
    {   /* 009ec2fe CMP ECX,EAX */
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
    s3_instruction(c, 0x009ec300u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ec300 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ec303u, 6u, 0x10c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ec415; }  /* 009ec303 JLE 0x9ec415 */
L_009ec309: ;
    s3_instruction(c, 0x009ec309u, 2u, 0x36aull, 0x0ull);
    {   /* 009ec309 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec30bu, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec30b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec310u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec310 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec313u, 5u, 0xffa16c93e8ull, 0x0ull);
    {   /* 009ec313 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec318u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec318u);
    s3_instruction(c, 0x009ec318u, 3u, 0x68c683ull, 0x0ull);
    {   /* 009ec318 ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    s3_instruction(c, 0x009ec31bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009ec31b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009ec31eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009ec31e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009ec322u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec32e; }  /* 009ec322 JNE 0x9ec32e */
    s3_instruction(c, 0x009ec324u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec324 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec329u, 5u, 0x73ab6e8ull, 0x0ull);
    {   /* 009ec329 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec32eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec32eu);
L_009ec32e: ;
    s3_instruction(c, 0x009ec32eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec32e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec331u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec331 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec334u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec334 MOV EDI,ESP */
    s3_instruction(c, 0x009ec336u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ec336 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec339u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ec339 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec33cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec33c MOVSD */
    s3_instruction(c, 0x009ec33du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec33d MOVSD */
    s3_instruction(c, 0x009ec33eu, 2u, 0x6aull, 0x0ull);
    {   /* 009ec33e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec340u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec340 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec343u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec343 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec346u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ec346 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec348u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ec348 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec34au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec34a MOVSD */
    s3_instruction(c, 0x009ec34bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec34b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec34cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec34c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec34fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec34f MOVSD */
    s3_instruction(c, 0x009ec350u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009ec350 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec356u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec356u);
    s3_instruction(c, 0x009ec356u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec356 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec358u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec368; }  /* 009ec358 JGE 0x9ec368 */
    s3_instruction(c, 0x009ec35au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec35a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec35fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec35f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec362u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec363u, 5u, 0x73a8ae8ull, 0x0ull);
    {   /* 009ec363 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec368u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec368u);
L_009ec368: ;
    s3_instruction(c, 0x009ec368u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec368 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec36bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec36b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec36cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec36c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec370u, 5u, 0xffa165a8e8ull, 0x0ull);
    {   /* 009ec370 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec375u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec375u);
    s3_instruction(c, 0x009ec375u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec375 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec377u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec378u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec380; }  /* 009ec378 JGE 0x9ec380 */
    s3_instruction(c, 0x009ec37au, 1u, 0x50ull, 0x0ull);
    {   /* 009ec37a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec37bu, 5u, 0x73a64e8ull, 0x0ull);
    {   /* 009ec37b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec380u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec380u);
L_009ec380: ;
    s3_instruction(c, 0x009ec380u, 2u, 0x36aull, 0x0ull);
    {   /* 009ec380 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec382u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec382 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec387u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec387 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec38au, 5u, 0xffa16c1ce8ull, 0x0ull);
    {   /* 009ec38a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec38fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec38fu);
    s3_instruction(c, 0x009ec38fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec38f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec392u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec392 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec395u, 3u, 0x3883ull, 0x0ull);
    {   /* 009ec395 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x009ec398u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009ec398 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009ec39cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec3a8; }  /* 009ec39c JNE 0x9ec3a8 */
    s3_instruction(c, 0x009ec39eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec39e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3a3u, 5u, 0x73a3ce8ull, 0x0ull);
    {   /* 009ec3a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec3a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec3a8u);
L_009ec3a8: ;
    s3_instruction(c, 0x009ec3a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec3a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec3abu, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 009ec3ab MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x009ec3aeu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 009ec3ae MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009ec3b1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009ec3b1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009ec3b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec3b3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec3b6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec3b6 MOV EDI,ESP */
    s3_instruction(c, 0x009ec3b8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009ec3b8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3bbu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 009ec3bb LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec3beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec3be MOVSD */
    s3_instruction(c, 0x009ec3bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec3bf MOVSD */
    s3_instruction(c, 0x009ec3c0u, 3u, 0x12e883ull, 0x0ull);
    {   /* 009ec3c0 SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x009ec3c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec3c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3c4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec3c4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec3c7 MOVSD */
    s3_instruction(c, 0x009ec3c8u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec3c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3c9u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009ec3c9 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009ec3ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec3cc MOVSD */
    s3_instruction(c, 0x009ec3cdu, 6u, 0x8092ffull, 0x0ull);
    {   /* 009ec3cd CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec3d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec3d3u);
    s3_instruction(c, 0x009ec3d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec3d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec3d5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec3e5; }  /* 009ec3d5 JGE 0x9ec3e5 */
    s3_instruction(c, 0x009ec3d7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec3d7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3dcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec3dc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec3df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3e0u, 5u, 0x73a0de8ull, 0x0ull);
    {   /* 009ec3e0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec3e5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec3e5u);
L_009ec3e5: ;
    s3_instruction(c, 0x009ec3e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec3e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec3e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec3e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3e9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec3e9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec3edu, 5u, 0xffa1652be8ull, 0x0ull);
    {   /* 009ec3ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec3f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec3f2u);
    s3_instruction(c, 0x009ec3f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec3f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec3f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec3f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec3f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec3fd; }  /* 009ec3f5 JGE 0x9ec3fd */
    s3_instruction(c, 0x009ec3f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec3f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec3f8u, 5u, 0x739e7e8ull, 0x0ull);
    {   /* 009ec3f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec3fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec3fdu);
L_009ec3fd: ;
    s3_instruction(c, 0x009ec3fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec3fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec400u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 009ec400 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009ec403u, 3u, 0xe845ffull, 0x0ull);
    {   /* 009ec403 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x009ec406u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec406 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec409u, 3u, 0x7e883ull, 0x0ull);
    {   /* 009ec409 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009ec40cu, 3u, 0xe84539ull, 0x0ull);
    {   /* 009ec40c CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009ec40fu, 6u, 0xfffffef48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009ec309; }  /* 009ec40f JL 0x9ec309 */
L_009ec415: ;
    s3_instruction(c, 0x009ec415u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec415 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec416u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec416 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec419u, 5u, 0xffa16b67e8ull, 0x0ull);
    {   /* 009ec419 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec41eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec41eu);
    s3_instruction(c, 0x009ec41eu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec41e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec41fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec41f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec422u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009ec422 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009ec426u, 5u, 0xffa16b5ae8ull, 0x0ull);
    {   /* 009ec426 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec42bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec42bu);
    s3_instruction(c, 0x009ec42bu, 2u, 0xff33ull, 0x0ull);
    {   /* 009ec42b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec42du, 1u, 0x57ull, 0x0ull);
    {   /* 009ec42d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec42eu, 1u, 0x57ull, 0x0ull);
    {   /* 009ec42e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec42fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec42f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec432u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec433u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec433 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec436u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec437u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec437 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec438u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec438 MOV EAX,ESP */
    s3_instruction(c, 0x009ec43au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec43a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec43du, 5u, 0x8ed68ull, 0x0ull);
    {   /* 009ec43d PUSH 0x8ed */
        uint32_t v_ = 0x8edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec442u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec443u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009ec443 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009ec447u, 5u, 0xffdb23b9e8ull, 0x0ull);
    {   /* 009ec447 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec44cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec44cu);
    s3_instruction(c, 0x009ec44cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec44c MOV ECX,EAX */
    s3_instruction(c, 0x009ec44eu, 5u, 0xffa19e3fe8ull, 0x0ull);
    {   /* 009ec44e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec453u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec453u);
    s3_instruction(c, 0x009ec453u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec453 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec456u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec457u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009ec457 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009ec45bu, 5u, 0xffa1a012e8ull, 0x0ull);
    {   /* 009ec45b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec460u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec460u);
    s3_instruction(c, 0x009ec460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec460 MOV ECX,EAX */
    s3_instruction(c, 0x009ec462u, 5u, 0xffa16219e8ull, 0x0ull);
    {   /* 009ec462 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec467u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec467u);
    s3_instruction(c, 0x009ec467u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec467 MOV ECX,EAX */
    s3_instruction(c, 0x009ec469u, 5u, 0xffa17625e8ull, 0x0ull);
    {   /* 009ec469 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec46eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec46eu);
    s3_instruction(c, 0x009ec46eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec46e MOV ECX,EAX */
    s3_instruction(c, 0x009ec470u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009ec470 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009ec474u, 5u, 0xffa16e39e8ull, 0x0ull);
    {   /* 009ec474 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec479u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec479u);
    s3_instruction(c, 0x009ec479u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec479 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec47cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec47c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec47fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec47f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec480u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ec480 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ec483u, 5u, 0xffa3209fe8ull, 0x0ull);
    {   /* 009ec483 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec488u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec488u);
    s3_instruction(c, 0x009ec488u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec488 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec48au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec499; }  /* 009ec48a JGE 0x9ec499 */
    s3_instruction(c, 0x009ec48cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec48c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec491u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec499; }  /* 009ec491 JE 0x9ec499 */
    s3_instruction(c, 0x009ec493u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec494u, 5u, 0x7394be8ull, 0x0ull);
    {   /* 009ec494 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec499u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec499u);
L_009ec499: ;
    s3_instruction(c, 0x009ec499u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec499 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec49cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec49c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec49du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009ec49d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009ec4a1u, 5u, 0xffa16477e8ull, 0x0ull);
    {   /* 009ec4a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec4a6u);
    s3_instruction(c, 0x009ec4a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec4a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec4a8u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec4a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec4a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec4b1; }  /* 009ec4a9 JGE 0x9ec4b1 */
    s3_instruction(c, 0x009ec4abu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4acu, 5u, 0x73933e8ull, 0x0ull);
    {   /* 009ec4ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec4b1u);
L_009ec4b1: ;
    s3_instruction(c, 0x009ec4b1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec4b1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec4b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4b5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009ec4b5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009ec4b9u, 5u, 0xffa1645fe8ull, 0x0ull);
    {   /* 009ec4b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec4beu);
    s3_instruction(c, 0x009ec4beu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec4be CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec4c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec4c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec4c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec4c9; }  /* 009ec4c1 JGE 0x9ec4c9 */
    s3_instruction(c, 0x009ec4c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4c4u, 5u, 0x7391be8ull, 0x0ull);
    {   /* 009ec4c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec4c9u);
L_009ec4c9: ;
    s3_instruction(c, 0x009ec4c9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec4c9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec4ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4cdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec4cd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec4d1u, 5u, 0xffa16447e8ull, 0x0ull);
    {   /* 009ec4d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec4d6u);
    s3_instruction(c, 0x009ec4d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec4d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec4d8u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec4d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec4d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec4e1; }  /* 009ec4d9 JGE 0x9ec4e1 */
    s3_instruction(c, 0x009ec4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4dcu, 5u, 0x73903e8ull, 0x0ull);
    {   /* 009ec4dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec4e1u);
L_009ec4e1: ;
    s3_instruction(c, 0x009ec4e1u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec4e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4e2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec4e2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec4e5u, 5u, 0xffa16a9be8ull, 0x0ull);
    {   /* 009ec4e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec4eau);
    s3_instruction(c, 0x009ec4eau, 1u, 0x53ull, 0x0ull);
    {   /* 009ec4ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4ebu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec4eb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec4eeu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ec4ee MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ec4f2u, 5u, 0xffa16a8ee8ull, 0x0ull);
    {   /* 009ec4f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec4f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec4f7u);
    s3_instruction(c, 0x009ec4f7u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec4f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4f8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec4f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4f9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec4f9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec4fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec4fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec4fdu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec4fd LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec500u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec501u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec501 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec502u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec502 MOV EAX,ESP */
    s3_instruction(c, 0x009ec504u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec504 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec507u, 5u, 0x8ec68ull, 0x0ull);
    {   /* 009ec507 PUSH 0x8ec */
        uint32_t v_ = 0x8ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec50cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec50du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009ec50d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009ec511u, 5u, 0xffdb22efe8ull, 0x0ull);
    {   /* 009ec511 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec516u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec516u);
    s3_instruction(c, 0x009ec516u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec516 MOV ECX,EAX */
    s3_instruction(c, 0x009ec518u, 5u, 0xffa19d75e8ull, 0x0ull);
    {   /* 009ec518 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec51du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec51du);
    s3_instruction(c, 0x009ec51du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec51d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec520u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec521u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009ec521 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009ec525u, 5u, 0xffa19f48e8ull, 0x0ull);
    {   /* 009ec525 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec52au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec52au);
    s3_instruction(c, 0x009ec52au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec52a MOV ECX,EAX */
    s3_instruction(c, 0x009ec52cu, 5u, 0xffa1614fe8ull, 0x0ull);
    {   /* 009ec52c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec531u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec531u);
    s3_instruction(c, 0x009ec531u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec531 MOV ECX,EAX */
    s3_instruction(c, 0x009ec533u, 5u, 0xffa1755be8ull, 0x0ull);
    {   /* 009ec533 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec538u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec538u);
    s3_instruction(c, 0x009ec538u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec538 MOV ECX,EAX */
    s3_instruction(c, 0x009ec53au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009ec53a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009ec53eu, 5u, 0xffa16d6fe8ull, 0x0ull);
    {   /* 009ec53e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec543u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec543u);
    s3_instruction(c, 0x009ec543u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec543 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec546u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec546 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec549u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec54au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ec54a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ec54du, 5u, 0xffa31fd5e8ull, 0x0ull);
    {   /* 009ec54d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec552u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec552u);
    s3_instruction(c, 0x009ec552u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec552 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec554u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec563; }  /* 009ec554 JGE 0x9ec563 */
    s3_instruction(c, 0x009ec556u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec556 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec55bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec563; }  /* 009ec55b JE 0x9ec563 */
    s3_instruction(c, 0x009ec55du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec55eu, 5u, 0x73881e8ull, 0x0ull);
    {   /* 009ec55e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec563u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec563u);
L_009ec563: ;
    s3_instruction(c, 0x009ec563u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec563 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec566u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec567u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009ec567 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009ec56bu, 5u, 0xffa163ade8ull, 0x0ull);
    {   /* 009ec56b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec570u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec570u);
    s3_instruction(c, 0x009ec570u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec570 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec572u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec572 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec573u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec57b; }  /* 009ec573 JGE 0x9ec57b */
    s3_instruction(c, 0x009ec575u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec576u, 5u, 0x73869e8ull, 0x0ull);
    {   /* 009ec576 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec57bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec57bu);
L_009ec57b: ;
    s3_instruction(c, 0x009ec57bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec57b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec57eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec57fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ec57f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ec583u, 5u, 0xffa16395e8ull, 0x0ull);
    {   /* 009ec583 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec588u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec588u);
    s3_instruction(c, 0x009ec588u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec588 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec58au, 1u, 0x59ull, 0x0ull);
    {   /* 009ec58a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec58bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec593; }  /* 009ec58b JGE 0x9ec593 */
    s3_instruction(c, 0x009ec58du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec58d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec58eu, 5u, 0x73851e8ull, 0x0ull);
    {   /* 009ec58e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec593u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec593u);
L_009ec593: ;
    s3_instruction(c, 0x009ec593u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec593 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec596u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec597u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec597 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec59bu, 5u, 0xffa1637de8ull, 0x0ull);
    {   /* 009ec59b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec5a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec5a0u);
    s3_instruction(c, 0x009ec5a0u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec5a0 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec5a2u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec5a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec5a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec5ab; }  /* 009ec5a3 JGE 0x9ec5ab */
    s3_instruction(c, 0x009ec5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5a6u, 5u, 0x73839e8ull, 0x0ull);
    {   /* 009ec5a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec5abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec5abu);
L_009ec5ab: ;
    s3_instruction(c, 0x009ec5abu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 009ec5ab MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x009ec5aeu, 2u, 0x206aull, 0x0ull);
    {   /* 009ec5ae PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5b0u, 1u, 0x58ull, 0x0ull);
    {   /* 009ec5b0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009ec5b1u, 3u, 0x12e983ull, 0x0ull);
    {   /* 009ec5b1 SUB ECX,0x12 */
        uint32_t a_ = c->r[1], b_ = 0x12u;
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
    s3_instruction(c, 0x009ec5b4u, 2u, 0xc83bull, 0x0ull);
    {   /* 009ec5b4 CMP ECX,EAX */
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
    s3_instruction(c, 0x009ec5b6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ec5b6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ec5b9u, 6u, 0x10c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ec6cb; }  /* 009ec5b9 JLE 0x9ec6cb */
L_009ec5bf: ;
    s3_instruction(c, 0x009ec5bfu, 2u, 0x36aull, 0x0ull);
    {   /* 009ec5bf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5c1u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec5c1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5c6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec5c6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec5c9u, 5u, 0xffa169dde8ull, 0x0ull);
    {   /* 009ec5c9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec5ceu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec5ceu);
    s3_instruction(c, 0x009ec5ceu, 3u, 0x68c683ull, 0x0ull);
    {   /* 009ec5ce ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    s3_instruction(c, 0x009ec5d1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009ec5d1 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009ec5d4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009ec5d4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009ec5d8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec5e4; }  /* 009ec5d8 JNE 0x9ec5e4 */
    s3_instruction(c, 0x009ec5dau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec5da PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5dfu, 5u, 0x73800e8ull, 0x0ull);
    {   /* 009ec5df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec5e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec5e4u);
L_009ec5e4: ;
    s3_instruction(c, 0x009ec5e4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec5e4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec5e7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec5e7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec5eau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec5ea MOV EDI,ESP */
    s3_instruction(c, 0x009ec5ecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ec5ec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5efu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ec5ef LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec5f2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec5f2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec5f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec5f5 MOVSD */
    s3_instruction(c, 0x009ec5f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec5f6 MOVSD */
    s3_instruction(c, 0x009ec5f7u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec5f7 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec5fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ec5fa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec5fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ec5fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec5feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec5fe MOVSD */
    s3_instruction(c, 0x009ec5ffu, 2u, 0x6aull, 0x0ull);
    {   /* 009ec5ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec601u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec602u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec602 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec605u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec605 MOVSD */
    s3_instruction(c, 0x009ec606u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009ec606 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec60cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec60cu);
    s3_instruction(c, 0x009ec60cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec60c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec60eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec61e; }  /* 009ec60e JGE 0x9ec61e */
    s3_instruction(c, 0x009ec610u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec610 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec615u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec615 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec618u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec619u, 5u, 0x737d4e8ull, 0x0ull);
    {   /* 009ec619 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec61eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec61eu);
L_009ec61e: ;
    s3_instruction(c, 0x009ec61eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec61e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec621u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec622u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec622 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec626u, 5u, 0xffa162f2e8ull, 0x0ull);
    {   /* 009ec626 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec62bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec62bu);
    s3_instruction(c, 0x009ec62bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec62b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec62du, 1u, 0x59ull, 0x0ull);
    {   /* 009ec62d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec62eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec636; }  /* 009ec62e JGE 0x9ec636 */
    s3_instruction(c, 0x009ec630u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec631u, 5u, 0x737aee8ull, 0x0ull);
    {   /* 009ec631 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec636u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec636u);
L_009ec636: ;
    s3_instruction(c, 0x009ec636u, 2u, 0x36aull, 0x0ull);
    {   /* 009ec636 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec638u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec638 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec63du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec63d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec640u, 5u, 0xffa16966e8ull, 0x0ull);
    {   /* 009ec640 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec645u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec645u);
    s3_instruction(c, 0x009ec645u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec645 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec648u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec648 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec64bu, 3u, 0x3883ull, 0x0ull);
    {   /* 009ec64b CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x009ec64eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009ec64e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009ec652u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec65e; }  /* 009ec652 JNE 0x9ec65e */
    s3_instruction(c, 0x009ec654u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec654 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec659u, 5u, 0x73786e8ull, 0x0ull);
    {   /* 009ec659 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec65eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec65eu);
L_009ec65e: ;
    s3_instruction(c, 0x009ec65eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec65e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec661u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 009ec661 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x009ec664u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 009ec664 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009ec667u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009ec667 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009ec669u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec669 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec66cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec66c MOV EDI,ESP */
    s3_instruction(c, 0x009ec66eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 009ec66e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec671u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 009ec671 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec674u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ec674 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec677u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec677 MOVSD */
    s3_instruction(c, 0x009ec678u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec678 MOVSD */
    s3_instruction(c, 0x009ec679u, 3u, 0x7e883ull, 0x0ull);
    {   /* 009ec679 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009ec67cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec67c MOVSD */
    s3_instruction(c, 0x009ec67du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec67eu, 1u, 0x51ull, 0x0ull);
    {   /* 009ec67e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec67fu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009ec67f MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009ec682u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec682 MOVSD */
    s3_instruction(c, 0x009ec683u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009ec683 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec689u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec689u);
    s3_instruction(c, 0x009ec689u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec689 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec68bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec69b; }  /* 009ec68b JGE 0x9ec69b */
    s3_instruction(c, 0x009ec68du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec68d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec692u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec692 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec695u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec696u, 5u, 0x73757e8ull, 0x0ull);
    {   /* 009ec696 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec69bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec69bu);
L_009ec69b: ;
    s3_instruction(c, 0x009ec69bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec69b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec69eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec69e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec69fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec69f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec6a3u, 5u, 0xffa16275e8ull, 0x0ull);
    {   /* 009ec6a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec6a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec6a8u);
    s3_instruction(c, 0x009ec6a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec6a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec6aau, 1u, 0x59ull, 0x0ull);
    {   /* 009ec6aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec6abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec6b3; }  /* 009ec6ab JGE 0x9ec6b3 */
    s3_instruction(c, 0x009ec6adu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec6ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6aeu, 5u, 0x73731e8ull, 0x0ull);
    {   /* 009ec6ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec6b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec6b3u);
L_009ec6b3: ;
    s3_instruction(c, 0x009ec6b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec6b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec6b6u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 009ec6b6 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009ec6b9u, 3u, 0xe845ffull, 0x0ull);
    {   /* 009ec6b9 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x009ec6bcu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec6bc MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec6bfu, 3u, 0x12e883ull, 0x0ull);
    {   /* 009ec6bf SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x009ec6c2u, 3u, 0xe84539ull, 0x0ull);
    {   /* 009ec6c2 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009ec6c5u, 6u, 0xfffffef48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009ec5bf; }  /* 009ec6c5 JL 0x9ec5bf */
L_009ec6cb: ;
    s3_instruction(c, 0x009ec6cbu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec6cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec6cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec6cfu, 5u, 0xffa168b1e8ull, 0x0ull);
    {   /* 009ec6cf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec6d4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec6d4u);
    s3_instruction(c, 0x009ec6d4u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec6d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6d5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec6d5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec6d8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009ec6d8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009ec6dcu, 5u, 0xffa168a4e8ull, 0x0ull);
    {   /* 009ec6dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec6e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec6e1u);
    s3_instruction(c, 0x009ec6e1u, 2u, 0xff33ull, 0x0ull);
    {   /* 009ec6e1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec6e3u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec6e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6e4u, 1u, 0x57ull, 0x0ull);
    {   /* 009ec6e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec6e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6e9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec6e9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec6ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec6ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6edu, 1u, 0x51ull, 0x0ull);
    {   /* 009ec6ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6eeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec6ee MOV EAX,ESP */
    s3_instruction(c, 0x009ec6f0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec6f0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec6f3u, 5u, 0x8f068ull, 0x0ull);
    {   /* 009ec6f3 PUSH 0x8f0 */
        uint32_t v_ = 0x8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec6f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec6f9u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009ec6f9 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009ec6fdu, 5u, 0xffdb2103e8ull, 0x0ull);
    {   /* 009ec6fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec702u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec702u);
    s3_instruction(c, 0x009ec702u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec702 MOV ECX,EAX */
    s3_instruction(c, 0x009ec704u, 5u, 0xffa19b89e8ull, 0x0ull);
    {   /* 009ec704 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec709u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec709u);
    s3_instruction(c, 0x009ec709u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec709 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec70cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec70c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec70du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009ec70d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009ec711u, 5u, 0xffa19d5ce8ull, 0x0ull);
    {   /* 009ec711 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec716u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec716u);
    s3_instruction(c, 0x009ec716u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec716 MOV ECX,EAX */
    s3_instruction(c, 0x009ec718u, 5u, 0xffa15f63e8ull, 0x0ull);
    {   /* 009ec718 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec71du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec71du);
    s3_instruction(c, 0x009ec71du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec71d MOV ECX,EAX */
    s3_instruction(c, 0x009ec71fu, 5u, 0xffa1736fe8ull, 0x0ull);
    {   /* 009ec71f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec724u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec724u);
    s3_instruction(c, 0x009ec724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec724 MOV ECX,EAX */
    s3_instruction(c, 0x009ec726u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009ec726 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009ec72au, 5u, 0xffa16b83e8ull, 0x0ull);
    {   /* 009ec72a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec72fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec72fu);
    s3_instruction(c, 0x009ec72fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec72f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec732u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec732 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec735u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec736u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ec736 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ec739u, 5u, 0xffa31de9e8ull, 0x0ull);
    {   /* 009ec739 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec73eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec73eu);
    s3_instruction(c, 0x009ec73eu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec73e CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec740u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec74f; }  /* 009ec740 JGE 0x9ec74f */
    s3_instruction(c, 0x009ec742u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec742 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec747u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec74f; }  /* 009ec747 JE 0x9ec74f */
    s3_instruction(c, 0x009ec749u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec74au, 5u, 0x73695e8ull, 0x0ull);
    {   /* 009ec74a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec74fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec74fu);
L_009ec74f: ;
    s3_instruction(c, 0x009ec74fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec74f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec752u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec753u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009ec753 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009ec757u, 5u, 0xffa161c1e8ull, 0x0ull);
    {   /* 009ec757 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec75cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec75cu);
    s3_instruction(c, 0x009ec75cu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec75c CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec75eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec75e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec75fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec767; }  /* 009ec75f JGE 0x9ec767 */
    s3_instruction(c, 0x009ec761u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec762u, 5u, 0x7367de8ull, 0x0ull);
    {   /* 009ec762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec767u);
L_009ec767: ;
    s3_instruction(c, 0x009ec767u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec767 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec76au, 1u, 0x50ull, 0x0ull);
    {   /* 009ec76a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec76bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009ec76b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009ec76fu, 5u, 0xffa161a9e8ull, 0x0ull);
    {   /* 009ec76f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec774u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec774u);
    s3_instruction(c, 0x009ec774u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec774 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec776u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec776 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec777u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec77f; }  /* 009ec777 JGE 0x9ec77f */
    s3_instruction(c, 0x009ec779u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec77au, 5u, 0x73665e8ull, 0x0ull);
    {   /* 009ec77a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec77fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec77fu);
L_009ec77f: ;
    s3_instruction(c, 0x009ec77fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec77f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec782u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec783u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec783 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec787u, 5u, 0xffa16191e8ull, 0x0ull);
    {   /* 009ec787 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec78cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec78cu);
    s3_instruction(c, 0x009ec78cu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ec78c CMP EAX,EDI */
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
    s3_instruction(c, 0x009ec78eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec78e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec78fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec797; }  /* 009ec78f JGE 0x9ec797 */
    s3_instruction(c, 0x009ec791u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec792u, 5u, 0x7364de8ull, 0x0ull);
    {   /* 009ec792 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec797u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec797u);
L_009ec797: ;
    s3_instruction(c, 0x009ec797u, 2u, 0x36aull, 0x0ull);
    {   /* 009ec797 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec799u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec799 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec79eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec79e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec7a1u, 5u, 0xffa16805e8ull, 0x0ull);
    {   /* 009ec7a1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec7a6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec7a6u);
    s3_instruction(c, 0x009ec7a6u, 3u, 0x68c683ull, 0x0ull);
    {   /* 009ec7a6 ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    s3_instruction(c, 0x009ec7a9u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009ec7a9 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009ec7abu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009ec7ab MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009ec7afu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec7bb; }  /* 009ec7af JNE 0x9ec7bb */
    s3_instruction(c, 0x009ec7b1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec7b1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7b6u, 5u, 0x73629e8ull, 0x0ull);
    {   /* 009ec7b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec7bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec7bbu);
L_009ec7bb: ;
    s3_instruction(c, 0x009ec7bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec7bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec7beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec7be SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec7c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec7c1 MOV EDI,ESP */
    s3_instruction(c, 0x009ec7c3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ec7c3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7c6u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ec7c6 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec7c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec7c9 MOVSD */
    s3_instruction(c, 0x009ec7cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec7ca MOVSD */
    s3_instruction(c, 0x009ec7cbu, 2u, 0x6aull, 0x0ull);
    {   /* 009ec7cb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7cdu, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec7cd ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec7d0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ec7d0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec7d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ec7d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ec7d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec7d4 MOVSD */
    s3_instruction(c, 0x009ec7d5u, 2u, 0x6aull, 0x0ull);
    {   /* 009ec7d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7d8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec7d8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec7dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec7db MOVSD */
    s3_instruction(c, 0x009ec7dcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 009ec7dc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec7e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec7e2u);
    s3_instruction(c, 0x009ec7e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec7e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec7e4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec7f4; }  /* 009ec7e4 JGE 0x9ec7f4 */
    s3_instruction(c, 0x009ec7e6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec7e6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7ebu, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec7eb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7efu, 5u, 0x735fee8ull, 0x0ull);
    {   /* 009ec7ef CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec7f4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec7f4u);
L_009ec7f4: ;
    s3_instruction(c, 0x009ec7f4u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec7f4 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec7f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec7f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec7fcu, 5u, 0xffa1611ce8ull, 0x0ull);
    {   /* 009ec7fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec801u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec801u);
    s3_instruction(c, 0x009ec801u, 2u, 0xf633ull, 0x0ull);
    {   /* 009ec801 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec803u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec803 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec805u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec806u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec80e; }  /* 009ec806 JGE 0x9ec80e */
    s3_instruction(c, 0x009ec808u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec809u, 5u, 0x735d6e8ull, 0x0ull);
    {   /* 009ec809 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec80eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec80eu);
L_009ec80e: ;
    s3_instruction(c, 0x009ec80eu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec80e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec80fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec80f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec812u, 5u, 0xffa1676ee8ull, 0x0ull);
    {   /* 009ec812 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec817u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec817u);
    s3_instruction(c, 0x009ec817u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec817 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec818u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec818 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec81bu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009ec81b MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009ec81fu, 5u, 0xffa16761e8ull, 0x0ull);
    {   /* 009ec81f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec824u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec824u);
    s3_instruction(c, 0x009ec824u, 1u, 0x56ull, 0x0ull);
    {   /* 009ec824 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec825u, 1u, 0x56ull, 0x0ull);
    {   /* 009ec825 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec826u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec826 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec829u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec82au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec82a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec82du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec82eu, 1u, 0x51ull, 0x0ull);
    {   /* 009ec82e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec82fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec82f MOV EAX,ESP */
    s3_instruction(c, 0x009ec831u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec831 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec834u, 5u, 0x8ee68ull, 0x0ull);
    {   /* 009ec834 PUSH 0x8ee */
        uint32_t v_ = 0x8eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec839u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec83au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009ec83a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009ec83eu, 5u, 0xffdb1fc2e8ull, 0x0ull);
    {   /* 009ec83e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec843u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec843u);
    s3_instruction(c, 0x009ec843u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec843 MOV ECX,EAX */
    s3_instruction(c, 0x009ec845u, 5u, 0xffa19a48e8ull, 0x0ull);
    {   /* 009ec845 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec84au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec84au);
    s3_instruction(c, 0x009ec84au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec84a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec84du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec84d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec84eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009ec84e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009ec852u, 5u, 0xffa19c1be8ull, 0x0ull);
    {   /* 009ec852 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec857u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec857u);
    s3_instruction(c, 0x009ec857u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec857 MOV ECX,EAX */
    s3_instruction(c, 0x009ec859u, 5u, 0xffa15e22e8ull, 0x0ull);
    {   /* 009ec859 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec85eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec85eu);
    s3_instruction(c, 0x009ec85eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec85e MOV ECX,EAX */
    s3_instruction(c, 0x009ec860u, 5u, 0xffa1722ee8ull, 0x0ull);
    {   /* 009ec860 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec865u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec865u);
    s3_instruction(c, 0x009ec865u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec865 MOV ECX,EAX */
    s3_instruction(c, 0x009ec867u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009ec867 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009ec86bu, 5u, 0xffa16a42e8ull, 0x0ull);
    {   /* 009ec86b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec870u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec870u);
    s3_instruction(c, 0x009ec870u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec870 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec873u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec873 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec876u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec877u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ec877 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ec87au, 5u, 0xffa31ca8e8ull, 0x0ull);
    {   /* 009ec87a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec87fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec87fu);
    s3_instruction(c, 0x009ec87fu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec87f CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec881u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec890; }  /* 009ec881 JGE 0x9ec890 */
    s3_instruction(c, 0x009ec883u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec883 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec888u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec890; }  /* 009ec888 JE 0x9ec890 */
    s3_instruction(c, 0x009ec88au, 1u, 0x50ull, 0x0ull);
    {   /* 009ec88a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec88bu, 5u, 0x73554e8ull, 0x0ull);
    {   /* 009ec88b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec890u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec890u);
L_009ec890: ;
    s3_instruction(c, 0x009ec890u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec890 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec893u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec894u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009ec894 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009ec898u, 5u, 0xffa16080e8ull, 0x0ull);
    {   /* 009ec898 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec89du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec89du);
    s3_instruction(c, 0x009ec89du, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec89d CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec89fu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec89f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec8a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec8a8; }  /* 009ec8a0 JGE 0x9ec8a8 */
    s3_instruction(c, 0x009ec8a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec8a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8a3u, 5u, 0x7353ce8ull, 0x0ull);
    {   /* 009ec8a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec8a8u);
L_009ec8a8: ;
    s3_instruction(c, 0x009ec8a8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec8a8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec8abu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec8ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8acu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009ec8ac MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009ec8b0u, 5u, 0xffa16068e8ull, 0x0ull);
    {   /* 009ec8b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec8b5u);
    s3_instruction(c, 0x009ec8b5u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec8b5 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec8b7u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec8b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec8b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec8c0; }  /* 009ec8b8 JGE 0x9ec8c0 */
    s3_instruction(c, 0x009ec8bau, 1u, 0x50ull, 0x0ull);
    {   /* 009ec8ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8bbu, 5u, 0x73524e8ull, 0x0ull);
    {   /* 009ec8bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec8c0u);
L_009ec8c0: ;
    s3_instruction(c, 0x009ec8c0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec8c0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8c4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec8c4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec8c8u, 5u, 0xffa16050e8ull, 0x0ull);
    {   /* 009ec8c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec8cdu);
    s3_instruction(c, 0x009ec8cdu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec8cd CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec8cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec8cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec8d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec8d8; }  /* 009ec8d0 JGE 0x9ec8d8 */
    s3_instruction(c, 0x009ec8d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec8d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8d3u, 5u, 0x7350ce8ull, 0x0ull);
    {   /* 009ec8d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec8d8u);
L_009ec8d8: ;
    s3_instruction(c, 0x009ec8d8u, 2u, 0x36aull, 0x0ull);
    {   /* 009ec8d8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8dau, 5u, 0xff68ull, 0x0ull);
    {   /* 009ec8da PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8dfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec8df LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec8e2u, 5u, 0xffa166c4e8ull, 0x0ull);
    {   /* 009ec8e2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8e7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ec8e7u);
    s3_instruction(c, 0x009ec8e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec8e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec8eau, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ec8ea ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ec8edu, 2u, 0x3039ull, 0x0ull);
    {   /* 009ec8ed CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009ec8efu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009ec8ef MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009ec8f3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ec8ff; }  /* 009ec8f3 JNE 0x9ec8ff */
    s3_instruction(c, 0x009ec8f5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ec8f5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec8fau, 5u, 0x734e5e8ull, 0x0ull);
    {   /* 009ec8fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec8ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec8ffu);
L_009ec8ff: ;
    s3_instruction(c, 0x009ec8ffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ec8ff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ec902u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 009ec902 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x009ec905u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 009ec905 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009ec908u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009ec908 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009ec90au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ec90a SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ec90du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ec90d MOV EDI,ESP */
    s3_instruction(c, 0x009ec90fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ec90f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec912u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009ec912 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec915u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec915 MOVSD */
    s3_instruction(c, 0x009ec916u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec916 MOVSD */
    s3_instruction(c, 0x009ec917u, 2u, 0x6aull, 0x0ull);
    {   /* 009ec917 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec919u, 3u, 0x7e883ull, 0x0ull);
    {   /* 009ec919 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009ec91cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec91c MOVSD */
    s3_instruction(c, 0x009ec91du, 1u, 0x50ull, 0x0ull);
    {   /* 009ec91d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec91eu, 1u, 0x51ull, 0x0ull);
    {   /* 009ec91e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec91fu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009ec91f MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009ec922u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ec922 MOVSD */
    s3_instruction(c, 0x009ec923u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009ec923 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ec929u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ec929u);
    s3_instruction(c, 0x009ec929u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ec929 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec92bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec93b; }  /* 009ec92b JGE 0x9ec93b */
    s3_instruction(c, 0x009ec92du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ec92d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec932u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009ec932 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec935u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec936u, 5u, 0x734b7e8ull, 0x0ull);
    {   /* 009ec936 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec93bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ec93bu);
L_009ec93b: ;
    s3_instruction(c, 0x009ec93bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec93b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec93eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec93e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec93fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ec93f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ec943u, 5u, 0xffa15fd5e8ull, 0x0ull);
    {   /* 009ec943 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec948u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec948u);
    s3_instruction(c, 0x009ec948u, 2u, 0xf633ull, 0x0ull);
    {   /* 009ec948 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ec94au, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec94a CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec94cu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec94c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec94du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec955; }  /* 009ec94d JGE 0x9ec955 */
    s3_instruction(c, 0x009ec94fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec94f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec950u, 5u, 0x7348fe8ull, 0x0ull);
    {   /* 009ec950 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec955u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec955u);
L_009ec955: ;
    s3_instruction(c, 0x009ec955u, 1u, 0x53ull, 0x0ull);
    {   /* 009ec955 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec956u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009ec956 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec959u, 5u, 0xffa16627e8ull, 0x0ull);
    {   /* 009ec959 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec95eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec95eu);
    s3_instruction(c, 0x009ec95eu, 1u, 0x53ull, 0x0ull);
    {   /* 009ec95e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec95fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ec95f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec962u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009ec962 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009ec966u, 5u, 0xffa1661ae8ull, 0x0ull);
    {   /* 009ec966 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec96bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ec96bu);
    s3_instruction(c, 0x009ec96bu, 1u, 0x56ull, 0x0ull);
    {   /* 009ec96b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec96cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ec96c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec96du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ec96d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ec970u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec971u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec971 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec974u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec975u, 1u, 0x51ull, 0x0ull);
    {   /* 009ec975 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec976u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ec976 MOV EAX,ESP */
    s3_instruction(c, 0x009ec978u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ec978 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ec97bu, 5u, 0x8eb68ull, 0x0ull);
    {   /* 009ec97b PUSH 0x8eb */
        uint32_t v_ = 0x8ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec980u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec981u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009ec981 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009ec985u, 5u, 0xffdb1e7be8ull, 0x0ull);
    {   /* 009ec985 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec98au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ec98au);
    s3_instruction(c, 0x009ec98au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec98a MOV ECX,EAX */
    s3_instruction(c, 0x009ec98cu, 5u, 0xffa19901e8ull, 0x0ull);
    {   /* 009ec98c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec991u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ec991u);
    s3_instruction(c, 0x009ec991u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec991 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec994u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec995u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009ec995 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009ec999u, 5u, 0xffa19ad4e8ull, 0x0ull);
    {   /* 009ec999 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec99eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ec99eu);
    s3_instruction(c, 0x009ec99eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec99e MOV ECX,EAX */
    s3_instruction(c, 0x009ec9a0u, 5u, 0xffa15cdbe8ull, 0x0ull);
    {   /* 009ec9a0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9a5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ec9a5u);
    s3_instruction(c, 0x009ec9a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec9a5 MOV ECX,EAX */
    s3_instruction(c, 0x009ec9a7u, 5u, 0xffa170e7e8ull, 0x0ull);
    {   /* 009ec9a7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9acu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ec9acu);
    s3_instruction(c, 0x009ec9acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ec9ac MOV ECX,EAX */
    s3_instruction(c, 0x009ec9aeu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009ec9ae MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009ec9b2u, 5u, 0xffa168fbe8ull, 0x0ull);
    {   /* 009ec9b2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9b7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ec9b7u);
    s3_instruction(c, 0x009ec9b7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ec9b7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ec9bau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ec9ba LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ec9bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009ec9bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec9beu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ec9be LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ec9c1u, 5u, 0xffa31b61e8ull, 0x0ull);
    {   /* 009ec9c1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9c6u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ec9c6u);
    s3_instruction(c, 0x009ec9c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec9c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec9c8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec9d7; }  /* 009ec9c8 JGE 0x9ec9d7 */
    s3_instruction(c, 0x009ec9cau, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ec9ca CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ec9cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ec9d7; }  /* 009ec9cf JE 0x9ec9d7 */
    s3_instruction(c, 0x009ec9d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec9d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec9d2u, 5u, 0x7340de8ull, 0x0ull);
    {   /* 009ec9d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec9d7u);
L_009ec9d7: ;
    s3_instruction(c, 0x009ec9d7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ec9d7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ec9dau, 1u, 0x50ull, 0x0ull);
    {   /* 009ec9da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec9dbu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009ec9db MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009ec9dfu, 5u, 0xffa15f39e8ull, 0x0ull);
    {   /* 009ec9df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec9e4u);
    s3_instruction(c, 0x009ec9e4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec9e4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec9e6u, 1u, 0x59ull, 0x0ull);
    {   /* 009ec9e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec9e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ec9ef; }  /* 009ec9e7 JGE 0x9ec9ef */
    s3_instruction(c, 0x009ec9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec9eau, 5u, 0x733f5e8ull, 0x0ull);
    {   /* 009ec9ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ec9efu);
L_009ec9ef: ;
    s3_instruction(c, 0x009ec9efu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ec9ef LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ec9f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ec9f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ec9f3u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009ec9f3 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009ec9f7u, 5u, 0xffa15f21e8ull, 0x0ull);
    {   /* 009ec9f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ec9fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ec9fcu);
    s3_instruction(c, 0x009ec9fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 009ec9fc CMP EAX,ESI */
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
    s3_instruction(c, 0x009ec9feu, 1u, 0x59ull, 0x0ull);
    {   /* 009ec9fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ec9ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eca07; }  /* 009ec9ff JGE 0x9eca07 */
    s3_instruction(c, 0x009eca01u, 1u, 0x50ull, 0x0ull);
    {   /* 009eca01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca02u, 5u, 0x733dde8ull, 0x0ull);
    {   /* 009eca02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eca07u);
L_009eca07: ;
    s3_instruction(c, 0x009eca07u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009eca07 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009eca0au, 1u, 0x50ull, 0x0ull);
    {   /* 009eca0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca0bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009eca0b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009eca0fu, 5u, 0xffa15f09e8ull, 0x0ull);
    {   /* 009eca0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eca14u);
    s3_instruction(c, 0x009eca14u, 2u, 0xc63bull, 0x0ull);
    {   /* 009eca14 CMP EAX,ESI */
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
    s3_instruction(c, 0x009eca16u, 1u, 0x59ull, 0x0ull);
    {   /* 009eca16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eca17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eca1f; }  /* 009eca17 JGE 0x9eca1f */
    s3_instruction(c, 0x009eca19u, 1u, 0x50ull, 0x0ull);
    {   /* 009eca19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca1au, 5u, 0x733c5e8ull, 0x0ull);
    {   /* 009eca1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eca1fu);
L_009eca1f: ;
    s3_instruction(c, 0x009eca1fu, 2u, 0x36aull, 0x0ull);
    {   /* 009eca1f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca21u, 5u, 0xff68ull, 0x0ull);
    {   /* 009eca21 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca26u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009eca26 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eca29u, 5u, 0xffa1657de8ull, 0x0ull);
    {   /* 009eca29 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca2eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009eca2eu);
    s3_instruction(c, 0x009eca2eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009eca2e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eca31u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009eca31 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009eca34u, 2u, 0x3039ull, 0x0ull);
    {   /* 009eca34 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009eca36u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009eca36 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009eca3au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009eca46; }  /* 009eca3a JNE 0x9eca46 */
    s3_instruction(c, 0x009eca3cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eca3c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca41u, 5u, 0x7339ee8ull, 0x0ull);
    {   /* 009eca41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eca46u);
L_009eca46: ;
    s3_instruction(c, 0x009eca46u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009eca46 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eca49u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 009eca49 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x009eca4cu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 009eca4c MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x009eca4fu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009eca4f MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009eca51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009eca51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009eca54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009eca54 MOV EDI,ESP */
    s3_instruction(c, 0x009eca56u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009eca56 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca59u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 009eca59 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eca5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eca5c MOVSD */
    s3_instruction(c, 0x009eca5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eca5d MOVSD */
    s3_instruction(c, 0x009eca5eu, 3u, 0x12e883ull, 0x0ull);
    {   /* 009eca5e SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x009eca61u, 1u, 0x50ull, 0x0ull);
    {   /* 009eca61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eca62 MOVSD */
    s3_instruction(c, 0x009eca63u, 2u, 0x6aull, 0x0ull);
    {   /* 009eca63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca65u, 1u, 0x51ull, 0x0ull);
    {   /* 009eca65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca66u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009eca66 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x009eca69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009eca69 MOVSD */
    s3_instruction(c, 0x009eca6au, 6u, 0x8092ffull, 0x0ull);
    {   /* 009eca6a CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9eca70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009eca70u);
    s3_instruction(c, 0x009eca70u, 2u, 0xc085ull, 0x0ull);
    {   /* 009eca70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eca72u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eca82; }  /* 009eca72 JGE 0x9eca82 */
    s3_instruction(c, 0x009eca74u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009eca74 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca79u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009eca79 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca7cu, 1u, 0x50ull, 0x0ull);
    {   /* 009eca7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca7du, 5u, 0x73370e8ull, 0x0ull);
    {   /* 009eca7d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca82u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009eca82u);
L_009eca82: ;
    s3_instruction(c, 0x009eca82u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009eca82 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009eca85u, 1u, 0x50ull, 0x0ull);
    {   /* 009eca85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca86u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009eca86 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009eca8au, 5u, 0xffa15e8ee8ull, 0x0ull);
    {   /* 009eca8a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca8fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009eca8fu);
    s3_instruction(c, 0x009eca8fu, 2u, 0xff33ull, 0x0ull);
    {   /* 009eca8f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009eca91u, 2u, 0xc73bull, 0x0ull);
    {   /* 009eca91 CMP EAX,EDI */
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
    s3_instruction(c, 0x009eca93u, 1u, 0x59ull, 0x0ull);
    {   /* 009eca93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009eca94u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eca9c; }  /* 009eca94 JGE 0x9eca9c */
    s3_instruction(c, 0x009eca96u, 1u, 0x50ull, 0x0ull);
    {   /* 009eca96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eca97u, 5u, 0x73348e8ull, 0x0ull);
    {   /* 009eca97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eca9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eca9cu);
L_009eca9c: ;
    s3_instruction(c, 0x009eca9cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 009eca9c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009ecaa2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ecaa2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ecaa5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecaa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaa6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009ecaa6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9ecaa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecaa8u);
    s3_instruction(c, 0x009ecaa8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ecaa8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ecaabu, 1u, 0x53ull, 0x0ull);
    {   /* 009ecaab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaacu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecaac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaadu, 5u, 0xffa160dae8ull, 0x0ull);
    {   /* 009ecaad CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecab2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ecab2u);
    s3_instruction(c, 0x009ecab2u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecab2 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecab4u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecab4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecab5u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecab5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecab6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecabe; }  /* 009ecab6 JGE 0x9ecabe */
    s3_instruction(c, 0x009ecab8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecab9u, 5u, 0x73326e8ull, 0x0ull);
    {   /* 009ecab9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecabeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecabeu);
L_009ecabe: ;
    s3_instruction(c, 0x009ecabeu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ecabe LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ecac1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecac2u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 009ecac2 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x009ecac6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009ecac6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9ecac8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecac8u);
    s3_instruction(c, 0x009ecac8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ecac8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ecacbu, 1u, 0x53ull, 0x0ull);
    {   /* 009ecacb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaccu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecacc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecacdu, 5u, 0xffa160bae8ull, 0x0ull);
    {   /* 009ecacd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecad2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ecad2u);
    s3_instruction(c, 0x009ecad2u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecad2 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecad4u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecad4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecad5u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecad5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecad6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecade; }  /* 009ecad6 JGE 0x9ecade */
    s3_instruction(c, 0x009ecad8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecad9u, 5u, 0x73306e8ull, 0x0ull);
    {   /* 009ecad9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecadeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecadeu);
L_009ecade: ;
    s3_instruction(c, 0x009ecadeu, 1u, 0x57ull, 0x0ull);
    {   /* 009ecade PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecadfu, 1u, 0x57ull, 0x0ull);
    {   /* 009ecadf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecae0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ecae0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ecae3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecae4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ecae4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ecae7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecae7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecae8u, 1u, 0x51ull, 0x0ull);
    {   /* 009ecae8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecae9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ecae9 MOV EAX,ESP */
    s3_instruction(c, 0x009ecaebu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009ecaeb MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009ecaeeu, 5u, 0x8e968ull, 0x0ull);
    {   /* 009ecaee PUSH 0x8e9 */
        uint32_t v_ = 0x8e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaf3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecaf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecaf4u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009ecaf4 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009ecaf8u, 5u, 0xffdb1d08e8ull, 0x0ull);
    {   /* 009ecaf8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecafdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ecafdu);
    s3_instruction(c, 0x009ecafdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ecafd MOV ECX,EAX */
    s3_instruction(c, 0x009ecaffu, 5u, 0xffa1978ee8ull, 0x0ull);
    {   /* 009ecaff CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb04u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ecb04u);
    s3_instruction(c, 0x009ecb04u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ecb04 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ecb07u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb08u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009ecb08 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009ecb0cu, 5u, 0xffa19961e8ull, 0x0ull);
    {   /* 009ecb0c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb11u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ecb11u);
    s3_instruction(c, 0x009ecb11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ecb11 MOV ECX,EAX */
    s3_instruction(c, 0x009ecb13u, 5u, 0xffa15b68e8ull, 0x0ull);
    {   /* 009ecb13 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb18u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ecb18u);
    s3_instruction(c, 0x009ecb18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ecb18 MOV ECX,EAX */
    s3_instruction(c, 0x009ecb1au, 5u, 0xffa16f74e8ull, 0x0ull);
    {   /* 009ecb1a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb1fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ecb1fu);
    s3_instruction(c, 0x009ecb1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ecb1f MOV ECX,EAX */
    s3_instruction(c, 0x009ecb21u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 009ecb21 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x009ecb25u, 5u, 0xffa16788e8ull, 0x0ull);
    {   /* 009ecb25 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb2au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ecb2au);
    s3_instruction(c, 0x009ecb2au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ecb2a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ecb2du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009ecb2d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ecb30u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb31u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ecb31 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ecb34u, 5u, 0xffa319eee8ull, 0x0ull);
    {   /* 009ecb34 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb39u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009ecb39u);
    s3_instruction(c, 0x009ecb39u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecb39 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecb3bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecb4a; }  /* 009ecb3b JGE 0x9ecb4a */
    s3_instruction(c, 0x009ecb3du, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ecb3d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ecb42u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ecb4a; }  /* 009ecb42 JE 0x9ecb4a */
    s3_instruction(c, 0x009ecb44u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb45u, 5u, 0x7329ae8ull, 0x0ull);
    {   /* 009ecb45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecb4au);
L_009ecb4a: ;
    s3_instruction(c, 0x009ecb4au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ecb4a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ecb4du, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb4eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009ecb4e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009ecb52u, 5u, 0xffa15dc6e8ull, 0x0ull);
    {   /* 009ecb52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ecb57u);
    s3_instruction(c, 0x009ecb57u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecb57 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecb59u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecb59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecb5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecb62; }  /* 009ecb5a JGE 0x9ecb62 */
    s3_instruction(c, 0x009ecb5cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb5du, 5u, 0x73282e8ull, 0x0ull);
    {   /* 009ecb5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecb62u);
L_009ecb62: ;
    s3_instruction(c, 0x009ecb62u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ecb62 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ecb65u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb66u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 009ecb66 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x009ecb6au, 5u, 0xffa15daee8ull, 0x0ull);
    {   /* 009ecb6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ecb6fu);
    s3_instruction(c, 0x009ecb6fu, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecb6f CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecb71u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecb71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecb72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecb7a; }  /* 009ecb72 JGE 0x9ecb7a */
    s3_instruction(c, 0x009ecb74u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb75u, 5u, 0x7326ae8ull, 0x0ull);
    {   /* 009ecb75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecb7au);
L_009ecb7a: ;
    s3_instruction(c, 0x009ecb7au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ecb7a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ecb7du, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb7eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ecb7e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ecb82u, 5u, 0xffa15d96e8ull, 0x0ull);
    {   /* 009ecb82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ecb87u);
    s3_instruction(c, 0x009ecb87u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ecb87 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ecb89u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecb89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecb8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecb92; }  /* 009ecb8a JGE 0x9ecb92 */
    s3_instruction(c, 0x009ecb8cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecb8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb8du, 5u, 0x73252e8ull, 0x0ull);
    {   /* 009ecb8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecb92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecb92u);
L_009ecb92: ;
    s3_instruction(c, 0x009ecb92u, 2u, 0x36aull, 0x0ull);
    {   /* 009ecb92 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb94u, 5u, 0xff68ull, 0x0ull);
    {   /* 009ecb94 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecb99u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009ecb99 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ecb9cu, 5u, 0xffa1640ae8ull, 0x0ull);
    {   /* 009ecb9c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecba1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009ecba1u);
    s3_instruction(c, 0x009ecba1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ecba1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ecba4u, 3u, 0x68c083ull, 0x0ull);
    {   /* 009ecba4 ADD EAX,0x68 */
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
    s3_instruction(c, 0x009ecba7u, 2u, 0x3839ull, 0x0ull);
    {   /* 009ecba7 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009ecba9u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 009ecba9 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x009ecbadu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecbb9; }  /* 009ecbad JNE 0x9ecbb9 */
    s3_instruction(c, 0x009ecbafu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecbaf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbb4u, 5u, 0x7322be8ull, 0x0ull);
    {   /* 009ecbb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecbb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecbb9u);
L_009ecbb9: ;
    s3_instruction(c, 0x009ecbb9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009ecbb9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ecbbcu, 3u, 0x68598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x68u));  /* 009ecbbc MOV EBX,dword ptr [ECX + 0x68] */
    s3_instruction(c, 0x009ecbbfu, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 009ecbbf MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x009ecbc2u, 3u, 0x24498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x24u));  /* 009ecbc2 MOV ECX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x009ecbc5u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 009ecbc5 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x009ecbc7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009ecbc7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009ecbcau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ecbca MOV EDI,ESP */
    s3_instruction(c, 0x009ecbccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ecbcc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbcfu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009ecbcf LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ecbd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ecbd2 MOVSD */
    s3_instruction(c, 0x009ecbd3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ecbd3 MOVSD */
    s3_instruction(c, 0x009ecbd4u, 3u, 0x12e883ull, 0x0ull);
    {   /* 009ecbd4 SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x009ecbd7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecbd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbd8u, 3u, 0x7e983ull, 0x0ull);
    {   /* 009ecbd8 SUB ECX,0x7 */
        uint32_t a_ = c->r[1], b_ = 0x7u;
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
    s3_instruction(c, 0x009ecbdbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ecbdb MOVSD */
    s3_instruction(c, 0x009ecbdcu, 1u, 0x51ull, 0x0ull);
    {   /* 009ecbdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbddu, 1u, 0x53ull, 0x0ull);
    {   /* 009ecbdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbdeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009ecbde MOVSD */
    s3_instruction(c, 0x009ecbdfu, 6u, 0x8092ffull, 0x0ull);
    {   /* 009ecbdf CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecbe5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecbe5u);
    s3_instruction(c, 0x009ecbe5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecbe5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecbe7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecbf5; }  /* 009ecbe7 JGE 0x9ecbf5 */
    s3_instruction(c, 0x009ecbe9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecbe9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbeeu, 1u, 0x53ull, 0x0ull);
    {   /* 009ecbee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbefu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecbef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbf0u, 5u, 0x731fde8ull, 0x0ull);
    {   /* 009ecbf0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecbf5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ecbf5u);
L_009ecbf5: ;
    s3_instruction(c, 0x009ecbf5u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ecbf5 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ecbf8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecbf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecbf9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ecbf9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ecbfdu, 5u, 0xffa15d1be8ull, 0x0ull);
    {   /* 009ecbfd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ecc02u);
    s3_instruction(c, 0x009ecc02u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecc02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecc04u, 1u, 0x59ull, 0x0ull);
    {   /* 009ecc04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ecc05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecc0d; }  /* 009ecc05 JGE 0x9ecc0d */
    s3_instruction(c, 0x009ecc07u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecc07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc08u, 5u, 0x731d7e8ull, 0x0ull);
    {   /* 009ecc08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecc0du);
L_009ecc0d: ;
    s3_instruction(c, 0x009ecc0du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009ecc0d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ecc10u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ecc10 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ecc14u, 5u, 0xffa15a45e8ull, 0x0ull);
    {   /* 009ecc14 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc19u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ecc19u);
    s3_instruction(c, 0x009ecc19u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ecc19 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ecc1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecc1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecc1eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ecc1e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ecc22u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ecc2a; }  /* 009ecc22 JE 0x9ecc2a */
    s3_instruction(c, 0x009ecc24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ecc24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ecc26u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc27u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ecc27 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecc2au);
L_009ecc2a: ;
    s3_instruction(c, 0x009ecc2au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ecc2a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ecc2du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ecc2d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecc31u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecc31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecc33u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ecc3b; }  /* 009ecc33 JE 0x9ecc3b */
    s3_instruction(c, 0x009ecc35u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ecc35 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ecc37u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecc37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc38u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ecc38 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecc3bu);
L_009ecc3b: ;
    s3_instruction(c, 0x009ecc3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ecc3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ecc3eu, 1u, 0x5full, 0x0ull);
    {   /* 009ecc3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ecc3fu, 1u, 0x5eull, 0x0ull);
    {   /* 009ecc3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ecc40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ecc40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ecc47u, 1u, 0x5bull, 0x0ull);
    {   /* 009ecc47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ecc48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ecc48 LEAVE */
    s3_instruction(c, 0x009ecc49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ecc49 RET */
}
void fn_009ecc4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ecc4au, 1u, 0x51ull, 0x0ull);
    {   /* 009ecc4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc4bu, 1u, 0x51ull, 0x0ull);
    {   /* 009ecc4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc4cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ecc4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ecc4d MOV ESI,ECX */
    s3_instruction(c, 0x009ecc4fu, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ecc4f CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ecc53u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecc5f; }  /* 009ecc53 JNE 0x9ecc5f */
    s3_instruction(c, 0x009ecc55u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecc55 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc5au, 5u, 0x73185e8ull, 0x0ull);
    {   /* 009ecc5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecc5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecc5fu);
L_009ecc5f: ;
    s3_instruction(c, 0x009ecc5fu, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 009ecc5f MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x009ecc63u, 1u, 0x53ull, 0x0ull);
    {   /* 009ecc63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc64u, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 009ecc64 MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x009ecc68u, 1u, 0x55ull, 0x0ull);
    {   /* 009ecc68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc69u, 4u, 0x1c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x1cu));  /* 009ecc69 MOV EBP,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x009ecc6du, 1u, 0x57ull, 0x0ull);
    {   /* 009ecc6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc6eu, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009ecc6e MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ecc71u, 5u, 0xffd3dbe468ull, 0x0ull);
    {   /* 009ecc71 PUSH 0xffd3dbe4 */
        uint32_t v_ = 0xffd3dbe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc76u, 3u, 0xfec083ull, 0x0ull);
    {   /* 009ecc76 ADD EAX,-0x2 */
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
    s3_instruction(c, 0x009ecc79u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecc79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc7au, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 009ecc7a MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x009ecc7eu, 4u, 0x2c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x2cu));  /* 009ecc7e MOV EAX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x009ecc82u, 3u, 0xfec083ull, 0x0ull);
    {   /* 009ecc82 ADD EAX,-0x2 */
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
    s3_instruction(c, 0x009ecc85u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecc85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc86u, 3u, 0x14d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1u);  /* 009ecc86 LEA ECX,dword ptr [EBP + 0x1] */
    s3_instruction(c, 0x009ecc89u, 3u, 0x1538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x1u);  /* 009ecc89 LEA EDX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x009ecc8cu, 4u, 0x2c245489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[2]));  /* 009ecc8c MOV dword ptr [ESP + 0x2c],EDX */
    s3_instruction(c, 0x009ecc90u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009ecc90 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecc92u, 1u, 0x51ull, 0x0ull);
    {   /* 009ecc92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc93u, 4u, 0x302474ffull, 0x0ull);
    {   /* 009ecc93 PUSH dword ptr [ESP + 0x30] */
        uint32_t v_ = rd32((c->r[4] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc97u, 4u, 0x28244c89ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[1]));  /* 009ecc97 MOV dword ptr [ESP + 0x28],ECX */
    s3_instruction(c, 0x009ecc9bu, 1u, 0x57ull, 0x0ull);
    {   /* 009ecc9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecc9cu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009ecc9c CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecca2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecca2u);
    s3_instruction(c, 0x009ecca2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecca2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecca4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eccb2; }  /* 009ecca4 JGE 0x9eccb2 */
    s3_instruction(c, 0x009ecca6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecca6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccabu, 1u, 0x57ull, 0x0ull);
    {   /* 009eccab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccacu, 1u, 0x50ull, 0x0ull);
    {   /* 009eccac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccadu, 5u, 0x73140e8ull, 0x0ull);
    {   /* 009eccad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eccb2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009eccb2u);
L_009eccb2: ;
    s3_instruction(c, 0x009eccb2u, 4u, 0x687e83ull, 0x0ull);
    {   /* 009eccb2 CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009eccb6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009eccc2; }  /* 009eccb6 JNE 0x9eccc2 */
    s3_instruction(c, 0x009eccb8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eccb8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccbdu, 5u, 0x73122e8ull, 0x0ull);
    {   /* 009eccbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eccc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009eccc2u);
L_009eccc2: ;
    s3_instruction(c, 0x009eccc2u, 4u, 0x2424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x24u));  /* 009eccc2 MOV EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x009eccc6u, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009eccc6 MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009eccc9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009eccc9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecccbu, 5u, 0xff6a859468ull, 0x0ull);
    {   /* 009ecccb PUSH 0xff6a8594 */
        uint32_t v_ = 0xff6a8594u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd0u, 2u, 0x16aull, 0x0ull);
    {   /* 009eccd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd2u, 1u, 0x48ull, 0x0ull);
    {   /* 009eccd2 DEC EAX */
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
    s3_instruction(c, 0x009eccd3u, 1u, 0x50ull, 0x0ull);
    {   /* 009eccd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd4u, 1u, 0x55ull, 0x0ull);
    {   /* 009eccd4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd5u, 1u, 0x53ull, 0x0ull);
    {   /* 009eccd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd6u, 1u, 0x57ull, 0x0ull);
    {   /* 009eccd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccd7u, 4u, 0x34244489ull, 0x0ull);
    wr32((c->r[4] + 0x34u), (uint32_t)(c->r[0]));  /* 009eccd7 MOV dword ptr [ESP + 0x34],EAX */
    s3_instruction(c, 0x009eccdbu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 009eccdb CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecce1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecce1u);
    s3_instruction(c, 0x009ecce1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecce1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecce3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009eccf1; }  /* 009ecce3 JGE 0x9eccf1 */
    s3_instruction(c, 0x009ecce5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecce5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecceau, 1u, 0x57ull, 0x0ull);
    {   /* 009eccea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccebu, 1u, 0x50ull, 0x0ull);
    {   /* 009ecceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccecu, 5u, 0x73101e8ull, 0x0ull);
    {   /* 009eccec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eccf1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009eccf1u);
L_009eccf1: ;
    s3_instruction(c, 0x009eccf1u, 4u, 0x687e83ull, 0x0ull);
    {   /* 009eccf1 CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009eccf5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecd01; }  /* 009eccf5 JNE 0x9ecd01 */
    s3_instruction(c, 0x009eccf7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eccf7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eccfcu, 5u, 0x730e3e8ull, 0x0ull);
    {   /* 009eccfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecd01u);
L_009ecd01: ;
    s3_instruction(c, 0x009ecd01u, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009ecd01 MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ecd04u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ecd04 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecd06u, 5u, 0xff7d98b368ull, 0x0ull);
    {   /* 009ecd06 PUSH 0xff7d98b3 */
        uint32_t v_ = 0xff7d98b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd0bu, 4u, 0x142474ffull, 0x0ull);
    {   /* 009ecd0b PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd0fu, 2u, 0x16aull, 0x0ull);
    {   /* 009ecd0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd11u, 4u, 0x202474ffull, 0x0ull);
    {   /* 009ecd11 PUSH dword ptr [ESP + 0x20] */
        uint32_t v_ = rd32((c->r[4] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd15u, 1u, 0x53ull, 0x0ull);
    {   /* 009ecd15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd16u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecd16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd17u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009ecd17 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecd1du);
    s3_instruction(c, 0x009ecd1du, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecd1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecd1fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecd2d; }  /* 009ecd1f JGE 0x9ecd2d */
    s3_instruction(c, 0x009ecd21u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecd21 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd26u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecd26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd27u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecd27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd28u, 5u, 0x730c5e8ull, 0x0ull);
    {   /* 009ecd28 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd2du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ecd2du);
L_009ecd2d: ;
    s3_instruction(c, 0x009ecd2du, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ecd2d CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ecd31u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecd3d; }  /* 009ecd31 JNE 0x9ecd3d */
    s3_instruction(c, 0x009ecd33u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecd33 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd38u, 5u, 0x730a7e8ull, 0x0ull);
    {   /* 009ecd38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecd3du);
L_009ecd3d: ;
    s3_instruction(c, 0x009ecd3du, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 009ecd3d MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x009ecd41u, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009ecd41 MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ecd44u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009ecd44 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecd46u, 5u, 0xffbac8d268ull, 0x0ull);
    {   /* 009ecd46 PUSH 0xffbac8d2 */
        uint32_t v_ = 0xffbac8d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd4bu, 2u, 0x16aull, 0x0ull);
    {   /* 009ecd4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd4du, 2u, 0x16aull, 0x0ull);
    {   /* 009ecd4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd4fu, 4u, 0xff28448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[5] + 0xffffffffu);  /* 009ecd4f LEA EAX,dword ptr [EAX + EBP*0x1 + -0x1] */
    s3_instruction(c, 0x009ecd53u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd54u, 1u, 0x53ull, 0x0ull);
    {   /* 009ecd54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd55u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecd55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd56u, 4u, 0x40244489ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[0]));  /* 009ecd56 MOV dword ptr [ESP + 0x40],EAX */
    s3_instruction(c, 0x009ecd5au, 6u, 0x8c91ffull, 0x0ull);
    {   /* 009ecd5a CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecd60u);
    s3_instruction(c, 0x009ecd60u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecd60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecd62u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecd70; }  /* 009ecd62 JGE 0x9ecd70 */
    s3_instruction(c, 0x009ecd64u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecd64 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd69u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecd69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd6au, 1u, 0x50ull, 0x0ull);
    {   /* 009ecd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd6bu, 5u, 0x73082e8ull, 0x0ull);
    {   /* 009ecd6b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd70u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ecd70u);
L_009ecd70: ;
    s3_instruction(c, 0x009ecd70u, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ecd70 CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ecd74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecd80; }  /* 009ecd74 JNE 0x9ecd80 */
    s3_instruction(c, 0x009ecd76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecd76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd7bu, 5u, 0x73064e8ull, 0x0ull);
    {   /* 009ecd7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecd80u);
L_009ecd80: ;
    s3_instruction(c, 0x009ecd80u, 4u, 0x2424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x24u));  /* 009ecd80 MOV EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x009ecd84u, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009ecd84 MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ecd87u, 5u, 0xffbac8d268ull, 0x0ull);
    {   /* 009ecd87 PUSH 0xffbac8d2 */
        uint32_t v_ = 0xffbac8d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd8cu, 2u, 0x16aull, 0x0ull);
    {   /* 009ecd8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd8eu, 2u, 0x16aull, 0x0ull);
    {   /* 009ecd8e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd90u, 4u, 0xff035c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[0] + 0xffffffffu);  /* 009ecd90 LEA EBX,dword ptr [EBX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x009ecd94u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ecd94 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecd96u, 1u, 0x55ull, 0x0ull);
    {   /* 009ecd96 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd97u, 1u, 0x53ull, 0x0ull);
    {   /* 009ecd97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd98u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecd98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecd99u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009ecd99 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecd9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecd9fu);
    s3_instruction(c, 0x009ecd9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecd9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecda1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecdaf; }  /* 009ecda1 JGE 0x9ecdaf */
    s3_instruction(c, 0x009ecda3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecda3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecda8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecda8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecda9u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdaau, 5u, 0x73043e8ull, 0x0ull);
    {   /* 009ecdaa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecdafu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ecdafu);
L_009ecdaf: ;
    s3_instruction(c, 0x009ecdafu, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ecdaf CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ecdb3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecdbf; }  /* 009ecdb3 JNE 0x9ecdbf */
    s3_instruction(c, 0x009ecdb5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecdb5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdbau, 5u, 0x73025e8ull, 0x0ull);
    {   /* 009ecdba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecdbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecdbfu);
L_009ecdbf: ;
    s3_instruction(c, 0x009ecdbfu, 3u, 0x687e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x68u));  /* 009ecdbf MOV EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ecdc2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009ecdc2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009ecdc4u, 5u, 0xffeaeff2bdull, 0x0ull);
    c->r[5] = 0xffeaeff2u;  /* 009ecdc4 MOV EBP,0xffeaeff2 */
    s3_instruction(c, 0x009ecdc9u, 1u, 0x55ull, 0x0ull);
    {   /* 009ecdc9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdcau, 2u, 0x16aull, 0x0ull);
    {   /* 009ecdca PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdccu, 4u, 0x242474ffull, 0x0ull);
    {   /* 009ecdcc PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdd0u, 4u, 0x342474ffull, 0x0ull);
    {   /* 009ecdd0 PUSH dword ptr [ESP + 0x34] */
        uint32_t v_ = rd32((c->r[4] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdd4u, 4u, 0x302474ffull, 0x0ull);
    {   /* 009ecdd4 PUSH dword ptr [ESP + 0x30] */
        uint32_t v_ = rd32((c->r[4] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdd8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecdd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdd9u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009ecdd9 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ecddfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ecddfu);
    s3_instruction(c, 0x009ecddfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ecddf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ecde1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ecdef; }  /* 009ecde1 JGE 0x9ecdef */
    s3_instruction(c, 0x009ecde3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ecde3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecde8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ecde8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecde9u, 1u, 0x50ull, 0x0ull);
    {   /* 009ecde9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdeau, 5u, 0x73003e8ull, 0x0ull);
    {   /* 009ecdea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecdefu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ecdefu);
L_009ecdef: ;
    s3_instruction(c, 0x009ecdefu, 4u, 0x687e83ull, 0x0ull);
    {   /* 009ecdef CMP dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x009ecdf3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ecdff; }  /* 009ecdf3 JNE 0x9ecdff */
    s3_instruction(c, 0x009ecdf5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ecdf5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ecdfau, 5u, 0x72fe5e8ull, 0x0ull);
    {   /* 009ecdfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ecdffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ecdffu);
L_009ecdff: ;
    s3_instruction(c, 0x009ecdffu, 3u, 0x68768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x68u));  /* 009ecdff MOV ESI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009ece02u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009ece02 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009ece04u, 1u, 0x55ull, 0x0ull);
    {   /* 009ece04 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece05u, 4u, 0x142474ffull, 0x0ull);
    {   /* 009ece05 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece09u, 2u, 0x16aull, 0x0ull);
    {   /* 009ece09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece0bu, 4u, 0x202474ffull, 0x0ull);
    {   /* 009ece0b PUSH dword ptr [ESP + 0x20] */
        uint32_t v_ = rd32((c->r[4] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece0fu, 1u, 0x53ull, 0x0ull);
    {   /* 009ece0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece10u, 1u, 0x56ull, 0x0ull);
    {   /* 009ece10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece11u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009ece11 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9ece17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ece17u);
    s3_instruction(c, 0x009ece17u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ece17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ece19u, 1u, 0x5full, 0x0ull);
    {   /* 009ece19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ece1au, 1u, 0x5dull, 0x0ull);
    {   /* 009ece1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009ece1bu, 1u, 0x5bull, 0x0ull);
    {   /* 009ece1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ece1cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ece2a; }  /* 009ece1c JGE 0x9ece2a */
    s3_instruction(c, 0x009ece1eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009ece1e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece23u, 1u, 0x56ull, 0x0ull);
    {   /* 009ece23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece24u, 1u, 0x50ull, 0x0ull);
    {   /* 009ece24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ece25u, 5u, 0x72fc8e8ull, 0x0ull);
    {   /* 009ece25 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ece2au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009ece2au);
L_009ece2a: ;
    s3_instruction(c, 0x009ece2au, 1u, 0x5eull, 0x0ull);
    {   /* 009ece2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ece2bu, 1u, 0x59ull, 0x0ull);
    {   /* 009ece2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ece2cu, 1u, 0x59ull, 0x0ull);
    {   /* 009ece2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ece2du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009ece2d RET 0x10 */
}
