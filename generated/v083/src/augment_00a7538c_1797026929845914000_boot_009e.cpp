#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e9e79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e9e79u, 5u, 0x9e9e7fb8ull, 0x0ull);
    c->r[0] = 0x9e9e7fu;  /* 009e9e79 MOV EAX,0x9e9e7f */
    s3_instruction(c, 0x009e9e7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e9e7e RET */
}
void fn_009e9e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e9e7fu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 009e9e7f MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009e9e82u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 009e9e82 MOV EBX,0xbf6300 */
    c->eip = 0x9e9e82u; recomp_jump(c, 0x9e9e87u); return;
}
void fn_009e9fff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e9fffu, 5u, 0x9ea005b8ull, 0x0ull);
    c->r[0] = 0x9ea005u;  /* 009e9fff MOV EAX,0x9ea005 */
    s3_instruction(c, 0x009ea004u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ea004 RET */
}
void fn_009ea005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ea005u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 009ea005 MOV EBX,0xbf6300 */
    c->eip = 0x9ea005u; recomp_jump(c, 0x9ea00au); return;
}
void fn_009ea177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ea177u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ea177 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea17au, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea17a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea17cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009ea17c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ea17fu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009ea17f MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009ea181u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea189; }  /* 009ea181 JE 0x9ea189 */
    s3_instruction(c, 0x009ea183u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea183 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea185u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea186u, 3u, 0x451ffull, 0x0ull);
    {   /* 009ea186 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea189u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea189u);
L_009ea189: ;
    s3_instruction(c, 0x009ea189u, 4u, 0x1e04d83ull, 0x0ull);
    {   /* 009ea189 OR dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea18du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ea18d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ea190u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ea190 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ea194u, 5u, 0xffa184c5e8ull, 0x0ull);
    {   /* 009ea194 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea199u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ea199u);
    s3_instruction(c, 0x009ea199u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ea199 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ea19cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea19c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea19eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ea19e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ea1a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea1aa; }  /* 009ea1a2 JE 0x9ea1aa */
    s3_instruction(c, 0x009ea1a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea1a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea1a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea1a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea1a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ea1a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea1aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea1aau);
L_009ea1aa: ;
    s3_instruction(c, 0x009ea1aau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ea1aa MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea1adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009ea1ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea1b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea1b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea1b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea1bb; }  /* 009ea1b3 JE 0x9ea1bb */
    s3_instruction(c, 0x009ea1b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea1b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea1b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea1b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ea1b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea1bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea1bbu);
L_009ea1bb: ;
    s3_instruction(c, 0x009ea1bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ea1bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ea1beu, 1u, 0x5full, 0x0ull);
    {   /* 009ea1be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ea1bfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ea1bf MOV EAX,ESI */
    s3_instruction(c, 0x009ea1c1u, 1u, 0x5eull, 0x0ull);
    {   /* 009ea1c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ea1c2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ea1c2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ea1c9u, 1u, 0x5bull, 0x0ull);
    {   /* 009ea1c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ea1cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ea1ca LEAVE */
    s3_instruction(c, 0x009ea1cbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ea1cb RET 0x8 */
    s3_instruction(c, 0x009ea1ceu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 009ea1ce MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ea1d5u, 1u, 0x46ull, 0x0ull);
    {   /* 009ea1d5 INC ESI */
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
    s3_instruction(c, 0x009ea1d6u, 5u, 0xfffffe55e9ull, 0x0ull);
    c->eip = 0x9ea1d6u; recomp_jump(c, 0x9ea030u); return;  /* 009ea1d6 JMP 0x9ea030 */
}
void fn_009ea1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ea1dbu, 5u, 0x9ea177b8ull, 0x0ull);
    c->r[0] = 0x9ea177u;  /* 009ea1db MOV EAX,0x9ea177 */
    s3_instruction(c, 0x009ea1e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ea1e0 RET */
}
