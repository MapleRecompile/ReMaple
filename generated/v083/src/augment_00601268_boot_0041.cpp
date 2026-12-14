#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00410621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410621u, 1u, 0x56ull, 0x0ull);
    {   /* 00410621 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410622u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00410622 MOV ESI,ECX */
    s3_instruction(c, 0x00410624u, 5u, 0x38e8ull, 0x0ull);
    {   /* 00410624 CALL 0x410661 */
        c->r[4] -= 4; wr32(c->r[4], 0x410629u);
        CALL_FN(00410661);
    }
    s3_verify_return(c, 0x00410629u);
    s3_instruction(c, 0x00410629u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00410629 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041062eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041063b; }  /* 0041062e JE 0x41063b */
    s3_instruction(c, 0x00410630u, 1u, 0x56ull, 0x0ull);
    {   /* 00410630 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410631u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00410631 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00410636u, 5u, 0xffff2bb2e8ull, 0x0ull);
    {   /* 00410636 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41063bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041063bu);
L_0041063b: ;
    s3_instruction(c, 0x0041063bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041063b MOV EAX,ESI */
    s3_instruction(c, 0x0041063du, 1u, 0x5eull, 0x0ull);
    {   /* 0041063d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041063eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041063e RET 0x4 */
}
void fn_00410641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410641u, 1u, 0x56ull, 0x0ull);
    {   /* 00410641 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410642u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00410642 MOV ESI,ECX */
    s3_instruction(c, 0x00410644u, 5u, 0x4ee8ull, 0x0ull);
    {   /* 00410644 CALL 0x410697 */
        c->r[4] -= 4; wr32(c->r[4], 0x410649u);
        CALL_FN(00410697);
    }
    s3_verify_return(c, 0x00410649u);
    s3_instruction(c, 0x00410649u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00410649 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041064eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041065b; }  /* 0041064e JE 0x41065b */
    s3_instruction(c, 0x00410650u, 1u, 0x56ull, 0x0ull);
    {   /* 00410650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410651u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00410651 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00410656u, 5u, 0xffff2b92e8ull, 0x0ull);
    {   /* 00410656 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41065bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041065bu);
L_0041065b: ;
    s3_instruction(c, 0x0041065bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041065b MOV EAX,ESI */
    s3_instruction(c, 0x0041065du, 1u, 0x5eull, 0x0ull);
    {   /* 0041065d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041065eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041065e RET 0x4 */
}
void fn_00410661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410661u, 5u, 0xa76fdcb8ull, 0x0ull);
    c->r[0] = 0xa76fdcu;  /* 00410661 MOV EAX,0xa76fdc */
    s3_instruction(c, 0x00410666u, 5u, 0x65052de8ull, 0x0ull);
    {   /* 00410666 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41066bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041066bu);
    s3_instruction(c, 0x0041066bu, 1u, 0x51ull, 0x0ull);
    {   /* 0041066b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041066cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041066c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041066du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041066d MOV ESI,ECX */
    s3_instruction(c, 0x0041066fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041066f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00410672u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00410672 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00410676u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00410676 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00410679u, 6u, 0xaf071801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0718u));  /* 00410679 MOV dword ptr [ECX],0xaf0718 */
    s3_instruction(c, 0x0041067fu, 5u, 0x66cee8ull, 0x0ull);
    {   /* 0041067f CALL 0x416d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x410684u);
        recomp_call(c, 0x416d52u);
    }
    s3_verify_return(c, 0x00410684u);
    s3_instruction(c, 0x00410684u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00410684 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00410687u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00410687 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0041068du, 1u, 0x5eull, 0x0ull);
    {   /* 0041068d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041068eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041068e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00410695u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00410695 LEAVE */
    s3_instruction(c, 0x00410696u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410696 RET */
}
void fn_00410697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410697u, 5u, 0xa76ff0b8ull, 0x0ull);
    c->r[0] = 0xa76ff0u;  /* 00410697 MOV EAX,0xa76ff0 */
    s3_instruction(c, 0x0041069cu, 5u, 0x6504f7e8ull, 0x0ull);
    {   /* 0041069c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4106a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004106a1u);
    s3_instruction(c, 0x004106a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004106a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106a2u, 1u, 0x56ull, 0x0ull);
    {   /* 004106a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004106a3 MOV ESI,ECX */
    s3_instruction(c, 0x004106a5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004106a5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004106a8u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004106a8 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004106abu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004106ab AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004106afu, 2u, 0xc085ull, 0x0ull);
    {   /* 004106af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004106b1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004106b9; }  /* 004106b1 JE 0x4106b9 */
    s3_instruction(c, 0x004106b3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004106b3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004106b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004106b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106b6u, 3u, 0x851ffull, 0x0ull);
    {   /* 004106b6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4106b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004106b9u);
L_004106b9: ;
    s3_instruction(c, 0x004106b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004106b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004106bcu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004106bc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004106c2u, 1u, 0x5eull, 0x0ull);
    {   /* 004106c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004106c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004106c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004106cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004106ca LEAVE */
    s3_instruction(c, 0x004106cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004106cb RET */
}
void fn_00411058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00411058u, 1u, 0x56ull, 0x0ull);
    {   /* 00411058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411059u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00411059 MOV ESI,ECX */
    s3_instruction(c, 0x0041105bu, 5u, 0x38e8ull, 0x0ull);
    {   /* 0041105b CALL 0x411098 */
        c->r[4] -= 4; wr32(c->r[4], 0x411060u);
        CALL_FN(00411098);
    }
    s3_verify_return(c, 0x00411060u);
    s3_instruction(c, 0x00411060u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00411060 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00411065u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00411072; }  /* 00411065 JE 0x411072 */
    s3_instruction(c, 0x00411067u, 1u, 0x56ull, 0x0ull);
    {   /* 00411067 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411068u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00411068 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041106du, 5u, 0xffff217be8ull, 0x0ull);
    {   /* 0041106d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x411072u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00411072u);
L_00411072: ;
    s3_instruction(c, 0x00411072u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00411072 MOV EAX,ESI */
    s3_instruction(c, 0x00411074u, 1u, 0x5eull, 0x0ull);
    {   /* 00411074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00411075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00411075 RET 0x4 */
}
void fn_00411078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00411078u, 1u, 0x56ull, 0x0ull);
    {   /* 00411078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411079u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00411079 MOV ESI,ECX */
    s3_instruction(c, 0x0041107bu, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0041107b CALL 0x4110ce */
        c->r[4] -= 4; wr32(c->r[4], 0x411080u);
        CALL_FN(004110ce);
    }
    s3_verify_return(c, 0x00411080u);
    s3_instruction(c, 0x00411080u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00411080 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00411085u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00411092; }  /* 00411085 JE 0x411092 */
    s3_instruction(c, 0x00411087u, 1u, 0x56ull, 0x0ull);
    {   /* 00411087 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411088u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00411088 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041108du, 5u, 0xffff215be8ull, 0x0ull);
    {   /* 0041108d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x411092u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00411092u);
L_00411092: ;
    s3_instruction(c, 0x00411092u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00411092 MOV EAX,ESI */
    s3_instruction(c, 0x00411094u, 1u, 0x5eull, 0x0ull);
    {   /* 00411094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00411095u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00411095 RET 0x4 */
}
void fn_00411098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00411098u, 5u, 0xa77174b8ull, 0x0ull);
    c->r[0] = 0xa77174u;  /* 00411098 MOV EAX,0xa77174 */
    s3_instruction(c, 0x0041109du, 5u, 0x64faf6e8ull, 0x0ull);
    {   /* 0041109d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4110a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004110a2u);
    s3_instruction(c, 0x004110a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004110a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004110a3u, 1u, 0x56ull, 0x0ull);
    {   /* 004110a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004110a4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004110a4 MOV ESI,ECX */
    s3_instruction(c, 0x004110a6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004110a6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004110a9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004110a9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004110adu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 004110ad LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004110b0u, 6u, 0xaf072401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0724u));  /* 004110b0 MOV dword ptr [ECX],0xaf0724 */
    s3_instruction(c, 0x004110b6u, 5u, 0x5d0fe8ull, 0x0ull);
    {   /* 004110b6 CALL 0x416dca */
        c->r[4] -= 4; wr32(c->r[4], 0x4110bbu);
        recomp_call(c, 0x416dcau);
    }
    s3_verify_return(c, 0x004110bbu);
    s3_instruction(c, 0x004110bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004110bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004110beu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004110be MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004110c4u, 1u, 0x5eull, 0x0ull);
    {   /* 004110c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004110c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004110c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004110ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004110cc LEAVE */
    s3_instruction(c, 0x004110cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004110cd RET */
}
void fn_004110ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004110ceu, 5u, 0xa77188b8ull, 0x0ull);
    c->r[0] = 0xa77188u;  /* 004110ce MOV EAX,0xa77188 */
    s3_instruction(c, 0x004110d3u, 5u, 0x64fac0e8ull, 0x0ull);
    {   /* 004110d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4110d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004110d8u);
    s3_instruction(c, 0x004110d8u, 1u, 0x51ull, 0x0ull);
    {   /* 004110d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004110d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004110d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004110dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004110da MOV ESI,ECX */
    s3_instruction(c, 0x004110dcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004110dc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004110dfu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004110df MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004110e2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004110e2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004110e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004110e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004110e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004110f0; }  /* 004110e8 JE 0x4110f0 */
    s3_instruction(c, 0x004110eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004110ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004110ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004110ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004110edu, 3u, 0x851ffull, 0x0ull);
    {   /* 004110ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4110f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004110f0u);
L_004110f0: ;
    s3_instruction(c, 0x004110f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004110f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004110f3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004110f3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004110f9u, 1u, 0x5eull, 0x0ull);
    {   /* 004110f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004110fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004110fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00411101u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00411101 LEAVE */
    s3_instruction(c, 0x00411102u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00411102 RET */
}
void fn_00411b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00411b65u, 1u, 0x56ull, 0x0ull);
    {   /* 00411b65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411b66u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00411b66 MOV ESI,ECX */
    s3_instruction(c, 0x00411b68u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00411b68 CALL 0x411b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x411b6du);
        CALL_FN(00411b85);
    }
    s3_verify_return(c, 0x00411b6du);
    s3_instruction(c, 0x00411b6du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00411b6d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00411b72u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00411b7f; }  /* 00411b72 JE 0x411b7f */
    s3_instruction(c, 0x00411b74u, 1u, 0x56ull, 0x0ull);
    {   /* 00411b74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411b75u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00411b75 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00411b7au, 5u, 0xffff166ee8ull, 0x0ull);
    {   /* 00411b7a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x411b7fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00411b7fu);
L_00411b7f: ;
    s3_instruction(c, 0x00411b7fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00411b7f MOV EAX,ESI */
    s3_instruction(c, 0x00411b81u, 1u, 0x5eull, 0x0ull);
    {   /* 00411b81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00411b82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00411b82 RET 0x4 */
}
void fn_00411b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00411b85u, 5u, 0xa77358b8ull, 0x0ull);
    c->r[0] = 0xa77358u;  /* 00411b85 MOV EAX,0xa77358 */
    s3_instruction(c, 0x00411b8au, 5u, 0x64f009e8ull, 0x0ull);
    {   /* 00411b8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x411b8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00411b8fu);
    s3_instruction(c, 0x00411b8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00411b8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411b90u, 1u, 0x56ull, 0x0ull);
    {   /* 00411b90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00411b91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00411b91 MOV ESI,ECX */
    s3_instruction(c, 0x00411b93u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00411b93 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00411b96u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00411b96 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00411b9au, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00411b9a LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00411b9du, 6u, 0xaf071801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0718u));  /* 00411b9d MOV dword ptr [ECX],0xaf0718 */
    s3_instruction(c, 0x00411ba3u, 5u, 0x51aae8ull, 0x0ull);
    {   /* 00411ba3 CALL 0x416d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x411ba8u);
        recomp_call(c, 0x416d52u);
    }
    s3_verify_return(c, 0x00411ba8u);
    s3_instruction(c, 0x00411ba8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00411ba8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00411babu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00411bab MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00411bb1u, 1u, 0x5eull, 0x0ull);
    {   /* 00411bb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00411bb2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00411bb2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00411bb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00411bb9 LEAVE */
    s3_instruction(c, 0x00411bbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00411bba RET */
}
void fn_00412524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00412524u, 1u, 0x56ull, 0x0ull);
    {   /* 00412524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412525u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00412525 MOV ESI,ECX */
    s3_instruction(c, 0x00412527u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00412527 CALL 0x412544 */
        c->r[4] -= 4; wr32(c->r[4], 0x41252cu);
        CALL_FN(00412544);
    }
    s3_verify_return(c, 0x0041252cu);
    s3_instruction(c, 0x0041252cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041252c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00412531u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041253e; }  /* 00412531 JE 0x41253e */
    s3_instruction(c, 0x00412533u, 1u, 0x56ull, 0x0ull);
    {   /* 00412533 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412534u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00412534 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00412539u, 5u, 0xffff0cafe8ull, 0x0ull);
    {   /* 00412539 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41253eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041253eu);
L_0041253e: ;
    s3_instruction(c, 0x0041253eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041253e MOV EAX,ESI */
    s3_instruction(c, 0x00412540u, 1u, 0x5eull, 0x0ull);
    {   /* 00412540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00412541u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00412541 RET 0x4 */
}
void fn_00412544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00412544u, 5u, 0xa773ffb8ull, 0x0ull);
    c->r[0] = 0xa773ffu;  /* 00412544 MOV EAX,0xa773ff */
    s3_instruction(c, 0x00412549u, 5u, 0x64e64ae8ull, 0x0ull);
    {   /* 00412549 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41254eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041254eu);
    s3_instruction(c, 0x0041254eu, 1u, 0x51ull, 0x0ull);
    {   /* 0041254e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041254fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041254f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412550u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00412550 MOV ESI,ECX */
    s3_instruction(c, 0x00412552u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00412552 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00412555u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00412555 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00412558u, 2u, 0xc085ull, 0x0ull);
    {   /* 00412558 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041255au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0041255a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00412561u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00412569; }  /* 00412561 JE 0x412569 */
    s3_instruction(c, 0x00412563u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00412563 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00412565u, 1u, 0x50ull, 0x0ull);
    {   /* 00412565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412566u, 3u, 0x851ffull, 0x0ull);
    {   /* 00412566 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x412569u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00412569u);
L_00412569: ;
    s3_instruction(c, 0x00412569u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00412569 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041256cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0041256c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00412570u, 2u, 0xc085ull, 0x0ull);
    {   /* 00412570 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00412572u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041257a; }  /* 00412572 JE 0x41257a */
    s3_instruction(c, 0x00412574u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00412574 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00412576u, 1u, 0x50ull, 0x0ull);
    {   /* 00412576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412577u, 3u, 0x851ffull, 0x0ull);
    {   /* 00412577 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41257au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041257au);
L_0041257a: ;
    s3_instruction(c, 0x0041257au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041257a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041257du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0041257d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00412583u, 1u, 0x5eull, 0x0ull);
    {   /* 00412583 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00412584u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00412584 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041258bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041258b LEAVE */
    s3_instruction(c, 0x0041258cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041258c RET */
}
void fn_004126c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004126c3u, 1u, 0x56ull, 0x0ull);
    {   /* 004126c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004126c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004126c4 MOV ESI,ECX */
    s3_instruction(c, 0x004126c6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 004126c6 CALL 0x4126e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4126cbu);
        CALL_FN(004126e3);
    }
    s3_verify_return(c, 0x004126cbu);
    s3_instruction(c, 0x004126cbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004126cb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004126d0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004126dd; }  /* 004126d0 JE 0x4126dd */
    s3_instruction(c, 0x004126d2u, 1u, 0x56ull, 0x0ull);
    {   /* 004126d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004126d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004126d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004126d8u, 5u, 0xffff0b10e8ull, 0x0ull);
    {   /* 004126d8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4126ddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004126ddu);
L_004126dd: ;
    s3_instruction(c, 0x004126ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004126dd MOV EAX,ESI */
    s3_instruction(c, 0x004126dfu, 1u, 0x5eull, 0x0ull);
    {   /* 004126df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004126e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004126e0 RET 0x4 */
}
void fn_004126e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004126e3u, 5u, 0xa7743bb8ull, 0x0ull);
    c->r[0] = 0xa7743bu;  /* 004126e3 MOV EAX,0xa7743b */
    s3_instruction(c, 0x004126e8u, 5u, 0x64e4abe8ull, 0x0ull);
    {   /* 004126e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4126edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004126edu);
    s3_instruction(c, 0x004126edu, 1u, 0x51ull, 0x0ull);
    {   /* 004126ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004126eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004126ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004126efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004126ef MOV ESI,ECX */
    s3_instruction(c, 0x004126f1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004126f1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004126f4u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004126f4 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004126f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004126f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004126f9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004126f9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00412700u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00412708; }  /* 00412700 JE 0x412708 */
    s3_instruction(c, 0x00412702u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00412702 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00412704u, 1u, 0x50ull, 0x0ull);
    {   /* 00412704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412705u, 3u, 0x851ffull, 0x0ull);
    {   /* 00412705 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x412708u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00412708u);
L_00412708: ;
    s3_instruction(c, 0x00412708u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00412708 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041270bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0041270b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041270fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0041270f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00412711u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00412719; }  /* 00412711 JE 0x412719 */
    s3_instruction(c, 0x00412713u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00412713 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00412715u, 1u, 0x50ull, 0x0ull);
    {   /* 00412715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00412716u, 3u, 0x851ffull, 0x0ull);
    {   /* 00412716 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x412719u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00412719u);
L_00412719: ;
    s3_instruction(c, 0x00412719u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00412719 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041271cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0041271c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00412722u, 1u, 0x5eull, 0x0ull);
    {   /* 00412722 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00412723u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00412723 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041272au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041272a LEAVE */
    s3_instruction(c, 0x0041272bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041272b RET */
}
void fn_004150e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004150e0u, 1u, 0x56ull, 0x0ull);
    {   /* 004150e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004150e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004150e1 MOV ESI,ECX */
    s3_instruction(c, 0x004150e3u, 6u, 0xaf067806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0678u));  /* 004150e3 MOV dword ptr [ESI],0xaf0678 */
    s3_instruction(c, 0x004150e9u, 5u, 0x165fe8ull, 0x0ull);
    {   /* 004150e9 CALL 0x41674d */
        c->r[4] -= 4; wr32(c->r[4], 0x4150eeu);
        CALL_FN(0041674d);
    }
    s3_verify_return(c, 0x004150eeu);
    s3_instruction(c, 0x004150eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004150ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004150f3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415100; }  /* 004150f3 JE 0x415100 */
    s3_instruction(c, 0x004150f5u, 1u, 0x56ull, 0x0ull);
    {   /* 004150f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004150f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004150f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004150fbu, 5u, 0xfffee0ede8ull, 0x0ull);
    {   /* 004150fb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415100u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415100u);
L_00415100: ;
    s3_instruction(c, 0x00415100u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415100 MOV EAX,ESI */
    s3_instruction(c, 0x00415102u, 1u, 0x5eull, 0x0ull);
    {   /* 00415102 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415103u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415103 RET 0x4 */
}
void fn_00415106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415106u, 1u, 0x56ull, 0x0ull);
    {   /* 00415106 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415107u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415107 MOV ESI,ECX */
    s3_instruction(c, 0x00415109u, 6u, 0xaf069006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0690u));  /* 00415109 MOV dword ptr [ESI],0xaf0690 */
    s3_instruction(c, 0x0041510fu, 5u, 0x18aae8ull, 0x0ull);
    {   /* 0041510f CALL 0x4169be */
        c->r[4] -= 4; wr32(c->r[4], 0x415114u);
        recomp_call(c, 0x4169beu);
    }
    s3_verify_return(c, 0x00415114u);
    s3_instruction(c, 0x00415114u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415114 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415119u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415126; }  /* 00415119 JE 0x415126 */
    s3_instruction(c, 0x0041511bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041511b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041511cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041511c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415121u, 5u, 0xfffee0c7e8ull, 0x0ull);
    {   /* 00415121 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415126u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415126u);
L_00415126: ;
    s3_instruction(c, 0x00415126u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415126 MOV EAX,ESI */
    s3_instruction(c, 0x00415128u, 1u, 0x5eull, 0x0ull);
    {   /* 00415128 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415129u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415129 RET 0x4 */
}
void fn_0041512c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041512cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041512c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041512du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041512d MOV ESI,ECX */
    s3_instruction(c, 0x0041512fu, 6u, 0xaf06ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf06acu));  /* 0041512f MOV dword ptr [ESI],0xaf06ac */
    s3_instruction(c, 0x00415135u, 5u, 0x1a38e8ull, 0x0ull);
    {   /* 00415135 CALL 0x416b72 */
        c->r[4] -= 4; wr32(c->r[4], 0x41513au);
        recomp_call(c, 0x416b72u);
    }
    s3_verify_return(c, 0x0041513au);
    s3_instruction(c, 0x0041513au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041513a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041513fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041514c; }  /* 0041513f JE 0x41514c */
    s3_instruction(c, 0x00415141u, 1u, 0x56ull, 0x0ull);
    {   /* 00415141 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415142u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415142 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415147u, 5u, 0xfffee0a1e8ull, 0x0ull);
    {   /* 00415147 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41514cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041514cu);
L_0041514c: ;
    s3_instruction(c, 0x0041514cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041514c MOV EAX,ESI */
    s3_instruction(c, 0x0041514eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041514e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041514fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041514f RET 0x4 */
}
void fn_00415152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415152u, 1u, 0x56ull, 0x0ull);
    {   /* 00415152 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415153u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415153 MOV ESI,ECX */
    s3_instruction(c, 0x00415155u, 6u, 0xaf06bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf06bcu));  /* 00415155 MOV dword ptr [ESI],0xaf06bc */
    s3_instruction(c, 0x0041515bu, 5u, 0x1a8ae8ull, 0x0ull);
    {   /* 0041515b CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x415160u);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x00415160u);
    s3_instruction(c, 0x00415160u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415160 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415165u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415172; }  /* 00415165 JE 0x415172 */
    s3_instruction(c, 0x00415167u, 1u, 0x56ull, 0x0ull);
    {   /* 00415167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415168u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415168 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041516du, 5u, 0xfffee07be8ull, 0x0ull);
    {   /* 0041516d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415172u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415172u);
L_00415172: ;
    s3_instruction(c, 0x00415172u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415172 MOV EAX,ESI */
    s3_instruction(c, 0x00415174u, 1u, 0x5eull, 0x0ull);
    {   /* 00415174 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415175u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415175 RET 0x4 */
}
void fn_00415178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415178u, 1u, 0x56ull, 0x0ull);
    {   /* 00415178 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415179u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415179 MOV ESI,ECX */
    s3_instruction(c, 0x0041517bu, 6u, 0xaf06c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf06c8u));  /* 0041517b MOV dword ptr [ESI],0xaf06c8 */
    s3_instruction(c, 0x00415181u, 5u, 0x1adce8ull, 0x0ull);
    {   /* 00415181 CALL 0x416c62 */
        c->r[4] -= 4; wr32(c->r[4], 0x415186u);
        recomp_call(c, 0x416c62u);
    }
    s3_verify_return(c, 0x00415186u);
    s3_instruction(c, 0x00415186u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415186 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041518bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415198; }  /* 0041518b JE 0x415198 */
    s3_instruction(c, 0x0041518du, 1u, 0x56ull, 0x0ull);
    {   /* 0041518d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041518eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041518e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415193u, 5u, 0xfffee055e8ull, 0x0ull);
    {   /* 00415193 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415198u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415198u);
L_00415198: ;
    s3_instruction(c, 0x00415198u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415198 MOV EAX,ESI */
    s3_instruction(c, 0x0041519au, 1u, 0x5eull, 0x0ull);
    {   /* 0041519a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041519bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041519b RET 0x4 */
}
void fn_0041519e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041519eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041519e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041519fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041519f MOV ESI,ECX */
    s3_instruction(c, 0x004151a1u, 6u, 0xaf070806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0708u));  /* 004151a1 MOV dword ptr [ESI],0xaf0708 */
    s3_instruction(c, 0x004151a7u, 5u, 0x1b2ee8ull, 0x0ull);
    {   /* 004151a7 CALL 0x416cda */
        c->r[4] -= 4; wr32(c->r[4], 0x4151acu);
        recomp_call(c, 0x416cdau);
    }
    s3_verify_return(c, 0x004151acu);
    s3_instruction(c, 0x004151acu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004151ac TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004151b1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004151be; }  /* 004151b1 JE 0x4151be */
    s3_instruction(c, 0x004151b3u, 1u, 0x56ull, 0x0ull);
    {   /* 004151b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004151b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004151b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004151b9u, 5u, 0xfffee02fe8ull, 0x0ull);
    {   /* 004151b9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4151beu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004151beu);
L_004151be: ;
    s3_instruction(c, 0x004151beu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004151be MOV EAX,ESI */
    s3_instruction(c, 0x004151c0u, 1u, 0x5eull, 0x0ull);
    {   /* 004151c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004151c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004151c1 RET 0x4 */
}
void fn_004151c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004151c4u, 1u, 0x56ull, 0x0ull);
    {   /* 004151c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004151c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004151c5 MOV ESI,ECX */
    s3_instruction(c, 0x004151c7u, 6u, 0xaf071806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0718u));  /* 004151c7 MOV dword ptr [ESI],0xaf0718 */
    s3_instruction(c, 0x004151cdu, 5u, 0x1b80e8ull, 0x0ull);
    {   /* 004151cd CALL 0x416d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x4151d2u);
        recomp_call(c, 0x416d52u);
    }
    s3_verify_return(c, 0x004151d2u);
    s3_instruction(c, 0x004151d2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004151d2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004151d7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004151e4; }  /* 004151d7 JE 0x4151e4 */
    s3_instruction(c, 0x004151d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004151d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004151dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004151da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004151dfu, 5u, 0xfffee009e8ull, 0x0ull);
    {   /* 004151df CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4151e4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004151e4u);
L_004151e4: ;
    s3_instruction(c, 0x004151e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004151e4 MOV EAX,ESI */
    s3_instruction(c, 0x004151e6u, 1u, 0x5eull, 0x0ull);
    {   /* 004151e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004151e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004151e7 RET 0x4 */
}
void fn_004151ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004151eau, 1u, 0x56ull, 0x0ull);
    {   /* 004151ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004151ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004151eb MOV ESI,ECX */
    s3_instruction(c, 0x004151edu, 6u, 0xaf072406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0724u));  /* 004151ed MOV dword ptr [ESI],0xaf0724 */
    s3_instruction(c, 0x004151f3u, 5u, 0x1bd2e8ull, 0x0ull);
    {   /* 004151f3 CALL 0x416dca */
        c->r[4] -= 4; wr32(c->r[4], 0x4151f8u);
        recomp_call(c, 0x416dcau);
    }
    s3_verify_return(c, 0x004151f8u);
    s3_instruction(c, 0x004151f8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004151f8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004151fdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041520a; }  /* 004151fd JE 0x41520a */
    s3_instruction(c, 0x004151ffu, 1u, 0x56ull, 0x0ull);
    {   /* 004151ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415200u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415200 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415205u, 5u, 0xfffedfe3e8ull, 0x0ull);
    {   /* 00415205 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41520au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041520au);
L_0041520a: ;
    s3_instruction(c, 0x0041520au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041520a MOV EAX,ESI */
    s3_instruction(c, 0x0041520cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041520c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041520du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041520d RET 0x4 */
}
void fn_00415210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415210u, 1u, 0x56ull, 0x0ull);
    {   /* 00415210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415211u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415211 MOV ESI,ECX */
    s3_instruction(c, 0x00415213u, 6u, 0xaf068806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0688u));  /* 00415213 MOV dword ptr [ESI],0xaf0688 */
    s3_instruction(c, 0x00415219u, 5u, 0x1d36e8ull, 0x0ull);
    {   /* 00415219 CALL 0x416f54 */
        c->r[4] -= 4; wr32(c->r[4], 0x41521eu);
        CALL_FN(00416f54);
    }
    s3_verify_return(c, 0x0041521eu);
    s3_instruction(c, 0x0041521eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041521e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415223u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415230; }  /* 00415223 JE 0x415230 */
    s3_instruction(c, 0x00415225u, 1u, 0x56ull, 0x0ull);
    {   /* 00415225 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415226u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415226 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041522bu, 5u, 0xfffedfbde8ull, 0x0ull);
    {   /* 0041522b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415230u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415230u);
L_00415230: ;
    s3_instruction(c, 0x00415230u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415230 MOV EAX,ESI */
    s3_instruction(c, 0x00415232u, 1u, 0x5eull, 0x0ull);
    {   /* 00415232 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415233u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415233 RET 0x4 */
}
void fn_00415236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415236u, 1u, 0x56ull, 0x0ull);
    {   /* 00415236 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415237u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415237 MOV ESI,ECX */
    s3_instruction(c, 0x00415239u, 6u, 0xaf068406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0684u));  /* 00415239 MOV dword ptr [ESI],0xaf0684 */
    s3_instruction(c, 0x0041523fu, 5u, 0x1ef6e8ull, 0x0ull);
    {   /* 0041523f CALL 0x41713a */
        c->r[4] -= 4; wr32(c->r[4], 0x415244u);
        CALL_FN(0041713a);
    }
    s3_verify_return(c, 0x00415244u);
    s3_instruction(c, 0x00415244u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415244 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415249u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415256; }  /* 00415249 JE 0x415256 */
    s3_instruction(c, 0x0041524bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041524b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041524cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041524c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415251u, 5u, 0xfffedf97e8ull, 0x0ull);
    {   /* 00415251 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415256u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415256u);
L_00415256: ;
    s3_instruction(c, 0x00415256u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415256 MOV EAX,ESI */
    s3_instruction(c, 0x00415258u, 1u, 0x5eull, 0x0ull);
    {   /* 00415258 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415259u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415259 RET 0x4 */
}
void fn_0041525c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041525cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041525c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041525du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041525d MOV ESI,ECX */
    s3_instruction(c, 0x0041525fu, 6u, 0xaf068006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0680u));  /* 0041525f MOV dword ptr [ESI],0xaf0680 */
    s3_instruction(c, 0x00415265u, 5u, 0x1f83e8ull, 0x0ull);
    {   /* 00415265 CALL 0x4171ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41526au);
        CALL_FN(004171ed);
    }
    s3_verify_return(c, 0x0041526au);
    s3_instruction(c, 0x0041526au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041526a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041526fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041527c; }  /* 0041526f JE 0x41527c */
    s3_instruction(c, 0x00415271u, 1u, 0x56ull, 0x0ull);
    {   /* 00415271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415272u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415272 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415277u, 5u, 0xfffedf71e8ull, 0x0ull);
    {   /* 00415277 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41527cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041527cu);
L_0041527c: ;
    s3_instruction(c, 0x0041527cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041527c MOV EAX,ESI */
    s3_instruction(c, 0x0041527eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041527e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041527fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041527f RET 0x4 */
}
void fn_00415282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415282u, 1u, 0x56ull, 0x0ull);
    {   /* 00415282 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415283u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415283 MOV ESI,ECX */
    s3_instruction(c, 0x00415285u, 6u, 0xaf067c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf067cu));  /* 00415285 MOV dword ptr [ESI],0xaf067c */
    s3_instruction(c, 0x0041528bu, 5u, 0x2107e8ull, 0x0ull);
    {   /* 0041528b CALL 0x417397 */
        c->r[4] -= 4; wr32(c->r[4], 0x415290u);
        CALL_FN(00417397);
    }
    s3_verify_return(c, 0x00415290u);
    s3_instruction(c, 0x00415290u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415290 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415295u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004152a2; }  /* 00415295 JE 0x4152a2 */
    s3_instruction(c, 0x00415297u, 1u, 0x56ull, 0x0ull);
    {   /* 00415297 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415298u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415298 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041529du, 5u, 0xfffedf4be8ull, 0x0ull);
    {   /* 0041529d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4152a2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004152a2u);
L_004152a2: ;
    s3_instruction(c, 0x004152a2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004152a2 MOV EAX,ESI */
    s3_instruction(c, 0x004152a4u, 1u, 0x5eull, 0x0ull);
    {   /* 004152a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004152a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004152a5 RET 0x4 */
}
void fn_004152a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004152a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004152a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004152a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004152a9 MOV ESI,ECX */
    s3_instruction(c, 0x004152abu, 6u, 0xaf067406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0674u));  /* 004152ab MOV dword ptr [ESI],0xaf0674 */
    s3_instruction(c, 0x004152b1u, 5u, 0x2194e8ull, 0x0ull);
    {   /* 004152b1 CALL 0x41744a */
        c->r[4] -= 4; wr32(c->r[4], 0x4152b6u);
        CALL_FN(0041744a);
    }
    s3_verify_return(c, 0x004152b6u);
    s3_instruction(c, 0x004152b6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004152b6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004152bbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004152c8; }  /* 004152bb JE 0x4152c8 */
    s3_instruction(c, 0x004152bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004152bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004152beu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004152be MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004152c3u, 5u, 0xfffedf25e8ull, 0x0ull);
    {   /* 004152c3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4152c8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004152c8u);
L_004152c8: ;
    s3_instruction(c, 0x004152c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004152c8 MOV EAX,ESI */
    s3_instruction(c, 0x004152cau, 1u, 0x5eull, 0x0ull);
    {   /* 004152ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004152cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004152cb RET 0x4 */
}
void fn_004152ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004152ceu, 1u, 0x56ull, 0x0ull);
    {   /* 004152ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004152cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004152cf MOV ESI,ECX */
    s3_instruction(c, 0x004152d1u, 6u, 0xaf067006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0670u));  /* 004152d1 MOV dword ptr [ESI],0xaf0670 */
    s3_instruction(c, 0x004152d7u, 5u, 0x22e6e8ull, 0x0ull);
    {   /* 004152d7 CALL 0x4175c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4152dcu);
        CALL_FN(004175c2);
    }
    s3_verify_return(c, 0x004152dcu);
    s3_instruction(c, 0x004152dcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004152dc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004152e1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004152ee; }  /* 004152e1 JE 0x4152ee */
    s3_instruction(c, 0x004152e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004152e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004152e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004152e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004152e9u, 5u, 0xfffedeffe8ull, 0x0ull);
    {   /* 004152e9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4152eeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004152eeu);
L_004152ee: ;
    s3_instruction(c, 0x004152eeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004152ee MOV EAX,ESI */
    s3_instruction(c, 0x004152f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004152f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004152f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004152f1 RET 0x4 */
}
void fn_004152f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004152f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004152f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004152f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004152f5 MOV ESI,ECX */
    s3_instruction(c, 0x004152f7u, 6u, 0xaf066c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf066cu));  /* 004152f7 MOV dword ptr [ESI],0xaf066c */
    s3_instruction(c, 0x004152fdu, 5u, 0x2373e8ull, 0x0ull);
    {   /* 004152fd CALL 0x417675 */
        c->r[4] -= 4; wr32(c->r[4], 0x415302u);
        CALL_FN(00417675);
    }
    s3_verify_return(c, 0x00415302u);
    s3_instruction(c, 0x00415302u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415302 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415307u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415314; }  /* 00415307 JE 0x415314 */
    s3_instruction(c, 0x00415309u, 1u, 0x56ull, 0x0ull);
    {   /* 00415309 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041530au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041530a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041530fu, 5u, 0xfffeded9e8ull, 0x0ull);
    {   /* 0041530f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415314u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415314u);
L_00415314: ;
    s3_instruction(c, 0x00415314u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415314 MOV EAX,ESI */
    s3_instruction(c, 0x00415316u, 1u, 0x5eull, 0x0ull);
    {   /* 00415316 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415317u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415317 RET 0x4 */
}
void fn_0041531a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041531au, 1u, 0x56ull, 0x0ull);
    {   /* 0041531a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041531bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041531b MOV ESI,ECX */
    s3_instruction(c, 0x0041531du, 6u, 0xaf066806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0668u));  /* 0041531d MOV dword ptr [ESI],0xaf0668 */
    s3_instruction(c, 0x00415323u, 5u, 0x24c5e8ull, 0x0ull);
    {   /* 00415323 CALL 0x4177ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415328u);
        CALL_FN(004177ed);
    }
    s3_verify_return(c, 0x00415328u);
    s3_instruction(c, 0x00415328u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415328 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041532du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041533a; }  /* 0041532d JE 0x41533a */
    s3_instruction(c, 0x0041532fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041532f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415330u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415330 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415335u, 5u, 0xfffedeb3e8ull, 0x0ull);
    {   /* 00415335 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41533au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041533au);
L_0041533a: ;
    s3_instruction(c, 0x0041533au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041533a MOV EAX,ESI */
    s3_instruction(c, 0x0041533cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041533c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041533du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041533d RET 0x4 */
}
void fn_00415340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415340u, 1u, 0x56ull, 0x0ull);
    {   /* 00415340 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415341u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415341 MOV ESI,ECX */
    s3_instruction(c, 0x00415343u, 6u, 0xaf066406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0664u));  /* 00415343 MOV dword ptr [ESI],0xaf0664 */
    s3_instruction(c, 0x00415349u, 5u, 0x2664e8ull, 0x0ull);
    {   /* 00415349 CALL 0x4179b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x41534eu);
        CALL_FN(004179b2);
    }
    s3_verify_return(c, 0x0041534eu);
    s3_instruction(c, 0x0041534eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041534e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415353u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415360; }  /* 00415353 JE 0x415360 */
    s3_instruction(c, 0x00415355u, 1u, 0x56ull, 0x0ull);
    {   /* 00415355 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415356u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415356 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041535bu, 5u, 0xfffede8de8ull, 0x0ull);
    {   /* 0041535b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415360u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415360u);
L_00415360: ;
    s3_instruction(c, 0x00415360u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415360 MOV EAX,ESI */
    s3_instruction(c, 0x00415362u, 1u, 0x5eull, 0x0ull);
    {   /* 00415362 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415363u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415363 RET 0x4 */
}
void fn_00415366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415366u, 1u, 0x56ull, 0x0ull);
    {   /* 00415366 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415367u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415367 MOV ESI,ECX */
    s3_instruction(c, 0x00415369u, 6u, 0xaf066006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0660u));  /* 00415369 MOV dword ptr [ESI],0xaf0660 */
    s3_instruction(c, 0x0041536fu, 5u, 0x2824e8ull, 0x0ull);
    {   /* 0041536f CALL 0x417b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x415374u);
        CALL_FN(00417b98);
    }
    s3_verify_return(c, 0x00415374u);
    s3_instruction(c, 0x00415374u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415374 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415379u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415386; }  /* 00415379 JE 0x415386 */
    s3_instruction(c, 0x0041537bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041537b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041537cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041537c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415381u, 5u, 0xfffede67e8ull, 0x0ull);
    {   /* 00415381 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415386u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415386u);
L_00415386: ;
    s3_instruction(c, 0x00415386u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415386 MOV EAX,ESI */
    s3_instruction(c, 0x00415388u, 1u, 0x5eull, 0x0ull);
    {   /* 00415388 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415389u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415389 RET 0x4 */
}
void fn_0041538c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041538cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041538c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041538du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041538d MOV ESI,ECX */
    s3_instruction(c, 0x0041538fu, 6u, 0xaf065c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf065cu));  /* 0041538f MOV dword ptr [ESI],0xaf065c */
    s3_instruction(c, 0x00415395u, 5u, 0x29c3e8ull, 0x0ull);
    {   /* 00415395 CALL 0x417d5d */
        c->r[4] -= 4; wr32(c->r[4], 0x41539au);
        CALL_FN(00417d5d);
    }
    s3_verify_return(c, 0x0041539au);
    s3_instruction(c, 0x0041539au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041539a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041539fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004153ac; }  /* 0041539f JE 0x4153ac */
    s3_instruction(c, 0x004153a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004153a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153a2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004153a2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004153a7u, 5u, 0xfffede41e8ull, 0x0ull);
    {   /* 004153a7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4153acu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004153acu);
L_004153ac: ;
    s3_instruction(c, 0x004153acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004153ac MOV EAX,ESI */
    s3_instruction(c, 0x004153aeu, 1u, 0x5eull, 0x0ull);
    {   /* 004153ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004153afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004153af RET 0x4 */
}
void fn_004153b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004153b2u, 1u, 0x56ull, 0x0ull);
    {   /* 004153b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004153b3 MOV ESI,ECX */
    s3_instruction(c, 0x004153b5u, 6u, 0xaf065806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0658u));  /* 004153b5 MOV dword ptr [ESI],0xaf0658 */
    s3_instruction(c, 0x004153bbu, 5u, 0x2b83e8ull, 0x0ull);
    {   /* 004153bb CALL 0x417f43 */
        c->r[4] -= 4; wr32(c->r[4], 0x4153c0u);
        CALL_FN(00417f43);
    }
    s3_verify_return(c, 0x004153c0u);
    s3_instruction(c, 0x004153c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004153c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004153c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004153d2; }  /* 004153c5 JE 0x4153d2 */
    s3_instruction(c, 0x004153c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004153c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004153c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004153cdu, 5u, 0xfffede1be8ull, 0x0ull);
    {   /* 004153cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4153d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004153d2u);
L_004153d2: ;
    s3_instruction(c, 0x004153d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004153d2 MOV EAX,ESI */
    s3_instruction(c, 0x004153d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004153d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004153d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004153d5 RET 0x4 */
}
void fn_004153d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004153d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004153d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004153d9 MOV ESI,ECX */
    s3_instruction(c, 0x004153dbu, 6u, 0xaf065406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0654u));  /* 004153db MOV dword ptr [ESI],0xaf0654 */
    s3_instruction(c, 0x004153e1u, 5u, 0x2e6de8ull, 0x0ull);
    {   /* 004153e1 CALL 0x418253 */
        c->r[4] -= 4; wr32(c->r[4], 0x4153e6u);
        CALL_FN(00418253);
    }
    s3_verify_return(c, 0x004153e6u);
    s3_instruction(c, 0x004153e6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004153e6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004153ebu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004153f8; }  /* 004153eb JE 0x4153f8 */
    s3_instruction(c, 0x004153edu, 1u, 0x56ull, 0x0ull);
    {   /* 004153ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153eeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004153ee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004153f3u, 5u, 0xfffeddf5e8ull, 0x0ull);
    {   /* 004153f3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4153f8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004153f8u);
L_004153f8: ;
    s3_instruction(c, 0x004153f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004153f8 MOV EAX,ESI */
    s3_instruction(c, 0x004153fau, 1u, 0x5eull, 0x0ull);
    {   /* 004153fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004153fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004153fb RET 0x4 */
}
void fn_004153fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004153feu, 1u, 0x56ull, 0x0ull);
    {   /* 004153fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004153ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004153ff MOV ESI,ECX */
    s3_instruction(c, 0x00415401u, 6u, 0xaf065006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0650u));  /* 00415401 MOV dword ptr [ESI],0xaf0650 */
    s3_instruction(c, 0x00415407u, 5u, 0x300ce8ull, 0x0ull);
    {   /* 00415407 CALL 0x418418 */
        c->r[4] -= 4; wr32(c->r[4], 0x41540cu);
        CALL_FN(00418418);
    }
    s3_verify_return(c, 0x0041540cu);
    s3_instruction(c, 0x0041540cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041540c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415411u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041541e; }  /* 00415411 JE 0x41541e */
    s3_instruction(c, 0x00415413u, 1u, 0x56ull, 0x0ull);
    {   /* 00415413 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415414u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415414 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415419u, 5u, 0xfffeddcfe8ull, 0x0ull);
    {   /* 00415419 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41541eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041541eu);
L_0041541e: ;
    s3_instruction(c, 0x0041541eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041541e MOV EAX,ESI */
    s3_instruction(c, 0x00415420u, 1u, 0x5eull, 0x0ull);
    {   /* 00415420 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415421u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415421 RET 0x4 */
}
void fn_00415424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415424u, 1u, 0x56ull, 0x0ull);
    {   /* 00415424 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415425u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415425 MOV ESI,ECX */
    s3_instruction(c, 0x00415427u, 6u, 0xaf064c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf064cu));  /* 00415427 MOV dword ptr [ESI],0xaf064c */
    s3_instruction(c, 0x0041542du, 5u, 0x31cce8ull, 0x0ull);
    {   /* 0041542d CALL 0x4185fe */
        c->r[4] -= 4; wr32(c->r[4], 0x415432u);
        CALL_FN(004185fe);
    }
    s3_verify_return(c, 0x00415432u);
    s3_instruction(c, 0x00415432u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415432 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415437u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415444; }  /* 00415437 JE 0x415444 */
    s3_instruction(c, 0x00415439u, 1u, 0x56ull, 0x0ull);
    {   /* 00415439 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041543au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041543a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041543fu, 5u, 0xfffedda9e8ull, 0x0ull);
    {   /* 0041543f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415444u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415444u);
L_00415444: ;
    s3_instruction(c, 0x00415444u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415444 MOV EAX,ESI */
    s3_instruction(c, 0x00415446u, 1u, 0x5eull, 0x0ull);
    {   /* 00415446 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415447u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415447 RET 0x4 */
}
void fn_0041544a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041544au, 1u, 0x56ull, 0x0ull);
    {   /* 0041544a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041544bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041544b MOV ESI,ECX */
    s3_instruction(c, 0x0041544du, 6u, 0xaf064806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0648u));  /* 0041544d MOV dword ptr [ESI],0xaf0648 */
    s3_instruction(c, 0x00415453u, 5u, 0x336be8ull, 0x0ull);
    {   /* 00415453 CALL 0x4187c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x415458u);
        CALL_FN(004187c3);
    }
    s3_verify_return(c, 0x00415458u);
    s3_instruction(c, 0x00415458u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415458 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041545du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041546a; }  /* 0041545d JE 0x41546a */
    s3_instruction(c, 0x0041545fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041545f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415460u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415460 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415465u, 5u, 0xfffedd83e8ull, 0x0ull);
    {   /* 00415465 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41546au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041546au);
L_0041546a: ;
    s3_instruction(c, 0x0041546au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041546a MOV EAX,ESI */
    s3_instruction(c, 0x0041546cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041546c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041546du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041546d RET 0x4 */
}
void fn_00415470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415470u, 1u, 0x56ull, 0x0ull);
    {   /* 00415470 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415471u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415471 MOV ESI,ECX */
    s3_instruction(c, 0x00415473u, 6u, 0xaf064406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0644u));  /* 00415473 MOV dword ptr [ESI],0xaf0644 */
    s3_instruction(c, 0x00415479u, 5u, 0x3563e8ull, 0x0ull);
    {   /* 00415479 CALL 0x4189e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x41547eu);
        CALL_FN(004189e1);
    }
    s3_verify_return(c, 0x0041547eu);
    s3_instruction(c, 0x0041547eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041547e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415483u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415490; }  /* 00415483 JE 0x415490 */
    s3_instruction(c, 0x00415485u, 1u, 0x56ull, 0x0ull);
    {   /* 00415485 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415486u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415486 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041548bu, 5u, 0xfffedd5de8ull, 0x0ull);
    {   /* 0041548b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415490u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415490u);
L_00415490: ;
    s3_instruction(c, 0x00415490u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415490 MOV EAX,ESI */
    s3_instruction(c, 0x00415492u, 1u, 0x5eull, 0x0ull);
    {   /* 00415492 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415493u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415493 RET 0x4 */
}
void fn_00415496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415496u, 1u, 0x56ull, 0x0ull);
    {   /* 00415496 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415497u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415497 MOV ESI,ECX */
    s3_instruction(c, 0x00415499u, 6u, 0xaf064006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0640u));  /* 00415499 MOV dword ptr [ESI],0xaf0640 */
    s3_instruction(c, 0x0041549fu, 5u, 0x3702e8ull, 0x0ull);
    {   /* 0041549f CALL 0x418ba6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4154a4u);
        CALL_FN(00418ba6);
    }
    s3_verify_return(c, 0x004154a4u);
    s3_instruction(c, 0x004154a4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004154a4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004154a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004154b6; }  /* 004154a9 JE 0x4154b6 */
    s3_instruction(c, 0x004154abu, 1u, 0x56ull, 0x0ull);
    {   /* 004154ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004154acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004154ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004154b1u, 5u, 0xfffedd37e8ull, 0x0ull);
    {   /* 004154b1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4154b6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004154b6u);
L_004154b6: ;
    s3_instruction(c, 0x004154b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004154b6 MOV EAX,ESI */
    s3_instruction(c, 0x004154b8u, 1u, 0x5eull, 0x0ull);
    {   /* 004154b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004154b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004154b9 RET 0x4 */
}
void fn_004154bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004154bcu, 1u, 0x56ull, 0x0ull);
    {   /* 004154bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004154bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004154bd MOV ESI,ECX */
    s3_instruction(c, 0x004154bfu, 6u, 0xaf063c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf063cu));  /* 004154bf MOV dword ptr [ESI],0xaf063c */
    s3_instruction(c, 0x004154c5u, 5u, 0x38c2e8ull, 0x0ull);
    {   /* 004154c5 CALL 0x418d8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4154cau);
        CALL_FN(00418d8c);
    }
    s3_verify_return(c, 0x004154cau);
    s3_instruction(c, 0x004154cau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004154ca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004154cfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004154dc; }  /* 004154cf JE 0x4154dc */
    s3_instruction(c, 0x004154d1u, 1u, 0x56ull, 0x0ull);
    {   /* 004154d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004154d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004154d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004154d7u, 5u, 0xfffedd11e8ull, 0x0ull);
    {   /* 004154d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4154dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004154dcu);
L_004154dc: ;
    s3_instruction(c, 0x004154dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004154dc MOV EAX,ESI */
    s3_instruction(c, 0x004154deu, 1u, 0x5eull, 0x0ull);
    {   /* 004154de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004154dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004154df RET 0x4 */
}
void fn_004154e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004154e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004154e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004154e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004154e3 MOV ESI,ECX */
    s3_instruction(c, 0x004154e5u, 6u, 0xaf063806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0638u));  /* 004154e5 MOV dword ptr [ESI],0xaf0638 */
    s3_instruction(c, 0x004154ebu, 5u, 0x3a61e8ull, 0x0ull);
    {   /* 004154eb CALL 0x418f51 */
        c->r[4] -= 4; wr32(c->r[4], 0x4154f0u);
        CALL_FN(00418f51);
    }
    s3_verify_return(c, 0x004154f0u);
    s3_instruction(c, 0x004154f0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004154f0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004154f5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415502; }  /* 004154f5 JE 0x415502 */
    s3_instruction(c, 0x004154f7u, 1u, 0x56ull, 0x0ull);
    {   /* 004154f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004154f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004154f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004154fdu, 5u, 0xfffedcebe8ull, 0x0ull);
    {   /* 004154fd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415502u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415502u);
L_00415502: ;
    s3_instruction(c, 0x00415502u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415502 MOV EAX,ESI */
    s3_instruction(c, 0x00415504u, 1u, 0x5eull, 0x0ull);
    {   /* 00415504 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415505u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415505 RET 0x4 */
}
void fn_00415508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415508u, 1u, 0x56ull, 0x0ull);
    {   /* 00415508 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415509u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415509 MOV ESI,ECX */
    s3_instruction(c, 0x0041550bu, 6u, 0xaf063406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0634u));  /* 0041550b MOV dword ptr [ESI],0xaf0634 */
    s3_instruction(c, 0x00415511u, 5u, 0x3c21e8ull, 0x0ull);
    {   /* 00415511 CALL 0x419137 */
        c->r[4] -= 4; wr32(c->r[4], 0x415516u);
        CALL_FN(00419137);
    }
    s3_verify_return(c, 0x00415516u);
    s3_instruction(c, 0x00415516u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415516 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041551bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415528; }  /* 0041551b JE 0x415528 */
    s3_instruction(c, 0x0041551du, 1u, 0x56ull, 0x0ull);
    {   /* 0041551d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041551eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041551e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415523u, 5u, 0xfffedcc5e8ull, 0x0ull);
    {   /* 00415523 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415528u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415528u);
L_00415528: ;
    s3_instruction(c, 0x00415528u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415528 MOV EAX,ESI */
    s3_instruction(c, 0x0041552au, 1u, 0x5eull, 0x0ull);
    {   /* 0041552a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041552bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041552b RET 0x4 */
}
void fn_0041552e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041552eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041552e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041552fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041552f MOV ESI,ECX */
    s3_instruction(c, 0x00415531u, 6u, 0xaf063006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0630u));  /* 00415531 MOV dword ptr [ESI],0xaf0630 */
    s3_instruction(c, 0x00415537u, 5u, 0x3dc0e8ull, 0x0ull);
    {   /* 00415537 CALL 0x4192fc */
        c->r[4] -= 4; wr32(c->r[4], 0x41553cu);
        CALL_FN(004192fc);
    }
    s3_verify_return(c, 0x0041553cu);
    s3_instruction(c, 0x0041553cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041553c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415541u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041554e; }  /* 00415541 JE 0x41554e */
    s3_instruction(c, 0x00415543u, 1u, 0x56ull, 0x0ull);
    {   /* 00415543 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415544u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415544 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415549u, 5u, 0xfffedc9fe8ull, 0x0ull);
    {   /* 00415549 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41554eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041554eu);
L_0041554e: ;
    s3_instruction(c, 0x0041554eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041554e MOV EAX,ESI */
    s3_instruction(c, 0x00415550u, 1u, 0x5eull, 0x0ull);
    {   /* 00415550 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415551u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415551 RET 0x4 */
}
void fn_00415554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415554u, 1u, 0x56ull, 0x0ull);
    {   /* 00415554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415555u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415555 MOV ESI,ECX */
    s3_instruction(c, 0x00415557u, 6u, 0xaf062c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf062cu));  /* 00415557 MOV dword ptr [ESI],0xaf062c */
    s3_instruction(c, 0x0041555du, 5u, 0x3f80e8ull, 0x0ull);
    {   /* 0041555d CALL 0x4194e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x415562u);
        CALL_FN(004194e2);
    }
    s3_verify_return(c, 0x00415562u);
    s3_instruction(c, 0x00415562u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415562 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415567u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415574; }  /* 00415567 JE 0x415574 */
    s3_instruction(c, 0x00415569u, 1u, 0x56ull, 0x0ull);
    {   /* 00415569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041556au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041556a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041556fu, 5u, 0xfffedc79e8ull, 0x0ull);
    {   /* 0041556f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415574u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415574u);
L_00415574: ;
    s3_instruction(c, 0x00415574u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415574 MOV EAX,ESI */
    s3_instruction(c, 0x00415576u, 1u, 0x5eull, 0x0ull);
    {   /* 00415576 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415577u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415577 RET 0x4 */
}
void fn_0041557a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041557au, 1u, 0x56ull, 0x0ull);
    {   /* 0041557a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041557bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041557b MOV ESI,ECX */
    s3_instruction(c, 0x0041557du, 6u, 0xaf062806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0628u));  /* 0041557d MOV dword ptr [ESI],0xaf0628 */
    s3_instruction(c, 0x00415583u, 5u, 0x411fe8ull, 0x0ull);
    {   /* 00415583 CALL 0x4196a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x415588u);
        CALL_FN(004196a7);
    }
    s3_verify_return(c, 0x00415588u);
    s3_instruction(c, 0x00415588u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415588 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041558du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041559a; }  /* 0041558d JE 0x41559a */
    s3_instruction(c, 0x0041558fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041558f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415590u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415590 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415595u, 5u, 0xfffedc53e8ull, 0x0ull);
    {   /* 00415595 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41559au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041559au);
L_0041559a: ;
    s3_instruction(c, 0x0041559au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041559a MOV EAX,ESI */
    s3_instruction(c, 0x0041559cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041559c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041559du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041559d RET 0x4 */
}
void fn_004155a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004155a0u, 1u, 0x56ull, 0x0ull);
    {   /* 004155a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004155a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004155a1 MOV ESI,ECX */
    s3_instruction(c, 0x004155a3u, 6u, 0xaf062406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0624u));  /* 004155a3 MOV dword ptr [ESI],0xaf0624 */
    s3_instruction(c, 0x004155a9u, 5u, 0x42dfe8ull, 0x0ull);
    {   /* 004155a9 CALL 0x41988d */
        c->r[4] -= 4; wr32(c->r[4], 0x4155aeu);
        CALL_FN(0041988d);
    }
    s3_verify_return(c, 0x004155aeu);
    s3_instruction(c, 0x004155aeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004155ae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004155b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004155c0; }  /* 004155b3 JE 0x4155c0 */
    s3_instruction(c, 0x004155b5u, 1u, 0x56ull, 0x0ull);
    {   /* 004155b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004155b6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004155b6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004155bbu, 5u, 0xfffedc2de8ull, 0x0ull);
    {   /* 004155bb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4155c0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004155c0u);
L_004155c0: ;
    s3_instruction(c, 0x004155c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004155c0 MOV EAX,ESI */
    s3_instruction(c, 0x004155c2u, 1u, 0x5eull, 0x0ull);
    {   /* 004155c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004155c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004155c3 RET 0x4 */
}
void fn_004155c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004155c6u, 1u, 0x56ull, 0x0ull);
    {   /* 004155c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004155c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004155c7 MOV ESI,ECX */
    s3_instruction(c, 0x004155c9u, 6u, 0xaf062006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0620u));  /* 004155c9 MOV dword ptr [ESI],0xaf0620 */
    s3_instruction(c, 0x004155cfu, 5u, 0x447ee8ull, 0x0ull);
    {   /* 004155cf CALL 0x419a52 */
        c->r[4] -= 4; wr32(c->r[4], 0x4155d4u);
        CALL_FN(00419a52);
    }
    s3_verify_return(c, 0x004155d4u);
    s3_instruction(c, 0x004155d4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004155d4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004155d9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004155e6; }  /* 004155d9 JE 0x4155e6 */
    s3_instruction(c, 0x004155dbu, 1u, 0x56ull, 0x0ull);
    {   /* 004155db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004155dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004155dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004155e1u, 5u, 0xfffedc07e8ull, 0x0ull);
    {   /* 004155e1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4155e6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004155e6u);
L_004155e6: ;
    s3_instruction(c, 0x004155e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004155e6 MOV EAX,ESI */
    s3_instruction(c, 0x004155e8u, 1u, 0x5eull, 0x0ull);
    {   /* 004155e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004155e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004155e9 RET 0x4 */
}
void fn_004155ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004155ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004155ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004155edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004155ed MOV ESI,ECX */
    s3_instruction(c, 0x004155efu, 6u, 0xaf061c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf061cu));  /* 004155ef MOV dword ptr [ESI],0xaf061c */
    s3_instruction(c, 0x004155f5u, 5u, 0x468be8ull, 0x0ull);
    {   /* 004155f5 CALL 0x419c85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4155fau);
        CALL_FN(00419c85);
    }
    s3_verify_return(c, 0x004155fau);
    s3_instruction(c, 0x004155fau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004155fa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004155ffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041560c; }  /* 004155ff JE 0x41560c */
    s3_instruction(c, 0x00415601u, 1u, 0x56ull, 0x0ull);
    {   /* 00415601 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415602u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415602 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415607u, 5u, 0xfffedbe1e8ull, 0x0ull);
    {   /* 00415607 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41560cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041560cu);
L_0041560c: ;
    s3_instruction(c, 0x0041560cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041560c MOV EAX,ESI */
    s3_instruction(c, 0x0041560eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041560e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041560fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041560f RET 0x4 */
}
void fn_00415612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415612u, 1u, 0x56ull, 0x0ull);
    {   /* 00415612 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415613u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415613 MOV ESI,ECX */
    s3_instruction(c, 0x00415615u, 6u, 0xaf061806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0618u));  /* 00415615 MOV dword ptr [ESI],0xaf0618 */
    s3_instruction(c, 0x0041561bu, 5u, 0x482ae8ull, 0x0ull);
    {   /* 0041561b CALL 0x419e4a */
        c->r[4] -= 4; wr32(c->r[4], 0x415620u);
        CALL_FN(00419e4a);
    }
    s3_verify_return(c, 0x00415620u);
    s3_instruction(c, 0x00415620u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415620 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415625u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415632; }  /* 00415625 JE 0x415632 */
    s3_instruction(c, 0x00415627u, 1u, 0x56ull, 0x0ull);
    {   /* 00415627 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415628u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415628 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041562du, 5u, 0xfffedbbbe8ull, 0x0ull);
    {   /* 0041562d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415632u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415632u);
L_00415632: ;
    s3_instruction(c, 0x00415632u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415632 MOV EAX,ESI */
    s3_instruction(c, 0x00415634u, 1u, 0x5eull, 0x0ull);
    {   /* 00415634 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415635u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415635 RET 0x4 */
}
void fn_00415638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415638u, 1u, 0x56ull, 0x0ull);
    {   /* 00415638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415639u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415639 MOV ESI,ECX */
    s3_instruction(c, 0x0041563bu, 6u, 0xaf061406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0614u));  /* 0041563b MOV dword ptr [ESI],0xaf0614 */
    s3_instruction(c, 0x00415641u, 5u, 0x49eae8ull, 0x0ull);
    {   /* 00415641 CALL 0x41a030 */
        c->r[4] -= 4; wr32(c->r[4], 0x415646u);
        CALL_FN(0041a030);
    }
    s3_verify_return(c, 0x00415646u);
    s3_instruction(c, 0x00415646u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00415646 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041564bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415658; }  /* 0041564b JE 0x415658 */
    s3_instruction(c, 0x0041564du, 1u, 0x56ull, 0x0ull);
    {   /* 0041564d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041564eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041564e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415653u, 5u, 0xfffedb95e8ull, 0x0ull);
    {   /* 00415653 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x415658u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00415658u);
L_00415658: ;
    s3_instruction(c, 0x00415658u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415658 MOV EAX,ESI */
    s3_instruction(c, 0x0041565au, 1u, 0x5eull, 0x0ull);
    {   /* 0041565a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041565bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041565b RET 0x4 */
}
void fn_0041565e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041565eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041565e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041565fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041565f MOV ESI,ECX */
    s3_instruction(c, 0x00415661u, 6u, 0xaf061006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0610u));  /* 00415661 MOV dword ptr [ESI],0xaf0610 */
    s3_instruction(c, 0x00415667u, 5u, 0x4d08e8ull, 0x0ull);
    {   /* 00415667 CALL 0x41a374 */
        c->r[4] -= 4; wr32(c->r[4], 0x41566cu);
        CALL_FN(0041a374);
    }
    s3_verify_return(c, 0x0041566cu);
    s3_instruction(c, 0x0041566cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041566c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415671u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041567e; }  /* 00415671 JE 0x41567e */
    s3_instruction(c, 0x00415673u, 1u, 0x56ull, 0x0ull);
    {   /* 00415673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415674u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00415674 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00415679u, 5u, 0xfffedb6fe8ull, 0x0ull);
    {   /* 00415679 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41567eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041567eu);
L_0041567e: ;
    s3_instruction(c, 0x0041567eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041567e MOV EAX,ESI */
    s3_instruction(c, 0x00415680u, 1u, 0x5eull, 0x0ull);
    {   /* 00415680 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415681u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415681 RET 0x4 */
}
void fn_0041674d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041674du, 1u, 0x56ull, 0x0ull);
    {   /* 0041674d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041674eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041674e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041674fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041674f MOV EDI,ECX */
    s3_instruction(c, 0x00416751u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00416751 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00416754u, 2u, 0xf685ull, 0x0ull);
    {   /* 00416754 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416756u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041679b; }  /* 00416756 JE 0x41679b */
    s3_instruction(c, 0x00416758u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00416758 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041675bu, 1u, 0x55ull, 0x0ull);
    {   /* 0041675b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041675cu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0041675c LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0041675fu, 2u, 0xf53bull, 0x0ull);
    {   /* 0041675f CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416761u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00416785; }  /* 00416761 JAE 0x416785 */
    s3_instruction(c, 0x00416763u, 1u, 0x53ull, 0x0ull);
    {   /* 00416763 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00416764: ;
    s3_instruction(c, 0x00416764u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00416764 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00416766u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00416766 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00416769u, 2u, 0xc985ull, 0x0ull);
    {   /* 00416769 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041676bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00416780; }  /* 0041676b JE 0x416780 */
L_0041676d: ;
    s3_instruction(c, 0x0041676du, 2u, 0xc985ull, 0x0ull);
    {   /* 0041676d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041676fu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0041676f MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00416772u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041677a; }  /* 00416772 JE 0x41677a */
    s3_instruction(c, 0x00416774u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00416774 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00416776u, 2u, 0x16aull, 0x0ull);
    {   /* 00416776 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416778u, 2u, 0x10ffull, 0x0ull);
    {   /* 00416778 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41677au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041677au);
L_0041677a: ;
    s3_instruction(c, 0x0041677au, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041677a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041677cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0041677c MOV ECX,EBX */
    s3_instruction(c, 0x0041677eu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041676d; }  /* 0041677e JNE 0x41676d */
L_00416780: ;
    s3_instruction(c, 0x00416780u, 2u, 0xf53bull, 0x0ull);
    {   /* 00416780 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416782u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00416764; }  /* 00416782 JB 0x416764 */
    s3_instruction(c, 0x00416784u, 1u, 0x5bull, 0x0ull);
    {   /* 00416784 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00416785: ;
    s3_instruction(c, 0x00416785u, 3u, 0x477ffull, 0x0ull);
    {   /* 00416785 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416788u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00416788 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041678du, 5u, 0xfffeca5be8ull, 0x0ull);
    {   /* 0041678d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x416792u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00416792u);
    s3_instruction(c, 0x00416792u, 4u, 0x46783ull, 0x0ull);
    {   /* 00416792 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416796u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00416796 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041679au, 1u, 0x5dull, 0x0ull);
    {   /* 0041679a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0041679b: ;
    s3_instruction(c, 0x0041679bu, 1u, 0x5full, 0x0ull);
    {   /* 0041679b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041679cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041679c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041679du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041679d RET */
}
void fn_00416f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00416f54u, 1u, 0x56ull, 0x0ull);
    {   /* 00416f54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416f55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00416f55 MOV ESI,ECX */
    s3_instruction(c, 0x00416f57u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00416f57 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00416f5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00416f5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f5cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00416f80; }  /* 00416f5c JE 0x416f80 */
    s3_instruction(c, 0x00416f5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00416f5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00416f5f: ;
    s3_instruction(c, 0x00416f5fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00416f5f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00416f62u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416f62 NEG EAX */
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
    s3_instruction(c, 0x00416f64u, 2u, 0xc01bull, 0x0ull);
    {   /* 00416f64 SBB EAX,EAX */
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
    s3_instruction(c, 0x00416f66u, 2u, 0xc123ull, 0x0ull);
    {   /* 00416f66 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f68u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00416f68 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00416f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00416f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416f6cu, 5u, 0xfffebdbde8ull, 0x0ull);
    {   /* 00416f6c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x416f71u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00416f71u);
    s3_instruction(c, 0x00416f71u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00416f71 MOV EAX,EDI */
    s3_instruction(c, 0x00416f73u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00416f73 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00416f76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416f76 NEG EAX */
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
    s3_instruction(c, 0x00416f78u, 2u, 0xc01bull, 0x0ull);
    {   /* 00416f78 SBB EAX,EAX */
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
    s3_instruction(c, 0x00416f7au, 2u, 0xc723ull, 0x0ull);
    {   /* 00416f7a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00416f7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00416f7du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00416f5f; }  /* 00416f7d JNE 0x416f5f */
    s3_instruction(c, 0x00416f7fu, 1u, 0x5full, 0x0ull);
    {   /* 00416f7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00416f80: ;
    s3_instruction(c, 0x00416f80u, 4u, 0x106683ull, 0x0ull);
    {   /* 00416f80 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f84u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00416f84 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f88u, 4u, 0x86683ull, 0x0ull);
    {   /* 00416f88 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416f8cu, 1u, 0x5eull, 0x0ull);
    {   /* 00416f8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00416f8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00416f8d RET */
}
void fn_0041713a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041713au, 1u, 0x56ull, 0x0ull);
    {   /* 0041713a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041713bu, 1u, 0x57ull, 0x0ull);
    {   /* 0041713b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041713cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041713c MOV EDI,ECX */
    s3_instruction(c, 0x0041713eu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0041713e MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00417141u, 2u, 0xf685ull, 0x0ull);
    {   /* 00417141 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417143u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417188; }  /* 00417143 JE 0x417188 */
    s3_instruction(c, 0x00417145u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00417145 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00417148u, 1u, 0x55ull, 0x0ull);
    {   /* 00417148 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417149u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00417149 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0041714cu, 2u, 0xf53bull, 0x0ull);
    {   /* 0041714c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041714eu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00417172; }  /* 0041714e JAE 0x417172 */
    s3_instruction(c, 0x00417150u, 1u, 0x53ull, 0x0ull);
    {   /* 00417150 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417151: ;
    s3_instruction(c, 0x00417151u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00417151 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00417153u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00417153 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00417156u, 2u, 0xc985ull, 0x0ull);
    {   /* 00417156 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417158u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041716d; }  /* 00417158 JE 0x41716d */
L_0041715a: ;
    s3_instruction(c, 0x0041715au, 2u, 0xc985ull, 0x0ull);
    {   /* 0041715a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041715cu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0041715c MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0041715fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417167; }  /* 0041715f JE 0x417167 */
    s3_instruction(c, 0x00417161u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00417161 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00417163u, 2u, 0x16aull, 0x0ull);
    {   /* 00417163 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417165u, 2u, 0x10ffull, 0x0ull);
    {   /* 00417165 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x417167u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00417167u);
L_00417167: ;
    s3_instruction(c, 0x00417167u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00417167 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417169u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00417169 MOV ECX,EBX */
    s3_instruction(c, 0x0041716bu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041715a; }  /* 0041716b JNE 0x41715a */
L_0041716d: ;
    s3_instruction(c, 0x0041716du, 2u, 0xf53bull, 0x0ull);
    {   /* 0041716d CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041716fu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00417151; }  /* 0041716f JB 0x417151 */
    s3_instruction(c, 0x00417171u, 1u, 0x5bull, 0x0ull);
    {   /* 00417171 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00417172: ;
    s3_instruction(c, 0x00417172u, 3u, 0x477ffull, 0x0ull);
    {   /* 00417172 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417175u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00417175 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041717au, 5u, 0xfffec06ee8ull, 0x0ull);
    {   /* 0041717a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41717fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041717fu);
    s3_instruction(c, 0x0041717fu, 4u, 0x46783ull, 0x0ull);
    {   /* 0041717f AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417183u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00417183 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417187u, 1u, 0x5dull, 0x0ull);
    {   /* 00417187 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00417188: ;
    s3_instruction(c, 0x00417188u, 1u, 0x5full, 0x0ull);
    {   /* 00417188 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00417189u, 1u, 0x5eull, 0x0ull);
    {   /* 00417189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041718au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041718a RET */
}
void fn_004171ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004171edu, 1u, 0x56ull, 0x0ull);
    {   /* 004171ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004171eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004171ee MOV ESI,ECX */
    s3_instruction(c, 0x004171f0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004171f0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004171f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004171f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004171f5u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417219; }  /* 004171f5 JE 0x417219 */
    s3_instruction(c, 0x004171f7u, 1u, 0x57ull, 0x0ull);
    {   /* 004171f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004171f8: ;
    s3_instruction(c, 0x004171f8u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004171f8 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004171fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004171fb NEG EAX */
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
    s3_instruction(c, 0x004171fdu, 2u, 0xc01bull, 0x0ull);
    {   /* 004171fd SBB EAX,EAX */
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
    s3_instruction(c, 0x004171ffu, 2u, 0xc123ull, 0x0ull);
    {   /* 004171ff AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417201u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00417201 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00417204u, 1u, 0x50ull, 0x0ull);
    {   /* 00417204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417205u, 5u, 0xfffebb24e8ull, 0x0ull);
    {   /* 00417205 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x41720au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0041720au);
    s3_instruction(c, 0x0041720au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0041720a MOV EAX,EDI */
    s3_instruction(c, 0x0041720cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0041720c ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041720fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041720f NEG EAX */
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
    s3_instruction(c, 0x00417211u, 2u, 0xc01bull, 0x0ull);
    {   /* 00417211 SBB EAX,EAX */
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
    s3_instruction(c, 0x00417213u, 2u, 0xc723ull, 0x0ull);
    {   /* 00417213 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417215u, 1u, 0x59ull, 0x0ull);
    {   /* 00417215 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00417216u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004171f8; }  /* 00417216 JNE 0x4171f8 */
    s3_instruction(c, 0x00417218u, 1u, 0x5full, 0x0ull);
    {   /* 00417218 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00417219: ;
    s3_instruction(c, 0x00417219u, 4u, 0x106683ull, 0x0ull);
    {   /* 00417219 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041721du, 4u, 0xc6683ull, 0x0ull);
    {   /* 0041721d AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417221u, 4u, 0x86683ull, 0x0ull);
    {   /* 00417221 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417225u, 1u, 0x5eull, 0x0ull);
    {   /* 00417225 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417226 RET */
}
void fn_00417397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417397u, 1u, 0x56ull, 0x0ull);
    {   /* 00417397 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417398u, 1u, 0x57ull, 0x0ull);
    {   /* 00417398 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417399u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00417399 MOV EDI,ECX */
    s3_instruction(c, 0x0041739bu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0041739b MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0041739eu, 2u, 0xf685ull, 0x0ull);
    {   /* 0041739e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173a0u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004173e5; }  /* 004173a0 JE 0x4173e5 */
    s3_instruction(c, 0x004173a2u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004173a2 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004173a5u, 1u, 0x55ull, 0x0ull);
    {   /* 004173a5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004173a6u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004173a6 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004173a9u, 2u, 0xf53bull, 0x0ull);
    {   /* 004173a9 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173abu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004173cf; }  /* 004173ab JAE 0x4173cf */
    s3_instruction(c, 0x004173adu, 1u, 0x53ull, 0x0ull);
    {   /* 004173ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004173ae: ;
    s3_instruction(c, 0x004173aeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004173ae MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004173b0u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004173b0 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004173b3u, 2u, 0xc985ull, 0x0ull);
    {   /* 004173b3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173b5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004173ca; }  /* 004173b5 JE 0x4173ca */
L_004173b7: ;
    s3_instruction(c, 0x004173b7u, 2u, 0xc985ull, 0x0ull);
    {   /* 004173b7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173b9u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004173b9 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004173bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004173c4; }  /* 004173bc JE 0x4173c4 */
    s3_instruction(c, 0x004173beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004173be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004173c0u, 2u, 0x16aull, 0x0ull);
    {   /* 004173c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004173c2u, 2u, 0x10ffull, 0x0ull);
    {   /* 004173c2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4173c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004173c4u);
L_004173c4: ;
    s3_instruction(c, 0x004173c4u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004173c4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004173c6 MOV ECX,EBX */
    s3_instruction(c, 0x004173c8u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004173b7; }  /* 004173c8 JNE 0x4173b7 */
L_004173ca: ;
    s3_instruction(c, 0x004173cau, 2u, 0xf53bull, 0x0ull);
    {   /* 004173ca CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173ccu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004173ae; }  /* 004173cc JB 0x4173ae */
    s3_instruction(c, 0x004173ceu, 1u, 0x5bull, 0x0ull);
    {   /* 004173ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004173cf: ;
    s3_instruction(c, 0x004173cfu, 3u, 0x477ffull, 0x0ull);
    {   /* 004173cf PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004173d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004173d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004173d7u, 5u, 0xfffebe11e8ull, 0x0ull);
    {   /* 004173d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4173dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004173dcu);
    s3_instruction(c, 0x004173dcu, 4u, 0x46783ull, 0x0ull);
    {   /* 004173dc AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173e0u, 4u, 0xc6783ull, 0x0ull);
    {   /* 004173e0 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004173e4u, 1u, 0x5dull, 0x0ull);
    {   /* 004173e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_004173e5: ;
    s3_instruction(c, 0x004173e5u, 1u, 0x5full, 0x0ull);
    {   /* 004173e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004173e6u, 1u, 0x5eull, 0x0ull);
    {   /* 004173e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004173e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004173e7 RET */
}
void fn_0041744a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041744au, 1u, 0x56ull, 0x0ull);
    {   /* 0041744a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041744bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041744b MOV ESI,ECX */
    s3_instruction(c, 0x0041744du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0041744d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00417450u, 2u, 0xc085ull, 0x0ull);
    {   /* 00417450 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417452u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417476; }  /* 00417452 JE 0x417476 */
    s3_instruction(c, 0x00417454u, 1u, 0x57ull, 0x0ull);
    {   /* 00417454 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417455: ;
    s3_instruction(c, 0x00417455u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00417455 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00417458u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00417458 NEG EAX */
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
    s3_instruction(c, 0x0041745au, 2u, 0xc01bull, 0x0ull);
    {   /* 0041745a SBB EAX,EAX */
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
    s3_instruction(c, 0x0041745cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0041745c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041745eu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0041745e MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00417461u, 1u, 0x50ull, 0x0ull);
    {   /* 00417461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417462u, 5u, 0xfffeb8c7e8ull, 0x0ull);
    {   /* 00417462 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x417467u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00417467u);
    s3_instruction(c, 0x00417467u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00417467 MOV EAX,EDI */
    s3_instruction(c, 0x00417469u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00417469 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041746cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041746c NEG EAX */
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
    s3_instruction(c, 0x0041746eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041746e SBB EAX,EAX */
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
    s3_instruction(c, 0x00417470u, 2u, 0xc723ull, 0x0ull);
    {   /* 00417470 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417472u, 1u, 0x59ull, 0x0ull);
    {   /* 00417472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00417473u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00417455; }  /* 00417473 JNE 0x417455 */
    s3_instruction(c, 0x00417475u, 1u, 0x5full, 0x0ull);
    {   /* 00417475 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00417476: ;
    s3_instruction(c, 0x00417476u, 4u, 0x106683ull, 0x0ull);
    {   /* 00417476 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041747au, 4u, 0xc6683ull, 0x0ull);
    {   /* 0041747a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041747eu, 4u, 0x86683ull, 0x0ull);
    {   /* 0041747e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417482u, 1u, 0x5eull, 0x0ull);
    {   /* 00417482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417483u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417483 RET */
}
void fn_004175c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004175c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004175c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175c3u, 1u, 0x57ull, 0x0ull);
    {   /* 004175c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175c4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004175c4 MOV EDI,ECX */
    s3_instruction(c, 0x004175c6u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004175c6 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004175c9u, 2u, 0xf685ull, 0x0ull);
    {   /* 004175c9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175cbu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417610; }  /* 004175cb JE 0x417610 */
    s3_instruction(c, 0x004175cdu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004175cd MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004175d0u, 1u, 0x55ull, 0x0ull);
    {   /* 004175d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175d1u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004175d1 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004175d4u, 2u, 0xf53bull, 0x0ull);
    {   /* 004175d4 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175d6u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004175fa; }  /* 004175d6 JAE 0x4175fa */
    s3_instruction(c, 0x004175d8u, 1u, 0x53ull, 0x0ull);
    {   /* 004175d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004175d9: ;
    s3_instruction(c, 0x004175d9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004175d9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004175dbu, 3u, 0x4c683ull, 0x0ull);
    {   /* 004175db ADD ESI,0x4 */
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
    s3_instruction(c, 0x004175deu, 2u, 0xc985ull, 0x0ull);
    {   /* 004175de TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175e0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004175f5; }  /* 004175e0 JE 0x4175f5 */
L_004175e2: ;
    s3_instruction(c, 0x004175e2u, 2u, 0xc985ull, 0x0ull);
    {   /* 004175e2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175e4u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004175e4 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004175e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004175ef; }  /* 004175e7 JE 0x4175ef */
    s3_instruction(c, 0x004175e9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004175e9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004175ebu, 2u, 0x16aull, 0x0ull);
    {   /* 004175eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175edu, 2u, 0x10ffull, 0x0ull);
    {   /* 004175ed CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4175efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004175efu);
L_004175ef: ;
    s3_instruction(c, 0x004175efu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004175ef TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004175f1 MOV ECX,EBX */
    s3_instruction(c, 0x004175f3u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004175e2; }  /* 004175f3 JNE 0x4175e2 */
L_004175f5: ;
    s3_instruction(c, 0x004175f5u, 2u, 0xf53bull, 0x0ull);
    {   /* 004175f5 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175f7u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004175d9; }  /* 004175f7 JB 0x4175d9 */
    s3_instruction(c, 0x004175f9u, 1u, 0x5bull, 0x0ull);
    {   /* 004175f9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004175fa: ;
    s3_instruction(c, 0x004175fau, 3u, 0x477ffull, 0x0ull);
    {   /* 004175fa PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004175fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00417602u, 5u, 0xfffebbe6e8ull, 0x0ull);
    {   /* 00417602 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x417607u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00417607u);
    s3_instruction(c, 0x00417607u, 4u, 0x46783ull, 0x0ull);
    {   /* 00417607 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041760bu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0041760b AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041760fu, 1u, 0x5dull, 0x0ull);
    {   /* 0041760f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00417610: ;
    s3_instruction(c, 0x00417610u, 1u, 0x5full, 0x0ull);
    {   /* 00417610 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00417611u, 1u, 0x5eull, 0x0ull);
    {   /* 00417611 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417612u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417612 RET */
}
void fn_00417675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417675u, 1u, 0x56ull, 0x0ull);
    {   /* 00417675 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417676u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00417676 MOV ESI,ECX */
    s3_instruction(c, 0x00417678u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00417678 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041767bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0041767b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041767du, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004176a1; }  /* 0041767d JE 0x4176a1 */
    s3_instruction(c, 0x0041767fu, 1u, 0x57ull, 0x0ull);
    {   /* 0041767f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417680: ;
    s3_instruction(c, 0x00417680u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00417680 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00417683u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00417683 NEG EAX */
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
    s3_instruction(c, 0x00417685u, 2u, 0xc01bull, 0x0ull);
    {   /* 00417685 SBB EAX,EAX */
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
    s3_instruction(c, 0x00417687u, 2u, 0xc123ull, 0x0ull);
    {   /* 00417687 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417689u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00417689 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0041768cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041768c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041768du, 5u, 0xfffeb69ce8ull, 0x0ull);
    {   /* 0041768d CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x417692u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00417692u);
    s3_instruction(c, 0x00417692u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00417692 MOV EAX,EDI */
    s3_instruction(c, 0x00417694u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00417694 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00417697u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00417697 NEG EAX */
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
    s3_instruction(c, 0x00417699u, 2u, 0xc01bull, 0x0ull);
    {   /* 00417699 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041769bu, 2u, 0xc723ull, 0x0ull);
    {   /* 0041769b AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041769du, 1u, 0x59ull, 0x0ull);
    {   /* 0041769d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041769eu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00417680; }  /* 0041769e JNE 0x417680 */
    s3_instruction(c, 0x004176a0u, 1u, 0x5full, 0x0ull);
    {   /* 004176a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004176a1: ;
    s3_instruction(c, 0x004176a1u, 4u, 0x106683ull, 0x0ull);
    {   /* 004176a1 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004176a5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004176a5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004176a9u, 4u, 0x86683ull, 0x0ull);
    {   /* 004176a9 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004176adu, 1u, 0x5eull, 0x0ull);
    {   /* 004176ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004176aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004176ae RET */
}
void fn_004177ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004177edu, 1u, 0x56ull, 0x0ull);
    {   /* 004177ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004177eeu, 1u, 0x57ull, 0x0ull);
    {   /* 004177ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004177efu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004177ef MOV EDI,ECX */
    s3_instruction(c, 0x004177f1u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004177f1 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004177f4u, 2u, 0xf685ull, 0x0ull);
    {   /* 004177f4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004177f6u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041783b; }  /* 004177f6 JE 0x41783b */
    s3_instruction(c, 0x004177f8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004177f8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004177fbu, 1u, 0x55ull, 0x0ull);
    {   /* 004177fb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004177fcu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004177fc LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004177ffu, 2u, 0xf53bull, 0x0ull);
    {   /* 004177ff CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417801u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00417825; }  /* 00417801 JAE 0x417825 */
    s3_instruction(c, 0x00417803u, 1u, 0x53ull, 0x0ull);
    {   /* 00417803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417804: ;
    s3_instruction(c, 0x00417804u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00417804 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00417806u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00417806 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00417809u, 2u, 0xc985ull, 0x0ull);
    {   /* 00417809 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041780bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417820; }  /* 0041780b JE 0x417820 */
L_0041780d: ;
    s3_instruction(c, 0x0041780du, 2u, 0xc985ull, 0x0ull);
    {   /* 0041780d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041780fu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0041780f MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00417812u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041781a; }  /* 00417812 JE 0x41781a */
    s3_instruction(c, 0x00417814u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00417814 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00417816u, 2u, 0x16aull, 0x0ull);
    {   /* 00417816 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417818u, 2u, 0x10ffull, 0x0ull);
    {   /* 00417818 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41781au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041781au);
L_0041781a: ;
    s3_instruction(c, 0x0041781au, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041781a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041781cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0041781c MOV ECX,EBX */
    s3_instruction(c, 0x0041781eu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041780d; }  /* 0041781e JNE 0x41780d */
L_00417820: ;
    s3_instruction(c, 0x00417820u, 2u, 0xf53bull, 0x0ull);
    {   /* 00417820 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417822u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00417804; }  /* 00417822 JB 0x417804 */
    s3_instruction(c, 0x00417824u, 1u, 0x5bull, 0x0ull);
    {   /* 00417824 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00417825: ;
    s3_instruction(c, 0x00417825u, 3u, 0x477ffull, 0x0ull);
    {   /* 00417825 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417828u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00417828 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041782du, 5u, 0xfffeb9bbe8ull, 0x0ull);
    {   /* 0041782d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x417832u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00417832u);
    s3_instruction(c, 0x00417832u, 4u, 0x46783ull, 0x0ull);
    {   /* 00417832 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417836u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00417836 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041783au, 1u, 0x5dull, 0x0ull);
    {   /* 0041783a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0041783b: ;
    s3_instruction(c, 0x0041783bu, 1u, 0x5full, 0x0ull);
    {   /* 0041783b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041783cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041783c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041783du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041783d RET */
}
void fn_004179b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004179b2u, 1u, 0x56ull, 0x0ull);
    {   /* 004179b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004179b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004179b3 MOV ESI,ECX */
    s3_instruction(c, 0x004179b5u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004179b5 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004179b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004179b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179bau, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004179de; }  /* 004179ba JE 0x4179de */
    s3_instruction(c, 0x004179bcu, 1u, 0x57ull, 0x0ull);
    {   /* 004179bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004179bd: ;
    s3_instruction(c, 0x004179bdu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004179bd LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004179c0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004179c0 NEG EAX */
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
    s3_instruction(c, 0x004179c2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004179c2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004179c4u, 2u, 0xc123ull, 0x0ull);
    {   /* 004179c4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179c6u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004179c6 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004179c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004179c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004179cau, 5u, 0xfffeb35fe8ull, 0x0ull);
    {   /* 004179ca CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4179cfu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004179cfu);
    s3_instruction(c, 0x004179cfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004179cf MOV EAX,EDI */
    s3_instruction(c, 0x004179d1u, 3u, 0x10c783ull, 0x0ull);
    {   /* 004179d1 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x004179d4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004179d4 NEG EAX */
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
    s3_instruction(c, 0x004179d6u, 2u, 0xc01bull, 0x0ull);
    {   /* 004179d6 SBB EAX,EAX */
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
    s3_instruction(c, 0x004179d8u, 2u, 0xc723ull, 0x0ull);
    {   /* 004179d8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179dau, 1u, 0x59ull, 0x0ull);
    {   /* 004179da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004179dbu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004179bd; }  /* 004179db JNE 0x4179bd */
    s3_instruction(c, 0x004179ddu, 1u, 0x5full, 0x0ull);
    {   /* 004179dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004179de: ;
    s3_instruction(c, 0x004179deu, 4u, 0x106683ull, 0x0ull);
    {   /* 004179de AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179e2u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004179e2 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179e6u, 4u, 0x86683ull, 0x0ull);
    {   /* 004179e6 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004179eau, 1u, 0x5eull, 0x0ull);
    {   /* 004179ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004179ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004179eb RET */
}
void fn_00417b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417b98u, 1u, 0x56ull, 0x0ull);
    {   /* 00417b98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417b99u, 1u, 0x57ull, 0x0ull);
    {   /* 00417b99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417b9au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00417b9a MOV EDI,ECX */
    s3_instruction(c, 0x00417b9cu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00417b9c MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00417b9fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00417b9f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417ba1u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417be6; }  /* 00417ba1 JE 0x417be6 */
    s3_instruction(c, 0x00417ba3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00417ba3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00417ba6u, 1u, 0x55ull, 0x0ull);
    {   /* 00417ba6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417ba7u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00417ba7 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00417baau, 2u, 0xf53bull, 0x0ull);
    {   /* 00417baa CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417bacu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00417bd0; }  /* 00417bac JAE 0x417bd0 */
    s3_instruction(c, 0x00417baeu, 1u, 0x53ull, 0x0ull);
    {   /* 00417bae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417baf: ;
    s3_instruction(c, 0x00417bafu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00417baf MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00417bb1u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00417bb1 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00417bb4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00417bb4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417bb6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417bcb; }  /* 00417bb6 JE 0x417bcb */
L_00417bb8: ;
    s3_instruction(c, 0x00417bb8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00417bb8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417bbau, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00417bba MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00417bbdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417bc5; }  /* 00417bbd JE 0x417bc5 */
    s3_instruction(c, 0x00417bbfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00417bbf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00417bc1u, 2u, 0x16aull, 0x0ull);
    {   /* 00417bc1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417bc3u, 2u, 0x10ffull, 0x0ull);
    {   /* 00417bc3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x417bc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00417bc5u);
L_00417bc5: ;
    s3_instruction(c, 0x00417bc5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00417bc5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417bc7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00417bc7 MOV ECX,EBX */
    s3_instruction(c, 0x00417bc9u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00417bb8; }  /* 00417bc9 JNE 0x417bb8 */
L_00417bcb: ;
    s3_instruction(c, 0x00417bcbu, 2u, 0xf53bull, 0x0ull);
    {   /* 00417bcb CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417bcdu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00417baf; }  /* 00417bcd JB 0x417baf */
    s3_instruction(c, 0x00417bcfu, 1u, 0x5bull, 0x0ull);
    {   /* 00417bcf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00417bd0: ;
    s3_instruction(c, 0x00417bd0u, 3u, 0x477ffull, 0x0ull);
    {   /* 00417bd0 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417bd3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00417bd3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00417bd8u, 5u, 0xfffeb610e8ull, 0x0ull);
    {   /* 00417bd8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x417bddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00417bddu);
    s3_instruction(c, 0x00417bddu, 4u, 0x46783ull, 0x0ull);
    {   /* 00417bdd AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417be1u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00417be1 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417be5u, 1u, 0x5dull, 0x0ull);
    {   /* 00417be5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00417be6: ;
    s3_instruction(c, 0x00417be6u, 1u, 0x5full, 0x0ull);
    {   /* 00417be6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00417be7u, 1u, 0x5eull, 0x0ull);
    {   /* 00417be7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417be8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417be8 RET */
}
void fn_00417d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417d5du, 1u, 0x56ull, 0x0ull);
    {   /* 00417d5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417d5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00417d5e MOV ESI,ECX */
    s3_instruction(c, 0x00417d60u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00417d60 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00417d63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00417d63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d65u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417d89; }  /* 00417d65 JE 0x417d89 */
    s3_instruction(c, 0x00417d67u, 1u, 0x57ull, 0x0ull);
    {   /* 00417d67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417d68: ;
    s3_instruction(c, 0x00417d68u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00417d68 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00417d6bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00417d6b NEG EAX */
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
    s3_instruction(c, 0x00417d6du, 2u, 0xc01bull, 0x0ull);
    {   /* 00417d6d SBB EAX,EAX */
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
    s3_instruction(c, 0x00417d6fu, 2u, 0xc123ull, 0x0ull);
    {   /* 00417d6f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d71u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00417d71 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00417d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00417d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417d75u, 5u, 0xfffeafb4e8ull, 0x0ull);
    {   /* 00417d75 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x417d7au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00417d7au);
    s3_instruction(c, 0x00417d7au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00417d7a MOV EAX,EDI */
    s3_instruction(c, 0x00417d7cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00417d7c ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00417d7fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00417d7f NEG EAX */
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
    s3_instruction(c, 0x00417d81u, 2u, 0xc01bull, 0x0ull);
    {   /* 00417d81 SBB EAX,EAX */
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
    s3_instruction(c, 0x00417d83u, 2u, 0xc723ull, 0x0ull);
    {   /* 00417d83 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00417d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00417d86u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00417d68; }  /* 00417d86 JNE 0x417d68 */
    s3_instruction(c, 0x00417d88u, 1u, 0x5full, 0x0ull);
    {   /* 00417d88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00417d89: ;
    s3_instruction(c, 0x00417d89u, 4u, 0x106683ull, 0x0ull);
    {   /* 00417d89 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d8du, 4u, 0xc6683ull, 0x0ull);
    {   /* 00417d8d AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d91u, 4u, 0x86683ull, 0x0ull);
    {   /* 00417d91 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417d95u, 1u, 0x5eull, 0x0ull);
    {   /* 00417d95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417d96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417d96 RET */
}
void fn_00417f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417f43u, 1u, 0x56ull, 0x0ull);
    {   /* 00417f43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417f44u, 1u, 0x57ull, 0x0ull);
    {   /* 00417f44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417f45u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00417f45 MOV EDI,ECX */
    s3_instruction(c, 0x00417f47u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00417f47 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00417f4au, 2u, 0xf685ull, 0x0ull);
    {   /* 00417f4a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f4cu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417f91; }  /* 00417f4c JE 0x417f91 */
    s3_instruction(c, 0x00417f4eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00417f4e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00417f51u, 1u, 0x55ull, 0x0ull);
    {   /* 00417f51 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417f52u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00417f52 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00417f55u, 2u, 0xf53bull, 0x0ull);
    {   /* 00417f55 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f57u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00417f7b; }  /* 00417f57 JAE 0x417f7b */
    s3_instruction(c, 0x00417f59u, 1u, 0x53ull, 0x0ull);
    {   /* 00417f59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00417f5a: ;
    s3_instruction(c, 0x00417f5au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00417f5a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00417f5cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00417f5c ADD ESI,0x4 */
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
    s3_instruction(c, 0x00417f5fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00417f5f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f61u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417f76; }  /* 00417f61 JE 0x417f76 */
L_00417f63: ;
    s3_instruction(c, 0x00417f63u, 2u, 0xc985ull, 0x0ull);
    {   /* 00417f63 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f65u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00417f65 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00417f68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417f70; }  /* 00417f68 JE 0x417f70 */
    s3_instruction(c, 0x00417f6au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00417f6a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00417f6cu, 2u, 0x16aull, 0x0ull);
    {   /* 00417f6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417f6eu, 2u, 0x10ffull, 0x0ull);
    {   /* 00417f6e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x417f70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00417f70u);
L_00417f70: ;
    s3_instruction(c, 0x00417f70u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00417f70 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f72u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00417f72 MOV ECX,EBX */
    s3_instruction(c, 0x00417f74u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00417f63; }  /* 00417f74 JNE 0x417f63 */
L_00417f76: ;
    s3_instruction(c, 0x00417f76u, 2u, 0xf53bull, 0x0ull);
    {   /* 00417f76 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f78u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00417f5a; }  /* 00417f78 JB 0x417f5a */
    s3_instruction(c, 0x00417f7au, 1u, 0x5bull, 0x0ull);
    {   /* 00417f7a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00417f7b: ;
    s3_instruction(c, 0x00417f7bu, 3u, 0x477ffull, 0x0ull);
    {   /* 00417f7b PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417f7eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00417f7e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00417f83u, 5u, 0xfffeb265e8ull, 0x0ull);
    {   /* 00417f83 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x417f88u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00417f88u);
    s3_instruction(c, 0x00417f88u, 4u, 0x46783ull, 0x0ull);
    {   /* 00417f88 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f8cu, 4u, 0xc6783ull, 0x0ull);
    {   /* 00417f8c AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417f90u, 1u, 0x5dull, 0x0ull);
    {   /* 00417f90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00417f91: ;
    s3_instruction(c, 0x00417f91u, 1u, 0x5full, 0x0ull);
    {   /* 00417f91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00417f92u, 1u, 0x5eull, 0x0ull);
    {   /* 00417f92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417f93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00417f93 RET */
}
void fn_00418253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418253u, 1u, 0x56ull, 0x0ull);
    {   /* 00418253 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418254u, 1u, 0x57ull, 0x0ull);
    {   /* 00418254 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418255u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00418255 MOV EDI,ECX */
    s3_instruction(c, 0x00418257u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00418257 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0041825au, 2u, 0xf685ull, 0x0ull);
    {   /* 0041825a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041825cu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004182a1; }  /* 0041825c JE 0x4182a1 */
    s3_instruction(c, 0x0041825eu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0041825e MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00418261u, 1u, 0x55ull, 0x0ull);
    {   /* 00418261 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418262u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00418262 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00418265u, 2u, 0xf53bull, 0x0ull);
    {   /* 00418265 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418267u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041828b; }  /* 00418267 JAE 0x41828b */
    s3_instruction(c, 0x00418269u, 1u, 0x53ull, 0x0ull);
    {   /* 00418269 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041826a: ;
    s3_instruction(c, 0x0041826au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0041826a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0041826cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0041826c ADD ESI,0x4 */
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
    s3_instruction(c, 0x0041826fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0041826f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418271u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418286; }  /* 00418271 JE 0x418286 */
L_00418273: ;
    s3_instruction(c, 0x00418273u, 2u, 0xc985ull, 0x0ull);
    {   /* 00418273 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418275u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00418275 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00418278u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418280; }  /* 00418278 JE 0x418280 */
    s3_instruction(c, 0x0041827au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0041827a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0041827cu, 2u, 0x16aull, 0x0ull);
    {   /* 0041827c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041827eu, 2u, 0x10ffull, 0x0ull);
    {   /* 0041827e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x418280u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00418280u);
L_00418280: ;
    s3_instruction(c, 0x00418280u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00418280 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418282u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00418282 MOV ECX,EBX */
    s3_instruction(c, 0x00418284u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418273; }  /* 00418284 JNE 0x418273 */
L_00418286: ;
    s3_instruction(c, 0x00418286u, 2u, 0xf53bull, 0x0ull);
    {   /* 00418286 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418288u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0041826a; }  /* 00418288 JB 0x41826a */
    s3_instruction(c, 0x0041828au, 1u, 0x5bull, 0x0ull);
    {   /* 0041828a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0041828b: ;
    s3_instruction(c, 0x0041828bu, 3u, 0x477ffull, 0x0ull);
    {   /* 0041828b PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041828eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041828e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00418293u, 5u, 0xfffeaf55e8ull, 0x0ull);
    {   /* 00418293 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x418298u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00418298u);
    s3_instruction(c, 0x00418298u, 4u, 0x46783ull, 0x0ull);
    {   /* 00418298 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041829cu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0041829c AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004182a0u, 1u, 0x5dull, 0x0ull);
    {   /* 004182a0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_004182a1: ;
    s3_instruction(c, 0x004182a1u, 1u, 0x5full, 0x0ull);
    {   /* 004182a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004182a2u, 1u, 0x5eull, 0x0ull);
    {   /* 004182a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004182a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004182a3 RET */
}
void fn_00418418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418418u, 1u, 0x56ull, 0x0ull);
    {   /* 00418418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418419u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418419 MOV ESI,ECX */
    s3_instruction(c, 0x0041841bu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0041841b MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041841eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0041841e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418420u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418444; }  /* 00418420 JE 0x418444 */
    s3_instruction(c, 0x00418422u, 1u, 0x57ull, 0x0ull);
    {   /* 00418422 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00418423: ;
    s3_instruction(c, 0x00418423u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00418423 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00418426u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00418426 NEG EAX */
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
    s3_instruction(c, 0x00418428u, 2u, 0xc01bull, 0x0ull);
    {   /* 00418428 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041842au, 2u, 0xc123ull, 0x0ull);
    {   /* 0041842a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041842cu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0041842c MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0041842fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041842f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418430u, 5u, 0xfffea8f9e8ull, 0x0ull);
    {   /* 00418430 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x418435u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00418435u);
    s3_instruction(c, 0x00418435u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00418435 MOV EAX,EDI */
    s3_instruction(c, 0x00418437u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00418437 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041843au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041843a NEG EAX */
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
    s3_instruction(c, 0x0041843cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041843c SBB EAX,EAX */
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
    s3_instruction(c, 0x0041843eu, 2u, 0xc723ull, 0x0ull);
    {   /* 0041843e AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418440u, 1u, 0x59ull, 0x0ull);
    {   /* 00418440 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00418441u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418423; }  /* 00418441 JNE 0x418423 */
    s3_instruction(c, 0x00418443u, 1u, 0x5full, 0x0ull);
    {   /* 00418443 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00418444: ;
    s3_instruction(c, 0x00418444u, 4u, 0x106683ull, 0x0ull);
    {   /* 00418444 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418448u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00418448 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041844cu, 4u, 0x86683ull, 0x0ull);
    {   /* 0041844c AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418450u, 1u, 0x5eull, 0x0ull);
    {   /* 00418450 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418451 RET */
}
void fn_004185fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004185feu, 1u, 0x56ull, 0x0ull);
    {   /* 004185fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004185ffu, 1u, 0x57ull, 0x0ull);
    {   /* 004185ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418600u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00418600 MOV EDI,ECX */
    s3_instruction(c, 0x00418602u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00418602 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00418605u, 2u, 0xf685ull, 0x0ull);
    {   /* 00418605 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418607u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041864c; }  /* 00418607 JE 0x41864c */
    s3_instruction(c, 0x00418609u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00418609 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041860cu, 1u, 0x55ull, 0x0ull);
    {   /* 0041860c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041860du, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0041860d LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00418610u, 2u, 0xf53bull, 0x0ull);
    {   /* 00418610 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418612u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00418636; }  /* 00418612 JAE 0x418636 */
    s3_instruction(c, 0x00418614u, 1u, 0x53ull, 0x0ull);
    {   /* 00418614 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00418615: ;
    s3_instruction(c, 0x00418615u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00418615 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00418617u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00418617 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0041861au, 2u, 0xc985ull, 0x0ull);
    {   /* 0041861a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041861cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418631; }  /* 0041861c JE 0x418631 */
L_0041861e: ;
    s3_instruction(c, 0x0041861eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0041861e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418620u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00418620 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00418623u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041862b; }  /* 00418623 JE 0x41862b */
    s3_instruction(c, 0x00418625u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00418625 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00418627u, 2u, 0x16aull, 0x0ull);
    {   /* 00418627 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418629u, 2u, 0x10ffull, 0x0ull);
    {   /* 00418629 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41862bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041862bu);
L_0041862b: ;
    s3_instruction(c, 0x0041862bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041862b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041862du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0041862d MOV ECX,EBX */
    s3_instruction(c, 0x0041862fu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041861e; }  /* 0041862f JNE 0x41861e */
L_00418631: ;
    s3_instruction(c, 0x00418631u, 2u, 0xf53bull, 0x0ull);
    {   /* 00418631 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418633u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00418615; }  /* 00418633 JB 0x418615 */
    s3_instruction(c, 0x00418635u, 1u, 0x5bull, 0x0ull);
    {   /* 00418635 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00418636: ;
    s3_instruction(c, 0x00418636u, 3u, 0x477ffull, 0x0ull);
    {   /* 00418636 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418639u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00418639 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041863eu, 5u, 0xfffeabaae8ull, 0x0ull);
    {   /* 0041863e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x418643u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00418643u);
    s3_instruction(c, 0x00418643u, 4u, 0x46783ull, 0x0ull);
    {   /* 00418643 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418647u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00418647 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041864bu, 1u, 0x5dull, 0x0ull);
    {   /* 0041864b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0041864c: ;
    s3_instruction(c, 0x0041864cu, 1u, 0x5full, 0x0ull);
    {   /* 0041864c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041864du, 1u, 0x5eull, 0x0ull);
    {   /* 0041864d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041864eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041864e RET */
}
void fn_004187c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004187c3u, 1u, 0x56ull, 0x0ull);
    {   /* 004187c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004187c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004187c4 MOV ESI,ECX */
    s3_instruction(c, 0x004187c6u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004187c6 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004187c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004187c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187cbu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004187ef; }  /* 004187cb JE 0x4187ef */
    s3_instruction(c, 0x004187cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004187cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004187ce: ;
    s3_instruction(c, 0x004187ceu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004187ce LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004187d1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004187d1 NEG EAX */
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
    s3_instruction(c, 0x004187d3u, 2u, 0xc01bull, 0x0ull);
    {   /* 004187d3 SBB EAX,EAX */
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
    s3_instruction(c, 0x004187d5u, 2u, 0xc123ull, 0x0ull);
    {   /* 004187d5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187d7u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004187d7 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004187dau, 1u, 0x50ull, 0x0ull);
    {   /* 004187da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004187dbu, 5u, 0xfffea54ee8ull, 0x0ull);
    {   /* 004187db CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4187e0u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004187e0u);
    s3_instruction(c, 0x004187e0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004187e0 MOV EAX,EDI */
    s3_instruction(c, 0x004187e2u, 3u, 0x10c783ull, 0x0ull);
    {   /* 004187e2 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x004187e5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004187e5 NEG EAX */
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
    s3_instruction(c, 0x004187e7u, 2u, 0xc01bull, 0x0ull);
    {   /* 004187e7 SBB EAX,EAX */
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
    s3_instruction(c, 0x004187e9u, 2u, 0xc723ull, 0x0ull);
    {   /* 004187e9 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187ebu, 1u, 0x59ull, 0x0ull);
    {   /* 004187eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004187ecu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004187ce; }  /* 004187ec JNE 0x4187ce */
    s3_instruction(c, 0x004187eeu, 1u, 0x5full, 0x0ull);
    {   /* 004187ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004187ef: ;
    s3_instruction(c, 0x004187efu, 4u, 0x106683ull, 0x0ull);
    {   /* 004187ef AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187f3u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004187f3 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187f7u, 4u, 0x86683ull, 0x0ull);
    {   /* 004187f7 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004187fbu, 1u, 0x5eull, 0x0ull);
    {   /* 004187fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004187fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004187fc RET */
}
void fn_004189e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004189e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004189e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004189e2u, 1u, 0x57ull, 0x0ull);
    {   /* 004189e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004189e3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004189e3 MOV EDI,ECX */
    s3_instruction(c, 0x004189e5u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004189e5 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004189e8u, 2u, 0xf685ull, 0x0ull);
    {   /* 004189e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004189eau, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418a2f; }  /* 004189ea JE 0x418a2f */
    s3_instruction(c, 0x004189ecu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004189ec MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004189efu, 1u, 0x55ull, 0x0ull);
    {   /* 004189ef PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004189f0u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004189f0 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004189f3u, 2u, 0xf53bull, 0x0ull);
    {   /* 004189f3 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004189f5u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00418a19; }  /* 004189f5 JAE 0x418a19 */
    s3_instruction(c, 0x004189f7u, 1u, 0x53ull, 0x0ull);
    {   /* 004189f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004189f8: ;
    s3_instruction(c, 0x004189f8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004189f8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004189fau, 3u, 0x4c683ull, 0x0ull);
    {   /* 004189fa ADD ESI,0x4 */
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
    s3_instruction(c, 0x004189fdu, 2u, 0xc985ull, 0x0ull);
    {   /* 004189fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004189ffu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418a14; }  /* 004189ff JE 0x418a14 */
L_00418a01: ;
    s3_instruction(c, 0x00418a01u, 2u, 0xc985ull, 0x0ull);
    {   /* 00418a01 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418a03u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00418a03 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00418a06u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418a0e; }  /* 00418a06 JE 0x418a0e */
    s3_instruction(c, 0x00418a08u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00418a08 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00418a0au, 2u, 0x16aull, 0x0ull);
    {   /* 00418a0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418a0cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00418a0c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x418a0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00418a0eu);
L_00418a0e: ;
    s3_instruction(c, 0x00418a0eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00418a0e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418a10u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00418a10 MOV ECX,EBX */
    s3_instruction(c, 0x00418a12u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418a01; }  /* 00418a12 JNE 0x418a01 */
L_00418a14: ;
    s3_instruction(c, 0x00418a14u, 2u, 0xf53bull, 0x0ull);
    {   /* 00418a14 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418a16u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004189f8; }  /* 00418a16 JB 0x4189f8 */
    s3_instruction(c, 0x00418a18u, 1u, 0x5bull, 0x0ull);
    {   /* 00418a18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00418a19: ;
    s3_instruction(c, 0x00418a19u, 3u, 0x477ffull, 0x0ull);
    {   /* 00418a19 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418a1cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00418a1c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00418a21u, 5u, 0xfffea7c7e8ull, 0x0ull);
    {   /* 00418a21 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x418a26u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00418a26u);
    s3_instruction(c, 0x00418a26u, 4u, 0x46783ull, 0x0ull);
    {   /* 00418a26 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418a2au, 4u, 0xc6783ull, 0x0ull);
    {   /* 00418a2a AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418a2eu, 1u, 0x5dull, 0x0ull);
    {   /* 00418a2e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00418a2f: ;
    s3_instruction(c, 0x00418a2fu, 1u, 0x5full, 0x0ull);
    {   /* 00418a2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00418a30u, 1u, 0x5eull, 0x0ull);
    {   /* 00418a30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418a31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418a31 RET */
}
void fn_00418ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418ba6u, 1u, 0x56ull, 0x0ull);
    {   /* 00418ba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418ba7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418ba7 MOV ESI,ECX */
    s3_instruction(c, 0x00418ba9u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00418ba9 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00418bacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00418bac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418baeu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418bd2; }  /* 00418bae JE 0x418bd2 */
    s3_instruction(c, 0x00418bb0u, 1u, 0x57ull, 0x0ull);
    {   /* 00418bb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00418bb1: ;
    s3_instruction(c, 0x00418bb1u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00418bb1 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00418bb4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00418bb4 NEG EAX */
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
    s3_instruction(c, 0x00418bb6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00418bb6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00418bb8u, 2u, 0xc123ull, 0x0ull);
    {   /* 00418bb8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418bbau, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00418bba MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00418bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00418bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418bbeu, 5u, 0xfffea16be8ull, 0x0ull);
    {   /* 00418bbe CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x418bc3u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00418bc3u);
    s3_instruction(c, 0x00418bc3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00418bc3 MOV EAX,EDI */
    s3_instruction(c, 0x00418bc5u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00418bc5 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00418bc8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00418bc8 NEG EAX */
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
    s3_instruction(c, 0x00418bcau, 2u, 0xc01bull, 0x0ull);
    {   /* 00418bca SBB EAX,EAX */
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
    s3_instruction(c, 0x00418bccu, 2u, 0xc723ull, 0x0ull);
    {   /* 00418bcc AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418bceu, 1u, 0x59ull, 0x0ull);
    {   /* 00418bce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00418bcfu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418bb1; }  /* 00418bcf JNE 0x418bb1 */
    s3_instruction(c, 0x00418bd1u, 1u, 0x5full, 0x0ull);
    {   /* 00418bd1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00418bd2: ;
    s3_instruction(c, 0x00418bd2u, 4u, 0x106683ull, 0x0ull);
    {   /* 00418bd2 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418bd6u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00418bd6 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418bdau, 4u, 0x86683ull, 0x0ull);
    {   /* 00418bda AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418bdeu, 1u, 0x5eull, 0x0ull);
    {   /* 00418bde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418bdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418bdf RET */
}
void fn_00418d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418d8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00418d8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418d8du, 1u, 0x57ull, 0x0ull);
    {   /* 00418d8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418d8eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00418d8e MOV EDI,ECX */
    s3_instruction(c, 0x00418d90u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00418d90 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00418d93u, 2u, 0xf685ull, 0x0ull);
    {   /* 00418d93 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418d95u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418dda; }  /* 00418d95 JE 0x418dda */
    s3_instruction(c, 0x00418d97u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00418d97 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00418d9au, 1u, 0x55ull, 0x0ull);
    {   /* 00418d9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418d9bu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00418d9b LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00418d9eu, 2u, 0xf53bull, 0x0ull);
    {   /* 00418d9e CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418da0u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00418dc4; }  /* 00418da0 JAE 0x418dc4 */
    s3_instruction(c, 0x00418da2u, 1u, 0x53ull, 0x0ull);
    {   /* 00418da2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00418da3: ;
    s3_instruction(c, 0x00418da3u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00418da3 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00418da5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00418da5 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00418da8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00418da8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418daau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418dbf; }  /* 00418daa JE 0x418dbf */
L_00418dac: ;
    s3_instruction(c, 0x00418dacu, 2u, 0xc985ull, 0x0ull);
    {   /* 00418dac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418daeu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00418dae MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00418db1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418db9; }  /* 00418db1 JE 0x418db9 */
    s3_instruction(c, 0x00418db3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00418db3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00418db5u, 2u, 0x16aull, 0x0ull);
    {   /* 00418db5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418db7u, 2u, 0x10ffull, 0x0ull);
    {   /* 00418db7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x418db9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00418db9u);
L_00418db9: ;
    s3_instruction(c, 0x00418db9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00418db9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418dbbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00418dbb MOV ECX,EBX */
    s3_instruction(c, 0x00418dbdu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418dac; }  /* 00418dbd JNE 0x418dac */
L_00418dbf: ;
    s3_instruction(c, 0x00418dbfu, 2u, 0xf53bull, 0x0ull);
    {   /* 00418dbf CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418dc1u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00418da3; }  /* 00418dc1 JB 0x418da3 */
    s3_instruction(c, 0x00418dc3u, 1u, 0x5bull, 0x0ull);
    {   /* 00418dc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00418dc4: ;
    s3_instruction(c, 0x00418dc4u, 3u, 0x477ffull, 0x0ull);
    {   /* 00418dc4 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418dc7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00418dc7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00418dccu, 5u, 0xfffea41ce8ull, 0x0ull);
    {   /* 00418dcc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x418dd1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00418dd1u);
    s3_instruction(c, 0x00418dd1u, 4u, 0x46783ull, 0x0ull);
    {   /* 00418dd1 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418dd5u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00418dd5 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418dd9u, 1u, 0x5dull, 0x0ull);
    {   /* 00418dd9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00418dda: ;
    s3_instruction(c, 0x00418ddau, 1u, 0x5full, 0x0ull);
    {   /* 00418dda POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00418ddbu, 1u, 0x5eull, 0x0ull);
    {   /* 00418ddb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418ddcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418ddc RET */
}
void fn_00418f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418f51u, 1u, 0x56ull, 0x0ull);
    {   /* 00418f51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418f52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418f52 MOV ESI,ECX */
    s3_instruction(c, 0x00418f54u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00418f54 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00418f57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00418f57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f59u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418f7d; }  /* 00418f59 JE 0x418f7d */
    s3_instruction(c, 0x00418f5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00418f5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00418f5c: ;
    s3_instruction(c, 0x00418f5cu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00418f5c LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00418f5fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00418f5f NEG EAX */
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
    s3_instruction(c, 0x00418f61u, 2u, 0xc01bull, 0x0ull);
    {   /* 00418f61 SBB EAX,EAX */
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
    s3_instruction(c, 0x00418f63u, 2u, 0xc123ull, 0x0ull);
    {   /* 00418f63 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f65u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00418f65 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00418f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00418f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418f69u, 5u, 0xfffe9dc0e8ull, 0x0ull);
    {   /* 00418f69 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x418f6eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00418f6eu);
    s3_instruction(c, 0x00418f6eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00418f6e MOV EAX,EDI */
    s3_instruction(c, 0x00418f70u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00418f70 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00418f73u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00418f73 NEG EAX */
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
    s3_instruction(c, 0x00418f75u, 2u, 0xc01bull, 0x0ull);
    {   /* 00418f75 SBB EAX,EAX */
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
    s3_instruction(c, 0x00418f77u, 2u, 0xc723ull, 0x0ull);
    {   /* 00418f77 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f79u, 1u, 0x59ull, 0x0ull);
    {   /* 00418f79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00418f7au, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00418f5c; }  /* 00418f7a JNE 0x418f5c */
    s3_instruction(c, 0x00418f7cu, 1u, 0x5full, 0x0ull);
    {   /* 00418f7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00418f7d: ;
    s3_instruction(c, 0x00418f7du, 4u, 0x106683ull, 0x0ull);
    {   /* 00418f7d AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f81u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00418f81 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f85u, 4u, 0x86683ull, 0x0ull);
    {   /* 00418f85 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418f89u, 1u, 0x5eull, 0x0ull);
    {   /* 00418f89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418f8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00418f8a RET */
}
void fn_00419137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419137u, 1u, 0x56ull, 0x0ull);
    {   /* 00419137 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419138u, 1u, 0x57ull, 0x0ull);
    {   /* 00419138 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419139u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00419139 MOV EDI,ECX */
    s3_instruction(c, 0x0041913bu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0041913b MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0041913eu, 2u, 0xf685ull, 0x0ull);
    {   /* 0041913e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419140u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419185; }  /* 00419140 JE 0x419185 */
    s3_instruction(c, 0x00419142u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00419142 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00419145u, 1u, 0x55ull, 0x0ull);
    {   /* 00419145 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419146u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00419146 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00419149u, 2u, 0xf53bull, 0x0ull);
    {   /* 00419149 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041914bu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041916f; }  /* 0041914b JAE 0x41916f */
    s3_instruction(c, 0x0041914du, 1u, 0x53ull, 0x0ull);
    {   /* 0041914d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041914e: ;
    s3_instruction(c, 0x0041914eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0041914e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00419150u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00419150 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00419153u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419153 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419155u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041916a; }  /* 00419155 JE 0x41916a */
L_00419157: ;
    s3_instruction(c, 0x00419157u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419157 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419159u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00419159 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0041915cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419164; }  /* 0041915c JE 0x419164 */
    s3_instruction(c, 0x0041915eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0041915e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00419160u, 2u, 0x16aull, 0x0ull);
    {   /* 00419160 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419162u, 2u, 0x10ffull, 0x0ull);
    {   /* 00419162 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x419164u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00419164u);
L_00419164: ;
    s3_instruction(c, 0x00419164u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00419164 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419166u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00419166 MOV ECX,EBX */
    s3_instruction(c, 0x00419168u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419157; }  /* 00419168 JNE 0x419157 */
L_0041916a: ;
    s3_instruction(c, 0x0041916au, 2u, 0xf53bull, 0x0ull);
    {   /* 0041916a CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041916cu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0041914e; }  /* 0041916c JB 0x41914e */
    s3_instruction(c, 0x0041916eu, 1u, 0x5bull, 0x0ull);
    {   /* 0041916e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0041916f: ;
    s3_instruction(c, 0x0041916fu, 3u, 0x477ffull, 0x0ull);
    {   /* 0041916f PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419172u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00419172 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00419177u, 5u, 0xfffea071e8ull, 0x0ull);
    {   /* 00419177 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41917cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041917cu);
    s3_instruction(c, 0x0041917cu, 4u, 0x46783ull, 0x0ull);
    {   /* 0041917c AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419180u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00419180 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419184u, 1u, 0x5dull, 0x0ull);
    {   /* 00419184 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00419185: ;
    s3_instruction(c, 0x00419185u, 1u, 0x5full, 0x0ull);
    {   /* 00419185 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00419186u, 1u, 0x5eull, 0x0ull);
    {   /* 00419186 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419187u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419187 RET */
}
void fn_004192fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004192fcu, 1u, 0x56ull, 0x0ull);
    {   /* 004192fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004192fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004192fd MOV ESI,ECX */
    s3_instruction(c, 0x004192ffu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004192ff MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419302u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419302 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419304u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419328; }  /* 00419304 JE 0x419328 */
    s3_instruction(c, 0x00419306u, 1u, 0x57ull, 0x0ull);
    {   /* 00419306 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00419307: ;
    s3_instruction(c, 0x00419307u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00419307 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0041930au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041930a NEG EAX */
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
    s3_instruction(c, 0x0041930cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041930c SBB EAX,EAX */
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
    s3_instruction(c, 0x0041930eu, 2u, 0xc123ull, 0x0ull);
    {   /* 0041930e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419310u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00419310 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00419313u, 1u, 0x50ull, 0x0ull);
    {   /* 00419313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419314u, 5u, 0xfffe9a15e8ull, 0x0ull);
    {   /* 00419314 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x419319u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00419319u);
    s3_instruction(c, 0x00419319u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00419319 MOV EAX,EDI */
    s3_instruction(c, 0x0041931bu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0041931b ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041931eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041931e NEG EAX */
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
    s3_instruction(c, 0x00419320u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419320 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419322u, 2u, 0xc723ull, 0x0ull);
    {   /* 00419322 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419324u, 1u, 0x59ull, 0x0ull);
    {   /* 00419324 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419325u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419307; }  /* 00419325 JNE 0x419307 */
    s3_instruction(c, 0x00419327u, 1u, 0x5full, 0x0ull);
    {   /* 00419327 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00419328: ;
    s3_instruction(c, 0x00419328u, 4u, 0x106683ull, 0x0ull);
    {   /* 00419328 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041932cu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0041932c AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419330u, 4u, 0x86683ull, 0x0ull);
    {   /* 00419330 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419334u, 1u, 0x5eull, 0x0ull);
    {   /* 00419334 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419335u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419335 RET */
}
void fn_004194e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004194e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004194e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004194e3u, 1u, 0x57ull, 0x0ull);
    {   /* 004194e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004194e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004194e4 MOV EDI,ECX */
    s3_instruction(c, 0x004194e6u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004194e6 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004194e9u, 2u, 0xf685ull, 0x0ull);
    {   /* 004194e9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004194ebu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419530; }  /* 004194eb JE 0x419530 */
    s3_instruction(c, 0x004194edu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004194ed MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004194f0u, 1u, 0x55ull, 0x0ull);
    {   /* 004194f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004194f1u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 004194f1 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x004194f4u, 2u, 0xf53bull, 0x0ull);
    {   /* 004194f4 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004194f6u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041951a; }  /* 004194f6 JAE 0x41951a */
    s3_instruction(c, 0x004194f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004194f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004194f9: ;
    s3_instruction(c, 0x004194f9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004194f9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004194fbu, 3u, 0x4c683ull, 0x0ull);
    {   /* 004194fb ADD ESI,0x4 */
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
    s3_instruction(c, 0x004194feu, 2u, 0xc985ull, 0x0ull);
    {   /* 004194fe TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419500u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419515; }  /* 00419500 JE 0x419515 */
L_00419502: ;
    s3_instruction(c, 0x00419502u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419502 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419504u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00419504 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00419507u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041950f; }  /* 00419507 JE 0x41950f */
    s3_instruction(c, 0x00419509u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00419509 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0041950bu, 2u, 0x16aull, 0x0ull);
    {   /* 0041950b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041950du, 2u, 0x10ffull, 0x0ull);
    {   /* 0041950d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41950fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041950fu);
L_0041950f: ;
    s3_instruction(c, 0x0041950fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041950f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419511u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00419511 MOV ECX,EBX */
    s3_instruction(c, 0x00419513u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419502; }  /* 00419513 JNE 0x419502 */
L_00419515: ;
    s3_instruction(c, 0x00419515u, 2u, 0xf53bull, 0x0ull);
    {   /* 00419515 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419517u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004194f9; }  /* 00419517 JB 0x4194f9 */
    s3_instruction(c, 0x00419519u, 1u, 0x5bull, 0x0ull);
    {   /* 00419519 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0041951a: ;
    s3_instruction(c, 0x0041951au, 3u, 0x477ffull, 0x0ull);
    {   /* 0041951a PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041951du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041951d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00419522u, 5u, 0xfffe9cc6e8ull, 0x0ull);
    {   /* 00419522 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x419527u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00419527u);
    s3_instruction(c, 0x00419527u, 4u, 0x46783ull, 0x0ull);
    {   /* 00419527 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041952bu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0041952b AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041952fu, 1u, 0x5dull, 0x0ull);
    {   /* 0041952f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00419530: ;
    s3_instruction(c, 0x00419530u, 1u, 0x5full, 0x0ull);
    {   /* 00419530 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00419531u, 1u, 0x5eull, 0x0ull);
    {   /* 00419531 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419532u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419532 RET */
}
void fn_004196a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004196a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004196a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004196a8 MOV ESI,ECX */
    s3_instruction(c, 0x004196aau, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004196aa MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004196adu, 2u, 0xc085ull, 0x0ull);
    {   /* 004196ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196afu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004196d3; }  /* 004196af JE 0x4196d3 */
    s3_instruction(c, 0x004196b1u, 1u, 0x57ull, 0x0ull);
    {   /* 004196b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004196b2: ;
    s3_instruction(c, 0x004196b2u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004196b2 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004196b5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004196b5 NEG EAX */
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
    s3_instruction(c, 0x004196b7u, 2u, 0xc01bull, 0x0ull);
    {   /* 004196b7 SBB EAX,EAX */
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
    s3_instruction(c, 0x004196b9u, 2u, 0xc123ull, 0x0ull);
    {   /* 004196b9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196bbu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004196bb MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004196beu, 1u, 0x50ull, 0x0ull);
    {   /* 004196be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196bfu, 5u, 0xfffe966ae8ull, 0x0ull);
    {   /* 004196bf CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4196c4u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004196c4u);
    s3_instruction(c, 0x004196c4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004196c4 MOV EAX,EDI */
    s3_instruction(c, 0x004196c6u, 3u, 0x10c783ull, 0x0ull);
    {   /* 004196c6 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x004196c9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004196c9 NEG EAX */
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
    s3_instruction(c, 0x004196cbu, 2u, 0xc01bull, 0x0ull);
    {   /* 004196cb SBB EAX,EAX */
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
    s3_instruction(c, 0x004196cdu, 2u, 0xc723ull, 0x0ull);
    {   /* 004196cd AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196cfu, 1u, 0x59ull, 0x0ull);
    {   /* 004196cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004196d0u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004196b2; }  /* 004196d0 JNE 0x4196b2 */
    s3_instruction(c, 0x004196d2u, 1u, 0x5full, 0x0ull);
    {   /* 004196d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004196d3: ;
    s3_instruction(c, 0x004196d3u, 4u, 0x106683ull, 0x0ull);
    {   /* 004196d3 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196d7u, 4u, 0xc6683ull, 0x0ull);
    {   /* 004196d7 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196dbu, 4u, 0x86683ull, 0x0ull);
    {   /* 004196db AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196dfu, 1u, 0x5eull, 0x0ull);
    {   /* 004196df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004196e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004196e0 RET */
}
void fn_0041988d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041988du, 1u, 0x56ull, 0x0ull);
    {   /* 0041988d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041988eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041988e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041988fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041988f MOV EDI,ECX */
    s3_instruction(c, 0x00419891u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00419891 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00419894u, 2u, 0xf685ull, 0x0ull);
    {   /* 00419894 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419896u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004198db; }  /* 00419896 JE 0x4198db */
    s3_instruction(c, 0x00419898u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00419898 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041989bu, 1u, 0x55ull, 0x0ull);
    {   /* 0041989b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041989cu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0041989c LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0041989fu, 2u, 0xf53bull, 0x0ull);
    {   /* 0041989f CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198a1u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004198c5; }  /* 004198a1 JAE 0x4198c5 */
    s3_instruction(c, 0x004198a3u, 1u, 0x53ull, 0x0ull);
    {   /* 004198a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004198a4: ;
    s3_instruction(c, 0x004198a4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004198a4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004198a6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004198a6 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004198a9u, 2u, 0xc985ull, 0x0ull);
    {   /* 004198a9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198abu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004198c0; }  /* 004198ab JE 0x4198c0 */
L_004198ad: ;
    s3_instruction(c, 0x004198adu, 2u, 0xc985ull, 0x0ull);
    {   /* 004198ad TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198afu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004198af MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004198b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004198ba; }  /* 004198b2 JE 0x4198ba */
    s3_instruction(c, 0x004198b4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004198b4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004198b6u, 2u, 0x16aull, 0x0ull);
    {   /* 004198b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004198b8u, 2u, 0x10ffull, 0x0ull);
    {   /* 004198b8 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4198bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004198bau);
L_004198ba: ;
    s3_instruction(c, 0x004198bau, 2u, 0xdb85ull, 0x0ull);
    {   /* 004198ba TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198bcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004198bc MOV ECX,EBX */
    s3_instruction(c, 0x004198beu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004198ad; }  /* 004198be JNE 0x4198ad */
L_004198c0: ;
    s3_instruction(c, 0x004198c0u, 2u, 0xf53bull, 0x0ull);
    {   /* 004198c0 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198c2u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004198a4; }  /* 004198c2 JB 0x4198a4 */
    s3_instruction(c, 0x004198c4u, 1u, 0x5bull, 0x0ull);
    {   /* 004198c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004198c5: ;
    s3_instruction(c, 0x004198c5u, 3u, 0x477ffull, 0x0ull);
    {   /* 004198c5 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004198c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004198c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004198cdu, 5u, 0xfffe991be8ull, 0x0ull);
    {   /* 004198cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4198d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004198d2u);
    s3_instruction(c, 0x004198d2u, 4u, 0x46783ull, 0x0ull);
    {   /* 004198d2 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198d6u, 4u, 0xc6783ull, 0x0ull);
    {   /* 004198d6 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004198dau, 1u, 0x5dull, 0x0ull);
    {   /* 004198da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_004198db: ;
    s3_instruction(c, 0x004198dbu, 1u, 0x5full, 0x0ull);
    {   /* 004198db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004198dcu, 1u, 0x5eull, 0x0ull);
    {   /* 004198dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004198ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004198dd RET */
}
void fn_00419a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419a52u, 1u, 0x56ull, 0x0ull);
    {   /* 00419a52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419a53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419a53 MOV ESI,ECX */
    s3_instruction(c, 0x00419a55u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00419a55 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419a58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419a58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a5au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419a7e; }  /* 00419a5a JE 0x419a7e */
    s3_instruction(c, 0x00419a5cu, 1u, 0x57ull, 0x0ull);
    {   /* 00419a5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00419a5d: ;
    s3_instruction(c, 0x00419a5du, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00419a5d LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00419a60u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419a60 NEG EAX */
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
    s3_instruction(c, 0x00419a62u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419a62 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419a64u, 2u, 0xc123ull, 0x0ull);
    {   /* 00419a64 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a66u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00419a66 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00419a69u, 1u, 0x50ull, 0x0ull);
    {   /* 00419a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419a6au, 5u, 0xfffe92bfe8ull, 0x0ull);
    {   /* 00419a6a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x419a6fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00419a6fu);
    s3_instruction(c, 0x00419a6fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00419a6f MOV EAX,EDI */
    s3_instruction(c, 0x00419a71u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00419a71 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00419a74u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419a74 NEG EAX */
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
    s3_instruction(c, 0x00419a76u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419a76 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419a78u, 2u, 0xc723ull, 0x0ull);
    {   /* 00419a78 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a7au, 1u, 0x59ull, 0x0ull);
    {   /* 00419a7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419a7bu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419a5d; }  /* 00419a7b JNE 0x419a5d */
    s3_instruction(c, 0x00419a7du, 1u, 0x5full, 0x0ull);
    {   /* 00419a7d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00419a7e: ;
    s3_instruction(c, 0x00419a7eu, 4u, 0x106683ull, 0x0ull);
    {   /* 00419a7e AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a82u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00419a82 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a86u, 4u, 0x86683ull, 0x0ull);
    {   /* 00419a86 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419a8au, 1u, 0x5eull, 0x0ull);
    {   /* 00419a8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419a8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419a8b RET */
}
void fn_00419c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419c85u, 1u, 0x56ull, 0x0ull);
    {   /* 00419c85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419c86u, 1u, 0x57ull, 0x0ull);
    {   /* 00419c86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419c87u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00419c87 MOV EDI,ECX */
    s3_instruction(c, 0x00419c89u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00419c89 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00419c8cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00419c8c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419c8eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419cd3; }  /* 00419c8e JE 0x419cd3 */
    s3_instruction(c, 0x00419c90u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00419c90 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00419c93u, 1u, 0x55ull, 0x0ull);
    {   /* 00419c93 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419c94u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00419c94 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00419c97u, 2u, 0xf53bull, 0x0ull);
    {   /* 00419c97 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419c99u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00419cbd; }  /* 00419c99 JAE 0x419cbd */
    s3_instruction(c, 0x00419c9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00419c9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00419c9c: ;
    s3_instruction(c, 0x00419c9cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00419c9c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00419c9eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00419c9e ADD ESI,0x4 */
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
    s3_instruction(c, 0x00419ca1u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419ca1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419ca3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419cb8; }  /* 00419ca3 JE 0x419cb8 */
L_00419ca5: ;
    s3_instruction(c, 0x00419ca5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419ca5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419ca7u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00419ca7 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00419caau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419cb2; }  /* 00419caa JE 0x419cb2 */
    s3_instruction(c, 0x00419cacu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00419cac MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00419caeu, 2u, 0x16aull, 0x0ull);
    {   /* 00419cae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419cb0u, 2u, 0x10ffull, 0x0ull);
    {   /* 00419cb0 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x419cb2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00419cb2u);
L_00419cb2: ;
    s3_instruction(c, 0x00419cb2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00419cb2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419cb4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00419cb4 MOV ECX,EBX */
    s3_instruction(c, 0x00419cb6u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419ca5; }  /* 00419cb6 JNE 0x419ca5 */
L_00419cb8: ;
    s3_instruction(c, 0x00419cb8u, 2u, 0xf53bull, 0x0ull);
    {   /* 00419cb8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419cbau, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00419c9c; }  /* 00419cba JB 0x419c9c */
    s3_instruction(c, 0x00419cbcu, 1u, 0x5bull, 0x0ull);
    {   /* 00419cbc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00419cbd: ;
    s3_instruction(c, 0x00419cbdu, 3u, 0x477ffull, 0x0ull);
    {   /* 00419cbd PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419cc0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00419cc0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00419cc5u, 5u, 0xfffe9523e8ull, 0x0ull);
    {   /* 00419cc5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x419ccau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00419ccau);
    s3_instruction(c, 0x00419ccau, 4u, 0x46783ull, 0x0ull);
    {   /* 00419cca AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419cceu, 4u, 0xc6783ull, 0x0ull);
    {   /* 00419cce AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419cd2u, 1u, 0x5dull, 0x0ull);
    {   /* 00419cd2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00419cd3: ;
    s3_instruction(c, 0x00419cd3u, 1u, 0x5full, 0x0ull);
    {   /* 00419cd3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00419cd4u, 1u, 0x5eull, 0x0ull);
    {   /* 00419cd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419cd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419cd5 RET */
}
void fn_00419e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419e4au, 1u, 0x56ull, 0x0ull);
    {   /* 00419e4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419e4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419e4b MOV ESI,ECX */
    s3_instruction(c, 0x00419e4du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00419e4d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419e50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419e50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e52u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419e76; }  /* 00419e52 JE 0x419e76 */
    s3_instruction(c, 0x00419e54u, 1u, 0x57ull, 0x0ull);
    {   /* 00419e54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00419e55: ;
    s3_instruction(c, 0x00419e55u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00419e55 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00419e58u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419e58 NEG EAX */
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
    s3_instruction(c, 0x00419e5au, 2u, 0xc01bull, 0x0ull);
    {   /* 00419e5a SBB EAX,EAX */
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
    s3_instruction(c, 0x00419e5cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00419e5c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e5eu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00419e5e MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00419e61u, 1u, 0x50ull, 0x0ull);
    {   /* 00419e61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419e62u, 5u, 0xfffe8ec7e8ull, 0x0ull);
    {   /* 00419e62 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x419e67u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00419e67u);
    s3_instruction(c, 0x00419e67u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00419e67 MOV EAX,EDI */
    s3_instruction(c, 0x00419e69u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00419e69 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00419e6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419e6c NEG EAX */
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
    s3_instruction(c, 0x00419e6eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00419e6e SBB EAX,EAX */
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
    s3_instruction(c, 0x00419e70u, 2u, 0xc723ull, 0x0ull);
    {   /* 00419e70 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e72u, 1u, 0x59ull, 0x0ull);
    {   /* 00419e72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419e73u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419e55; }  /* 00419e73 JNE 0x419e55 */
    s3_instruction(c, 0x00419e75u, 1u, 0x5full, 0x0ull);
    {   /* 00419e75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00419e76: ;
    s3_instruction(c, 0x00419e76u, 4u, 0x106683ull, 0x0ull);
    {   /* 00419e76 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e7au, 4u, 0xc6683ull, 0x0ull);
    {   /* 00419e7a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e7eu, 4u, 0x86683ull, 0x0ull);
    {   /* 00419e7e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419e82u, 1u, 0x5eull, 0x0ull);
    {   /* 00419e82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419e83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00419e83 RET */
}
void fn_0041a030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a030u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a031u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a031 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a032u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a032 MOV EDI,ECX */
    s3_instruction(c, 0x0041a034u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0041a034 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0041a037u, 2u, 0xf685ull, 0x0ull);
    {   /* 0041a037 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a039u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a07e; }  /* 0041a039 JE 0x41a07e */
    s3_instruction(c, 0x0041a03bu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0041a03b MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041a03eu, 1u, 0x55ull, 0x0ull);
    {   /* 0041a03e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a03fu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0041a03f LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0041a042u, 2u, 0xf53bull, 0x0ull);
    {   /* 0041a042 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a044u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041a068; }  /* 0041a044 JAE 0x41a068 */
    s3_instruction(c, 0x0041a046u, 1u, 0x53ull, 0x0ull);
    {   /* 0041a046 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041a047: ;
    s3_instruction(c, 0x0041a047u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0041a047 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0041a049u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0041a049 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0041a04cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0041a04c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a04eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a063; }  /* 0041a04e JE 0x41a063 */
L_0041a050: ;
    s3_instruction(c, 0x0041a050u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041a050 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a052u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0041a052 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0041a055u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a05d; }  /* 0041a055 JE 0x41a05d */
    s3_instruction(c, 0x0041a057u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0041a057 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0041a059u, 2u, 0x16aull, 0x0ull);
    {   /* 0041a059 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a05bu, 2u, 0x10ffull, 0x0ull);
    {   /* 0041a05b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41a05du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041a05du);
L_0041a05d: ;
    s3_instruction(c, 0x0041a05du, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041a05d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a05fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0041a05f MOV ECX,EBX */
    s3_instruction(c, 0x0041a061u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041a050; }  /* 0041a061 JNE 0x41a050 */
L_0041a063: ;
    s3_instruction(c, 0x0041a063u, 2u, 0xf53bull, 0x0ull);
    {   /* 0041a063 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a065u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0041a047; }  /* 0041a065 JB 0x41a047 */
    s3_instruction(c, 0x0041a067u, 1u, 0x5bull, 0x0ull);
    {   /* 0041a067 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0041a068: ;
    s3_instruction(c, 0x0041a068u, 3u, 0x477ffull, 0x0ull);
    {   /* 0041a068 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a06bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041a06b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041a070u, 5u, 0xfffe9178e8ull, 0x0ull);
    {   /* 0041a070 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41a075u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041a075u);
    s3_instruction(c, 0x0041a075u, 4u, 0x46783ull, 0x0ull);
    {   /* 0041a075 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a079u, 4u, 0xc6783ull, 0x0ull);
    {   /* 0041a079 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a07du, 1u, 0x5dull, 0x0ull);
    {   /* 0041a07d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0041a07e: ;
    s3_instruction(c, 0x0041a07eu, 1u, 0x5full, 0x0ull);
    {   /* 0041a07e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a07fu, 1u, 0x5eull, 0x0ull);
    {   /* 0041a07f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a080u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041a080 RET */
}
void fn_0041a374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a374u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a375u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a376u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a376 MOV EDI,ECX */
    s3_instruction(c, 0x0041a378u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0041a378 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0041a37bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0041a37b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a37du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a3c2; }  /* 0041a37d JE 0x41a3c2 */
    s3_instruction(c, 0x0041a37fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0041a37f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041a382u, 1u, 0x55ull, 0x0ull);
    {   /* 0041a382 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a383u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0041a383 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0041a386u, 2u, 0xf53bull, 0x0ull);
    {   /* 0041a386 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a388u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041a3ac; }  /* 0041a388 JAE 0x41a3ac */
    s3_instruction(c, 0x0041a38au, 1u, 0x53ull, 0x0ull);
    {   /* 0041a38a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041a38b: ;
    s3_instruction(c, 0x0041a38bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0041a38b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0041a38du, 3u, 0x4c683ull, 0x0ull);
    {   /* 0041a38d ADD ESI,0x4 */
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
    s3_instruction(c, 0x0041a390u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041a390 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a392u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a3a7; }  /* 0041a392 JE 0x41a3a7 */
L_0041a394: ;
    s3_instruction(c, 0x0041a394u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041a394 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a396u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0041a396 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0041a399u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041a3a1; }  /* 0041a399 JE 0x41a3a1 */
    s3_instruction(c, 0x0041a39bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0041a39b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0041a39du, 2u, 0x16aull, 0x0ull);
    {   /* 0041a39d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a39fu, 2u, 0x10ffull, 0x0ull);
    {   /* 0041a39f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x41a3a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041a3a1u);
L_0041a3a1: ;
    s3_instruction(c, 0x0041a3a1u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0041a3a1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a3a3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0041a3a3 MOV ECX,EBX */
    s3_instruction(c, 0x0041a3a5u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041a394; }  /* 0041a3a5 JNE 0x41a394 */
L_0041a3a7: ;
    s3_instruction(c, 0x0041a3a7u, 2u, 0xf53bull, 0x0ull);
    {   /* 0041a3a7 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a3a9u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0041a38b; }  /* 0041a3a9 JB 0x41a38b */
    s3_instruction(c, 0x0041a3abu, 1u, 0x5bull, 0x0ull);
    {   /* 0041a3ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0041a3ac: ;
    s3_instruction(c, 0x0041a3acu, 3u, 0x477ffull, 0x0ull);
    {   /* 0041a3ac PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a3afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041a3af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041a3b4u, 5u, 0xfffe8e34e8ull, 0x0ull);
    {   /* 0041a3b4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41a3b9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041a3b9u);
    s3_instruction(c, 0x0041a3b9u, 4u, 0x46783ull, 0x0ull);
    {   /* 0041a3b9 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a3bdu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0041a3bd AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041a3c1u, 1u, 0x5dull, 0x0ull);
    {   /* 0041a3c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0041a3c2: ;
    s3_instruction(c, 0x0041a3c2u, 1u, 0x5full, 0x0ull);
    {   /* 0041a3c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a3c3u, 1u, 0x5eull, 0x0ull);
    {   /* 0041a3c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a3c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041a3c4 RET */
}
void fn_0041a8fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a8fbu, 1u, 0x56ull, 0x0ull);
    {   /* 0041a8fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a8fcu, 1u, 0x57ull, 0x0ull);
    {   /* 0041a8fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a8fdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a8fd MOV EDI,ECX */
    s3_instruction(c, 0x0041a8ffu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a8ff LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a902u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a902 MOV ECX,ESI */
    s3_instruction(c, 0x0041a904u, 5u, 0xfffe885de8ull, 0x0ull);
    {   /* 0041a904 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a909u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a909u);
    s3_instruction(c, 0x0041a909u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a909 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a90cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a90c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a910u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a910 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a912u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a912 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a915u, 3u, 0x44effull, 0x0ull);
    {   /* 0041a915 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a918u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a91d; }  /* 0041a918 JNE 0x41a91d */
    s3_instruction(c, 0x0041a91au, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a91a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a91d: ;
    s3_instruction(c, 0x0041a91du, 1u, 0x5full, 0x0ull);
    {   /* 0041a91d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a91eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041a91e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a91fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a91f RET 0x4 */
}
void fn_0041a922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a922u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a922 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a923u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a923 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a924u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a924 MOV EDI,ECX */
    s3_instruction(c, 0x0041a926u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a926 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a929u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a929 MOV ECX,ESI */
    s3_instruction(c, 0x0041a92bu, 5u, 0xfffe8836e8ull, 0x0ull);
    {   /* 0041a92b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a930u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a930u);
    s3_instruction(c, 0x0041a930u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a930 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a933u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a933 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a937u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a937 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a939u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a939 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a93cu, 3u, 0x44effull, 0x0ull);
    {   /* 0041a93c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a93fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a944; }  /* 0041a93f JNE 0x41a944 */
    s3_instruction(c, 0x0041a941u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a941 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a944: ;
    s3_instruction(c, 0x0041a944u, 1u, 0x5full, 0x0ull);
    {   /* 0041a944 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a945u, 1u, 0x5eull, 0x0ull);
    {   /* 0041a945 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a946u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a946 RET 0x4 */
}
void fn_0041a949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a949u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a94au, 1u, 0x57ull, 0x0ull);
    {   /* 0041a94a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a94bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a94b MOV EDI,ECX */
    s3_instruction(c, 0x0041a94du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a94d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a950u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a950 MOV ECX,ESI */
    s3_instruction(c, 0x0041a952u, 5u, 0xfffe880fe8ull, 0x0ull);
    {   /* 0041a952 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a957u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a957u);
    s3_instruction(c, 0x0041a957u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a957 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a95au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a95a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a95eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a95e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a960u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a960 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a963u, 3u, 0x44effull, 0x0ull);
    {   /* 0041a963 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a966u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a96b; }  /* 0041a966 JNE 0x41a96b */
    s3_instruction(c, 0x0041a968u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a968 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a96b: ;
    s3_instruction(c, 0x0041a96bu, 1u, 0x5full, 0x0ull);
    {   /* 0041a96b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a96cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041a96c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a96du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a96d RET 0x4 */
}
void fn_0041a970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a970u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a971u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a971 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a972u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a972 MOV EDI,ECX */
    s3_instruction(c, 0x0041a974u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a974 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a977u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a977 MOV ECX,ESI */
    s3_instruction(c, 0x0041a979u, 5u, 0xfffe87e8e8ull, 0x0ull);
    {   /* 0041a979 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a97eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a97eu);
    s3_instruction(c, 0x0041a97eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a97e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a981u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a981 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a985u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a985 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a987u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a987 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a98au, 3u, 0x44effull, 0x0ull);
    {   /* 0041a98a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a98du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a992; }  /* 0041a98d JNE 0x41a992 */
    s3_instruction(c, 0x0041a98fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a98f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a992: ;
    s3_instruction(c, 0x0041a992u, 1u, 0x5full, 0x0ull);
    {   /* 0041a992 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a993u, 1u, 0x5eull, 0x0ull);
    {   /* 0041a993 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a994u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a994 RET 0x4 */
}
void fn_0041a997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a997u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a997 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a998u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a998 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a999u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a999 MOV EDI,ECX */
    s3_instruction(c, 0x0041a99bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a99b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a99eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a99e MOV ECX,ESI */
    s3_instruction(c, 0x0041a9a0u, 5u, 0xfffe87c1e8ull, 0x0ull);
    {   /* 0041a9a0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a9a5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a9a5u);
    s3_instruction(c, 0x0041a9a5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a9a5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a9a8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a9a8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a9acu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a9ac MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a9aeu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a9ae MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a9b1u, 3u, 0x44effull, 0x0ull);
    {   /* 0041a9b1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a9b4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a9b9; }  /* 0041a9b4 JNE 0x41a9b9 */
    s3_instruction(c, 0x0041a9b6u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a9b6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a9b9: ;
    s3_instruction(c, 0x0041a9b9u, 1u, 0x5full, 0x0ull);
    {   /* 0041a9b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a9bau, 1u, 0x5eull, 0x0ull);
    {   /* 0041a9ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a9bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a9bb RET 0x4 */
}
void fn_0041a9be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a9beu, 1u, 0x56ull, 0x0ull);
    {   /* 0041a9be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a9bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0041a9bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a9c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a9c0 MOV EDI,ECX */
    s3_instruction(c, 0x0041a9c2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a9c2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a9c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a9c5 MOV ECX,ESI */
    s3_instruction(c, 0x0041a9c7u, 5u, 0xfffe879ae8ull, 0x0ull);
    {   /* 0041a9c7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a9ccu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a9ccu);
    s3_instruction(c, 0x0041a9ccu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a9cc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a9cfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a9cf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a9d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a9d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a9d5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a9d5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a9d8u, 3u, 0x44effull, 0x0ull);
    {   /* 0041a9d8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041a9dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041a9e0; }  /* 0041a9db JNE 0x41a9e0 */
    s3_instruction(c, 0x0041a9ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 0041a9dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041a9e0: ;
    s3_instruction(c, 0x0041a9e0u, 1u, 0x5full, 0x0ull);
    {   /* 0041a9e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041a9e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0041a9e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041a9e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a9e2 RET 0x4 */
}
void fn_0041a9e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a9e5u, 1u, 0x56ull, 0x0ull);
    {   /* 0041a9e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a9e6u, 1u, 0x57ull, 0x0ull);
    {   /* 0041a9e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041a9e7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041a9e7 MOV EDI,ECX */
    s3_instruction(c, 0x0041a9e9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041a9e9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041a9ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041a9ec MOV ECX,ESI */
    s3_instruction(c, 0x0041a9eeu, 5u, 0xfffe8773e8ull, 0x0ull);
    {   /* 0041a9ee CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41a9f3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041a9f3u);
    s3_instruction(c, 0x0041a9f3u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041a9f3 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041a9f6u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041a9f6 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041a9fau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041a9fa MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041a9fcu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041a9fc MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041a9ffu, 3u, 0x44effull, 0x0ull);
    {   /* 0041a9ff DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aa02u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aa07; }  /* 0041aa02 JNE 0x41aa07 */
    s3_instruction(c, 0x0041aa04u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aa04 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aa07: ;
    s3_instruction(c, 0x0041aa07u, 1u, 0x5full, 0x0ull);
    {   /* 0041aa07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aa08u, 1u, 0x5eull, 0x0ull);
    {   /* 0041aa08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aa09u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aa09 RET 0x4 */
}
void fn_0041aa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aa0cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041aa0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa0du, 1u, 0x57ull, 0x0ull);
    {   /* 0041aa0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa0eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aa0e MOV EDI,ECX */
    s3_instruction(c, 0x0041aa10u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aa10 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aa13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aa13 MOV ECX,ESI */
    s3_instruction(c, 0x0041aa15u, 5u, 0xfffe874ce8ull, 0x0ull);
    {   /* 0041aa15 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aa1au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aa1au);
    s3_instruction(c, 0x0041aa1au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aa1a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aa1du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aa1d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aa21u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aa21 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aa23u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aa23 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aa26u, 3u, 0x44effull, 0x0ull);
    {   /* 0041aa26 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aa29u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aa2e; }  /* 0041aa29 JNE 0x41aa2e */
    s3_instruction(c, 0x0041aa2bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aa2b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aa2e: ;
    s3_instruction(c, 0x0041aa2eu, 1u, 0x5full, 0x0ull);
    {   /* 0041aa2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aa2fu, 1u, 0x5eull, 0x0ull);
    {   /* 0041aa2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aa30u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aa30 RET 0x4 */
}
void fn_0041aa33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aa33u, 1u, 0x56ull, 0x0ull);
    {   /* 0041aa33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa34u, 1u, 0x57ull, 0x0ull);
    {   /* 0041aa34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa35u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aa35 MOV EDI,ECX */
    s3_instruction(c, 0x0041aa37u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aa37 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aa3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aa3a MOV ECX,ESI */
    s3_instruction(c, 0x0041aa3cu, 5u, 0xfffe8725e8ull, 0x0ull);
    {   /* 0041aa3c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aa41u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aa41u);
    s3_instruction(c, 0x0041aa41u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aa41 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aa44u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aa44 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aa48u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aa48 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aa4au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aa4a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aa4du, 3u, 0x44effull, 0x0ull);
    {   /* 0041aa4d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aa50u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aa55; }  /* 0041aa50 JNE 0x41aa55 */
    s3_instruction(c, 0x0041aa52u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aa52 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aa55: ;
    s3_instruction(c, 0x0041aa55u, 1u, 0x5full, 0x0ull);
    {   /* 0041aa55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aa56u, 1u, 0x5eull, 0x0ull);
    {   /* 0041aa56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aa57u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aa57 RET 0x4 */
}
void fn_0041aa5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aa5au, 1u, 0x56ull, 0x0ull);
    {   /* 0041aa5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa5bu, 1u, 0x57ull, 0x0ull);
    {   /* 0041aa5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa5cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aa5c MOV EDI,ECX */
    s3_instruction(c, 0x0041aa5eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aa5e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aa61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aa61 MOV ECX,ESI */
    s3_instruction(c, 0x0041aa63u, 5u, 0xfffe86fee8ull, 0x0ull);
    {   /* 0041aa63 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aa68u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aa68u);
    s3_instruction(c, 0x0041aa68u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aa68 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aa6bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aa6b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aa6fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aa6f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aa71u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aa71 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aa74u, 3u, 0x44effull, 0x0ull);
    {   /* 0041aa74 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aa77u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aa7c; }  /* 0041aa77 JNE 0x41aa7c */
    s3_instruction(c, 0x0041aa79u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aa79 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aa7c: ;
    s3_instruction(c, 0x0041aa7cu, 1u, 0x5full, 0x0ull);
    {   /* 0041aa7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aa7du, 1u, 0x5eull, 0x0ull);
    {   /* 0041aa7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aa7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aa7e RET 0x4 */
}
void fn_0041aa81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aa81u, 1u, 0x56ull, 0x0ull);
    {   /* 0041aa81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa82u, 1u, 0x57ull, 0x0ull);
    {   /* 0041aa82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aa83u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aa83 MOV EDI,ECX */
    s3_instruction(c, 0x0041aa85u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aa85 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aa88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aa88 MOV ECX,ESI */
    s3_instruction(c, 0x0041aa8au, 5u, 0xfffe86d7e8ull, 0x0ull);
    {   /* 0041aa8a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aa8fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aa8fu);
    s3_instruction(c, 0x0041aa8fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aa8f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aa92u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aa92 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aa96u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aa96 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aa98u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aa98 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aa9bu, 3u, 0x44effull, 0x0ull);
    {   /* 0041aa9b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aa9eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aaa3; }  /* 0041aa9e JNE 0x41aaa3 */
    s3_instruction(c, 0x0041aaa0u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aaa0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aaa3: ;
    s3_instruction(c, 0x0041aaa3u, 1u, 0x5full, 0x0ull);
    {   /* 0041aaa3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aaa4u, 1u, 0x5eull, 0x0ull);
    {   /* 0041aaa4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aaa5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aaa5 RET 0x4 */
}
void fn_0041aaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aaa8u, 1u, 0x56ull, 0x0ull);
    {   /* 0041aaa8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aaa9u, 1u, 0x57ull, 0x0ull);
    {   /* 0041aaa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aaaau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aaaa MOV EDI,ECX */
    s3_instruction(c, 0x0041aaacu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aaac LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aaafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aaaf MOV ECX,ESI */
    s3_instruction(c, 0x0041aab1u, 5u, 0xfffe86b0e8ull, 0x0ull);
    {   /* 0041aab1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aab6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aab6u);
    s3_instruction(c, 0x0041aab6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aab6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aab9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aab9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aabdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aabd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aabfu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aabf MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aac2u, 3u, 0x44effull, 0x0ull);
    {   /* 0041aac2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aac5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aaca; }  /* 0041aac5 JNE 0x41aaca */
    s3_instruction(c, 0x0041aac7u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aac7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aaca: ;
    s3_instruction(c, 0x0041aacau, 1u, 0x5full, 0x0ull);
    {   /* 0041aaca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aacbu, 1u, 0x5eull, 0x0ull);
    {   /* 0041aacb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aaccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aacc RET 0x4 */
}
void fn_0041aacf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aacfu, 1u, 0x56ull, 0x0ull);
    {   /* 0041aacf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aad0u, 1u, 0x57ull, 0x0ull);
    {   /* 0041aad0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aad1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aad1 MOV EDI,ECX */
    s3_instruction(c, 0x0041aad3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aad3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aad6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aad6 MOV ECX,ESI */
    s3_instruction(c, 0x0041aad8u, 5u, 0xfffe8689e8ull, 0x0ull);
    {   /* 0041aad8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41aaddu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041aaddu);
    s3_instruction(c, 0x0041aaddu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041aadd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041aae0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041aae0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041aae4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041aae4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041aae6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041aae6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041aae9u, 3u, 0x44effull, 0x0ull);
    {   /* 0041aae9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041aaecu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041aaf1; }  /* 0041aaec JNE 0x41aaf1 */
    s3_instruction(c, 0x0041aaeeu, 3u, 0x2683ull, 0x0ull);
    {   /* 0041aaee AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041aaf1: ;
    s3_instruction(c, 0x0041aaf1u, 1u, 0x5full, 0x0ull);
    {   /* 0041aaf1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041aaf2u, 1u, 0x5eull, 0x0ull);
    {   /* 0041aaf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041aaf3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041aaf3 RET 0x4 */
}
void fn_0041aaf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041aaf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0041aaf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aaf7u, 1u, 0x57ull, 0x0ull);
    {   /* 0041aaf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041aaf8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041aaf8 MOV EDI,ECX */
    s3_instruction(c, 0x0041aafau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041aafa LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041aafdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041aafd MOV ECX,ESI */
    s3_instruction(c, 0x0041aaffu, 5u, 0xfffe8662e8ull, 0x0ull);
    {   /* 0041aaff CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ab04u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041ab04u);
    s3_instruction(c, 0x0041ab04u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041ab04 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041ab07u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041ab07 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041ab0bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041ab0b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041ab0du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041ab0d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041ab10u, 3u, 0x44effull, 0x0ull);
    {   /* 0041ab10 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041ab13u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041ab18; }  /* 0041ab13 JNE 0x41ab18 */
    s3_instruction(c, 0x0041ab15u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041ab15 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ab18: ;
    s3_instruction(c, 0x0041ab18u, 1u, 0x5full, 0x0ull);
    {   /* 0041ab18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ab19u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ab19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ab1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ab1a RET 0x4 */
}
void fn_0041ab1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ab1du, 1u, 0x56ull, 0x0ull);
    {   /* 0041ab1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ab1eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041ab1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ab1fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ab1f MOV EDI,ECX */
    s3_instruction(c, 0x0041ab21u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ab21 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ab24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ab24 MOV ECX,ESI */
    s3_instruction(c, 0x0041ab26u, 5u, 0xfffe863be8ull, 0x0ull);
    {   /* 0041ab26 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ab2bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041ab2bu);
    s3_instruction(c, 0x0041ab2bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041ab2b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041ab2eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041ab2e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041ab32u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041ab32 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041ab34u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041ab34 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041ab37u, 3u, 0x44effull, 0x0ull);
    {   /* 0041ab37 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041ab3au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041ab3f; }  /* 0041ab3a JNE 0x41ab3f */
    s3_instruction(c, 0x0041ab3cu, 3u, 0x2683ull, 0x0ull);
    {   /* 0041ab3c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ab3f: ;
    s3_instruction(c, 0x0041ab3fu, 1u, 0x5full, 0x0ull);
    {   /* 0041ab3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ab40u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ab40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ab41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ab41 RET 0x4 */
}
void fn_0041ab44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ab44u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ab44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ab45u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ab45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ab46u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ab46 MOV EDI,ECX */
    s3_instruction(c, 0x0041ab48u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ab48 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ab4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ab4b MOV ECX,ESI */
    s3_instruction(c, 0x0041ab4du, 5u, 0xfffe8614e8ull, 0x0ull);
    {   /* 0041ab4d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ab52u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041ab52u);
    s3_instruction(c, 0x0041ab52u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041ab52 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041ab55u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041ab55 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041ab59u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041ab59 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041ab5bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041ab5b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041ab5eu, 3u, 0x44effull, 0x0ull);
    {   /* 0041ab5e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041ab61u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041ab66; }  /* 0041ab61 JNE 0x41ab66 */
    s3_instruction(c, 0x0041ab63u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041ab63 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ab66: ;
    s3_instruction(c, 0x0041ab66u, 1u, 0x5full, 0x0ull);
    {   /* 0041ab66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ab67u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ab67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ab68u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ab68 RET 0x4 */
}
void fn_0041bff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041bff9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041bff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041bffau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041bffa MOV ESI,ECX */
    s3_instruction(c, 0x0041bffcu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0041bffc CALL 0x41c019 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c001u);
        CALL_FN(0041c019);
    }
    s3_verify_return(c, 0x0041c001u);
    s3_instruction(c, 0x0041c001u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c001 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c006u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c013; }  /* 0041c006 JE 0x41c013 */
    s3_instruction(c, 0x0041c008u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c008 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c009u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c009 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c00eu, 5u, 0xfffe71dae8ull, 0x0ull);
    {   /* 0041c00e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c013u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c013u);
L_0041c013: ;
    s3_instruction(c, 0x0041c013u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c013 MOV EAX,ESI */
    s3_instruction(c, 0x0041c015u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c015 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c016u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c016 RET 0x4 */
}
void fn_0041c019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c019u, 5u, 0xa77927b8ull, 0x0ull);
    c->r[0] = 0xa77927u;  /* 0041c019 MOV EAX,0xa77927 */
    s3_instruction(c, 0x0041c01eu, 5u, 0x644b75e8ull, 0x0ull);
    {   /* 0041c01e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c023u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c023u);
    s3_instruction(c, 0x0041c023u, 1u, 0x51ull, 0x0ull);
    {   /* 0041c023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c024u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c024 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c025u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c025 MOV ESI,ECX */
    s3_instruction(c, 0x0041c027u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041c027 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041c02au, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0041c02a LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0041c02du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0041c02d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0041c034u, 5u, 0xffffa87ce8ull, 0x0ull);
    {   /* 0041c034 CALL 0x4168b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c039u);
        recomp_call(c, 0x4168b5u);
    }
    s3_verify_return(c, 0x0041c039u);
    s3_instruction(c, 0x0041c039u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0041c039 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c03du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0041c03d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041c040u, 5u, 0x1038e8ull, 0x0ull);
    {   /* 0041c040 CALL 0x41d07d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c045u);
        recomp_call(c, 0x41d07du);
    }
    s3_verify_return(c, 0x0041c045u);
    s3_instruction(c, 0x0041c045u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041c045 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041c048u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0041c048 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0041c04eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c04e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c04fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041c04f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041c056u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041c056 LEAVE */
    s3_instruction(c, 0x0041c057u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c057 RET */
}
void fn_0041c160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c160u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c160 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c161u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c161 MOV ESI,ECX */
    s3_instruction(c, 0x0041c163u, 6u, 0xaf085406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0854u));  /* 0041c163 MOV dword ptr [ESI],0xaf0854 */
    s3_instruction(c, 0x0041c169u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0041c169 CALL 0x41c186 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c16eu);
        recomp_call(c, 0x41c186u);
    }
    s3_verify_return(c, 0x0041c16eu);
    s3_instruction(c, 0x0041c16eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c16e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c173u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c180; }  /* 0041c173 JE 0x41c180 */
    s3_instruction(c, 0x0041c175u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c175 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c176u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c176 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c17bu, 5u, 0xfffe706de8ull, 0x0ull);
    {   /* 0041c17b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c180u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c180u);
L_0041c180: ;
    s3_instruction(c, 0x0041c180u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c180 MOV EAX,ESI */
    s3_instruction(c, 0x0041c182u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c182 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c183u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c183 RET 0x4 */
}
void fn_0041c26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c26au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c26a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c26bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c26b MOV ESI,ECX */
    s3_instruction(c, 0x0041c26du, 5u, 0x648e8ull, 0x0ull);
    {   /* 0041c26d CALL 0x41c8ba */
        c->r[4] -= 4; wr32(c->r[4], 0x41c272u);
        CALL_FN(0041c8ba);
    }
    s3_verify_return(c, 0x0041c272u);
    s3_instruction(c, 0x0041c272u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c272 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c277u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c285; }  /* 0041c277 JE 0x41c285 */
    s3_instruction(c, 0x0041c279u, 6u, 0xbf6b5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b5cu);  /* 0041c279 MOV ECX,dword ptr [0xbf6b5c] */
    s3_instruction(c, 0x0041c27fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c27f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c280u, 5u, 0xffffe676e8ull, 0x0ull);
    {   /* 0041c280 CALL 0x41a8fb */
        c->r[4] -= 4; wr32(c->r[4], 0x41c285u);
        CALL_FN(0041a8fb);
    }
    s3_verify_return(c, 0x0041c285u);
L_0041c285: ;
    s3_instruction(c, 0x0041c285u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c285 MOV EAX,ESI */
    s3_instruction(c, 0x0041c287u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c287 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c288u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c288 RET 0x4 */
}
void fn_0041c28b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c28bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c28b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c28cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c28c MOV ESI,ECX */
    s3_instruction(c, 0x0041c28eu, 5u, 0x66ee8ull, 0x0ull);
    {   /* 0041c28e CALL 0x41c901 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c293u);
        CALL_FN(0041c901);
    }
    s3_verify_return(c, 0x0041c293u);
    s3_instruction(c, 0x0041c293u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c293 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c298u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c2a6; }  /* 0041c298 JE 0x41c2a6 */
    s3_instruction(c, 0x0041c29au, 6u, 0xbf6b580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b58u);  /* 0041c29a MOV ECX,dword ptr [0xbf6b58] */
    s3_instruction(c, 0x0041c2a0u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2a1u, 5u, 0xffffe67ce8ull, 0x0ull);
    {   /* 0041c2a1 CALL 0x41a922 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2a6u);
        CALL_FN(0041a922);
    }
    s3_verify_return(c, 0x0041c2a6u);
L_0041c2a6: ;
    s3_instruction(c, 0x0041c2a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c2a6 MOV EAX,ESI */
    s3_instruction(c, 0x0041c2a8u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c2a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c2a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c2a9 RET 0x4 */
}
void fn_0041c2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c2acu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c2ad MOV ESI,ECX */
    s3_instruction(c, 0x0041c2afu, 5u, 0x694e8ull, 0x0ull);
    {   /* 0041c2af CALL 0x41c948 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2b4u);
        CALL_FN(0041c948);
    }
    s3_verify_return(c, 0x0041c2b4u);
    s3_instruction(c, 0x0041c2b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c2b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c2b9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c2c7; }  /* 0041c2b9 JE 0x41c2c7 */
    s3_instruction(c, 0x0041c2bbu, 6u, 0xbf6b540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b54u);  /* 0041c2bb MOV ECX,dword ptr [0xbf6b54] */
    s3_instruction(c, 0x0041c2c1u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2c2u, 5u, 0xffffe682e8ull, 0x0ull);
    {   /* 0041c2c2 CALL 0x41a949 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2c7u);
        CALL_FN(0041a949);
    }
    s3_verify_return(c, 0x0041c2c7u);
L_0041c2c7: ;
    s3_instruction(c, 0x0041c2c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c2c7 MOV EAX,ESI */
    s3_instruction(c, 0x0041c2c9u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c2c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c2cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c2ca RET 0x4 */
}
void fn_0041c2cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c2cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c2ce MOV ESI,ECX */
    s3_instruction(c, 0x0041c2d0u, 5u, 0x6bae8ull, 0x0ull);
    {   /* 0041c2d0 CALL 0x41c98f */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2d5u);
        CALL_FN(0041c98f);
    }
    s3_verify_return(c, 0x0041c2d5u);
    s3_instruction(c, 0x0041c2d5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c2d5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c2dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c2e8; }  /* 0041c2da JE 0x41c2e8 */
    s3_instruction(c, 0x0041c2dcu, 6u, 0xbf6b500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b50u);  /* 0041c2dc MOV ECX,dword ptr [0xbf6b50] */
    s3_instruction(c, 0x0041c2e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2e3u, 5u, 0xffffe688e8ull, 0x0ull);
    {   /* 0041c2e3 CALL 0x41a970 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2e8u);
        CALL_FN(0041a970);
    }
    s3_verify_return(c, 0x0041c2e8u);
L_0041c2e8: ;
    s3_instruction(c, 0x0041c2e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c2e8 MOV EAX,ESI */
    s3_instruction(c, 0x0041c2eau, 1u, 0x5eull, 0x0ull);
    {   /* 0041c2ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c2ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c2eb RET 0x4 */
}
void fn_0041c2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c2eeu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c2ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c2efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c2ef MOV ESI,ECX */
    s3_instruction(c, 0x0041c2f1u, 5u, 0x6e0e8ull, 0x0ull);
    {   /* 0041c2f1 CALL 0x41c9d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c2f6u);
        CALL_FN(0041c9d6);
    }
    s3_verify_return(c, 0x0041c2f6u);
    s3_instruction(c, 0x0041c2f6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c2f6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c2fbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c309; }  /* 0041c2fb JE 0x41c309 */
    s3_instruction(c, 0x0041c2fdu, 6u, 0xbf6b4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b4cu);  /* 0041c2fd MOV ECX,dword ptr [0xbf6b4c] */
    s3_instruction(c, 0x0041c303u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c303 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c304u, 5u, 0xffffe68ee8ull, 0x0ull);
    {   /* 0041c304 CALL 0x41a997 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c309u);
        CALL_FN(0041a997);
    }
    s3_verify_return(c, 0x0041c309u);
L_0041c309: ;
    s3_instruction(c, 0x0041c309u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c309 MOV EAX,ESI */
    s3_instruction(c, 0x0041c30bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c30b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c30cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c30c RET 0x4 */
}
void fn_0041c30f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c30fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c30f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c310u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c310 MOV ESI,ECX */
    s3_instruction(c, 0x0041c312u, 5u, 0x706e8ull, 0x0ull);
    {   /* 0041c312 CALL 0x41ca1d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c317u);
        CALL_FN(0041ca1d);
    }
    s3_verify_return(c, 0x0041c317u);
    s3_instruction(c, 0x0041c317u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c317 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c31cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c32a; }  /* 0041c31c JE 0x41c32a */
    s3_instruction(c, 0x0041c31eu, 6u, 0xbf6b480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b48u);  /* 0041c31e MOV ECX,dword ptr [0xbf6b48] */
    s3_instruction(c, 0x0041c324u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c324 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c325u, 5u, 0xffffe694e8ull, 0x0ull);
    {   /* 0041c325 CALL 0x41a9be */
        c->r[4] -= 4; wr32(c->r[4], 0x41c32au);
        CALL_FN(0041a9be);
    }
    s3_verify_return(c, 0x0041c32au);
L_0041c32a: ;
    s3_instruction(c, 0x0041c32au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c32a MOV EAX,ESI */
    s3_instruction(c, 0x0041c32cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c32c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c32du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c32d RET 0x4 */
}
void fn_0041c330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c330u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c331u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c331 MOV ESI,ECX */
    s3_instruction(c, 0x0041c333u, 5u, 0x72ce8ull, 0x0ull);
    {   /* 0041c333 CALL 0x41ca64 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c338u);
        CALL_FN(0041ca64);
    }
    s3_verify_return(c, 0x0041c338u);
    s3_instruction(c, 0x0041c338u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c338 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c33du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c34b; }  /* 0041c33d JE 0x41c34b */
    s3_instruction(c, 0x0041c33fu, 6u, 0xbf6b400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b40u);  /* 0041c33f MOV ECX,dword ptr [0xbf6b40] */
    s3_instruction(c, 0x0041c345u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c345 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c346u, 5u, 0xffffe69ae8ull, 0x0ull);
    {   /* 0041c346 CALL 0x41a9e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c34bu);
        CALL_FN(0041a9e5);
    }
    s3_verify_return(c, 0x0041c34bu);
L_0041c34b: ;
    s3_instruction(c, 0x0041c34bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c34b MOV EAX,ESI */
    s3_instruction(c, 0x0041c34du, 1u, 0x5eull, 0x0ull);
    {   /* 0041c34d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c34eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c34e RET 0x4 */
}
void fn_0041c351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c351u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c352u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c352 MOV ESI,ECX */
    s3_instruction(c, 0x0041c354u, 5u, 0x75ae8ull, 0x0ull);
    {   /* 0041c354 CALL 0x41cab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c359u);
        CALL_FN(0041cab3);
    }
    s3_verify_return(c, 0x0041c359u);
    s3_instruction(c, 0x0041c359u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c359 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c35eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c36c; }  /* 0041c35e JE 0x41c36c */
    s3_instruction(c, 0x0041c360u, 6u, 0xbf6b3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b3cu);  /* 0041c360 MOV ECX,dword ptr [0xbf6b3c] */
    s3_instruction(c, 0x0041c366u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c366 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c367u, 5u, 0xffffe6a0e8ull, 0x0ull);
    {   /* 0041c367 CALL 0x41aa0c */
        c->r[4] -= 4; wr32(c->r[4], 0x41c36cu);
        CALL_FN(0041aa0c);
    }
    s3_verify_return(c, 0x0041c36cu);
L_0041c36c: ;
    s3_instruction(c, 0x0041c36cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c36c MOV EAX,ESI */
    s3_instruction(c, 0x0041c36eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c36e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c36fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c36f RET 0x4 */
}
void fn_0041c372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c372u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c372 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c373u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c373 MOV ESI,ECX */
    s3_instruction(c, 0x0041c375u, 5u, 0x780e8ull, 0x0ull);
    {   /* 0041c375 CALL 0x41cafa */
        c->r[4] -= 4; wr32(c->r[4], 0x41c37au);
        CALL_FN(0041cafa);
    }
    s3_verify_return(c, 0x0041c37au);
    s3_instruction(c, 0x0041c37au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c37a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c37fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c38d; }  /* 0041c37f JE 0x41c38d */
    s3_instruction(c, 0x0041c381u, 6u, 0xbf6b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b38u);  /* 0041c381 MOV ECX,dword ptr [0xbf6b38] */
    s3_instruction(c, 0x0041c387u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c387 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c388u, 5u, 0xffffe6a6e8ull, 0x0ull);
    {   /* 0041c388 CALL 0x41aa33 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c38du);
        CALL_FN(0041aa33);
    }
    s3_verify_return(c, 0x0041c38du);
L_0041c38d: ;
    s3_instruction(c, 0x0041c38du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c38d MOV EAX,ESI */
    s3_instruction(c, 0x0041c38fu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c38f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c390u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c390 RET 0x4 */
}
void fn_0041c393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c393u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c394u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c394 MOV ESI,ECX */
    s3_instruction(c, 0x0041c396u, 5u, 0x7a6e8ull, 0x0ull);
    {   /* 0041c396 CALL 0x41cb41 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c39bu);
        CALL_FN(0041cb41);
    }
    s3_verify_return(c, 0x0041c39bu);
    s3_instruction(c, 0x0041c39bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c39b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c3a0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c3ae; }  /* 0041c3a0 JE 0x41c3ae */
    s3_instruction(c, 0x0041c3a2u, 6u, 0xbf6b340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b34u);  /* 0041c3a2 MOV ECX,dword ptr [0xbf6b34] */
    s3_instruction(c, 0x0041c3a8u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3a9u, 5u, 0xffffe6ace8ull, 0x0ull);
    {   /* 0041c3a9 CALL 0x41aa5a */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3aeu);
        CALL_FN(0041aa5a);
    }
    s3_verify_return(c, 0x0041c3aeu);
L_0041c3ae: ;
    s3_instruction(c, 0x0041c3aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c3ae MOV EAX,ESI */
    s3_instruction(c, 0x0041c3b0u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c3b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c3b1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c3b1 RET 0x4 */
}
void fn_0041c3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c3b4u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c3b5 MOV ESI,ECX */
    s3_instruction(c, 0x0041c3b7u, 5u, 0x7cce8ull, 0x0ull);
    {   /* 0041c3b7 CALL 0x41cb88 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3bcu);
        CALL_FN(0041cb88);
    }
    s3_verify_return(c, 0x0041c3bcu);
    s3_instruction(c, 0x0041c3bcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c3bc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c3c1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c3cf; }  /* 0041c3c1 JE 0x41c3cf */
    s3_instruction(c, 0x0041c3c3u, 6u, 0xbf6b300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b30u);  /* 0041c3c3 MOV ECX,dword ptr [0xbf6b30] */
    s3_instruction(c, 0x0041c3c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3cau, 5u, 0xffffe6b2e8ull, 0x0ull);
    {   /* 0041c3ca CALL 0x41aa81 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3cfu);
        CALL_FN(0041aa81);
    }
    s3_verify_return(c, 0x0041c3cfu);
L_0041c3cf: ;
    s3_instruction(c, 0x0041c3cfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c3cf MOV EAX,ESI */
    s3_instruction(c, 0x0041c3d1u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c3d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c3d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c3d2 RET 0x4 */
}
void fn_0041c3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c3d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c3d6 MOV ESI,ECX */
    s3_instruction(c, 0x0041c3d8u, 5u, 0x7f2e8ull, 0x0ull);
    {   /* 0041c3d8 CALL 0x41cbcf */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3ddu);
        CALL_FN(0041cbcf);
    }
    s3_verify_return(c, 0x0041c3ddu);
    s3_instruction(c, 0x0041c3ddu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c3dd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c3e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c3f0; }  /* 0041c3e2 JE 0x41c3f0 */
    s3_instruction(c, 0x0041c3e4u, 6u, 0xbf6b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b2cu);  /* 0041c3e4 MOV ECX,dword ptr [0xbf6b2c] */
    s3_instruction(c, 0x0041c3eau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3ebu, 5u, 0xffffe6b8e8ull, 0x0ull);
    {   /* 0041c3eb CALL 0x41aaa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3f0u);
        CALL_FN(0041aaa8);
    }
    s3_verify_return(c, 0x0041c3f0u);
L_0041c3f0: ;
    s3_instruction(c, 0x0041c3f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c3f0 MOV EAX,ESI */
    s3_instruction(c, 0x0041c3f2u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c3f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c3f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c3f3 RET 0x4 */
}
void fn_0041c3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c3f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c3f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c3f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c3f7 MOV ESI,ECX */
    s3_instruction(c, 0x0041c3f9u, 5u, 0x818e8ull, 0x0ull);
    {   /* 0041c3f9 CALL 0x41cc16 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c3feu);
        CALL_FN(0041cc16);
    }
    s3_verify_return(c, 0x0041c3feu);
    s3_instruction(c, 0x0041c3feu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c3fe TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c403u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c411; }  /* 0041c403 JE 0x41c411 */
    s3_instruction(c, 0x0041c405u, 6u, 0xbf6b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b28u);  /* 0041c405 MOV ECX,dword ptr [0xbf6b28] */
    s3_instruction(c, 0x0041c40bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c40b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c40cu, 5u, 0xffffe6bee8ull, 0x0ull);
    {   /* 0041c40c CALL 0x41aacf */
        c->r[4] -= 4; wr32(c->r[4], 0x41c411u);
        CALL_FN(0041aacf);
    }
    s3_verify_return(c, 0x0041c411u);
L_0041c411: ;
    s3_instruction(c, 0x0041c411u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c411 MOV EAX,ESI */
    s3_instruction(c, 0x0041c413u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c413 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c414u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c414 RET 0x4 */
}
void fn_0041c417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c417u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c417 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c418u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c418 MOV ESI,ECX */
    s3_instruction(c, 0x0041c41au, 5u, 0x83ee8ull, 0x0ull);
    {   /* 0041c41a CALL 0x41cc5d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c41fu);
        CALL_FN(0041cc5d);
    }
    s3_verify_return(c, 0x0041c41fu);
    s3_instruction(c, 0x0041c41fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c41f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c424u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c432; }  /* 0041c424 JE 0x41c432 */
    s3_instruction(c, 0x0041c426u, 6u, 0xbf6b240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b24u);  /* 0041c426 MOV ECX,dword ptr [0xbf6b24] */
    s3_instruction(c, 0x0041c42cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c42c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c42du, 5u, 0xffffe6c4e8ull, 0x0ull);
    {   /* 0041c42d CALL 0x41aaf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c432u);
        CALL_FN(0041aaf6);
    }
    s3_verify_return(c, 0x0041c432u);
L_0041c432: ;
    s3_instruction(c, 0x0041c432u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c432 MOV EAX,ESI */
    s3_instruction(c, 0x0041c434u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c434 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c435u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c435 RET 0x4 */
}
void fn_0041c438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c438u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c438 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c439u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c439 MOV ESI,ECX */
    s3_instruction(c, 0x0041c43bu, 5u, 0x864e8ull, 0x0ull);
    {   /* 0041c43b CALL 0x41cca4 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c440u);
        CALL_FN(0041cca4);
    }
    s3_verify_return(c, 0x0041c440u);
    s3_instruction(c, 0x0041c440u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c440 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c445u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c453; }  /* 0041c445 JE 0x41c453 */
    s3_instruction(c, 0x0041c447u, 6u, 0xbf6b200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b20u);  /* 0041c447 MOV ECX,dword ptr [0xbf6b20] */
    s3_instruction(c, 0x0041c44du, 1u, 0x56ull, 0x0ull);
    {   /* 0041c44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c44eu, 5u, 0xffffe6cae8ull, 0x0ull);
    {   /* 0041c44e CALL 0x41ab1d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c453u);
        CALL_FN(0041ab1d);
    }
    s3_verify_return(c, 0x0041c453u);
L_0041c453: ;
    s3_instruction(c, 0x0041c453u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c453 MOV EAX,ESI */
    s3_instruction(c, 0x0041c455u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c455 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c456u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c456 RET 0x4 */
}
void fn_0041c459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c459u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c459 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c45au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c45a MOV ESI,ECX */
    s3_instruction(c, 0x0041c45cu, 5u, 0x88ae8ull, 0x0ull);
    {   /* 0041c45c CALL 0x41cceb */
        c->r[4] -= 4; wr32(c->r[4], 0x41c461u);
        CALL_FN(0041cceb);
    }
    s3_verify_return(c, 0x0041c461u);
    s3_instruction(c, 0x0041c461u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c461 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c466u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c474; }  /* 0041c466 JE 0x41c474 */
    s3_instruction(c, 0x0041c468u, 6u, 0xbf6b1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b1cu);  /* 0041c468 MOV ECX,dword ptr [0xbf6b1c] */
    s3_instruction(c, 0x0041c46eu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c46e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c46fu, 5u, 0xffffe6d0e8ull, 0x0ull);
    {   /* 0041c46f CALL 0x41ab44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c474u);
        CALL_FN(0041ab44);
    }
    s3_verify_return(c, 0x0041c474u);
L_0041c474: ;
    s3_instruction(c, 0x0041c474u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c474 MOV EAX,ESI */
    s3_instruction(c, 0x0041c476u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c476 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c477u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c477 RET 0x4 */
}
void fn_0041c47a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c47au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c47a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c47bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c47b MOV ESI,ECX */
    s3_instruction(c, 0x0041c47du, 5u, 0x8a6e8ull, 0x0ull);
    {   /* 0041c47d CALL 0x41cd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c482u);
        CALL_FN(0041cd28);
    }
    s3_verify_return(c, 0x0041c482u);
    s3_instruction(c, 0x0041c482u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c482 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c487u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c494; }  /* 0041c487 JE 0x41c494 */
    s3_instruction(c, 0x0041c489u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c48au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c48a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c48fu, 5u, 0xfffe6d59e8ull, 0x0ull);
    {   /* 0041c48f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c494u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c494u);
L_0041c494: ;
    s3_instruction(c, 0x0041c494u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c494 MOV EAX,ESI */
    s3_instruction(c, 0x0041c496u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c496 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c497u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c497 RET 0x4 */
}
void fn_0041c49a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c49au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c49a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c49bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c49b MOV ESI,ECX */
    s3_instruction(c, 0x0041c49du, 5u, 0x88de8ull, 0x0ull);
    {   /* 0041c49d CALL 0x41cd2f */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4a2u);
        CALL_FN(0041cd2f);
    }
    s3_verify_return(c, 0x0041c4a2u);
    s3_instruction(c, 0x0041c4a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c4a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c4a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c4b4; }  /* 0041c4a7 JE 0x41c4b4 */
    s3_instruction(c, 0x0041c4a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c4aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c4afu, 5u, 0xfffe6d39e8ull, 0x0ull);
    {   /* 0041c4af CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4b4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c4b4u);
L_0041c4b4: ;
    s3_instruction(c, 0x0041c4b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c4b4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c4b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c4b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c4b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c4b7 RET 0x4 */
}
void fn_0041c4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c4bau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c4bb MOV ESI,ECX */
    s3_instruction(c, 0x0041c4bdu, 5u, 0x874e8ull, 0x0ull);
    {   /* 0041c4bd CALL 0x41cd36 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4c2u);
        CALL_FN(0041cd36);
    }
    s3_verify_return(c, 0x0041c4c2u);
    s3_instruction(c, 0x0041c4c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c4c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c4c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c4d4; }  /* 0041c4c7 JE 0x41c4d4 */
    s3_instruction(c, 0x0041c4c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c4ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c4cfu, 5u, 0xfffe6d19e8ull, 0x0ull);
    {   /* 0041c4cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c4d4u);
L_0041c4d4: ;
    s3_instruction(c, 0x0041c4d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c4d4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c4d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c4d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c4d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c4d7 RET 0x4 */
}
void fn_0041c4da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c4dau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c4db MOV ESI,ECX */
    s3_instruction(c, 0x0041c4ddu, 5u, 0x85be8ull, 0x0ull);
    {   /* 0041c4dd CALL 0x41cd3d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4e2u);
        CALL_FN(0041cd3d);
    }
    s3_verify_return(c, 0x0041c4e2u);
    s3_instruction(c, 0x0041c4e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c4e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c4e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c4f4; }  /* 0041c4e7 JE 0x41c4f4 */
    s3_instruction(c, 0x0041c4e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c4ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c4efu, 5u, 0xfffe6cf9e8ull, 0x0ull);
    {   /* 0041c4ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c4f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c4f4u);
L_0041c4f4: ;
    s3_instruction(c, 0x0041c4f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c4f4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c4f6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c4f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c4f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c4f7 RET 0x4 */
}
void fn_0041c4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c4fau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c4fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c4fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c4fb MOV ESI,ECX */
    s3_instruction(c, 0x0041c4fdu, 5u, 0x842e8ull, 0x0ull);
    {   /* 0041c4fd CALL 0x41cd44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c502u);
        CALL_FN(0041cd44);
    }
    s3_verify_return(c, 0x0041c502u);
    s3_instruction(c, 0x0041c502u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c502 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c507u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c514; }  /* 0041c507 JE 0x41c514 */
    s3_instruction(c, 0x0041c509u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c509 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c50au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c50a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c50fu, 5u, 0xfffe6cd9e8ull, 0x0ull);
    {   /* 0041c50f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c514u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c514u);
L_0041c514: ;
    s3_instruction(c, 0x0041c514u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c514 MOV EAX,ESI */
    s3_instruction(c, 0x0041c516u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c516 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c517u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c517 RET 0x4 */
}
void fn_0041c51a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c51au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c51a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c51bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c51b MOV ESI,ECX */
    s3_instruction(c, 0x0041c51du, 5u, 0x829e8ull, 0x0ull);
    {   /* 0041c51d CALL 0x41cd4b */
        c->r[4] -= 4; wr32(c->r[4], 0x41c522u);
        CALL_FN(0041cd4b);
    }
    s3_verify_return(c, 0x0041c522u);
    s3_instruction(c, 0x0041c522u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c522 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c527u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c534; }  /* 0041c527 JE 0x41c534 */
    s3_instruction(c, 0x0041c529u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c529 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c52au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c52a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c52fu, 5u, 0xfffe6cb9e8ull, 0x0ull);
    {   /* 0041c52f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c534u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c534u);
L_0041c534: ;
    s3_instruction(c, 0x0041c534u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c534 MOV EAX,ESI */
    s3_instruction(c, 0x0041c536u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c536 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c537u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c537 RET 0x4 */
}
void fn_0041c53a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c53au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c53a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c53bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c53b MOV ESI,ECX */
    s3_instruction(c, 0x0041c53du, 5u, 0x810e8ull, 0x0ull);
    {   /* 0041c53d CALL 0x41cd52 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c542u);
        CALL_FN(0041cd52);
    }
    s3_verify_return(c, 0x0041c542u);
    s3_instruction(c, 0x0041c542u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c542 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c547u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c554; }  /* 0041c547 JE 0x41c554 */
    s3_instruction(c, 0x0041c549u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c54au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c54a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c54fu, 5u, 0xfffe6c99e8ull, 0x0ull);
    {   /* 0041c54f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c554u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c554u);
L_0041c554: ;
    s3_instruction(c, 0x0041c554u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c554 MOV EAX,ESI */
    s3_instruction(c, 0x0041c556u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c556 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c557u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c557 RET 0x4 */
}
void fn_0041c55a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c55au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c55a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c55bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c55b MOV ESI,ECX */
    s3_instruction(c, 0x0041c55du, 5u, 0x7f7e8ull, 0x0ull);
    {   /* 0041c55d CALL 0x41cd59 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c562u);
        CALL_FN(0041cd59);
    }
    s3_verify_return(c, 0x0041c562u);
    s3_instruction(c, 0x0041c562u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c562 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c567u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c574; }  /* 0041c567 JE 0x41c574 */
    s3_instruction(c, 0x0041c569u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c56au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c56a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c56fu, 5u, 0xfffe6c79e8ull, 0x0ull);
    {   /* 0041c56f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c574u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c574u);
L_0041c574: ;
    s3_instruction(c, 0x0041c574u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c574 MOV EAX,ESI */
    s3_instruction(c, 0x0041c576u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c576 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c577u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c577 RET 0x4 */
}
void fn_0041c57a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c57au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c57a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c57bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c57b MOV ESI,ECX */
    s3_instruction(c, 0x0041c57du, 5u, 0x7dee8ull, 0x0ull);
    {   /* 0041c57d CALL 0x41cd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c582u);
        CALL_FN(0041cd60);
    }
    s3_verify_return(c, 0x0041c582u);
    s3_instruction(c, 0x0041c582u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c582 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c587u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c594; }  /* 0041c587 JE 0x41c594 */
    s3_instruction(c, 0x0041c589u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c589 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c58au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c58a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c58fu, 5u, 0xfffe6c59e8ull, 0x0ull);
    {   /* 0041c58f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c594u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c594u);
L_0041c594: ;
    s3_instruction(c, 0x0041c594u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c594 MOV EAX,ESI */
    s3_instruction(c, 0x0041c596u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c596 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c597u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c597 RET 0x4 */
}
void fn_0041c59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c59au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c59a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c59bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c59b MOV ESI,ECX */
    s3_instruction(c, 0x0041c59du, 5u, 0x7c5e8ull, 0x0ull);
    {   /* 0041c59d CALL 0x41cd67 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5a2u);
        CALL_FN(0041cd67);
    }
    s3_verify_return(c, 0x0041c5a2u);
    s3_instruction(c, 0x0041c5a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c5a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c5a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c5b4; }  /* 0041c5a7 JE 0x41c5b4 */
    s3_instruction(c, 0x0041c5a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c5aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c5afu, 5u, 0xfffe6c39e8ull, 0x0ull);
    {   /* 0041c5af CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5b4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c5b4u);
L_0041c5b4: ;
    s3_instruction(c, 0x0041c5b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c5b4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c5b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c5b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c5b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c5b7 RET 0x4 */
}
void fn_0041c5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c5bau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c5bb MOV ESI,ECX */
    s3_instruction(c, 0x0041c5bdu, 5u, 0x7ace8ull, 0x0ull);
    {   /* 0041c5bd CALL 0x41cd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5c2u);
        CALL_FN(0041cd6e);
    }
    s3_verify_return(c, 0x0041c5c2u);
    s3_instruction(c, 0x0041c5c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c5c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c5c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c5d4; }  /* 0041c5c7 JE 0x41c5d4 */
    s3_instruction(c, 0x0041c5c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c5ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c5cfu, 5u, 0xfffe6c19e8ull, 0x0ull);
    {   /* 0041c5cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c5d4u);
L_0041c5d4: ;
    s3_instruction(c, 0x0041c5d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c5d4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c5d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c5d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c5d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c5d7 RET 0x4 */
}
void fn_0041c5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c5dau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c5db MOV ESI,ECX */
    s3_instruction(c, 0x0041c5ddu, 5u, 0x793e8ull, 0x0ull);
    {   /* 0041c5dd CALL 0x41cd75 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5e2u);
        CALL_FN(0041cd75);
    }
    s3_verify_return(c, 0x0041c5e2u);
    s3_instruction(c, 0x0041c5e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c5e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c5e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c5f4; }  /* 0041c5e7 JE 0x41c5f4 */
    s3_instruction(c, 0x0041c5e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c5ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c5efu, 5u, 0xfffe6bf9e8ull, 0x0ull);
    {   /* 0041c5ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c5f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c5f4u);
L_0041c5f4: ;
    s3_instruction(c, 0x0041c5f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c5f4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c5f6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c5f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c5f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c5f7 RET 0x4 */
}
void fn_0041c5fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c5fau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c5fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c5fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c5fb MOV ESI,ECX */
    s3_instruction(c, 0x0041c5fdu, 5u, 0x77ae8ull, 0x0ull);
    {   /* 0041c5fd CALL 0x41cd7c */
        c->r[4] -= 4; wr32(c->r[4], 0x41c602u);
        CALL_FN(0041cd7c);
    }
    s3_verify_return(c, 0x0041c602u);
    s3_instruction(c, 0x0041c602u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c602 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c607u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c614; }  /* 0041c607 JE 0x41c614 */
    s3_instruction(c, 0x0041c609u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c60au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c60a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c60fu, 5u, 0xfffe6bd9e8ull, 0x0ull);
    {   /* 0041c60f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c614u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c614u);
L_0041c614: ;
    s3_instruction(c, 0x0041c614u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c614 MOV EAX,ESI */
    s3_instruction(c, 0x0041c616u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c616 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c617u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c617 RET 0x4 */
}
void fn_0041c61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c61au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c61a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c61bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c61b MOV ESI,ECX */
    s3_instruction(c, 0x0041c61du, 5u, 0x761e8ull, 0x0ull);
    {   /* 0041c61d CALL 0x41cd83 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c622u);
        CALL_FN(0041cd83);
    }
    s3_verify_return(c, 0x0041c622u);
    s3_instruction(c, 0x0041c622u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c622 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c627u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c634; }  /* 0041c627 JE 0x41c634 */
    s3_instruction(c, 0x0041c629u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c629 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c62au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c62a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c62fu, 5u, 0xfffe6bb9e8ull, 0x0ull);
    {   /* 0041c62f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c634u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c634u);
L_0041c634: ;
    s3_instruction(c, 0x0041c634u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c634 MOV EAX,ESI */
    s3_instruction(c, 0x0041c636u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c636 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c637u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c637 RET 0x4 */
}
void fn_0041c63a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c63au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c63a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c63bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c63b MOV ESI,ECX */
    s3_instruction(c, 0x0041c63du, 5u, 0x748e8ull, 0x0ull);
    {   /* 0041c63d CALL 0x41cd8a */
        c->r[4] -= 4; wr32(c->r[4], 0x41c642u);
        CALL_FN(0041cd8a);
    }
    s3_verify_return(c, 0x0041c642u);
    s3_instruction(c, 0x0041c642u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c642 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c647u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c654; }  /* 0041c647 JE 0x41c654 */
    s3_instruction(c, 0x0041c649u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c64au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c64a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c64fu, 5u, 0xfffe6b99e8ull, 0x0ull);
    {   /* 0041c64f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c654u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c654u);
L_0041c654: ;
    s3_instruction(c, 0x0041c654u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c654 MOV EAX,ESI */
    s3_instruction(c, 0x0041c656u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c656 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c657u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c657 RET 0x4 */
}
void fn_0041c65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c65au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c65a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c65bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c65b MOV ESI,ECX */
    s3_instruction(c, 0x0041c65du, 5u, 0x72fe8ull, 0x0ull);
    {   /* 0041c65d CALL 0x41cd91 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c662u);
        CALL_FN(0041cd91);
    }
    s3_verify_return(c, 0x0041c662u);
    s3_instruction(c, 0x0041c662u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c662 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c667u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c674; }  /* 0041c667 JE 0x41c674 */
    s3_instruction(c, 0x0041c669u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c669 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c66au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c66a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c66fu, 5u, 0xfffe6b79e8ull, 0x0ull);
    {   /* 0041c66f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c674u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c674u);
L_0041c674: ;
    s3_instruction(c, 0x0041c674u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c674 MOV EAX,ESI */
    s3_instruction(c, 0x0041c676u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c676 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c677u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c677 RET 0x4 */
}
void fn_0041c67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c67au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c67a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c67bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c67b MOV ESI,ECX */
    s3_instruction(c, 0x0041c67du, 5u, 0x716e8ull, 0x0ull);
    {   /* 0041c67d CALL 0x41cd98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c682u);
        CALL_FN(0041cd98);
    }
    s3_verify_return(c, 0x0041c682u);
    s3_instruction(c, 0x0041c682u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c682 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c687u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c694; }  /* 0041c687 JE 0x41c694 */
    s3_instruction(c, 0x0041c689u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c68au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c68a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c68fu, 5u, 0xfffe6b59e8ull, 0x0ull);
    {   /* 0041c68f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c694u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c694u);
L_0041c694: ;
    s3_instruction(c, 0x0041c694u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c694 MOV EAX,ESI */
    s3_instruction(c, 0x0041c696u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c696 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c697u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c697 RET 0x4 */
}
void fn_0041c69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c69au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c69a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c69bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c69b MOV ESI,ECX */
    s3_instruction(c, 0x0041c69du, 5u, 0x6fde8ull, 0x0ull);
    {   /* 0041c69d CALL 0x41cd9f */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6a2u);
        CALL_FN(0041cd9f);
    }
    s3_verify_return(c, 0x0041c6a2u);
    s3_instruction(c, 0x0041c6a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c6a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c6a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c6b4; }  /* 0041c6a7 JE 0x41c6b4 */
    s3_instruction(c, 0x0041c6a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c6aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c6afu, 5u, 0xfffe6b39e8ull, 0x0ull);
    {   /* 0041c6af CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6b4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c6b4u);
L_0041c6b4: ;
    s3_instruction(c, 0x0041c6b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c6b4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c6b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c6b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c6b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c6b7 RET 0x4 */
}
void fn_0041c6ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c6bau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c6bb MOV ESI,ECX */
    s3_instruction(c, 0x0041c6bdu, 5u, 0x6e4e8ull, 0x0ull);
    {   /* 0041c6bd CALL 0x41cda6 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6c2u);
        CALL_FN(0041cda6);
    }
    s3_verify_return(c, 0x0041c6c2u);
    s3_instruction(c, 0x0041c6c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c6c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c6c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c6d4; }  /* 0041c6c7 JE 0x41c6d4 */
    s3_instruction(c, 0x0041c6c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c6ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c6cfu, 5u, 0xfffe6b19e8ull, 0x0ull);
    {   /* 0041c6cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c6d4u);
L_0041c6d4: ;
    s3_instruction(c, 0x0041c6d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c6d4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c6d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c6d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c6d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c6d7 RET 0x4 */
}
void fn_0041c6da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c6dau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c6db MOV ESI,ECX */
    s3_instruction(c, 0x0041c6ddu, 5u, 0x6cbe8ull, 0x0ull);
    {   /* 0041c6dd CALL 0x41cdad */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6e2u);
        CALL_FN(0041cdad);
    }
    s3_verify_return(c, 0x0041c6e2u);
    s3_instruction(c, 0x0041c6e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c6e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c6e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c6f4; }  /* 0041c6e7 JE 0x41c6f4 */
    s3_instruction(c, 0x0041c6e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c6ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c6efu, 5u, 0xfffe6af9e8ull, 0x0ull);
    {   /* 0041c6ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c6f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c6f4u);
L_0041c6f4: ;
    s3_instruction(c, 0x0041c6f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c6f4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c6f6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c6f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c6f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c6f7 RET 0x4 */
}
void fn_0041c6fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c6fau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c6fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c6fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c6fb MOV ESI,ECX */
    s3_instruction(c, 0x0041c6fdu, 5u, 0x6b2e8ull, 0x0ull);
    {   /* 0041c6fd CALL 0x41cdb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c702u);
        CALL_FN(0041cdb4);
    }
    s3_verify_return(c, 0x0041c702u);
    s3_instruction(c, 0x0041c702u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c702 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c707u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c714; }  /* 0041c707 JE 0x41c714 */
    s3_instruction(c, 0x0041c709u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c709 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c70au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c70a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c70fu, 5u, 0xfffe6ad9e8ull, 0x0ull);
    {   /* 0041c70f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c714u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c714u);
L_0041c714: ;
    s3_instruction(c, 0x0041c714u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c714 MOV EAX,ESI */
    s3_instruction(c, 0x0041c716u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c716 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c717u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c717 RET 0x4 */
}
void fn_0041c71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c71au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c71a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c71bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c71b MOV ESI,ECX */
    s3_instruction(c, 0x0041c71du, 5u, 0x699e8ull, 0x0ull);
    {   /* 0041c71d CALL 0x41cdbb */
        c->r[4] -= 4; wr32(c->r[4], 0x41c722u);
        CALL_FN(0041cdbb);
    }
    s3_verify_return(c, 0x0041c722u);
    s3_instruction(c, 0x0041c722u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c722 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c727u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c734; }  /* 0041c727 JE 0x41c734 */
    s3_instruction(c, 0x0041c729u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c72au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c72a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c72fu, 5u, 0xfffe6ab9e8ull, 0x0ull);
    {   /* 0041c72f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c734u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c734u);
L_0041c734: ;
    s3_instruction(c, 0x0041c734u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c734 MOV EAX,ESI */
    s3_instruction(c, 0x0041c736u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c736 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c737u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c737 RET 0x4 */
}
void fn_0041c73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c73au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c73a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c73bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c73b MOV ESI,ECX */
    s3_instruction(c, 0x0041c73du, 5u, 0x680e8ull, 0x0ull);
    {   /* 0041c73d CALL 0x41cdc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c742u);
        CALL_FN(0041cdc2);
    }
    s3_verify_return(c, 0x0041c742u);
    s3_instruction(c, 0x0041c742u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c742 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c747u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c754; }  /* 0041c747 JE 0x41c754 */
    s3_instruction(c, 0x0041c749u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c749 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c74au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c74a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c74fu, 5u, 0xfffe6a99e8ull, 0x0ull);
    {   /* 0041c74f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c754u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c754u);
L_0041c754: ;
    s3_instruction(c, 0x0041c754u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c754 MOV EAX,ESI */
    s3_instruction(c, 0x0041c756u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c756 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c757u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c757 RET 0x4 */
}
void fn_0041c75a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c75au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c75a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c75bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c75b MOV ESI,ECX */
    s3_instruction(c, 0x0041c75du, 5u, 0x667e8ull, 0x0ull);
    {   /* 0041c75d CALL 0x41cdc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c762u);
        CALL_FN(0041cdc9);
    }
    s3_verify_return(c, 0x0041c762u);
    s3_instruction(c, 0x0041c762u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c762 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c767u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c774; }  /* 0041c767 JE 0x41c774 */
    s3_instruction(c, 0x0041c769u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c769 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c76au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c76a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c76fu, 5u, 0xfffe6a79e8ull, 0x0ull);
    {   /* 0041c76f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c774u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c774u);
L_0041c774: ;
    s3_instruction(c, 0x0041c774u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c774 MOV EAX,ESI */
    s3_instruction(c, 0x0041c776u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c776 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c777u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c777 RET 0x4 */
}
void fn_0041c77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c77au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c77a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c77bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c77b MOV ESI,ECX */
    s3_instruction(c, 0x0041c77du, 5u, 0x64ee8ull, 0x0ull);
    {   /* 0041c77d CALL 0x41cdd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c782u);
        CALL_FN(0041cdd0);
    }
    s3_verify_return(c, 0x0041c782u);
    s3_instruction(c, 0x0041c782u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c782 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c787u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c794; }  /* 0041c787 JE 0x41c794 */
    s3_instruction(c, 0x0041c789u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c789 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c78au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c78a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c78fu, 5u, 0xfffe6a59e8ull, 0x0ull);
    {   /* 0041c78f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c794u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c794u);
L_0041c794: ;
    s3_instruction(c, 0x0041c794u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c794 MOV EAX,ESI */
    s3_instruction(c, 0x0041c796u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c796 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c797u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c797 RET 0x4 */
}
void fn_0041c79a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c79au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c79a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c79bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c79b MOV ESI,ECX */
    s3_instruction(c, 0x0041c79du, 5u, 0x635e8ull, 0x0ull);
    {   /* 0041c79d CALL 0x41cdd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7a2u);
        CALL_FN(0041cdd7);
    }
    s3_verify_return(c, 0x0041c7a2u);
    s3_instruction(c, 0x0041c7a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c7a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c7a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c7b4; }  /* 0041c7a7 JE 0x41c7b4 */
    s3_instruction(c, 0x0041c7a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c7aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c7afu, 5u, 0xfffe6a39e8ull, 0x0ull);
    {   /* 0041c7af CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7b4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c7b4u);
L_0041c7b4: ;
    s3_instruction(c, 0x0041c7b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c7b4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c7b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c7b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c7b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c7b7 RET 0x4 */
}
void fn_0041c7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c7bau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c7bb MOV ESI,ECX */
    s3_instruction(c, 0x0041c7bdu, 5u, 0x61ce8ull, 0x0ull);
    {   /* 0041c7bd CALL 0x41cdde */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7c2u);
        CALL_FN(0041cdde);
    }
    s3_verify_return(c, 0x0041c7c2u);
    s3_instruction(c, 0x0041c7c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c7c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c7c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c7d4; }  /* 0041c7c7 JE 0x41c7d4 */
    s3_instruction(c, 0x0041c7c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c7ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c7cfu, 5u, 0xfffe6a19e8ull, 0x0ull);
    {   /* 0041c7cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c7d4u);
L_0041c7d4: ;
    s3_instruction(c, 0x0041c7d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c7d4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c7d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c7d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c7d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c7d7 RET 0x4 */
}
void fn_0041c7da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c7dau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c7db MOV ESI,ECX */
    s3_instruction(c, 0x0041c7ddu, 5u, 0x603e8ull, 0x0ull);
    {   /* 0041c7dd CALL 0x41cde5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7e2u);
        CALL_FN(0041cde5);
    }
    s3_verify_return(c, 0x0041c7e2u);
    s3_instruction(c, 0x0041c7e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c7e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c7e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c7f4; }  /* 0041c7e7 JE 0x41c7f4 */
    s3_instruction(c, 0x0041c7e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c7ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c7efu, 5u, 0xfffe69f9e8ull, 0x0ull);
    {   /* 0041c7ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c7f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c7f4u);
L_0041c7f4: ;
    s3_instruction(c, 0x0041c7f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c7f4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c7f6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c7f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c7f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c7f7 RET 0x4 */
}
void fn_0041c7fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c7fau, 1u, 0x56ull, 0x0ull);
    {   /* 0041c7fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c7fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c7fb MOV ESI,ECX */
    s3_instruction(c, 0x0041c7fdu, 5u, 0x5eae8ull, 0x0ull);
    {   /* 0041c7fd CALL 0x41cdec */
        c->r[4] -= 4; wr32(c->r[4], 0x41c802u);
        CALL_FN(0041cdec);
    }
    s3_verify_return(c, 0x0041c802u);
    s3_instruction(c, 0x0041c802u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c802 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c807u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c814; }  /* 0041c807 JE 0x41c814 */
    s3_instruction(c, 0x0041c809u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c80au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c80a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c80fu, 5u, 0xfffe69d9e8ull, 0x0ull);
    {   /* 0041c80f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c814u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c814u);
L_0041c814: ;
    s3_instruction(c, 0x0041c814u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c814 MOV EAX,ESI */
    s3_instruction(c, 0x0041c816u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c816 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c817u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c817 RET 0x4 */
}
void fn_0041c81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c81au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c81a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c81bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c81b MOV ESI,ECX */
    s3_instruction(c, 0x0041c81du, 5u, 0x5d1e8ull, 0x0ull);
    {   /* 0041c81d CALL 0x41cdf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c822u);
        CALL_FN(0041cdf3);
    }
    s3_verify_return(c, 0x0041c822u);
    s3_instruction(c, 0x0041c822u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c822 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c827u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c834; }  /* 0041c827 JE 0x41c834 */
    s3_instruction(c, 0x0041c829u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c829 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c82au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c82a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c82fu, 5u, 0xfffe69b9e8ull, 0x0ull);
    {   /* 0041c82f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c834u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c834u);
L_0041c834: ;
    s3_instruction(c, 0x0041c834u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c834 MOV EAX,ESI */
    s3_instruction(c, 0x0041c836u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c836 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c837u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c837 RET 0x4 */
}
void fn_0041c83a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c83au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c83a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c83bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c83b MOV ESI,ECX */
    s3_instruction(c, 0x0041c83du, 5u, 0x5b8e8ull, 0x0ull);
    {   /* 0041c83d CALL 0x41cdfa */
        c->r[4] -= 4; wr32(c->r[4], 0x41c842u);
        CALL_FN(0041cdfa);
    }
    s3_verify_return(c, 0x0041c842u);
    s3_instruction(c, 0x0041c842u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c842 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c847u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c854; }  /* 0041c847 JE 0x41c854 */
    s3_instruction(c, 0x0041c849u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c849 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c84au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c84a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c84fu, 5u, 0xfffe6999e8ull, 0x0ull);
    {   /* 0041c84f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c854u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c854u);
L_0041c854: ;
    s3_instruction(c, 0x0041c854u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c854 MOV EAX,ESI */
    s3_instruction(c, 0x0041c856u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c856 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c857u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c857 RET 0x4 */
}
void fn_0041c85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c85au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c85a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c85bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c85b MOV ESI,ECX */
    s3_instruction(c, 0x0041c85du, 5u, 0x59fe8ull, 0x0ull);
    {   /* 0041c85d CALL 0x41ce01 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c862u);
        CALL_FN(0041ce01);
    }
    s3_verify_return(c, 0x0041c862u);
    s3_instruction(c, 0x0041c862u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c862 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c867u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c874; }  /* 0041c867 JE 0x41c874 */
    s3_instruction(c, 0x0041c869u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c869 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c86au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c86a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c86fu, 5u, 0xfffe6979e8ull, 0x0ull);
    {   /* 0041c86f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c874u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c874u);
L_0041c874: ;
    s3_instruction(c, 0x0041c874u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c874 MOV EAX,ESI */
    s3_instruction(c, 0x0041c876u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c876 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c877u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c877 RET 0x4 */
}
void fn_0041c87a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c87au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c87a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c87bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c87b MOV ESI,ECX */
    s3_instruction(c, 0x0041c87du, 5u, 0x586e8ull, 0x0ull);
    {   /* 0041c87d CALL 0x41ce08 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c882u);
        CALL_FN(0041ce08);
    }
    s3_verify_return(c, 0x0041c882u);
    s3_instruction(c, 0x0041c882u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c882 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c887u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c894; }  /* 0041c887 JE 0x41c894 */
    s3_instruction(c, 0x0041c889u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c889 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c88au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c88a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c88fu, 5u, 0xfffe6959e8ull, 0x0ull);
    {   /* 0041c88f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c894u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c894u);
L_0041c894: ;
    s3_instruction(c, 0x0041c894u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c894 MOV EAX,ESI */
    s3_instruction(c, 0x0041c896u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c896 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c897u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c897 RET 0x4 */
}
void fn_0041c89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c89au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c89a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c89bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c89b MOV ESI,ECX */
    s3_instruction(c, 0x0041c89du, 5u, 0x56de8ull, 0x0ull);
    {   /* 0041c89d CALL 0x41ce0f */
        c->r[4] -= 4; wr32(c->r[4], 0x41c8a2u);
        CALL_FN(0041ce0f);
    }
    s3_verify_return(c, 0x0041c8a2u);
    s3_instruction(c, 0x0041c8a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041c8a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c8a7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c8b4; }  /* 0041c8a7 JE 0x41c8b4 */
    s3_instruction(c, 0x0041c8a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c8a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c8aau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041c8aa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041c8afu, 5u, 0xfffe6939e8ull, 0x0ull);
    {   /* 0041c8af CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41c8b4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041c8b4u);
L_0041c8b4: ;
    s3_instruction(c, 0x0041c8b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c8b4 MOV EAX,ESI */
    s3_instruction(c, 0x0041c8b6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c8b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c8b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c8b7 RET 0x4 */
}
void fn_0041c8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c8bau, 5u, 0xa7793cb8ull, 0x0ull);
    c->r[0] = 0xa7793cu;  /* 0041c8ba MOV EAX,0xa7793c */
    s3_instruction(c, 0x0041c8bfu, 5u, 0x6442d4e8ull, 0x0ull);
    {   /* 0041c8bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c8c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c8c4u);
    s3_instruction(c, 0x0041c8c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0041c8c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c8c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c8c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c8c6u, 1u, 0x57ull, 0x0ull);
    {   /* 0041c8c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c8c7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041c8c7 MOV EDI,ECX */
    s3_instruction(c, 0x0041c8c9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041c8c9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041c8ccu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041c8cc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c8d0u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041c8d0 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041c8d4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041c8d4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041c8d7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c8e6; }  /* 0041c8d7 JE 0x41c8e6 */
    s3_instruction(c, 0x0041c8d9u, 2u, 0x6aull, 0x0ull);
    {   /* 0041c8d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c8dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041c8db MOV ECX,ESI */
    s3_instruction(c, 0x0041c8ddu, 5u, 0xffff975de8ull, 0x0ull);
    {   /* 0041c8dd CALL 0x41603f */
        c->r[4] -= 4; wr32(c->r[4], 0x41c8e2u);
        recomp_call(c, 0x41603fu);
    }
    s3_verify_return(c, 0x0041c8e2u);
    s3_instruction(c, 0x0041c8e2u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041c8e2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041c8e6: ;
    s3_instruction(c, 0x0041c8e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041c8e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041c8e9u, 6u, 0xaf075007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0750u));  /* 0041c8e9 MOV dword ptr [EDI],0xaf0750 */
    s3_instruction(c, 0x0041c8efu, 1u, 0x5full, 0x0ull);
    {   /* 0041c8ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041c8f0u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c8f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c8f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041c8f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041c8f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041c8f8 LEAVE */
    s3_instruction(c, 0x0041c8f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c8f9 RET */
}
void fn_0041c901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c901u, 5u, 0xa77950b8ull, 0x0ull);
    c->r[0] = 0xa77950u;  /* 0041c901 MOV EAX,0xa77950 */
    s3_instruction(c, 0x0041c906u, 5u, 0x64428de8ull, 0x0ull);
    {   /* 0041c906 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c90bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c90bu);
    s3_instruction(c, 0x0041c90bu, 1u, 0x51ull, 0x0ull);
    {   /* 0041c90b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c90cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041c90c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c90du, 1u, 0x57ull, 0x0ull);
    {   /* 0041c90d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c90eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041c90e MOV EDI,ECX */
    s3_instruction(c, 0x0041c910u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041c910 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041c913u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041c913 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c917u, 4u, 0x187f83ull, 0x0ull);
    {   /* 0041c917 CMP dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x0041c91bu, 3u, 0x14778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x14u);  /* 0041c91b LEA ESI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041c91eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c92d; }  /* 0041c91e JE 0x41c92d */
    s3_instruction(c, 0x0041c920u, 2u, 0x6aull, 0x0ull);
    {   /* 0041c920 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c922u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041c922 MOV ECX,ESI */
    s3_instruction(c, 0x0041c924u, 5u, 0xffff9744e8ull, 0x0ull);
    {   /* 0041c924 CALL 0x41606d */
        c->r[4] -= 4; wr32(c->r[4], 0x41c929u);
        recomp_call(c, 0x41606du);
    }
    s3_verify_return(c, 0x0041c929u);
    s3_instruction(c, 0x0041c929u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041c929 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041c92d: ;
    s3_instruction(c, 0x0041c92du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041c92d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041c930u, 6u, 0xaf075807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0758u));  /* 0041c930 MOV dword ptr [EDI],0xaf0758 */
    s3_instruction(c, 0x0041c936u, 1u, 0x5full, 0x0ull);
    {   /* 0041c936 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041c937u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c937 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c938u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041c938 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041c93fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041c93f LEAVE */
    s3_instruction(c, 0x0041c940u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c940 RET */
}
void fn_0041c948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c948u, 5u, 0xa77964b8ull, 0x0ull);
    c->r[0] = 0xa77964u;  /* 0041c948 MOV EAX,0xa77964 */
    s3_instruction(c, 0x0041c94du, 5u, 0x644246e8ull, 0x0ull);
    {   /* 0041c94d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c952u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c952u);
    s3_instruction(c, 0x0041c952u, 1u, 0x51ull, 0x0ull);
    {   /* 0041c952 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c953u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c953 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c954u, 1u, 0x57ull, 0x0ull);
    {   /* 0041c954 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c955u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041c955 MOV EDI,ECX */
    s3_instruction(c, 0x0041c957u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041c957 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041c95au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041c95a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c95eu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041c95e CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041c962u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041c962 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041c965u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c974; }  /* 0041c965 JE 0x41c974 */
    s3_instruction(c, 0x0041c967u, 2u, 0x6aull, 0x0ull);
    {   /* 0041c967 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c969u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041c969 MOV ECX,ESI */
    s3_instruction(c, 0x0041c96bu, 5u, 0xffff972be8ull, 0x0ull);
    {   /* 0041c96b CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x41c970u);
        recomp_call(c, 0x41609bu);
    }
    s3_verify_return(c, 0x0041c970u);
    s3_instruction(c, 0x0041c970u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041c970 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041c974: ;
    s3_instruction(c, 0x0041c974u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041c974 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041c977u, 6u, 0xaf076007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0760u));  /* 0041c977 MOV dword ptr [EDI],0xaf0760 */
    s3_instruction(c, 0x0041c97du, 1u, 0x5full, 0x0ull);
    {   /* 0041c97d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041c97eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c97e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c97fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041c97f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041c986u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041c986 LEAVE */
    s3_instruction(c, 0x0041c987u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c987 RET */
}
void fn_0041c98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c98fu, 5u, 0xa77978b8ull, 0x0ull);
    c->r[0] = 0xa77978u;  /* 0041c98f MOV EAX,0xa77978 */
    s3_instruction(c, 0x0041c994u, 5u, 0x6441ffe8ull, 0x0ull);
    {   /* 0041c994 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c999u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c999u);
    s3_instruction(c, 0x0041c999u, 1u, 0x51ull, 0x0ull);
    {   /* 0041c999 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c99au, 1u, 0x56ull, 0x0ull);
    {   /* 0041c99a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c99bu, 1u, 0x57ull, 0x0ull);
    {   /* 0041c99b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c99cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041c99c MOV EDI,ECX */
    s3_instruction(c, 0x0041c99eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041c99e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041c9a1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041c9a1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c9a5u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041c9a5 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041c9a9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041c9a9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041c9acu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c9bb; }  /* 0041c9ac JE 0x41c9bb */
    s3_instruction(c, 0x0041c9aeu, 2u, 0x6aull, 0x0ull);
    {   /* 0041c9ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c9b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041c9b0 MOV ECX,ESI */
    s3_instruction(c, 0x0041c9b2u, 5u, 0xffff9712e8ull, 0x0ull);
    {   /* 0041c9b2 CALL 0x4160c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c9b7u);
        recomp_call(c, 0x4160c9u);
    }
    s3_verify_return(c, 0x0041c9b7u);
    s3_instruction(c, 0x0041c9b7u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041c9b7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041c9bb: ;
    s3_instruction(c, 0x0041c9bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041c9bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041c9beu, 6u, 0xaf076807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0768u));  /* 0041c9be MOV dword ptr [EDI],0xaf0768 */
    s3_instruction(c, 0x0041c9c4u, 1u, 0x5full, 0x0ull);
    {   /* 0041c9c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041c9c5u, 1u, 0x5eull, 0x0ull);
    {   /* 0041c9c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c9c6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041c9c6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041c9cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041c9cd LEAVE */
    s3_instruction(c, 0x0041c9ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041c9ce RET */
}
void fn_0041c9d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c9d6u, 5u, 0xa7798cb8ull, 0x0ull);
    c->r[0] = 0xa7798cu;  /* 0041c9d6 MOV EAX,0xa7798c */
    s3_instruction(c, 0x0041c9dbu, 5u, 0x6441b8e8ull, 0x0ull);
    {   /* 0041c9db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c9e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041c9e0u);
    s3_instruction(c, 0x0041c9e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0041c9e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c9e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c9e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c9e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0041c9e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c9e3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041c9e3 MOV EDI,ECX */
    s3_instruction(c, 0x0041c9e5u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041c9e5 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041c9e8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041c9e8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c9ecu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041c9ec CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041c9f0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041c9f0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041c9f3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ca02; }  /* 0041c9f3 JE 0x41ca02 */
    s3_instruction(c, 0x0041c9f5u, 2u, 0x6aull, 0x0ull);
    {   /* 0041c9f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c9f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041c9f7 MOV ECX,ESI */
    s3_instruction(c, 0x0041c9f9u, 5u, 0xffff96f9e8ull, 0x0ull);
    {   /* 0041c9f9 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c9feu);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x0041c9feu);
    s3_instruction(c, 0x0041c9feu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041c9fe AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ca02: ;
    s3_instruction(c, 0x0041ca02u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041ca02 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041ca05u, 6u, 0xaf077007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0770u));  /* 0041ca05 MOV dword ptr [EDI],0xaf0770 */
    s3_instruction(c, 0x0041ca0bu, 1u, 0x5full, 0x0ull);
    {   /* 0041ca0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ca0cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041ca0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ca0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041ca0d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041ca14u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041ca14 LEAVE */
    s3_instruction(c, 0x0041ca15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ca15 RET */
}
void fn_0041ca1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ca1du, 5u, 0xa779a0b8ull, 0x0ull);
    c->r[0] = 0xa779a0u;  /* 0041ca1d MOV EAX,0xa779a0 */
    s3_instruction(c, 0x0041ca22u, 5u, 0x644171e8ull, 0x0ull);
    {   /* 0041ca22 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ca27u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041ca27u);
    s3_instruction(c, 0x0041ca27u, 1u, 0x51ull, 0x0ull);
    {   /* 0041ca27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca28u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ca28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca29u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ca29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca2au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ca2a MOV EDI,ECX */
    s3_instruction(c, 0x0041ca2cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041ca2c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041ca2fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041ca2f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ca33u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041ca33 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041ca37u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ca37 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ca3au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ca49; }  /* 0041ca3a JE 0x41ca49 */
    s3_instruction(c, 0x0041ca3cu, 2u, 0x6aull, 0x0ull);
    {   /* 0041ca3c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca3eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ca3e MOV ECX,ESI */
    s3_instruction(c, 0x0041ca40u, 5u, 0xffff96e0e8ull, 0x0ull);
    {   /* 0041ca40 CALL 0x416125 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ca45u);
        recomp_call(c, 0x416125u);
    }
    s3_verify_return(c, 0x0041ca45u);
    s3_instruction(c, 0x0041ca45u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041ca45 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ca49: ;
    s3_instruction(c, 0x0041ca49u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041ca49 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041ca4cu, 6u, 0xaf077807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0778u));  /* 0041ca4c MOV dword ptr [EDI],0xaf0778 */
    s3_instruction(c, 0x0041ca52u, 1u, 0x5full, 0x0ull);
    {   /* 0041ca52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ca53u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ca53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ca54u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041ca54 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041ca5bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041ca5b LEAVE */
    s3_instruction(c, 0x0041ca5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ca5c RET */
}
void fn_0041ca64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ca64u, 5u, 0xa779bfb8ull, 0x0ull);
    c->r[0] = 0xa779bfu;  /* 0041ca64 MOV EAX,0xa779bf */
    s3_instruction(c, 0x0041ca69u, 5u, 0x64412ae8ull, 0x0ull);
    {   /* 0041ca69 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ca6eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041ca6eu);
    s3_instruction(c, 0x0041ca6eu, 1u, 0x51ull, 0x0ull);
    {   /* 0041ca6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca6fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041ca6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca70u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ca70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca71u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ca71 MOV EDI,ECX */
    s3_instruction(c, 0x0041ca73u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041ca73 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041ca76u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041ca76 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041ca7au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ca7a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ca7du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0041ca7d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0041ca84u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ca93; }  /* 0041ca84 JE 0x41ca93 */
    s3_instruction(c, 0x0041ca86u, 2u, 0x6aull, 0x0ull);
    {   /* 0041ca86 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ca88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ca88 MOV ECX,ESI */
    s3_instruction(c, 0x0041ca8au, 5u, 0xffff96c4e8ull, 0x0ull);
    {   /* 0041ca8a CALL 0x416153 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ca8fu);
        recomp_call(c, 0x416153u);
    }
    s3_verify_return(c, 0x0041ca8fu);
    s3_instruction(c, 0x0041ca8fu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041ca8f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ca93: ;
    s3_instruction(c, 0x0041ca93u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0041ca93 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ca97u, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 0041ca97 LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0041ca9au, 5u, 0xfffe9840e8ull, 0x0ull);
    {   /* 0041ca9a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x41ca9fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0041ca9fu);
    s3_instruction(c, 0x0041ca9fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041ca9f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041caa2u, 6u, 0xaf078007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0780u));  /* 0041caa2 MOV dword ptr [EDI],0xaf0780 */
    s3_instruction(c, 0x0041caa8u, 1u, 0x5full, 0x0ull);
    {   /* 0041caa8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041caa9u, 1u, 0x5eull, 0x0ull);
    {   /* 0041caa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041caaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041caaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cab1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cab1 LEAVE */
    s3_instruction(c, 0x0041cab2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cab2 RET */
}
void fn_0041cab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cab3u, 5u, 0xa779d4b8ull, 0x0ull);
    c->r[0] = 0xa779d4u;  /* 0041cab3 MOV EAX,0xa779d4 */
    s3_instruction(c, 0x0041cab8u, 5u, 0x6440dbe8ull, 0x0ull);
    {   /* 0041cab8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cabdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cabdu);
    s3_instruction(c, 0x0041cabdu, 1u, 0x51ull, 0x0ull);
    {   /* 0041cabd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cabeu, 1u, 0x56ull, 0x0ull);
    {   /* 0041cabe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cabfu, 1u, 0x57ull, 0x0ull);
    {   /* 0041cabf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cac0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cac0 MOV EDI,ECX */
    s3_instruction(c, 0x0041cac2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cac2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cac5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cac5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cac9u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041cac9 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041cacdu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041cacd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041cad0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cadf; }  /* 0041cad0 JE 0x41cadf */
    s3_instruction(c, 0x0041cad2u, 2u, 0x6aull, 0x0ull);
    {   /* 0041cad2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cad4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cad4 MOV ECX,ESI */
    s3_instruction(c, 0x0041cad6u, 5u, 0xffff96a6e8ull, 0x0ull);
    {   /* 0041cad6 CALL 0x416181 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cadbu);
        recomp_call(c, 0x416181u);
    }
    s3_verify_return(c, 0x0041cadbu);
    s3_instruction(c, 0x0041cadbu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cadb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cadf: ;
    s3_instruction(c, 0x0041cadfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cadf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cae2u, 6u, 0xaf078807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0788u));  /* 0041cae2 MOV dword ptr [EDI],0xaf0788 */
    s3_instruction(c, 0x0041cae8u, 1u, 0x5full, 0x0ull);
    {   /* 0041cae8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cae9u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cae9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041caeau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041caea MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041caf1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041caf1 LEAVE */
    s3_instruction(c, 0x0041caf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041caf2 RET */
}
void fn_0041cafa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cafau, 5u, 0xa779e8b8ull, 0x0ull);
    c->r[0] = 0xa779e8u;  /* 0041cafa MOV EAX,0xa779e8 */
    s3_instruction(c, 0x0041caffu, 5u, 0x644094e8ull, 0x0ull);
    {   /* 0041caff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cb04u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cb04u);
    s3_instruction(c, 0x0041cb04u, 1u, 0x51ull, 0x0ull);
    {   /* 0041cb04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb05u, 1u, 0x56ull, 0x0ull);
    {   /* 0041cb05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb06u, 1u, 0x57ull, 0x0ull);
    {   /* 0041cb06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb07u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cb07 MOV EDI,ECX */
    s3_instruction(c, 0x0041cb09u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cb09 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cb0cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cb0c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cb10u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0041cb10 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0041cb14u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0041cb14 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0041cb17u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cb26; }  /* 0041cb17 JE 0x41cb26 */
    s3_instruction(c, 0x0041cb19u, 2u, 0x6aull, 0x0ull);
    {   /* 0041cb19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cb1b MOV ECX,ESI */
    s3_instruction(c, 0x0041cb1du, 5u, 0xffff968de8ull, 0x0ull);
    {   /* 0041cb1d CALL 0x4161af */
        c->r[4] -= 4; wr32(c->r[4], 0x41cb22u);
        recomp_call(c, 0x4161afu);
    }
    s3_verify_return(c, 0x0041cb22u);
    s3_instruction(c, 0x0041cb22u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cb22 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cb26: ;
    s3_instruction(c, 0x0041cb26u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cb26 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cb29u, 6u, 0xaf079007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0790u));  /* 0041cb29 MOV dword ptr [EDI],0xaf0790 */
    s3_instruction(c, 0x0041cb2fu, 1u, 0x5full, 0x0ull);
    {   /* 0041cb2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cb30u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cb30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cb31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cb31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cb38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cb38 LEAVE */
    s3_instruction(c, 0x0041cb39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cb39 RET */
}
void fn_0041cb41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cb41u, 5u, 0xa779fcb8ull, 0x0ull);
    c->r[0] = 0xa779fcu;  /* 0041cb41 MOV EAX,0xa779fc */
    s3_instruction(c, 0x0041cb46u, 5u, 0x64404de8ull, 0x0ull);
    {   /* 0041cb46 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cb4bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cb4bu);
    s3_instruction(c, 0x0041cb4bu, 1u, 0x51ull, 0x0ull);
    {   /* 0041cb4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb4cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041cb4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb4du, 1u, 0x57ull, 0x0ull);
    {   /* 0041cb4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb4eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cb4e MOV EDI,ECX */
    s3_instruction(c, 0x0041cb50u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cb50 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cb53u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cb53 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cb57u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041cb57 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041cb5bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041cb5b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041cb5eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cb6d; }  /* 0041cb5e JE 0x41cb6d */
    s3_instruction(c, 0x0041cb60u, 2u, 0x6aull, 0x0ull);
    {   /* 0041cb60 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cb62 MOV ECX,ESI */
    s3_instruction(c, 0x0041cb64u, 5u, 0xffff9674e8ull, 0x0ull);
    {   /* 0041cb64 CALL 0x4161dd */
        c->r[4] -= 4; wr32(c->r[4], 0x41cb69u);
        recomp_call(c, 0x4161ddu);
    }
    s3_verify_return(c, 0x0041cb69u);
    s3_instruction(c, 0x0041cb69u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cb69 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cb6d: ;
    s3_instruction(c, 0x0041cb6du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cb6d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cb70u, 6u, 0xaf079807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0798u));  /* 0041cb70 MOV dword ptr [EDI],0xaf0798 */
    s3_instruction(c, 0x0041cb76u, 1u, 0x5full, 0x0ull);
    {   /* 0041cb76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cb77u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cb77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cb78u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cb78 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cb7fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cb7f LEAVE */
    s3_instruction(c, 0x0041cb80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cb80 RET */
}
void fn_0041cb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cb88u, 5u, 0xa77a10b8ull, 0x0ull);
    c->r[0] = 0xa77a10u;  /* 0041cb88 MOV EAX,0xa77a10 */
    s3_instruction(c, 0x0041cb8du, 5u, 0x644006e8ull, 0x0ull);
    {   /* 0041cb8d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cb92u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cb92u);
    s3_instruction(c, 0x0041cb92u, 1u, 0x51ull, 0x0ull);
    {   /* 0041cb92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb93u, 1u, 0x56ull, 0x0ull);
    {   /* 0041cb93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb94u, 1u, 0x57ull, 0x0ull);
    {   /* 0041cb94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cb95u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cb95 MOV EDI,ECX */
    s3_instruction(c, 0x0041cb97u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cb97 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cb9au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cb9a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cb9eu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041cb9e CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041cba2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041cba2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041cba5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cbb4; }  /* 0041cba5 JE 0x41cbb4 */
    s3_instruction(c, 0x0041cba7u, 2u, 0x6aull, 0x0ull);
    {   /* 0041cba7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cba9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cba9 MOV ECX,ESI */
    s3_instruction(c, 0x0041cbabu, 5u, 0xffff965be8ull, 0x0ull);
    {   /* 0041cbab CALL 0x41620b */
        c->r[4] -= 4; wr32(c->r[4], 0x41cbb0u);
        recomp_call(c, 0x41620bu);
    }
    s3_verify_return(c, 0x0041cbb0u);
    s3_instruction(c, 0x0041cbb0u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cbb0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cbb4: ;
    s3_instruction(c, 0x0041cbb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cbb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cbb7u, 6u, 0xaf07a007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf07a0u));  /* 0041cbb7 MOV dword ptr [EDI],0xaf07a0 */
    s3_instruction(c, 0x0041cbbdu, 1u, 0x5full, 0x0ull);
    {   /* 0041cbbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cbbeu, 1u, 0x5eull, 0x0ull);
    {   /* 0041cbbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cbbfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cbbf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cbc6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cbc6 LEAVE */
    s3_instruction(c, 0x0041cbc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cbc7 RET */
}
void fn_0041cbcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cbcfu, 5u, 0xa77a24b8ull, 0x0ull);
    c->r[0] = 0xa77a24u;  /* 0041cbcf MOV EAX,0xa77a24 */
    s3_instruction(c, 0x0041cbd4u, 5u, 0x643fbfe8ull, 0x0ull);
    {   /* 0041cbd4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cbd9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cbd9u);
    s3_instruction(c, 0x0041cbd9u, 1u, 0x51ull, 0x0ull);
    {   /* 0041cbd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cbdau, 1u, 0x56ull, 0x0ull);
    {   /* 0041cbda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cbdbu, 1u, 0x57ull, 0x0ull);
    {   /* 0041cbdb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cbdcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cbdc MOV EDI,ECX */
    s3_instruction(c, 0x0041cbdeu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cbde MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cbe1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cbe1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cbe5u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041cbe5 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041cbe9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041cbe9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041cbecu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cbfb; }  /* 0041cbec JE 0x41cbfb */
    s3_instruction(c, 0x0041cbeeu, 2u, 0x6aull, 0x0ull);
    {   /* 0041cbee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cbf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cbf0 MOV ECX,ESI */
    s3_instruction(c, 0x0041cbf2u, 5u, 0xffff9642e8ull, 0x0ull);
    {   /* 0041cbf2 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cbf7u);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x0041cbf7u);
    s3_instruction(c, 0x0041cbf7u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cbf7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cbfb: ;
    s3_instruction(c, 0x0041cbfbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cbfb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cbfeu, 6u, 0xaf07a807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf07a8u));  /* 0041cbfe MOV dword ptr [EDI],0xaf07a8 */
    s3_instruction(c, 0x0041cc04u, 1u, 0x5full, 0x0ull);
    {   /* 0041cc04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cc05u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cc05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cc06u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cc06 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cc0du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cc0d LEAVE */
    s3_instruction(c, 0x0041cc0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cc0e RET */
}
void fn_0041cc16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cc16u, 5u, 0xa77a38b8ull, 0x0ull);
    c->r[0] = 0xa77a38u;  /* 0041cc16 MOV EAX,0xa77a38 */
    s3_instruction(c, 0x0041cc1bu, 5u, 0x643f78e8ull, 0x0ull);
    {   /* 0041cc1b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cc20u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cc20u);
    s3_instruction(c, 0x0041cc20u, 1u, 0x51ull, 0x0ull);
    {   /* 0041cc20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc21u, 1u, 0x56ull, 0x0ull);
    {   /* 0041cc21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc22u, 1u, 0x57ull, 0x0ull);
    {   /* 0041cc22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc23u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cc23 MOV EDI,ECX */
    s3_instruction(c, 0x0041cc25u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cc25 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cc28u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cc28 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cc2cu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041cc2c CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041cc30u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041cc30 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041cc33u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cc42; }  /* 0041cc33 JE 0x41cc42 */
    s3_instruction(c, 0x0041cc35u, 2u, 0x6aull, 0x0ull);
    {   /* 0041cc35 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cc37 MOV ECX,ESI */
    s3_instruction(c, 0x0041cc39u, 5u, 0xffff9629e8ull, 0x0ull);
    {   /* 0041cc39 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cc3eu);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x0041cc3eu);
    s3_instruction(c, 0x0041cc3eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cc3e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cc42: ;
    s3_instruction(c, 0x0041cc42u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cc42 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cc45u, 6u, 0xaf07b007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf07b0u));  /* 0041cc45 MOV dword ptr [EDI],0xaf07b0 */
    s3_instruction(c, 0x0041cc4bu, 1u, 0x5full, 0x0ull);
    {   /* 0041cc4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cc4cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041cc4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cc4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cc4d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cc54u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cc54 LEAVE */
    s3_instruction(c, 0x0041cc55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cc55 RET */
}
void fn_0041cc5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cc5du, 5u, 0xa77a4cb8ull, 0x0ull);
    c->r[0] = 0xa77a4cu;  /* 0041cc5d MOV EAX,0xa77a4c */
    s3_instruction(c, 0x0041cc62u, 5u, 0x643f31e8ull, 0x0ull);
    {   /* 0041cc62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cc67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041cc67u);
    s3_instruction(c, 0x0041cc67u, 1u, 0x51ull, 0x0ull);
    {   /* 0041cc67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc68u, 1u, 0x56ull, 0x0ull);
    {   /* 0041cc68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc69u, 1u, 0x57ull, 0x0ull);
    {   /* 0041cc69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc6au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041cc6a MOV EDI,ECX */
    s3_instruction(c, 0x0041cc6cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041cc6c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041cc6fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041cc6f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cc73u, 4u, 0x187f83ull, 0x0ull);
    {   /* 0041cc73 CMP dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x0041cc77u, 3u, 0x14778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x14u);  /* 0041cc77 LEA ESI,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041cc7au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041cc89; }  /* 0041cc7a JE 0x41cc89 */
    s3_instruction(c, 0x0041cc7cu, 2u, 0x6aull, 0x0ull);
    {   /* 0041cc7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041cc7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041cc7e MOV ECX,ESI */
    s3_instruction(c, 0x0041cc80u, 5u, 0xffff9610e8ull, 0x0ull);
    {   /* 0041cc80 CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cc85u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x0041cc85u);
    s3_instruction(c, 0x0041cc85u, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cc85 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041cc89: ;
    s3_instruction(c, 0x0041cc89u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cc89 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cc8cu, 6u, 0xaf07b807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf07b8u));  /* 0041cc8c MOV dword ptr [EDI],0xaf07b8 */
    s3_instruction(c, 0x0041cc92u, 1u, 0x5full, 0x0ull);
    {   /* 0041cc92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041cc93u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cc93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cc94u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cc94 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cc9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cc9b LEAVE */
    s3_instruction(c, 0x0041cc9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cc9c RET */
}
void fn_0041cca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cca4u, 5u, 0xa77a60b8ull, 0x0ull);
    c->r[0] = 0xa77a60u;  /* 0041cca4 MOV EAX,0xa77a60 */
    s3_instruction(c, 0x0041cca9u, 5u, 0x643eeae8ull, 0x0ull);
    {   /* 0041cca9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ccaeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041ccaeu);
    s3_instruction(c, 0x0041ccaeu, 1u, 0x51ull, 0x0ull);
    {   /* 0041ccae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccafu, 1u, 0x56ull, 0x0ull);
    {   /* 0041ccaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccb0u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ccb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccb1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041ccb1 MOV EDI,ECX */
    s3_instruction(c, 0x0041ccb3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0041ccb3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0041ccb6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041ccb6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ccbau, 4u, 0x107f83ull, 0x0ull);
    {   /* 0041ccba CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0041ccbeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041ccbe LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041ccc1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ccd0; }  /* 0041ccc1 JE 0x41ccd0 */
    s3_instruction(c, 0x0041ccc3u, 2u, 0x6aull, 0x0ull);
    {   /* 0041ccc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041ccc5 MOV ECX,ESI */
    s3_instruction(c, 0x0041ccc7u, 5u, 0xffff95f7e8ull, 0x0ull);
    {   /* 0041ccc7 CALL 0x4162c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ccccu);
        recomp_call(c, 0x4162c3u);
    }
    s3_verify_return(c, 0x0041ccccu);
    s3_instruction(c, 0x0041ccccu, 4u, 0x46683ull, 0x0ull);
    {   /* 0041cccc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041ccd0: ;
    s3_instruction(c, 0x0041ccd0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041ccd0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041ccd3u, 6u, 0xaf07c007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf07c0u));  /* 0041ccd3 MOV dword ptr [EDI],0xaf07c0 */
    s3_instruction(c, 0x0041ccd9u, 1u, 0x5full, 0x0ull);
    {   /* 0041ccd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041ccdau, 1u, 0x5eull, 0x0ull);
    {   /* 0041ccda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ccdbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041ccdb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cce2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cce2 LEAVE */
    s3_instruction(c, 0x0041cce3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cce3 RET */
}
void fn_0041cceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ccebu, 5u, 0xa77a74b8ull, 0x0ull);
    c->r[0] = 0xa77a74u;  /* 0041cceb MOV EAX,0xa77a74 */
    s3_instruction(c, 0x0041ccf0u, 5u, 0x643ea3e8ull, 0x0ull);
    {   /* 0041ccf0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ccf5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041ccf5u);
    s3_instruction(c, 0x0041ccf5u, 1u, 0x51ull, 0x0ull);
    {   /* 0041ccf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ccf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ccf7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ccf7 MOV ESI,ECX */
    s3_instruction(c, 0x0041ccf9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041ccf9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041ccfcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041ccfc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041cd00u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0041cd00 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041cd03u, 6u, 0xaf085401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0854u));  /* 0041cd03 MOV dword ptr [ECX],0xaf0854 */
    s3_instruction(c, 0x0041cd09u, 5u, 0xfffff478e8ull, 0x0ull);
    {   /* 0041cd09 CALL 0x41c186 */
        c->r[4] -= 4; wr32(c->r[4], 0x41cd0eu);
        recomp_call(c, 0x41c186u);
    }
    s3_verify_return(c, 0x0041cd0eu);
    s3_instruction(c, 0x0041cd0eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041cd0e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041cd11u, 6u, 0xaf085806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0858u));  /* 0041cd11 MOV dword ptr [ESI],0xaf0858 */
    s3_instruction(c, 0x0041cd17u, 1u, 0x5eull, 0x0ull);
    {   /* 0041cd17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041cd18u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041cd18 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041cd1fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041cd1f LEAVE */
    s3_instruction(c, 0x0041cd20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd20 RET */
}
void fn_0041cd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd28u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd28 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd2e RET */
}
void fn_0041cd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd2fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd2f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd35 RET */
}
void fn_0041cd36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd36u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd36 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd3c RET */
}
void fn_0041cd3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd3du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd3d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd43 RET */
}
void fn_0041cd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd44u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd44 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd4a RET */
}
void fn_0041cd4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd4bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd4b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd51 RET */
}
void fn_0041cd52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd52u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd52 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd58 RET */
}
void fn_0041cd59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd59u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd59 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd5f RET */
}
void fn_0041cd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd60u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd60 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd66 RET */
}
void fn_0041cd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd67u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd67 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd6d RET */
}
void fn_0041cd6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd6eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd6e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd74 RET */
}
void fn_0041cd75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd75u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd75 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd7b RET */
}
void fn_0041cd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd7cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd7c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd82 RET */
}
void fn_0041cd83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd83u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd83 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd89 RET */
}
void fn_0041cd8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd8au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd8a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd90 RET */
}
void fn_0041cd91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd91u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd91 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd97 RET */
}
void fn_0041cd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd98u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd98 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cd9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cd9e RET */
}
void fn_0041cd9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cd9fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cd9f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cda5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cda5 RET */
}
void fn_0041cda6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cda6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cda6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdac RET */
}
void fn_0041cdad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdadu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdad MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdb3 RET */
}
void fn_0041cdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdb4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdb4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdba RET */
}
void fn_0041cdbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdbbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdbb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdc1 RET */
}
void fn_0041cdc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdc2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdc2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdc8 RET */
}
void fn_0041cdc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdc9u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdc9 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdcf RET */
}
void fn_0041cdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdd0u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdd0 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdd6 RET */
}
void fn_0041cdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdd7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdd7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cddd RET */
}
void fn_0041cdde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cddeu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdde MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cde4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cde4 RET */
}
void fn_0041cde5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cde5u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cde5 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdeb RET */
}
void fn_0041cdec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdecu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdec MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdf2 RET */
}
void fn_0041cdf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdf3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdf3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041cdf9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041cdf9 RET */
}
void fn_0041cdfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041cdfau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041cdfa MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041ce00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ce00 RET */
}
void fn_0041ce01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ce01u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041ce01 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041ce07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ce07 RET */
}
void fn_0041ce08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ce08u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041ce08 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041ce0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ce0e RET */
}
void fn_0041ce0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ce0fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0041ce0f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0041ce15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ce15 RET */
}
void fn_0041e299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e299u, 1u, 0x56ull, 0x0ull);
    {   /* 0041e299 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e29au, 1u, 0x57ull, 0x0ull);
    {   /* 0041e29a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e29bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041e29b MOV EDI,ECX */
    s3_instruction(c, 0x0041e29du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041e29d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041e2a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e2a0 MOV ECX,ESI */
    s3_instruction(c, 0x0041e2a2u, 5u, 0xfffe4ebfe8ull, 0x0ull);
    {   /* 0041e2a2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e2a7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041e2a7u);
    s3_instruction(c, 0x0041e2a7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0041e2a7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0041e2aau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0041e2aa MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041e2aeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0041e2ae MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0041e2b0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0041e2b0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0041e2b3u, 3u, 0x44effull, 0x0ull);
    {   /* 0041e2b3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041e2b6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e2bb; }  /* 0041e2b6 JNE 0x41e2bb */
    s3_instruction(c, 0x0041e2b8u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041e2b8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041e2bb: ;
    s3_instruction(c, 0x0041e2bbu, 1u, 0x5full, 0x0ull);
    {   /* 0041e2bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e2bcu, 1u, 0x5eull, 0x0ull);
    {   /* 0041e2bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e2bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041e2bd RET 0x4 */
}
void fn_0041eb1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041eb1du, 1u, 0x56ull, 0x0ull);
    {   /* 0041eb1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041eb1e MOV ESI,ECX */
    s3_instruction(c, 0x0041eb20u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0041eb20 CALL 0x41eb3d */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb25u);
        CALL_FN(0041eb3d);
    }
    s3_verify_return(c, 0x0041eb25u);
    s3_instruction(c, 0x0041eb25u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041eb25 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041eb2au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041eb37; }  /* 0041eb2a JE 0x41eb37 */
    s3_instruction(c, 0x0041eb2cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041eb2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb2du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041eb2d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041eb32u, 5u, 0xfffe46b6e8ull, 0x0ull);
    {   /* 0041eb32 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb37u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041eb37u);
L_0041eb37: ;
    s3_instruction(c, 0x0041eb37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041eb37 MOV EAX,ESI */
    s3_instruction(c, 0x0041eb39u, 1u, 0x5eull, 0x0ull);
    {   /* 0041eb39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041eb3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041eb3a RET 0x4 */
}
void fn_0041eb3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041eb3du, 5u, 0xa77c21b8ull, 0x0ull);
    c->r[0] = 0xa77c21u;  /* 0041eb3d MOV EAX,0xa77c21 */
    s3_instruction(c, 0x0041eb42u, 5u, 0x642051e8ull, 0x0ull);
    {   /* 0041eb42 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb47u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041eb47u);
    s3_instruction(c, 0x0041eb47u, 1u, 0x51ull, 0x0ull);
    {   /* 0041eb47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb48u, 1u, 0x53ull, 0x0ull);
    {   /* 0041eb48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb49u, 1u, 0x56ull, 0x0ull);
    {   /* 0041eb49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041eb4a MOV ESI,ECX */
    s3_instruction(c, 0x0041eb4cu, 1u, 0x57ull, 0x0ull);
    {   /* 0041eb4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb4du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041eb4d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041eb50u, 6u, 0xaf085c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf085cu));  /* 0041eb50 MOV dword ptr [ESI],0xaf085c */
    s3_instruction(c, 0x0041eb56u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0041eb56 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0041eb59u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0041eb59 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0041eb60u, 6u, 0xaf086001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0860u));  /* 0041eb60 MOV dword ptr [ECX],0xaf0860 */
    s3_instruction(c, 0x0041eb66u, 5u, 0xd9e8ull, 0x0ull);
    {   /* 0041eb66 CALL 0x41ec44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb6bu);
        CALL_FN(0041ec44);
    }
    s3_verify_return(c, 0x0041eb6bu);
    s3_instruction(c, 0x0041eb6bu, 3u, 0x384e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 0041eb6b MOV ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0041eb6eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0041eb6e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041eb70u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0041eb70 CMP ECX,EBX */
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
    s3_instruction(c, 0x0041eb72u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041eb7c; }  /* 0041eb72 JE 0x41eb7c */
    s3_instruction(c, 0x0041eb74u, 5u, 0xfffe432ce8ull, 0x0ull);
    {   /* 0041eb74 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb79u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0041eb79u);
    s3_instruction(c, 0x0041eb79u, 3u, 0x385e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0041eb79 MOV dword ptr [ESI + 0x38],EBX */
L_0041eb7c: ;
    s3_instruction(c, 0x0041eb7cu, 3u, 0x305e39ull, 0x0ull);
    {   /* 0041eb7c CMP dword ptr [ESI + 0x30],EBX */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x0041eb7fu, 3u, 0x2c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2cu);  /* 0041eb7f LEA EDI,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0041eb82u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0041eb82 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0041eb85u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041eb92; }  /* 0041eb85 JE 0x41eb92 */
    s3_instruction(c, 0x0041eb87u, 1u, 0x53ull, 0x0ull);
    {   /* 0041eb87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041eb88u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0041eb88 MOV ECX,EDI */
    s3_instruction(c, 0x0041eb8au, 5u, 0xfffe41aee8ull, 0x0ull);
    {   /* 0041eb8a CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x41eb8fu);
        recomp_call(c, 0x402d3du);
    }
    s3_verify_return(c, 0x0041eb8fu);
    s3_instruction(c, 0x0041eb8fu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0041eb8f MOV dword ptr [EDI + 0x4],EBX */
L_0041eb92: ;
    s3_instruction(c, 0x0041eb92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0041eb92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041eb96u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0041eb96 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041eb99u, 6u, 0xaf086401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0864u));  /* 0041eb99 MOV dword ptr [ECX],0xaf0864 */
    s3_instruction(c, 0x0041eb9fu, 5u, 0x66e8ull, 0x0ull);
    {   /* 0041eb9f CALL 0x41ec0a */
        c->r[4] -= 4; wr32(c->r[4], 0x41eba4u);
        CALL_FN(0041ec0a);
    }
    s3_verify_return(c, 0x0041eba4u);
    s3_instruction(c, 0x0041eba4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041eba4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041eba7u, 1u, 0x5full, 0x0ull);
    {   /* 0041eba7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041eba8u, 1u, 0x5eull, 0x0ull);
    {   /* 0041eba8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041eba9u, 1u, 0x5bull, 0x0ull);
    {   /* 0041eba9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041ebaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041ebaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041ebb1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041ebb1 LEAVE */
    s3_instruction(c, 0x0041ebb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ebb2 RET */
}
void fn_0041ebbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ebbeu, 1u, 0x56ull, 0x0ull);
    {   /* 0041ebbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ebbfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ebbf MOV ESI,ECX */
    s3_instruction(c, 0x0041ebc1u, 6u, 0xaf086406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0864u));  /* 0041ebc1 MOV dword ptr [ESI],0xaf0864 */
    s3_instruction(c, 0x0041ebc7u, 5u, 0x3ee8ull, 0x0ull);
    {   /* 0041ebc7 CALL 0x41ec0a */
        c->r[4] -= 4; wr32(c->r[4], 0x41ebccu);
        CALL_FN(0041ec0a);
    }
    s3_verify_return(c, 0x0041ebccu);
    s3_instruction(c, 0x0041ebccu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ebcc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ebd1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ebde; }  /* 0041ebd1 JE 0x41ebde */
    s3_instruction(c, 0x0041ebd3u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ebd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ebd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041ebd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041ebd9u, 5u, 0xfffe460fe8ull, 0x0ull);
    {   /* 0041ebd9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41ebdeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041ebdeu);
L_0041ebde: ;
    s3_instruction(c, 0x0041ebdeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ebde MOV EAX,ESI */
    s3_instruction(c, 0x0041ebe0u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ebe0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ebe1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ebe1 RET 0x4 */
}
void fn_0041ebe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ebe4u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ebe4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ebe5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ebe5 MOV ESI,ECX */
    s3_instruction(c, 0x0041ebe7u, 6u, 0xaf086006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0860u));  /* 0041ebe7 MOV dword ptr [ESI],0xaf0860 */
    s3_instruction(c, 0x0041ebedu, 5u, 0x52e8ull, 0x0ull);
    {   /* 0041ebed CALL 0x41ec44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ebf2u);
        CALL_FN(0041ec44);
    }
    s3_verify_return(c, 0x0041ebf2u);
    s3_instruction(c, 0x0041ebf2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ebf2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ebf7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ec04; }  /* 0041ebf7 JE 0x41ec04 */
    s3_instruction(c, 0x0041ebf9u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ebf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ebfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041ebfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041ebffu, 5u, 0xfffe45e9e8ull, 0x0ull);
    {   /* 0041ebff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41ec04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041ec04u);
L_0041ec04: ;
    s3_instruction(c, 0x0041ec04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ec04 MOV EAX,ESI */
    s3_instruction(c, 0x0041ec06u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ec06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ec07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ec07 RET 0x4 */
}
void fn_0041ec0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ec0au, 1u, 0x56ull, 0x0ull);
    {   /* 0041ec0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ec0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ec0b MOV ESI,ECX */
    s3_instruction(c, 0x0041ec0du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0041ec0d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041ec10u, 2u, 0xc085ull, 0x0ull);
    {   /* 0041ec10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec12u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ec36; }  /* 0041ec12 JE 0x41ec36 */
    s3_instruction(c, 0x0041ec14u, 1u, 0x57ull, 0x0ull);
    {   /* 0041ec14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041ec15: ;
    s3_instruction(c, 0x0041ec15u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0041ec15 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0041ec18u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041ec18 NEG EAX */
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
    s3_instruction(c, 0x0041ec1au, 2u, 0xc01bull, 0x0ull);
    {   /* 0041ec1a SBB EAX,EAX */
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
    s3_instruction(c, 0x0041ec1cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0041ec1c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec1eu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0041ec1e MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0041ec21u, 1u, 0x50ull, 0x0ull);
    {   /* 0041ec21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ec22u, 5u, 0xfffe4107e8ull, 0x0ull);
    {   /* 0041ec22 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x41ec27u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0041ec27u);
    s3_instruction(c, 0x0041ec27u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0041ec27 MOV EAX,EDI */
    s3_instruction(c, 0x0041ec29u, 3u, 0x10c783ull, 0x0ull);
    {   /* 0041ec29 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041ec2cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041ec2c NEG EAX */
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
    s3_instruction(c, 0x0041ec2eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041ec2e SBB EAX,EAX */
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
    s3_instruction(c, 0x0041ec30u, 2u, 0xc723ull, 0x0ull);
    {   /* 0041ec30 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec32u, 1u, 0x59ull, 0x0ull);
    {   /* 0041ec32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041ec33u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041ec15; }  /* 0041ec33 JNE 0x41ec15 */
    s3_instruction(c, 0x0041ec35u, 1u, 0x5full, 0x0ull);
    {   /* 0041ec35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0041ec36: ;
    s3_instruction(c, 0x0041ec36u, 4u, 0x106683ull, 0x0ull);
    {   /* 0041ec36 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec3au, 4u, 0xc6683ull, 0x0ull);
    {   /* 0041ec3a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec3eu, 4u, 0x86683ull, 0x0ull);
    {   /* 0041ec3e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec42u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ec42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ec43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ec43 RET */
}
void fn_0041ec44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ec44u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ec44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ec45u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ec45 MOV ESI,ECX */
    s3_instruction(c, 0x0041ec47u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0041ec47 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041ec4au, 2u, 0xc085ull, 0x0ull);
    {   /* 0041ec4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec4cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ec70; }  /* 0041ec4c JE 0x41ec70 */
    s3_instruction(c, 0x0041ec4eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041ec4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041ec4f: ;
    s3_instruction(c, 0x0041ec4fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0041ec4f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0041ec52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041ec52 NEG EAX */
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
    s3_instruction(c, 0x0041ec54u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041ec54 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041ec56u, 2u, 0xc123ull, 0x0ull);
    {   /* 0041ec56 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec58u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0041ec58 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0041ec5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0041ec5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ec5cu, 5u, 0xfffe40cde8ull, 0x0ull);
    {   /* 0041ec5c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x41ec61u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0041ec61u);
    s3_instruction(c, 0x0041ec61u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0041ec61 MOV EAX,EDI */
    s3_instruction(c, 0x0041ec63u, 3u, 0x10c783ull, 0x0ull);
    {   /* 0041ec63 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0041ec66u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041ec66 NEG EAX */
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
    s3_instruction(c, 0x0041ec68u, 2u, 0xc01bull, 0x0ull);
    {   /* 0041ec68 SBB EAX,EAX */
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
    s3_instruction(c, 0x0041ec6au, 2u, 0xc723ull, 0x0ull);
    {   /* 0041ec6a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec6cu, 1u, 0x59ull, 0x0ull);
    {   /* 0041ec6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041ec6du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041ec4f; }  /* 0041ec6d JNE 0x41ec4f */
    s3_instruction(c, 0x0041ec6fu, 1u, 0x5full, 0x0ull);
    {   /* 0041ec6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0041ec70: ;
    s3_instruction(c, 0x0041ec70u, 4u, 0x106683ull, 0x0ull);
    {   /* 0041ec70 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec74u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0041ec74 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec78u, 4u, 0x86683ull, 0x0ull);
    {   /* 0041ec78 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ec7cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041ec7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ec7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041ec7d RET */
}
void fn_0041ff50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ff50u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ff50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ff51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ff51 MOV ESI,ECX */
    s3_instruction(c, 0x0041ff53u, 5u, 0x660e8ull, 0x0ull);
    {   /* 0041ff53 CALL 0x4205b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ff58u);
        CALL_FN(004205b8);
    }
    s3_verify_return(c, 0x0041ff58u);
    s3_instruction(c, 0x0041ff58u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ff58 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ff5du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ff6b; }  /* 0041ff5d JE 0x41ff6b */
    s3_instruction(c, 0x0041ff5fu, 6u, 0xbf6af80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6af8u);  /* 0041ff5f MOV ECX,dword ptr [0xbf6af8] */
    s3_instruction(c, 0x0041ff65u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ff65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ff66u, 5u, 0xffffe32ee8ull, 0x0ull);
    {   /* 0041ff66 CALL 0x41e299 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ff6bu);
        CALL_FN(0041e299);
    }
    s3_verify_return(c, 0x0041ff6bu);
L_0041ff6b: ;
    s3_instruction(c, 0x0041ff6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ff6b MOV EAX,ESI */
    s3_instruction(c, 0x0041ff6du, 1u, 0x5eull, 0x0ull);
    {   /* 0041ff6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ff6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ff6e RET 0x4 */
}
void fn_0041ff98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ff98u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ff98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ff99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ff99 MOV ESI,ECX */
    s3_instruction(c, 0x0041ff9bu, 5u, 0x65fe8ull, 0x0ull);
    {   /* 0041ff9b CALL 0x4205ff */
        c->r[4] -= 4; wr32(c->r[4], 0x41ffa0u);
        CALL_FN(004205ff);
    }
    s3_verify_return(c, 0x0041ffa0u);
    s3_instruction(c, 0x0041ffa0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ffa0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ffa5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ffb2; }  /* 0041ffa5 JE 0x41ffb2 */
    s3_instruction(c, 0x0041ffa7u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ffa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ffa8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041ffa8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041ffadu, 5u, 0xfffe323be8ull, 0x0ull);
    {   /* 0041ffad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41ffb2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041ffb2u);
L_0041ffb2: ;
    s3_instruction(c, 0x0041ffb2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ffb2 MOV EAX,ESI */
    s3_instruction(c, 0x0041ffb4u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ffb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ffb5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ffb5 RET 0x4 */
}
void fn_0041ffb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ffb8u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ffb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ffb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ffb9 MOV ESI,ECX */
    s3_instruction(c, 0x0041ffbbu, 5u, 0x646e8ull, 0x0ull);
    {   /* 0041ffbb CALL 0x420606 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ffc0u);
        CALL_FN(00420606);
    }
    s3_verify_return(c, 0x0041ffc0u);
    s3_instruction(c, 0x0041ffc0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ffc0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ffc5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ffd2; }  /* 0041ffc5 JE 0x41ffd2 */
    s3_instruction(c, 0x0041ffc7u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ffc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ffc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041ffc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041ffcdu, 5u, 0xfffe321be8ull, 0x0ull);
    {   /* 0041ffcd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41ffd2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041ffd2u);
L_0041ffd2: ;
    s3_instruction(c, 0x0041ffd2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ffd2 MOV EAX,ESI */
    s3_instruction(c, 0x0041ffd4u, 1u, 0x5eull, 0x0ull);
    {   /* 0041ffd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ffd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ffd5 RET 0x4 */
}
void fn_0041ffd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ffd8u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ffd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ffd9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ffd9 MOV ESI,ECX */
    s3_instruction(c, 0x0041ffdbu, 5u, 0x62de8ull, 0x0ull);
    {   /* 0041ffdb CALL 0x42060d */
        c->r[4] -= 4; wr32(c->r[4], 0x41ffe0u);
        CALL_FN(0042060d);
    }
    s3_verify_return(c, 0x0041ffe0u);
    s3_instruction(c, 0x0041ffe0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0041ffe0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ffe5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041fff2; }  /* 0041ffe5 JE 0x41fff2 */
    s3_instruction(c, 0x0041ffe7u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ffe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ffe8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041ffe8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041ffedu, 5u, 0xfffe31fbe8ull, 0x0ull);
    {   /* 0041ffed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41fff2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041fff2u);
L_0041fff2: ;
    s3_instruction(c, 0x0041fff2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041fff2 MOV EAX,ESI */
    s3_instruction(c, 0x0041fff4u, 1u, 0x5eull, 0x0ull);
    {   /* 0041fff4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041fff5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041fff5 RET 0x4 */
}
void fn_0041fff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041fff8u, 1u, 0x56ull, 0x0ull);
    {   /* 0041fff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041fff9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041fff9 MOV ESI,ECX */
    s3_instruction(c, 0x0041fffbu, 5u, 0x614e8ull, 0x0ull);
    {   /* 0041fffb CALL 0x420614 */
        c->r[4] -= 4; wr32(c->r[4], 0x420000u);
        CALL_FN(00420614);
    }
    s3_verify_return(c, 0x00420000u);
    s3_instruction(c, 0x00420000u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420000 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420005u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420012; }  /* 00420005 JE 0x420012 */
    s3_instruction(c, 0x00420007u, 1u, 0x56ull, 0x0ull);
    {   /* 00420007 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420008u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420008 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042000du, 5u, 0xfffe31dbe8ull, 0x0ull);
    {   /* 0042000d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420012u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420012u);
L_00420012: ;
    s3_instruction(c, 0x00420012u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420012 MOV EAX,ESI */
    s3_instruction(c, 0x00420014u, 1u, 0x5eull, 0x0ull);
    {   /* 00420014 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420015u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420015 RET 0x4 */
}
