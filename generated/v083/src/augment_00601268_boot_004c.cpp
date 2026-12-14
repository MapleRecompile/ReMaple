#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c37bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c37bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c37bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c37beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c37be MOV ESI,ECX */
    s3_instruction(c, 0x004c37c0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004c37c0 CALL 0x4c37e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c37c5u);
        CALL_FN(004c37e1);
    }
    s3_verify_return(c, 0x004c37c5u);
    s3_instruction(c, 0x004c37c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004c37c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c37cau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c37da; }  /* 004c37ca JE 0x4c37da */
    s3_instruction(c, 0x004c37ccu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c37cc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c37cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c37cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c37d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c37d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c37d5u, 5u, 0xfff3fa13e8ull, 0x0ull);
    {   /* 004c37d5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c37dau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004c37dau);
L_004c37da: ;
    s3_instruction(c, 0x004c37dau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c37da LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c37ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004c37dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c37deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c37de RET 0x4 */
}
void fn_004c37e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c37e1u, 5u, 0xa84738b8ull, 0x0ull);
    c->r[0] = 0xa84738u;  /* 004c37e1 MOV EAX,0xa84738 */
    s3_instruction(c, 0x004c37e6u, 5u, 0x59d3ade8ull, 0x0ull);
    {   /* 004c37e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c37ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c37ebu);
    s3_instruction(c, 0x004c37ebu, 1u, 0x51ull, 0x0ull);
    {   /* 004c37eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c37ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004c37ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c37edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c37ed MOV ESI,ECX */
    s3_instruction(c, 0x004c37efu, 7u, 0xaf2a88f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2a88u));  /* 004c37ef MOV dword ptr [ESI + -0x8],0xaf2a88 */
    s3_instruction(c, 0x004c37f6u, 7u, 0xaf2a3cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2a3cu));  /* 004c37f6 MOV dword ptr [ESI + -0x4],0xaf2a3c */
    s3_instruction(c, 0x004c37fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004c37fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004c3800u, 6u, 0xaf2a3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2a38u));  /* 004c3800 MOV dword ptr [ESI],0xaf2a38 */
    s3_instruction(c, 0x004c3806u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004c3806 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004c3809u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c3809 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c380du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c380d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c380fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3817; }  /* 004c380f JE 0x4c3817 */
    s3_instruction(c, 0x004c3811u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3811 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3813u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3814u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c3814 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3817u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3817u);
L_004c3817: ;
    s3_instruction(c, 0x004c3817u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c3817 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c381bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c381b MOV ECX,ESI */
    s3_instruction(c, 0x004c381du, 5u, 0x1c38ae8ull, 0x0ull);
    {   /* 004c381d CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3822u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x004c3822u);
    s3_instruction(c, 0x004c3822u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c3822 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c3825u, 1u, 0x5eull, 0x0ull);
    {   /* 004c3825 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c3826u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c3826 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c382du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c382d LEAVE */
    s3_instruction(c, 0x004c382eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c382e RET */
}
void fn_004c8bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8baeu, 1u, 0x56ull, 0x0ull);
    {   /* 004c8bae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8bafu, 1u, 0x57ull, 0x0ull);
    {   /* 004c8baf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8bb0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c8bb0 MOV EDI,ECX */
    s3_instruction(c, 0x004c8bb2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004c8bb2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004c8bb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c8bb5 MOV ECX,ESI */
    s3_instruction(c, 0x004c8bb7u, 5u, 0xfff3a5aae8ull, 0x0ull);
    {   /* 004c8bb7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8bbcu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004c8bbcu);
    s3_instruction(c, 0x004c8bbcu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004c8bbc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004c8bbfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004c8bbf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004c8bc3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004c8bc3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004c8bc5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004c8bc5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004c8bc8u, 3u, 0x44effull, 0x0ull);
    {   /* 004c8bc8 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8bcbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8bd0; }  /* 004c8bcb JNE 0x4c8bd0 */
    s3_instruction(c, 0x004c8bcdu, 3u, 0x2683ull, 0x0ull);
    {   /* 004c8bcd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c8bd0: ;
    s3_instruction(c, 0x004c8bd0u, 1u, 0x5full, 0x0ull);
    {   /* 004c8bd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c8bd1u, 1u, 0x5eull, 0x0ull);
    {   /* 004c8bd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c8bd2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c8bd2 RET 0x4 */
}
void fn_004c8c29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8c29u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8c29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c8c2a MOV ESI,ECX */
    s3_instruction(c, 0x004c8c2cu, 5u, 0x19e8ull, 0x0ull);
    {   /* 004c8c2c CALL 0x4c8c4a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8c31u);
        CALL_FN(004c8c4a);
    }
    s3_verify_return(c, 0x004c8c31u);
    s3_instruction(c, 0x004c8c31u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004c8c31 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8c36u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c8c44; }  /* 004c8c36 JE 0x4c8c44 */
    s3_instruction(c, 0x004c8c38u, 6u, 0xbf699c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf699cu);  /* 004c8c38 MOV ECX,dword ptr [0xbf699c] */
    s3_instruction(c, 0x004c8c3eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c8c3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c3fu, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 004c8c3f CALL 0x4c8bae */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8c44u);
        CALL_FN(004c8bae);
    }
    s3_verify_return(c, 0x004c8c44u);
L_004c8c44: ;
    s3_instruction(c, 0x004c8c44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c8c44 MOV EAX,ESI */
    s3_instruction(c, 0x004c8c46u, 1u, 0x5eull, 0x0ull);
    {   /* 004c8c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c8c47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c8c47 RET 0x4 */
}
void fn_004c8c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8c4au, 5u, 0xa85068b8ull, 0x0ull);
    c->r[0] = 0xa85068u;  /* 004c8c4a MOV EAX,0xa85068 */
    s3_instruction(c, 0x004c8c4fu, 5u, 0x597f44e8ull, 0x0ull);
    {   /* 004c8c4f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8c54u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c8c54u);
    s3_instruction(c, 0x004c8c54u, 1u, 0x51ull, 0x0ull);
    {   /* 004c8c54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c55u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8c55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c8c56 MOV ESI,ECX */
    s3_instruction(c, 0x004c8c58u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004c8c58 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004c8c5bu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004c8c5b LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004c8c5eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004c8c5e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c8c65u, 5u, 0xfff3d675e8ull, 0x0ull);
    {   /* 004c8c65 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8c6au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c8c6au);
    s3_instruction(c, 0x004c8c6au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c8c6a MOV EAX,ESI */
    s3_instruction(c, 0x004c8c6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c8c6c NEG EAX */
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
    s3_instruction(c, 0x004c8c6eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004c8c6e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004c8c71u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c8c71 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c8c73u, 2u, 0xc123ull, 0x0ull);
    {   /* 004c8c73 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8c75u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c8c75 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c8c78u, 6u, 0xaf2b4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2b48u));  /* 004c8c78 MOV dword ptr [EAX],0xaf2b48 */
    s3_instruction(c, 0x004c8c7eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004c8c7e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004c8c84u, 1u, 0x5eull, 0x0ull);
    {   /* 004c8c84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c8c85u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c8c85 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c8c8cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c8c8c LEAVE */
    s3_instruction(c, 0x004c8c8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c8c8d RET */
}
void fn_004cf344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf344u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf345u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf345 MOV ESI,ECX */
    s3_instruction(c, 0x004cf347u, 5u, 0xffffa926e8ull, 0x0ull);
    {   /* 004cf347 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf34cu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x004cf34cu);
    s3_instruction(c, 0x004cf34cu, 7u, 0xb8a683ull, 0x0ull);
    {   /* 004cf34c AND dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf353u, 7u, 0xbca683ull, 0x0ull);
    {   /* 004cf353 AND dword ptr [ESI + 0xbc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xbcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf35au, 6u, 0xaf2ca806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2ca8u));  /* 004cf35a MOV dword ptr [ESI],0xaf2ca8 */
    s3_instruction(c, 0x004cf360u, 7u, 0xaf2c5c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2c5cu));  /* 004cf360 MOV dword ptr [ESI + 0x4],0xaf2c5c */
    s3_instruction(c, 0x004cf367u, 7u, 0xaf2c580846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2c58u));  /* 004cf367 MOV dword ptr [ESI + 0x8],0xaf2c58 */
    s3_instruction(c, 0x004cf36eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cf36e MOV EAX,ESI */
    s3_instruction(c, 0x004cf370u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf370 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cf371 RET */
}
void fn_004cf681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf681u, 1u, 0x55ull, 0x0ull);
    {   /* 004cf681 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf682u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cf682 MOV EBP,ESP */
    s3_instruction(c, 0x004cf684u, 1u, 0x51ull, 0x0ull);
    {   /* 004cf684 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf685u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf685 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf686u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf686 MOV ESI,ECX */
    s3_instruction(c, 0x004cf688u, 2u, 0x6aull, 0x0ull);
    {   /* 004cf688 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf68au, 5u, 0xffffb64be8ull, 0x0ull);
    {   /* 004cf68a CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf68fu);
        recomp_call(c, 0x4cacdau);
    }
    s3_verify_return(c, 0x004cf68fu);
    s3_instruction(c, 0x004cf68fu, 2u, 0xff6aull, 0x0ull);
    {   /* 004cf68f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf691u, 2u, 0x6aull, 0x0ull);
    {   /* 004cf691 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf693u, 1u, 0x51ull, 0x0ull);
    {   /* 004cf693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf694u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cf694 MOV ECX,ESP */
    s3_instruction(c, 0x004cf696u, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 004cf696 MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x004cf699u, 3u, 0x875ffull, 0x0ull);
    {   /* 004cf699 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf69cu, 5u, 0xbde8ull, 0x0ull);
    {   /* 004cf69c CALL 0x4cf75e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf6a1u);
        CALL_FN(004cf75e);
    }
    s3_verify_return(c, 0x004cf6a1u);
    s3_instruction(c, 0x004cf6a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf6a1 MOV ECX,ESI */
    s3_instruction(c, 0x004cf6a3u, 5u, 0xffffb1f6e8ull, 0x0ull);
    {   /* 004cf6a3 CALL 0x4ca89e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf6a8u);
        recomp_call(c, 0x4ca89eu);
    }
    s3_verify_return(c, 0x004cf6a8u);
    s3_instruction(c, 0x004cf6a8u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004cf6a8 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004cf6abu, 1u, 0x48ull, 0x0ull);
    {   /* 004cf6ab DEC EAX */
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
    s3_instruction(c, 0x004cf6acu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004cf6ac MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004cf6afu, 10u, 0x1000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x1u));  /* 004cf6af MOV dword ptr [ESI + 0xb8],0x1 */
    s3_instruction(c, 0x004cf6b9u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004cf6b9 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf6bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cf6bfu);
    s3_instruction(c, 0x004cf6bfu, 5u, 0x1f405ull, 0x0ull);
    {   /* 004cf6bf ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x004cf6c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf6c4 MOV ECX,ESI */
    s3_instruction(c, 0x004cf6c6u, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 004cf6c6 MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x004cf6ccu, 5u, 0x10a4fe8ull, 0x0ull);
    {   /* 004cf6cc CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf6d1u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cf6d1u);
    s3_instruction(c, 0x004cf6d1u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf6d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf6d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cf6d2 LEAVE */
    s3_instruction(c, 0x004cf6d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf6d3 RET 0x4 */
}
void fn_004cf6d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf6d6u, 5u, 0xa857a4b8ull, 0x0ull);
    c->r[0] = 0xa857a4u;  /* 004cf6d6 MOV EAX,0xa857a4 */
    s3_instruction(c, 0x004cf6dbu, 5u, 0x5914b8e8ull, 0x0ull);
    {   /* 004cf6db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf6e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cf6e0u);
    s3_instruction(c, 0x004cf6e0u, 1u, 0x51ull, 0x0ull);
    {   /* 004cf6e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf6e1u, 7u, 0xb8b983ull, 0x0ull);
    {   /* 004cf6e1 CMP dword ptr [ECX + 0xb8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xb8u);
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
    s3_instruction(c, 0x004cf6e8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf6f4; }  /* 004cf6e8 JE 0x4cf6f4 */
    s3_instruction(c, 0x004cf6eau, 3u, 0x5c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5cu));  /* 004cf6ea MOV EAX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004cf6edu, 3u, 0x48518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x48u));  /* 004cf6ed MOV EDX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cf6f0u, 2u, 0xc23bull, 0x0ull);
    {   /* 004cf6f0 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf6f2u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004cf6f8; }  /* 004cf6f2 JL 0x4cf6f8 */
L_004cf6f4: ;
    s3_instruction(c, 0x004cf6f4u, 2u, 0xc032ull, 0x0ull);
    {   /* 004cf6f4 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf6f6u, 2u, 0x3aebull, 0x0ull);
    goto L_004cf732;  /* 004cf6f6 JMP 0x4cf732 */
L_004cf6f8: ;
    s3_instruction(c, 0x004cf6f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004cf6f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf6f9u, 1u, 0x52ull, 0x0ull);
    {   /* 004cf6f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf6fau, 1u, 0x50ull, 0x0ull);
    {   /* 004cf6fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf6fbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004cf6fb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cf6feu, 1u, 0x50ull, 0x0ull);
    {   /* 004cf6fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf6ffu, 3u, 0x34c183ull, 0x0ull);
    {   /* 004cf6ff ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x004cf702u, 5u, 0xfffa407be8ull, 0x0ull);
    {   /* 004cf702 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf707u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cf707u);
    s3_instruction(c, 0x004cf707u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004cf707 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf70bu, 2u, 0x16aull, 0x0ull);
    {   /* 004cf70b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf70du, 2u, 0x16aull, 0x0ull);
    {   /* 004cf70d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf70fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cf70f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cf712u, 5u, 0xfff46f5de8ull, 0x0ull);
    {   /* 004cf712 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf717u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x004cf717u);
    s3_instruction(c, 0x004cf717u, 2u, 0x188aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004cf717 MOV BL,byte ptr [EAX] */
    s3_instruction(c, 0x004cf719u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cf719 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf71bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cf71b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cf71eu, 5u, 0xfff46ffce8ull, 0x0ull);
    {   /* 004cf71e CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf723u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x004cf723u);
    s3_instruction(c, 0x004cf723u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cf723 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf727u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cf727 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cf72au, 5u, 0xfff36bb0e8ull, 0x0ull);
    {   /* 004cf72a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf72fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf72fu);
    s3_instruction(c, 0x004cf72fu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 004cf72f MOV AL,BL */
    s3_instruction(c, 0x004cf731u, 1u, 0x5bull, 0x0ull);
    {   /* 004cf731 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004cf732: ;
    s3_instruction(c, 0x004cf732u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cf732 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cf735u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cf735 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cf73cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cf73c LEAVE */
    s3_instruction(c, 0x004cf73du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cf73d RET */
}
void fn_004cf75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf75eu, 1u, 0x55ull, 0x0ull);
    {   /* 004cf75e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf75fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cf75f MOV EBP,ESP */
    s3_instruction(c, 0x004cf761u, 3u, 0x8458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 004cf761 MOV AL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cf764u, 4u, 0xb6580ull, 0x0ull);
    {   /* 004cf764 AND byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf768u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf768 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf769u, 3u, 0xa4588ull, 0x0ull);
    wr8((c->r[5] + 0xau), (uint8_t)((uint8_t)c->r[0]));  /* 004cf769 MOV byte ptr [EBP + 0xa],AL */
    s3_instruction(c, 0x004cf76cu, 2u, 0xff6aull, 0x0ull);
    {   /* 004cf76c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf76eu, 3u, 0xa458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xau);  /* 004cf76e LEA EAX,dword ptr [EBP + 0xa] */
    s3_instruction(c, 0x004cf771u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf771 MOV ESI,ECX */
    s3_instruction(c, 0x004cf773u, 3u, 0x2683ull, 0x0ull);
    {   /* 004cf773 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf776u, 1u, 0x50ull, 0x0ull);
    {   /* 004cf776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf777u, 5u, 0xfff44e9be8ull, 0x0ull);
    {   /* 004cf777 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf77cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004cf77cu);
    s3_instruction(c, 0x004cf77cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cf77c MOV EAX,ESI */
    s3_instruction(c, 0x004cf77eu, 1u, 0x5eull, 0x0ull);
    {   /* 004cf77e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf77fu, 1u, 0x5dull, 0x0ull);
    {   /* 004cf77f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004cf780u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf780 RET 0x4 */
}
