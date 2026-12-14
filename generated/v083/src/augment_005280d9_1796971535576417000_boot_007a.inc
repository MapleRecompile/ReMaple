#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a8eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a8eb7u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a8eb7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7a8eb7u; recomp_jump(c, 0x7a8eb9u); return;
}
void fn_007a9213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a9213u, 2u, 0xe6aull, 0x0ull);
    {   /* 007a9213 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9215u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 007a9215 MOV ECX,EDX */
    s3_instruction(c, 0x007a9217u, 5u, 0xffffce01e8ull, 0x0ull);
    {   /* 007a9217 CALL 0x7a601d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a921cu);
        recomp_call(c, 0x7a601du);
    }
    s3_verify_return(c, 0x007a921cu);
    s3_instruction(c, 0x007a921cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007a921c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a921fu, 2u, 0xf633ull, 0x0ull);
    {   /* 007a921f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9221u, 2u, 0xc63bull, 0x0ull);
    {   /* 007a9221 CMP EAX,ESI */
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
    s3_instruction(c, 0x007a9223u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007a9223 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007a9227u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a922f; }  /* 007a9227 JE 0x7a922f */
    s3_instruction(c, 0x007a9229u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a9229 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a922bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a922b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a922cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007a922c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a922fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a922fu);
L_007a922f: ;
    s3_instruction(c, 0x007a922fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007a922f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007a9232u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a9232 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a9236u, 5u, 0xffc59423e8ull, 0x0ull);
    {   /* 007a9236 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a923bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007a923bu);
    s3_instruction(c, 0x007a923bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a923b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a923eu, 2u, 0xc63bull, 0x0ull);
    {   /* 007a923e CMP EAX,ESI */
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
    s3_instruction(c, 0x007a9240u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007a9240 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007a9244u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a924c; }  /* 007a9244 JE 0x7a924c */
    s3_instruction(c, 0x007a9246u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a9246 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a9248u, 1u, 0x50ull, 0x0ull);
    {   /* 007a9248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9249u, 3u, 0x851ffull, 0x0ull);
    {   /* 007a9249 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a924cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a924cu);
L_007a924c: ;
    s3_instruction(c, 0x007a924cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007a924c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9250u, 3u, 0xac7539ull, 0x0ull);
    {   /* 007a9250 CMP dword ptr [EBP + -0x54],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x007a9253u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a9261; }  /* 007a9253 JE 0x7a9261 */
    s3_instruction(c, 0x007a9255u, 1u, 0x56ull, 0x0ull);
    {   /* 007a9255 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9256u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007a9256 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007a9259u, 5u, 0xffcba291e8ull, 0x0ull);
    {   /* 007a9259 CALL 0x4634ef */
        c->r[4] -= 4; wr32(c->r[4], 0x7a925eu);
        recomp_call(c, 0x4634efu);
    }
    s3_verify_return(c, 0x007a925eu);
    s3_instruction(c, 0x007a925eu, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 007a925e MOV dword ptr [EBP + -0x54],ESI */
L_007a9261: ;
    s3_instruction(c, 0x007a9261u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 007a9261 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a9264u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a9264 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9268u, 2u, 0xc63bull, 0x0ull);
    {   /* 007a9268 CMP EAX,ESI */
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
    s3_instruction(c, 0x007a926au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x7a926au; recomp_jump(c, 0x7a9272u); return; }  /* 007a926a JE 0x7a9272 */
    s3_instruction(c, 0x007a926cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a926c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a926eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a926e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a926fu, 3u, 0x851ffull, 0x0ull);
    {   /* 007a926f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a9272u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a9272u);
    c->eip = 0x7a926fu; recomp_jump(c, 0x7a9272u); return;
}
void fn_007ad8cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad8cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ad8cb MOV ECX,EAX */
    s3_instruction(c, 0x007ad8cdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007ad8cd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007ad8d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ad8d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad8d2u, 2u, 0xc83bull, 0x0ull);
    {   /* 007ad8d2 CMP ECX,EAX */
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
    s3_instruction(c, 0x007ad8d4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007ad8d4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007ad8d7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad8de; }  /* 007ad8d7 JE 0x7ad8de */
    s3_instruction(c, 0x007ad8d9u, 5u, 0x121ce8ull, 0x0ull);
    {   /* 007ad8d9 CALL 0x7aeafa */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad8deu);
        CALL_FN(007aeafa);
    }
    s3_verify_return(c, 0x007ad8deu);
L_007ad8de: ;
    s3_instruction(c, 0x007ad8deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ad8de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ad8e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ad8e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ad8e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ad8e8 LEAVE */
    s3_instruction(c, 0x007ad8e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ad8e9 RET */
}
void fn_007aeafa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aeafau, 1u, 0x56ull, 0x0ull);
    {   /* 007aeafa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeafbu, 2u, 0xc6aull, 0x0ull);
    {   /* 007aeafb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeafdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aeafd MOV ESI,ECX */
    s3_instruction(c, 0x007aeaffu, 2u, 0x6aull, 0x0ull);
    {   /* 007aeaff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeb01u, 1u, 0x56ull, 0x0ull);
    {   /* 007aeb01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeb02u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007aeb02 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007aeb08u, 5u, 0x2b2533e8ull, 0x0ull);
    {   /* 007aeb08 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aeb0du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007aeb0du);
    s3_instruction(c, 0x007aeb0du, 4u, 0x706683ull, 0x0ull);
    {   /* 007aeb0d AND dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aeb11u, 4u, 0x746683ull, 0x0ull);
    {   /* 007aeb11 AND dword ptr [ESI + 0x74],0x0 */
        uint32_t ad_ = (c->r[6] + 0x74u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aeb15u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007aeb15 ADD ESP,0xc */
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
    s3_instruction(c, 0x007aeb18u, 6u, 0xb3731c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3731cu));  /* 007aeb18 MOV dword ptr [ESI],0xb3731c */
    s3_instruction(c, 0x007aeb1eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007aeb1e MOV EAX,ESI */
    s3_instruction(c, 0x007aeb20u, 1u, 0x5eull, 0x0ull);
    {   /* 007aeb20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aeb21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007aeb21 RET */
}
void fn_007aec55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aec55u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007aec55 MOV EBX,EAX */
    s3_instruction(c, 0x007aec57u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007aec57 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007aec5au, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 007aec5a SHL EAX,0x2 */
    s3_instruction(c, 0x007aec5du, 1u, 0x50ull, 0x0ull);
    {   /* 007aec5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aec5eu, 2u, 0x6aull, 0x0ull);
    {   /* 007aec5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aec60u, 1u, 0x53ull, 0x0ull);
    {   /* 007aec60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aec61u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 007aec61 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x007aec64u, 5u, 0x2b23d7e8ull, 0x0ull);
    {   /* 007aec64 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aec69u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007aec69u);
    s3_instruction(c, 0x007aec69u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007aec69 ADD ESP,0xc */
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
    s3_instruction(c, 0x007aec6cu, 2u, 0xff85ull, 0x0ull);
    {   /* 007aec6c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aec6eu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x7aec6eu; recomp_jump(c, 0x7aecb2u); return; }  /* 007aec6e JE 0x7aecb2 */
L_007aec70: ;
    s3_instruction(c, 0x007aec70u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 007aec70 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aec73u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007aeca5; }  /* 007aec73 JAE 0x7aeca5 */
    s3_instruction(c, 0x007aec75u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 007aec75 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x007aec77u, 3u, 0x4c783ull, 0x0ull);
    {   /* 007aec77 ADD EDI,0x4 */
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
    s3_instruction(c, 0x007aec7au, 2u, 0xf685ull, 0x0ull);
    {   /* 007aec7a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aec7cu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007aec70; }  /* 007aec7c JE 0x7aec70 */
L_007aec7e: ;
    s3_instruction(c, 0x007aec7eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007aec7e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007aec81u, 2u, 0x56aull, 0x0ull);
    {   /* 007aec81 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aec83u, 1u, 0x50ull, 0x0ull);
    {   /* 007aec83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aec84u, 5u, 0x2b237be8ull, 0x0ull);
    {   /* 007aec84 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aec89u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x007aec89u);
    s3_instruction(c, 0x007aec89u, 2u, 0xd233ull, 0x0ull);
    {   /* 007aec89 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aec8bu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x7aec8bu);  /* 007aec8b DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007aec8eu, 1u, 0x59ull, 0x0ull);
    {   /* 007aec8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007aec8fu, 1u, 0x59ull, 0x0ull);
    {   /* 007aec8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007aec90u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 007aec90 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007aec93u, 2u, 0xc985ull, 0x0ull);
    {   /* 007aec93 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aec95u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 007aec95 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x007aec98u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007aec98 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007aec9au, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 007aec9a MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x007aec9du, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007aec9d MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007aec9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aec9f MOV ESI,ECX */
    s3_instruction(c, 0x007aeca1u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007aec7e; }  /* 007aeca1 JNE 0x7aec7e */
    s3_instruction(c, 0x007aeca3u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007aec70;  /* 007aeca3 JMP 0x7aec70 */
L_007aeca5: ;
    s3_instruction(c, 0x007aeca5u, 3u, 0xf875ffull, 0x0ull);
    {   /* 007aeca5 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeca8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007aeca8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007aecadu, 5u, 0xffc5453be8ull, 0x0ull);
    {   /* 007aecad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7aecb2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007aecb2u);
    c->eip = 0x7aecadu; recomp_jump(c, 0x7aecb2u); return;
}
