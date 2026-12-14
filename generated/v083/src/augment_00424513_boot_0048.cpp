#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0048285e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048285eu, 1u, 0x56ull, 0x0ull);
    {   /* 0048285e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048285fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048285f MOV ESI,ECX */
    s3_instruction(c, 0x00482861u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00482861 CALL 0x48287e */
        c->r[4] -= 4; wr32(c->r[4], 0x482866u);
        CALL_FN(0048287e);
    }
    s3_verify_return(c, 0x00482866u);
    s3_instruction(c, 0x00482866u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00482866 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048286bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00482878; }  /* 0048286b JE 0x482878 */
    s3_instruction(c, 0x0048286du, 1u, 0x56ull, 0x0ull);
    {   /* 0048286d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048286eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0048286e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00482873u, 5u, 0xfff80975e8ull, 0x0ull);
    {   /* 00482873 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x482878u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00482878u);
L_00482878: ;
    s3_instruction(c, 0x00482878u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00482878 MOV EAX,ESI */
    s3_instruction(c, 0x0048287au, 1u, 0x5eull, 0x0ull);
    {   /* 0048287a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048287bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048287b RET 0x4 */
}
void fn_0048287e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048287eu, 5u, 0xa7f732b8ull, 0x0ull);
    c->r[0] = 0xa7f732u;  /* 0048287e MOV EAX,0xa7f732 */
    s3_instruction(c, 0x00482883u, 5u, 0x5de310e8ull, 0x0ull);
    {   /* 00482883 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x482888u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00482888u);
    s3_instruction(c, 0x00482888u, 1u, 0x51ull, 0x0ull);
    {   /* 00482888 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00482889u, 1u, 0x56ull, 0x0ull);
    {   /* 00482889 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048288au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048288a MOV ESI,ECX */
    s3_instruction(c, 0x0048288cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0048288c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0048288fu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0048288f LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00482892u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00482892 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00482899u, 5u, 0xfffd49a7e8ull, 0x0ull);
    {   /* 00482899 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x48289eu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0048289eu);
    s3_instruction(c, 0x0048289eu, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 0048289e LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004828a1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004828a1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004828a5u, 5u, 0xfffd499be8ull, 0x0ull);
    {   /* 004828a5 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x4828aau);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x004828aau);
    s3_instruction(c, 0x004828aau, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004828aa MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004828adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004828ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004828b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004828b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004828b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004828c0; }  /* 004828b3 JE 0x4828c0 */
    s3_instruction(c, 0x004828b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004828b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004828b6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004828b6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004828bbu, 5u, 0xfff8092de8ull, 0x0ull);
    {   /* 004828bb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4828c0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004828c0u);
L_004828c0: ;
    s3_instruction(c, 0x004828c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004828c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004828c3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004828c3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004828c9u, 1u, 0x5eull, 0x0ull);
    {   /* 004828c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004828cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004828ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004828d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004828d1 LEAVE */
    s3_instruction(c, 0x004828d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004828d2 RET */
}
void fn_004828f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004828f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004828f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004828f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004828f5 MOV ESI,ECX */
    s3_instruction(c, 0x004828f7u, 5u, 0x5fe8ull, 0x0ull);
    {   /* 004828f7 CALL 0x48295b */
        c->r[4] -= 4; wr32(c->r[4], 0x4828fcu);
        CALL_FN(0048295b);
    }
    s3_verify_return(c, 0x004828fcu);
    s3_instruction(c, 0x004828fcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004828fc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00482901u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048290e; }  /* 00482901 JE 0x48290e */
    s3_instruction(c, 0x00482903u, 1u, 0x56ull, 0x0ull);
    {   /* 00482903 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00482904u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00482904 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00482909u, 5u, 0xfff808dfe8ull, 0x0ull);
    {   /* 00482909 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x48290eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0048290eu);
L_0048290e: ;
    s3_instruction(c, 0x0048290eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0048290e MOV EAX,ESI */
    s3_instruction(c, 0x00482910u, 1u, 0x5eull, 0x0ull);
    {   /* 00482910 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00482911u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00482911 RET 0x4 */
}
void fn_0048295b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048295bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0048295b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00482961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00482961 RET */
}
void fn_0048319b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048319bu, 1u, 0x56ull, 0x0ull);
    {   /* 0048319b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048319cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048319c MOV ESI,ECX */
    s3_instruction(c, 0x0048319eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0048319e CALL 0x4831bf */
        c->r[4] -= 4; wr32(c->r[4], 0x4831a3u);
        CALL_FN(004831bf);
    }
    s3_verify_return(c, 0x004831a3u);
    s3_instruction(c, 0x004831a3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004831a3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004831a8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004831b8; }  /* 004831a8 JE 0x4831b8 */
    s3_instruction(c, 0x004831aau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004831aa LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004831adu, 1u, 0x50ull, 0x0ull);
    {   /* 004831ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004831aeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004831ae MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004831b3u, 5u, 0xfff80035e8ull, 0x0ull);
    {   /* 004831b3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4831b8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004831b8u);
L_004831b8: ;
    s3_instruction(c, 0x004831b8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004831b8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004831bbu, 1u, 0x5eull, 0x0ull);
    {   /* 004831bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004831bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004831bc RET 0x4 */
}
void fn_004831bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004831bfu, 5u, 0xa7f970b8ull, 0x0ull);
    c->r[0] = 0xa7f970u;  /* 004831bf MOV EAX,0xa7f970 */
    s3_instruction(c, 0x004831c4u, 5u, 0x5dd9cfe8ull, 0x0ull);
    {   /* 004831c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4831c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004831c9u);
    s3_instruction(c, 0x004831c9u, 1u, 0x51ull, 0x0ull);
    {   /* 004831c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004831cau, 1u, 0x56ull, 0x0ull);
    {   /* 004831ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004831cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004831cb MOV ESI,ECX */
    s3_instruction(c, 0x004831cdu, 7u, 0xaf23d8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf23d8u));  /* 004831cd MOV dword ptr [ESI + -0x8],0xaf23d8 */
    s3_instruction(c, 0x004831d4u, 7u, 0xaf238cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf238cu));  /* 004831d4 MOV dword ptr [ESI + -0x4],0xaf238c */
    s3_instruction(c, 0x004831dbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004831db MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004831deu, 6u, 0xaf238806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2388u));  /* 004831de MOV dword ptr [ESI],0xaf2388 */
    s3_instruction(c, 0x004831e4u, 6u, 0x1e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e4u);  /* 004831e4 LEA ECX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x004831eau, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 004831ea MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004831f1u, 5u, 0x4639ade8ull, 0x0ull);
    {   /* 004831f1 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4831f6u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x004831f6u);
    s3_instruction(c, 0x004831f6u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 004831f6 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x004831fcu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004831fc MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00483200u, 5u, 0xffff1547e8ull, 0x0ull);
    {   /* 00483200 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x483205u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00483205u);
    s3_instruction(c, 0x00483205u, 5u, 0x48639268ull, 0x0ull);
    {   /* 00483205 PUSH 0x486392 */
        uint32_t v_ = 0x486392u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048320au, 2u, 0x26aull, 0x0ull);
    {   /* 0048320a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048320cu, 2u, 0x46aull, 0x0ull);
    {   /* 0048320c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048320eu, 6u, 0x1cc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1ccu);  /* 0048320e LEA EAX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00483214u, 1u, 0x50ull, 0x0ull);
    {   /* 00483214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483215u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00483215 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00483219u, 5u, 0x5dde7ae8ull, 0x0ull);
    {   /* 00483219 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x48321eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0048321eu);
    s3_instruction(c, 0x0048321eu, 6u, 0x1c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c0u));  /* 0048321e MOV EAX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x00483224u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483224 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483226u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00483226 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0048322au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483232; }  /* 0048322a JE 0x483232 */
    s3_instruction(c, 0x0048322cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048322c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048322eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048322e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048322fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0048322f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483232u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483232u);
L_00483232: ;
    s3_instruction(c, 0x00483232u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 00483232 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00483238u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483238 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048323au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0048323a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0048323eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483246; }  /* 0048323e JE 0x483246 */
    s3_instruction(c, 0x00483240u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483240 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483242u, 1u, 0x50ull, 0x0ull);
    {   /* 00483242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483243u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483243 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483246u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483246u);
L_00483246: ;
    s3_instruction(c, 0x00483246u, 6u, 0x1b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b8u));  /* 00483246 MOV EAX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x0048324cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048324c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048324eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0048324e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00483252u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048325a; }  /* 00483252 JE 0x48325a */
    s3_instruction(c, 0x00483254u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483254 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483256u, 1u, 0x50ull, 0x0ull);
    {   /* 00483256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483257u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483257 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x48325au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048325au);
L_0048325a: ;
    s3_instruction(c, 0x0048325au, 6u, 0x1b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b4u));  /* 0048325a MOV EAX,dword ptr [ESI + 0x1b4] */
    s3_instruction(c, 0x00483260u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483260 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483262u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00483262 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00483266u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048326e; }  /* 00483266 JE 0x48326e */
    s3_instruction(c, 0x00483268u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483268 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048326au, 1u, 0x50ull, 0x0ull);
    {   /* 0048326a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048326bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0048326b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x48326eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048326eu);
L_0048326e: ;
    s3_instruction(c, 0x0048326eu, 6u, 0x1b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b0u));  /* 0048326e MOV EAX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00483274u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483274 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483276u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00483276 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0048327au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483282; }  /* 0048327a JE 0x483282 */
    s3_instruction(c, 0x0048327cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048327c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048327eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048327e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048327fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0048327f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483282u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483282u);
L_00483282: ;
    s3_instruction(c, 0x00483282u, 6u, 0x1ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1acu));  /* 00483282 MOV EAX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00483288u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483288 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048328au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0048328a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0048328eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483296; }  /* 0048328e JE 0x483296 */
    s3_instruction(c, 0x00483290u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483290 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483292u, 1u, 0x50ull, 0x0ull);
    {   /* 00483292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483293u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483293 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483296u);
L_00483296: ;
    s3_instruction(c, 0x00483296u, 6u, 0x1a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1a8u));  /* 00483296 MOV EAX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x0048329cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048329c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048329eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0048329e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004832a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004832aa; }  /* 004832a2 JE 0x4832aa */
    s3_instruction(c, 0x004832a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004832a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004832a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004832a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004832a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 004832a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4832aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004832aau);
L_004832aa: ;
    s3_instruction(c, 0x004832aau, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 004832aa LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x004832b0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004832b0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004832b4u, 5u, 0xffff0b36e8ull, 0x0ull);
    {   /* 004832b4 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x4832b9u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x004832b9u);
    s3_instruction(c, 0x004832b9u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 004832b9 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x004832bfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004832bf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004832c3u, 5u, 0xfffa565de8ull, 0x0ull);
    {   /* 004832c3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4832c8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004832c8u);
    s3_instruction(c, 0x004832c8u, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 004832c8 LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x004832ceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004832ce MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004832d2u, 5u, 0xfffa564ee8ull, 0x0ull);
    {   /* 004832d2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4832d7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004832d7u);
    s3_instruction(c, 0x004832d7u, 6u, 0x1888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x188u);  /* 004832d7 LEA ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x004832ddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004832dd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004832e1u, 5u, 0xfffa563fe8ull, 0x0ull);
    {   /* 004832e1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4832e6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004832e6u);
    s3_instruction(c, 0x004832e6u, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 004832e6 LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x004832ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004832ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004832f0u, 5u, 0xfffa5630e8ull, 0x0ull);
    {   /* 004832f0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4832f5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004832f5u);
    s3_instruction(c, 0x004832f5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004832f5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004832f9u, 6u, 0x1788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x178u);  /* 004832f9 LEA ECX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x004832ffu, 5u, 0xfffa5621e8ull, 0x0ull);
    {   /* 004832ff CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x483304u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00483304u);
    s3_instruction(c, 0x00483304u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00483304 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483308u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483308 MOV ECX,ESI */
    s3_instruction(c, 0x0048330au, 5u, 0x1daa5ce8ull, 0x0ull);
    {   /* 0048330a CALL 0x65dd6b */
        c->r[4] -= 4; wr32(c->r[4], 0x48330fu);
        recomp_call(c, 0x65dd6bu);
    }
    s3_verify_return(c, 0x0048330fu);
    s3_instruction(c, 0x0048330fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048330f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00483312u, 1u, 0x5eull, 0x0ull);
    {   /* 00483312 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00483313u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00483313 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0048331au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0048331a LEAVE */
    s3_instruction(c, 0x0048331bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0048331b RET */
}
void fn_0048331c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048331cu, 5u, 0xa7f984b8ull, 0x0ull);
    c->r[0] = 0xa7f984u;  /* 0048331c MOV EAX,0xa7f984 */
    s3_instruction(c, 0x00483321u, 5u, 0x5dd872e8ull, 0x0ull);
    {   /* 00483321 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x483326u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00483326u);
    s3_instruction(c, 0x00483326u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00483326 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00483329u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 00483329 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0048332du, 1u, 0x56ull, 0x0ull);
    {   /* 0048332d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048332eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048332e MOV ESI,ECX */
    s3_instruction(c, 0x00483330u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00483365; }  /* 00483330 JNE 0x483365 */
    s3_instruction(c, 0x00483332u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00483332 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483334u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00483334 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00483337u, 5u, 0x269692e8ull, 0x0ull);
    {   /* 00483337 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x48333cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0048333cu);
    s3_instruction(c, 0x0048333cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0048333c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483340u, 2u, 0xa6aull, 0x0ull);
    {   /* 00483340 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483342u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00483342 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00483345u, 5u, 0xfff831ffe8ull, 0x0ull);
    {   /* 00483345 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x48334au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0048334au);
    s3_instruction(c, 0x0048334au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0048334a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00483350u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00483350 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00483353u, 1u, 0x50ull, 0x0ull);
    {   /* 00483353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483354u, 5u, 0x13022e8ull, 0x0ull);
    {   /* 00483354 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x483359u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00483359u);
    s3_instruction(c, 0x00483359u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00483359 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048335du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0048335d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00483360u, 5u, 0xfffa598ce8ull, 0x0ull);
    {   /* 00483360 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x483365u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00483365u);
L_00483365: ;
    s3_instruction(c, 0x00483365u, 3u, 0x875ffull, 0x0ull);
    {   /* 00483365 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483368u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483368 MOV ECX,ESI */
    s3_instruction(c, 0x0048336au, 5u, 0xfffa1142e8ull, 0x0ull);
    {   /* 0048336a CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x48336fu);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x0048336fu);
    s3_instruction(c, 0x0048336fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048336f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00483372u, 1u, 0x5eull, 0x0ull);
    {   /* 00483372 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00483373u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00483373 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0048337au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0048337a LEAVE */
    s3_instruction(c, 0x0048337bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048337b RET 0x4 */
}
void fn_004835f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004835f2u, 5u, 0xa7f9d8b8ull, 0x0ull);
    c->r[0] = 0xa7f9d8u;  /* 004835f2 MOV EAX,0xa7f9d8 */
    s3_instruction(c, 0x004835f7u, 5u, 0x5dd59ce8ull, 0x0ull);
    {   /* 004835f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4835fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004835fcu);
    s3_instruction(c, 0x004835fcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004835fc SUB ESP,0x10 */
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
    s3_instruction(c, 0x004835ffu, 1u, 0x53ull, 0x0ull);
    {   /* 004835ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483600u, 1u, 0x56ull, 0x0ull);
    {   /* 00483600 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483601u, 1u, 0x57ull, 0x0ull);
    {   /* 00483601 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483602u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00483602 MOV EDI,ECX */
    s3_instruction(c, 0x00483604u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00483604 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00483607u, 5u, 0xfff82fe7e8ull, 0x0ull);
    {   /* 00483607 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x48360cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0048360cu);
    s3_instruction(c, 0x0048360cu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0048360c MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00483612u, 3u, 0xd8be0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00483612 MOVSX EBX,AL */
    s3_instruction(c, 0x00483615u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00483615 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00483618u, 2u, 0xf633ull, 0x0ull);
    {   /* 00483618 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048361au, 1u, 0x50ull, 0x0ull);
    {   /* 0048361a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048361bu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0048361b MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x0048361eu, 5u, 0xfffa26e8e8ull, 0x0ull);
    {   /* 0048361e CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x483623u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00483623u);
    s3_instruction(c, 0x00483623u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00483623 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00483626u, 6u, 0xadb0ffull, 0x0ull);
    {   /* 00483626 PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048362cu, 5u, 0xa505ull, 0x0ull);
    {   /* 0048362c ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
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
    s3_instruction(c, 0x00483631u, 1u, 0x50ull, 0x0ull);
    {   /* 00483631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483632u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00483632 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00483635u, 5u, 0xfff92f29e8ull, 0x0ull);
    {   /* 00483635 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x48363au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0048363au);
    s3_instruction(c, 0x0048363au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0048363a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048363eu, 3u, 0xe87539ull, 0x0ull);
    {   /* 0048363e CMP dword ptr [EBP + -0x18],ESI */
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
    s3_instruction(c, 0x00483641u, 1u, 0x59ull, 0x0ull);
    {   /* 00483641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483642u, 1u, 0x59ull, 0x0ull);
    {   /* 00483642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483643u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483643 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483646u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483651; }  /* 00483646 JE 0x483651 */
    s3_instruction(c, 0x00483648u, 1u, 0x56ull, 0x0ull);
    {   /* 00483648 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483649u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00483649 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0048364cu, 5u, 0xfffa55f3e8ull, 0x0ull);
    {   /* 0048364c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x483651u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00483651u);
L_00483651: ;
    s3_instruction(c, 0x00483651u, 3u, 0x7fb83ull, 0x0ull);
    {   /* 00483651 CMP EBX,0x7 */
        uint32_t a_ = c->r[3], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483654u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00483678; }  /* 00483654 JNE 0x483678 */
    s3_instruction(c, 0x00483656u, 6u, 0x1e8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1e8u));  /* 00483656 MOV EAX,dword ptr [EDI + 0x1e8] */
    s3_instruction(c, 0x0048365cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0048365c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048365fu, 2u, 0xc83bull, 0x0ull);
    {   /* 0048365f CMP ECX,EAX */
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
    s3_instruction(c, 0x00483661u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00483678; }  /* 00483661 JLE 0x483678 */
    s3_instruction(c, 0x00483663u, 2u, 0xc82bull, 0x0ull);
    {   /* 00483663 SUB ECX,EAX */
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
    s3_instruction(c, 0x00483665u, 6u, 0x1e0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1e0u));  /* 00483665 MOV EAX,dword ptr [EDI + 0x1e0] */
    s3_instruction(c, 0x0048366bu, 6u, 0x1dc872bull, 0x0ull);
    {   /* 0048366b SUB EAX,dword ptr [EDI + 0x1dc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x1dcu));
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
    s3_instruction(c, 0x00483671u, 2u, 0xc83bull, 0x0ull);
    {   /* 00483671 CMP ECX,EAX */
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
    s3_instruction(c, 0x00483673u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483678; }  /* 00483673 JGE 0x483678 */
    s3_instruction(c, 0x00483675u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00483675 MOV dword ptr [EBP + 0xc],ECX */
L_00483678: ;
    s3_instruction(c, 0x00483678u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00483678 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0048367au, 2u, 0x86aull, 0x0ull);
    {   /* 0048367a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048367cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0048367c MOV ECX,EDI */
    s3_instruction(c, 0x0048367eu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0048367e CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x483681u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483681u);
    s3_instruction(c, 0x00483681u, 3u, 0xafb83ull, 0x0ull);
    {   /* 00483681 CMP EBX,0xa */
        uint32_t a_ = c->r[3], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483684u, 6u, 0xea8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00483774; }  /* 00483684 JG 0x483774 */
    s3_instruction(c, 0x0048368au, 6u, 0xd3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00483763; }  /* 0048368a JE 0x483763 */
    s3_instruction(c, 0x00483690u, 1u, 0x4bull, 0x0ull);
    {   /* 00483690 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483691u, 1u, 0x4bull, 0x0ull);
    {   /* 00483691 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483692u, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_00483752; }  /* 00483692 JE 0x483752 */
    s3_instruction(c, 0x00483698u, 3u, 0x5eb83ull, 0x0ull);
    {   /* 00483698 SUB EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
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
    s3_instruction(c, 0x0048369bu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004836cf; }  /* 0048369b JE 0x4836cf */
    s3_instruction(c, 0x0048369du, 1u, 0x4bull, 0x0ull);
    {   /* 0048369d DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048369eu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004836bb; }  /* 0048369e JE 0x4836bb */
    s3_instruction(c, 0x004836a0u, 1u, 0x4bull, 0x0ull);
    {   /* 004836a0 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004836a1u, 6u, 0x11e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004837c5; }  /* 004836a1 JNE 0x4837c5 */
    s3_instruction(c, 0x004836a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004836a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004836a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004836a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836aau, 1u, 0x56ull, 0x0ull);
    {   /* 004836aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836abu, 1u, 0x51ull, 0x0ull);
    {   /* 004836ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836acu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004836ac MOV EAX,ESP */
    s3_instruction(c, 0x004836aeu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004836ae MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004836b1u, 5u, 0x19a68ull, 0x0ull);
    {   /* 004836b1 PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836b6u, 5u, 0xf5e9ull, 0x0ull);
    goto L_004837b0;  /* 004836b6 JMP 0x4837b0 */
L_004836bb: ;
    s3_instruction(c, 0x004836bbu, 1u, 0x56ull, 0x0ull);
    {   /* 004836bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836bcu, 1u, 0x56ull, 0x0ull);
    {   /* 004836bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004836bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836beu, 1u, 0x56ull, 0x0ull);
    {   /* 004836be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836bfu, 1u, 0x51ull, 0x0ull);
    {   /* 004836bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836c0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004836c0 MOV EAX,ESP */
    s3_instruction(c, 0x004836c2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004836c2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004836c5u, 5u, 0x19968ull, 0x0ull);
    {   /* 004836c5 PUSH 0x199 */
        uint32_t v_ = 0x199u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836cau, 5u, 0xe1e9ull, 0x0ull);
    goto L_004837b0;  /* 004836ca JMP 0x4837b0 */
L_004836cf: ;
    s3_instruction(c, 0x004836cfu, 3u, 0xc7539ull, 0x0ull);
    {   /* 004836cf CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004836d2u, 2u, 0x6d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00483741; }  /* 004836d2 JLE 0x483741 */
    s3_instruction(c, 0x004836d4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004836d4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004836d7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004836d7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004836dau, 5u, 0x19868ull, 0x0ull);
    {   /* 004836da PUSH 0x198 */
        uint32_t v_ = 0x198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004836df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836e0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004836e0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004836e7u, 5u, 0x31b119e8ull, 0x0ull);
    {   /* 004836e7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4836ecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004836ecu);
    s3_instruction(c, 0x004836ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004836ec MOV ECX,EAX */
    s3_instruction(c, 0x004836eeu, 5u, 0xfff82d62e8ull, 0x0ull);
    {   /* 004836ee CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4836f3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004836f3u);
    s3_instruction(c, 0x004836f3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004836f3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004836f5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004836f5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004836f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004836fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004836fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004836fdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004836fd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483700u, 1u, 0x50ull, 0x0ull);
    {   /* 00483700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483701u, 5u, 0xfffc2445e8ull, 0x0ull);
    {   /* 00483701 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x483706u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00483706u);
    s3_instruction(c, 0x00483706u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00483706 ADD ESP,0xc */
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
    s3_instruction(c, 0x00483709u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00483709 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048370cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048370c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483710u, 5u, 0xfff82bcae8ull, 0x0ull);
    {   /* 00483710 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x483715u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00483715u);
    s3_instruction(c, 0x00483715u, 1u, 0x56ull, 0x0ull);
    {   /* 00483715 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483716u, 1u, 0x56ull, 0x0ull);
    {   /* 00483716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483717u, 1u, 0x56ull, 0x0ull);
    {   /* 00483717 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483718u, 1u, 0x56ull, 0x0ull);
    {   /* 00483718 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483719u, 1u, 0x51ull, 0x0ull);
    {   /* 00483719 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048371au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048371a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048371du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0048371d MOV ECX,ESP */
    s3_instruction(c, 0x0048371fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0048371f MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00483722u, 1u, 0x50ull, 0x0ull);
    {   /* 00483722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483723u, 5u, 0xfffa4ae9e8ull, 0x0ull);
    {   /* 00483723 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x483728u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00483728u);
    s3_instruction(c, 0x00483728u, 5u, 0x50f2b0e8ull, 0x0ull);
    {   /* 00483728 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x48372du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0048372du);
    s3_instruction(c, 0x0048372du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0048372d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483731u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00483731 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00483734u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483734 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483737u, 5u, 0xfff82ba3e8ull, 0x0ull);
    {   /* 00483737 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x48373cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0048373cu);
    s3_instruction(c, 0x0048373cu, 5u, 0x84e9ull, 0x0ull);
    goto L_004837c5;  /* 0048373c JMP 0x4837c5 */
L_00483741: ;
    s3_instruction(c, 0x00483741u, 1u, 0x56ull, 0x0ull);
    {   /* 00483741 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483742u, 1u, 0x56ull, 0x0ull);
    {   /* 00483742 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483743u, 1u, 0x56ull, 0x0ull);
    {   /* 00483743 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483744u, 1u, 0x56ull, 0x0ull);
    {   /* 00483744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483745u, 1u, 0x51ull, 0x0ull);
    {   /* 00483745 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483746u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483746 MOV EAX,ESP */
    s3_instruction(c, 0x00483748u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00483748 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0048374bu, 5u, 0x19768ull, 0x0ull);
    {   /* 0048374b PUSH 0x197 */
        uint32_t v_ = 0x197u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483750u, 2u, 0x5eebull, 0x0ull);
    goto L_004837b0;  /* 00483750 JMP 0x4837b0 */
L_00483752: ;
    s3_instruction(c, 0x00483752u, 1u, 0x56ull, 0x0ull);
    {   /* 00483752 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483753u, 1u, 0x56ull, 0x0ull);
    {   /* 00483753 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483754u, 1u, 0x56ull, 0x0ull);
    {   /* 00483754 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483755u, 1u, 0x56ull, 0x0ull);
    {   /* 00483755 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483756u, 1u, 0x51ull, 0x0ull);
    {   /* 00483756 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483757u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483757 MOV EAX,ESP */
    s3_instruction(c, 0x00483759u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00483759 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0048375cu, 5u, 0x19668ull, 0x0ull);
    {   /* 0048375c PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483761u, 2u, 0x4debull, 0x0ull);
    goto L_004837b0;  /* 00483761 JMP 0x4837b0 */
L_00483763: ;
    s3_instruction(c, 0x00483763u, 1u, 0x56ull, 0x0ull);
    {   /* 00483763 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483764u, 1u, 0x56ull, 0x0ull);
    {   /* 00483764 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483765u, 1u, 0x56ull, 0x0ull);
    {   /* 00483765 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483766u, 1u, 0x56ull, 0x0ull);
    {   /* 00483766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483767u, 1u, 0x51ull, 0x0ull);
    {   /* 00483767 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483768u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483768 MOV EAX,ESP */
    s3_instruction(c, 0x0048376au, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0048376a MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0048376du, 5u, 0x149f68ull, 0x0ull);
    {   /* 0048376d PUSH 0x149f */
        uint32_t v_ = 0x149fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483772u, 2u, 0x3cebull, 0x0ull);
    goto L_004837b0;  /* 00483772 JMP 0x4837b0 */
L_00483774: ;
    s3_instruction(c, 0x00483774u, 3u, 0xbeb83ull, 0x0ull);
    {   /* 00483774 SUB EBX,0xb */
        uint32_t a_ = c->r[3], b_ = 0xbu;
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
    s3_instruction(c, 0x00483777u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004837a1; }  /* 00483777 JE 0x4837a1 */
    s3_instruction(c, 0x00483779u, 1u, 0x4bull, 0x0ull);
    {   /* 00483779 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048377au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483790; }  /* 0048377a JE 0x483790 */
    s3_instruction(c, 0x0048377cu, 1u, 0x4bull, 0x0ull);
    {   /* 0048377c DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048377du, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004837c5; }  /* 0048377d JNE 0x4837c5 */
    s3_instruction(c, 0x0048377fu, 1u, 0x56ull, 0x0ull);
    {   /* 0048377f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483780u, 1u, 0x56ull, 0x0ull);
    {   /* 00483780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483781u, 1u, 0x56ull, 0x0ull);
    {   /* 00483781 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483782u, 1u, 0x56ull, 0x0ull);
    {   /* 00483782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483783u, 1u, 0x51ull, 0x0ull);
    {   /* 00483783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483784u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483784 MOV EAX,ESP */
    s3_instruction(c, 0x00483786u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00483786 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00483789u, 5u, 0x15be68ull, 0x0ull);
    {   /* 00483789 PUSH 0x15be */
        uint32_t v_ = 0x15beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048378eu, 2u, 0x20ebull, 0x0ull);
    goto L_004837b0;  /* 0048378e JMP 0x4837b0 */
L_00483790: ;
    s3_instruction(c, 0x00483790u, 1u, 0x56ull, 0x0ull);
    {   /* 00483790 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483791u, 1u, 0x56ull, 0x0ull);
    {   /* 00483791 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483792u, 1u, 0x56ull, 0x0ull);
    {   /* 00483792 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483793u, 1u, 0x56ull, 0x0ull);
    {   /* 00483793 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483794u, 1u, 0x51ull, 0x0ull);
    {   /* 00483794 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483795u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483795 MOV EAX,ESP */
    s3_instruction(c, 0x00483797u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00483797 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0048379au, 5u, 0x19b68ull, 0x0ull);
    {   /* 0048379a PUSH 0x19b */
        uint32_t v_ = 0x19bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048379fu, 2u, 0xfebull, 0x0ull);
    goto L_004837b0;  /* 0048379f JMP 0x4837b0 */
L_004837a1: ;
    s3_instruction(c, 0x004837a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004837a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837a2u, 1u, 0x56ull, 0x0ull);
    {   /* 004837a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837a3u, 1u, 0x56ull, 0x0ull);
    {   /* 004837a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837a4u, 1u, 0x56ull, 0x0ull);
    {   /* 004837a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837a5u, 1u, 0x51ull, 0x0ull);
    {   /* 004837a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004837a6 MOV EAX,ESP */
    s3_instruction(c, 0x004837a8u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004837a8 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004837abu, 5u, 0x149e68ull, 0x0ull);
    {   /* 004837ab PUSH 0x149e */
        uint32_t v_ = 0x149eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004837b0: ;
    s3_instruction(c, 0x004837b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004837b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837b1u, 5u, 0x31b04fe8ull, 0x0ull);
    {   /* 004837b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4837b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004837b6u);
    s3_instruction(c, 0x004837b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004837b6 MOV ECX,EAX */
    s3_instruction(c, 0x004837b8u, 5u, 0xfff82c98e8ull, 0x0ull);
    {   /* 004837b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4837bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004837bdu);
    s3_instruction(c, 0x004837bdu, 5u, 0x50f21be8ull, 0x0ull);
    {   /* 004837bd CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4837c2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x004837c2u);
    s3_instruction(c, 0x004837c2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004837c2 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_004837c5: ;
    s3_instruction(c, 0x004837c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004837c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004837c8u, 1u, 0x5full, 0x0ull);
    {   /* 004837c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004837c9u, 1u, 0x5eull, 0x0ull);
    {   /* 004837c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004837cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004837ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004837d1u, 1u, 0x5bull, 0x0ull);
    {   /* 004837d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004837d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004837d2 LEAVE */
    s3_instruction(c, 0x004837d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004837d3 RET 0x8 */
}
void fn_004837d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004837d6u, 5u, 0xa7fa8db8ull, 0x0ull);
    c->r[0] = 0xa7fa8du;  /* 004837d6 MOV EAX,0xa7fa8d */
    s3_instruction(c, 0x004837dbu, 5u, 0x5dd3b8e8ull, 0x0ull);
    {   /* 004837db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4837e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004837e0u);
    s3_instruction(c, 0x004837e0u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 004837e0 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x004837e6u, 1u, 0x53ull, 0x0ull);
    {   /* 004837e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837e7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004837e7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004837e9u, 1u, 0x56ull, 0x0ull);
    {   /* 004837e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837eau, 1u, 0x57ull, 0x0ull);
    {   /* 004837ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004837ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004837eb MOV ESI,ECX */
    s3_instruction(c, 0x004837edu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004837ed MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004837f0u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004837f0 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x004837f7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004837f7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004837fau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004837fa MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004837fdu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 004837fd LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00483800u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00483800 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00483803u, 5u, 0x45557e8ull, 0x0ull);
    {   /* 00483803 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x483808u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00483808u);
    s3_instruction(c, 0x00483808u, 4u, 0xffa44d83ull, 0x0ull);
    {   /* 00483808 OR dword ptr [EBP + -0x5c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048380cu, 2u, 0x26aull, 0x0ull);
    {   /* 0048380c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048380eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048380e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048380fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0048380f MOV EAX,ECX */
    s3_instruction(c, 0x00483811u, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 00483811 MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x00483814u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483814 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483817u, 5u, 0x159768ull, 0x0ull);
    {   /* 00483817 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048381cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048381c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048381du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048381d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483821u, 7u, 0xff0000009c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xff000000u));  /* 00483821 MOV dword ptr [EBP + -0x64],0xff000000 */
    s3_instruction(c, 0x00483828u, 3u, 0x884d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[1]));  /* 00483828 MOV dword ptr [EBP + -0x78],ECX */
    s3_instruction(c, 0x0048382bu, 5u, 0x31afd5e8ull, 0x0ull);
    {   /* 0048382b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x483830u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00483830u);
    s3_instruction(c, 0x00483830u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483830 MOV ECX,EAX */
    s3_instruction(c, 0x00483832u, 5u, 0xfff82a5be8ull, 0x0ull);
    {   /* 00483832 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x483837u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00483837u);
    s3_instruction(c, 0x00483837u, 1u, 0x50ull, 0x0ull);
    {   /* 00483837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483838u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00483838 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0048383bu, 5u, 0xfff7f45be8ull, 0x0ull);
    {   /* 0048383b CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x483840u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00483840u);
    s3_instruction(c, 0x00483840u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483840 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483843u, 5u, 0xfff7f552e8ull, 0x0ull);
    {   /* 00483843 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x483848u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00483848u);
    s3_instruction(c, 0x00483848u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00483848 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0048384du, 5u, 0xb868ull, 0x0ull);
    {   /* 0048384d PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483852u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00483852 MOV ECX,EDI */
    s3_instruction(c, 0x00483854u, 5u, 0xfff7f80ce8ull, 0x0ull);
    {   /* 00483854 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483859u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483859u);
    TAIL_FN(00483859); return;
}
void fn_00483859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483859u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483859 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0048385cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048385c CMP EAX,EBX */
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
    s3_instruction(c, 0x0048385eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048385e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00483862u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048386d; }  /* 00483862 JE 0x48386d */
    s3_instruction(c, 0x00483864u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483864 MOV ECX,EAX */
    s3_instruction(c, 0x00483866u, 5u, 0x46407e8ull, 0x0ull);
    {   /* 00483866 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x48386bu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x0048386bu);
    s3_instruction(c, 0x0048386bu, 2u, 0x2ebull, 0x0ull);
    goto L_0048386f;  /* 0048386b JMP 0x48386f */
L_0048386d: ;
    s3_instruction(c, 0x0048386du, 2u, 0xc033ull, 0x0ull);
    {   /* 0048386d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048386f: ;
    s3_instruction(c, 0x0048386fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048386f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483870u, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 00483870 LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x00483876u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483876 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048387au, 5u, 0xffff00d7e8ull, 0x0ull);
    {   /* 0048387a CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x48387fu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0048387fu);
    s3_instruction(c, 0x0048387fu, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 0048387f MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00483885u, 3u, 0x80558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff80u);  /* 00483885 LEA EDX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00483888u, 1u, 0x52ull, 0x0ull);
    {   /* 00483888 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483889u, 2u, 0xf6aull, 0x0ull);
    {   /* 00483889 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048388bu, 5u, 0xa968ull, 0x0ull);
    {   /* 0048388b PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483890u, 5u, 0x8568ull, 0x0ull);
    {   /* 00483890 PUSH 0x85 */
        uint32_t v_ = 0x85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483895u, 5u, 0x19368ull, 0x0ull);
    {   /* 00483895 PUSH 0x193 */
        uint32_t v_ = 0x193u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048389au, 5u, 0x3ee68ull, 0x0ull);
    {   /* 0048389a PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048389fu, 7u, 0x100b045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x100u));  /* 0048389f MOV dword ptr [EBP + -0x50],0x100 */
    s3_instruction(c, 0x004838a6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004838a6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004838a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004838a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838a9u, 3u, 0x850ffull, 0x0ull);
    {   /* 004838a9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4838acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004838acu);
    s3_instruction(c, 0x004838acu, 6u, 0x1acb6ffull, 0x0ull);
    {   /* 004838ac PUSH dword ptr [ESI + 0x1ac] */
        uint32_t v_ = rd32((c->r[6] + 0x1acu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004838b2 MOV ECX,ESI */
    s3_instruction(c, 0x004838b4u, 5u, 0x55d32ce8ull, 0x0ull);
    {   /* 004838b4 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838b9u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x004838b9u);
    s3_instruction(c, 0x004838b9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004838b9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004838bcu, 5u, 0xaa268ull, 0x0ull);
    {   /* 004838bc PUSH 0xaa2 */
        uint32_t v_ = 0xaa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004838c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838c2u, 5u, 0x31af3ee8ull, 0x0ull);
    {   /* 004838c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004838c7u);
    s3_instruction(c, 0x004838c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004838c7 MOV ECX,EAX */
    s3_instruction(c, 0x004838c9u, 5u, 0xfff829a8e8ull, 0x0ull);
    {   /* 004838c9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838ceu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004838ceu);
    s3_instruction(c, 0x004838ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004838ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004838cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004838d2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004838d2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004838d6u, 5u, 0xfff996b8e8ull, 0x0ull);
    {   /* 004838d6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838dbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004838dbu);
    s3_instruction(c, 0x004838dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004838db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004838deu, 2u, 0xc33bull, 0x0ull);
    {   /* 004838de CMP EAX,EBX */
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
    s3_instruction(c, 0x004838e0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004838e0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004838e4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004838f0; }  /* 004838e4 JE 0x4838f0 */
    s3_instruction(c, 0x004838e6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004838e6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004838e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004838e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838eau, 5u, 0xfff7fab8e8ull, 0x0ull);
    {   /* 004838ea CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838efu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004838efu);
    s3_instruction(c, 0x004838efu, 1u, 0x59ull, 0x0ull);
    {   /* 004838ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004838f0: ;
    s3_instruction(c, 0x004838f0u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 004838f0 MOV EBX,0x5a4 */
    s3_instruction(c, 0x004838f5u, 1u, 0x53ull, 0x0ull);
    {   /* 004838f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004838f6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004838f6 MOV ECX,EDI */
    s3_instruction(c, 0x004838f8u, 5u, 0xfff7f768e8ull, 0x0ull);
    {   /* 004838f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4838fdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004838fdu);
    s3_instruction(c, 0x004838fdu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004838fd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483900u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483900 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483902u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00483902 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00483906u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483911; }  /* 00483906 JE 0x483911 */
    s3_instruction(c, 0x00483908u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483908 MOV ECX,EAX */
    s3_instruction(c, 0x0048390au, 5u, 0xfffa1fd5e8ull, 0x0ull);
    {   /* 0048390a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48390fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0048390fu);
    s3_instruction(c, 0x0048390fu, 2u, 0x2ebull, 0x0ull);
    goto L_00483913;  /* 0048390f JMP 0x483913 */
L_00483911: ;
    s3_instruction(c, 0x00483911u, 2u, 0xc033ull, 0x0ull);
    {   /* 00483911 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483913: ;
    s3_instruction(c, 0x00483913u, 1u, 0x50ull, 0x0ull);
    {   /* 00483913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00483914); return;
}
void fn_00483914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483914u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 00483914 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x0048391au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048391a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048391eu, 5u, 0xfffa4bdce8ull, 0x0ull);
    {   /* 0048391e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x483923u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00483923u);
    s3_instruction(c, 0x00483923u, 6u, 0x19c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x19cu));  /* 00483923 MOV ECX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x00483929u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483929 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0048392bu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0048392b LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048392eu, 1u, 0x52ull, 0x0ull);
    {   /* 0048392e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048392fu, 2u, 0x6aull, 0x0ull);
    {   /* 0048392f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483931u, 5u, 0x8468ull, 0x0ull);
    {   /* 00483931 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483936u, 5u, 0x25968ull, 0x0ull);
    {   /* 00483936 PUSH 0x259 */
        uint32_t v_ = 0x259u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048393bu, 5u, 0x3ec68ull, 0x0ull);
    {   /* 0048393b PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483940u, 1u, 0x56ull, 0x0ull);
    {   /* 00483940 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483941u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483941 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483944u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483944u);
    s3_instruction(c, 0x00483944u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483944 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483947u, 5u, 0x4ec68ull, 0x0ull);
    {   /* 00483947 PUSH 0x4ec */
        uint32_t v_ = 0x4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048394cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048394c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048394du, 5u, 0x31aeb3e8ull, 0x0ull);
    {   /* 0048394d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x483952u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00483952u);
    s3_instruction(c, 0x00483952u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483952 MOV ECX,EAX */
    s3_instruction(c, 0x00483954u, 5u, 0xfff8291de8ull, 0x0ull);
    {   /* 00483954 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x483959u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00483959u);
    s3_instruction(c, 0x00483959u, 1u, 0x50ull, 0x0ull);
    {   /* 00483959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048395au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0048395a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048395du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0048395d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00483961u, 5u, 0xfff9962de8ull, 0x0ull);
    {   /* 00483961 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x483966u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00483966u);
    s3_instruction(c, 0x00483966u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483966 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483969u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048396bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048396b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048396fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048397b; }  /* 0048396f JE 0x48397b */
    s3_instruction(c, 0x00483971u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00483971 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00483974u, 1u, 0x50ull, 0x0ull);
    {   /* 00483974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483975u, 5u, 0xfff7fa2de8ull, 0x0ull);
    {   /* 00483975 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x48397au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0048397au);
    s3_instruction(c, 0x0048397au, 1u, 0x59ull, 0x0ull);
    {   /* 0048397a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0048397b: ;
    s3_instruction(c, 0x0048397bu, 1u, 0x53ull, 0x0ull);
    {   /* 0048397b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048397cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0048397c MOV ECX,EDI */
    s3_instruction(c, 0x0048397eu, 5u, 0xfff7f6e2e8ull, 0x0ull);
    {   /* 0048397e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483983u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483983u);
    s3_instruction(c, 0x00483983u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483983 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483986u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483986 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483988u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00483988 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0048398cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483997; }  /* 0048398c JE 0x483997 */
    s3_instruction(c, 0x0048398eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048398e MOV ECX,EAX */
    s3_instruction(c, 0x00483990u, 5u, 0xfffa1f4fe8ull, 0x0ull);
    {   /* 00483990 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483995u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00483995u);
    s3_instruction(c, 0x00483995u, 2u, 0x2ebull, 0x0ull);
    goto L_00483999;  /* 00483995 JMP 0x483999 */
L_00483997: ;
    s3_instruction(c, 0x00483997u, 2u, 0xc033ull, 0x0ull);
    {   /* 00483997 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483999: ;
    s3_instruction(c, 0x00483999u, 1u, 0x50ull, 0x0ull);
    {   /* 00483999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048399au, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 0048399a LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x004839a0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004839a0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004839a4u, 5u, 0xfffa4b56e8ull, 0x0ull);
    {   /* 004839a4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x4839a9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x004839a9u);
    s3_instruction(c, 0x004839a9u, 6u, 0x1a48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a4u));  /* 004839a9 MOV ECX,dword ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x004839afu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004839af MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004839b1u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004839b1 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004839b4u, 1u, 0x52ull, 0x0ull);
    {   /* 004839b4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839b5u, 2u, 0x6aull, 0x0ull);
    {   /* 004839b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839b7u, 5u, 0x8168ull, 0x0ull);
    {   /* 004839b7 PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839bcu, 5u, 0x24168ull, 0x0ull);
    {   /* 004839bc PUSH 0x241 */
        uint32_t v_ = 0x241u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839c1u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 004839c1 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839c6u, 1u, 0x56ull, 0x0ull);
    {   /* 004839c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839c7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004839c7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4839cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004839cau);
    s3_instruction(c, 0x004839cau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004839ca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004839cdu, 5u, 0x71a68ull, 0x0ull);
    {   /* 004839cd PUSH 0x71a */
        uint32_t v_ = 0x71au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004839d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(004839d3); return;
}
void fn_004839d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004839d3u, 5u, 0x31ae2de8ull, 0x0ull);
    {   /* 004839d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4839d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004839d8u);
    s3_instruction(c, 0x004839d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004839d8 MOV ECX,EAX */
    s3_instruction(c, 0x004839dau, 5u, 0xfff82897e8ull, 0x0ull);
    {   /* 004839da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4839dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004839dfu);
    s3_instruction(c, 0x004839dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004839df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004839e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004839e3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004839e3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004839e7u, 5u, 0xfff995a7e8ull, 0x0ull);
    {   /* 004839e7 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4839ecu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004839ecu);
    s3_instruction(c, 0x004839ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004839ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004839efu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004839ef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004839f3u, 5u, 0xfff7ec66e8ull, 0x0ull);
    {   /* 004839f3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4839f8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004839f8u);
    s3_instruction(c, 0x004839f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004839f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004839f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004839f9 MOV ECX,EDI */
    s3_instruction(c, 0x004839fbu, 5u, 0xfff7f665e8ull, 0x0ull);
    {   /* 004839fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a00u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483a00u);
    s3_instruction(c, 0x00483a00u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483a00 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483a03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483a03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483a05u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00483a05 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00483a09u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483a14; }  /* 00483a09 JE 0x483a14 */
    s3_instruction(c, 0x00483a0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483a0b MOV ECX,EAX */
    s3_instruction(c, 0x00483a0du, 5u, 0xfffa1ed2e8ull, 0x0ull);
    {   /* 00483a0d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a12u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00483a12u);
    s3_instruction(c, 0x00483a12u, 2u, 0x2ebull, 0x0ull);
    goto L_00483a16;  /* 00483a12 JMP 0x483a16 */
L_00483a14: ;
    s3_instruction(c, 0x00483a14u, 2u, 0xc033ull, 0x0ull);
    {   /* 00483a14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483a16: ;
    s3_instruction(c, 0x00483a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00483a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a17u, 6u, 0x1888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x188u);  /* 00483a17 LEA ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00483a1du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483a1d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483a21u, 5u, 0xfffa4ad9e8ull, 0x0ull);
    {   /* 00483a21 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x483a26u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00483a26u);
    s3_instruction(c, 0x00483a26u, 6u, 0x18c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18cu));  /* 00483a26 MOV ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x00483a2cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483a2c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00483a2eu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00483a2e LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00483a31u, 1u, 0x52ull, 0x0ull);
    {   /* 00483a31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a32u, 2u, 0x6aull, 0x0ull);
    {   /* 00483a32 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a34u, 2u, 0x316aull, 0x0ull);
    {   /* 00483a34 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a36u, 5u, 0xa968ull, 0x0ull);
    {   /* 00483a36 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a3bu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00483a3b PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a40u, 1u, 0x56ull, 0x0ull);
    {   /* 00483a40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a41u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483a41 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483a44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483a44u);
    s3_instruction(c, 0x00483a44u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483a44 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483a47u, 5u, 0x71b68ull, 0x0ull);
    {   /* 00483a47 PUSH 0x71b */
        uint32_t v_ = 0x71bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00483a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a4du, 5u, 0x31adb3e8ull, 0x0ull);
    {   /* 00483a4d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a52u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00483a52u);
    s3_instruction(c, 0x00483a52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483a52 MOV ECX,EAX */
    s3_instruction(c, 0x00483a54u, 5u, 0xfff8281de8ull, 0x0ull);
    {   /* 00483a54 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a59u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00483a59u);
    s3_instruction(c, 0x00483a59u, 1u, 0x50ull, 0x0ull);
    {   /* 00483a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00483a5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00483a5du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00483a5d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00483a61u, 5u, 0xfff9952de8ull, 0x0ull);
    {   /* 00483a61 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a66u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00483a66u);
    s3_instruction(c, 0x00483a66u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483a66 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483a69u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483a69 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483a6du, 5u, 0xfff7ebece8ull, 0x0ull);
    {   /* 00483a6d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x483a72u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00483a72u);
    s3_instruction(c, 0x00483a72u, 1u, 0x53ull, 0x0ull);
    {   /* 00483a72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483a73u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00483a73 MOV ECX,EDI */
    s3_instruction(c, 0x00483a75u, 5u, 0xfff7f5ebe8ull, 0x0ull);
    {   /* 00483a75 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a7au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483a7au);
    s3_instruction(c, 0x00483a7au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483a7a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483a7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00483a7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483a7fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00483a7f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00483a83u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483a8e; }  /* 00483a83 JE 0x483a8e */
    s3_instruction(c, 0x00483a85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483a85 MOV ECX,EAX */
    s3_instruction(c, 0x00483a87u, 5u, 0xfffa1e58e8ull, 0x0ull);
    {   /* 00483a87 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483a8cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00483a8cu);
    s3_instruction(c, 0x00483a8cu, 2u, 0x2ebull, 0x0ull);
    goto L_00483a90;  /* 00483a8c JMP 0x483a90 */
L_00483a8e: ;
    s3_instruction(c, 0x00483a8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00483a8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483a90: ;
    s3_instruction(c, 0x00483a90u, 1u, 0x50ull, 0x0ull);
    {   /* 00483a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00483a91); return;
}
void fn_00483a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483a91u, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 00483a91 LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x00483a97u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483a97 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483a9bu, 5u, 0xfffa4a5fe8ull, 0x0ull);
    {   /* 00483a9b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x483aa0u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00483aa0u);
    s3_instruction(c, 0x00483aa0u, 6u, 0x1948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x194u));  /* 00483aa0 MOV ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x00483aa6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483aa6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00483aa8u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00483aa8 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00483aabu, 1u, 0x52ull, 0x0ull);
    {   /* 00483aab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483aacu, 2u, 0x6aull, 0x0ull);
    {   /* 00483aac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483aaeu, 5u, 0x14c68ull, 0x0ull);
    {   /* 00483aae PUSH 0x14c */
        uint32_t v_ = 0x14cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ab3u, 5u, 0xd068ull, 0x0ull);
    {   /* 00483ab3 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ab8u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00483ab8 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483abdu, 1u, 0x56ull, 0x0ull);
    {   /* 00483abd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483abeu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483abe CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483ac1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483ac1u);
    s3_instruction(c, 0x00483ac1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483ac1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483ac4u, 5u, 0x71c68ull, 0x0ull);
    {   /* 00483ac4 PUSH 0x71c */
        uint32_t v_ = 0x71cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483acau, 5u, 0x31ad36e8ull, 0x0ull);
    {   /* 00483aca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x483acfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00483acfu);
    s3_instruction(c, 0x00483acfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483acf MOV ECX,EAX */
    s3_instruction(c, 0x00483ad1u, 5u, 0xfff827a0e8ull, 0x0ull);
    {   /* 00483ad1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x483ad6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00483ad6u);
    s3_instruction(c, 0x00483ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ad7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00483ad7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00483adau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00483ada MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00483adeu, 5u, 0xfff994b0e8ull, 0x0ull);
    {   /* 00483ade CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x483ae3u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00483ae3u);
    s3_instruction(c, 0x00483ae3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483ae3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483ae6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483ae6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483aeau, 5u, 0xfff7eb6fe8ull, 0x0ull);
    {   /* 00483aea CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x483aefu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00483aefu);
    s3_instruction(c, 0x00483aefu, 1u, 0x53ull, 0x0ull);
    {   /* 00483aef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483af0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00483af0 MOV ECX,EDI */
    s3_instruction(c, 0x00483af2u, 5u, 0xfff7f56ee8ull, 0x0ull);
    {   /* 00483af2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483af7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483af7u);
    s3_instruction(c, 0x00483af7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483af7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483afau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00483afa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483afcu, 2u, 0xc33bull, 0x0ull);
    {   /* 00483afc CMP EAX,EBX */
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
    s3_instruction(c, 0x00483afeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00483afe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00483b02u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483b0d; }  /* 00483b02 JE 0x483b0d */
    s3_instruction(c, 0x00483b04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483b04 MOV ECX,EAX */
    s3_instruction(c, 0x00483b06u, 5u, 0xfffa1dd9e8ull, 0x0ull);
    {   /* 00483b06 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483b0bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00483b0bu);
    s3_instruction(c, 0x00483b0bu, 2u, 0x2ebull, 0x0ull);
    goto L_00483b0f;  /* 00483b0b JMP 0x483b0f */
L_00483b0d: ;
    s3_instruction(c, 0x00483b0du, 2u, 0xc033ull, 0x0ull);
    {   /* 00483b0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483b0f: ;
    s3_instruction(c, 0x00483b0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00483b0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b10u, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 00483b10 LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x00483b16u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483b16 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483b1au, 5u, 0xfffa49e0e8ull, 0x0ull);
    {   /* 00483b1a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x483b1fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00483b1fu);
    s3_instruction(c, 0x00483b1fu, 6u, 0x1848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x184u));  /* 00483b1f MOV ECX,dword ptr [ESI + 0x184] */
    s3_instruction(c, 0x00483b25u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483b25 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00483b27u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00483b27 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00483b2au, 1u, 0x52ull, 0x0ull);
    {   /* 00483b2a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b2bu, 1u, 0x53ull, 0x0ull);
    {   /* 00483b2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b2cu, 2u, 0x476aull, 0x0ull);
    {   /* 00483b2c PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b2eu, 5u, 0xa968ull, 0x0ull);
    {   /* 00483b2e PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b33u, 2u, 0x26aull, 0x0ull);
    {   /* 00483b33 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b35u, 1u, 0x56ull, 0x0ull);
    {   /* 00483b35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b36u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483b36 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483b39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483b39u);
    s3_instruction(c, 0x00483b39u, 1u, 0x53ull, 0x0ull);
    {   /* 00483b39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b3au, 2u, 0x5d6aull, 0x0ull);
    {   /* 00483b3a PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b3cu, 5u, 0xd568ull, 0x0ull);
    {   /* 00483b3c PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b41u, 2u, 0x186aull, 0x0ull);
    {   /* 00483b41 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b43u, 5u, 0x19468ull, 0x0ull);
    {   /* 00483b43 PUSH 0x194 */
        uint32_t v_ = 0x194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b48u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483b48 MOV ECX,ESI */
    s3_instruction(c, 0x00483b4au, 5u, 0x1db832e8ull, 0x0ull);
    {   /* 00483b4a CALL 0x65f381 */
        c->r[4] -= 4; wr32(c->r[4], 0x483b4fu);
        recomp_call(c, 0x65f381u);
    }
    s3_verify_return(c, 0x00483b4fu);
    s3_instruction(c, 0x00483b4fu, 2u, 0x746aull, 0x0ull);
    {   /* 00483b4f PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00483b51); return;
}
void fn_00483b51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483b51u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00483b51 MOV ECX,EDI */
    s3_instruction(c, 0x00483b53u, 5u, 0xfff7f50de8ull, 0x0ull);
    {   /* 00483b53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x483b58u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00483b58u);
    s3_instruction(c, 0x00483b58u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483b58 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483b5bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00483b5b CMP EAX,EBX */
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
    s3_instruction(c, 0x00483b5du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00483b5d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00483b61u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483b6c; }  /* 00483b61 JE 0x483b6c */
    s3_instruction(c, 0x00483b63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483b63 MOV ECX,EAX */
    s3_instruction(c, 0x00483b65u, 5u, 0x53169e8ull, 0x0ull);
    {   /* 00483b65 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x483b6au);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00483b6au);
    s3_instruction(c, 0x00483b6au, 2u, 0x2ebull, 0x0ull);
    goto L_00483b6e;  /* 00483b6a JMP 0x483b6e */
L_00483b6c: ;
    s3_instruction(c, 0x00483b6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00483b6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483b6e: ;
    s3_instruction(c, 0x00483b6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00483b6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b6fu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00483b6f LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00483b75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483b75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483b79u, 5u, 0xfffa4a19e8ull, 0x0ull);
    {   /* 00483b79 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x483b7eu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00483b7eu);
    s3_instruction(c, 0x00483b7eu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00483b7e MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00483b84u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00483b84 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00483b86u, 1u, 0x53ull, 0x0ull);
    {   /* 00483b86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b87u, 2u, 0x606aull, 0x0ull);
    {   /* 00483b87 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b89u, 2u, 0x166aull, 0x0ull);
    {   /* 00483b89 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b8bu, 5u, 0x26f68ull, 0x0ull);
    {   /* 00483b8b PUSH 0x26f */
        uint32_t v_ = 0x26fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b90u, 2u, 0x36aull, 0x0ull);
    {   /* 00483b90 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b92u, 2u, 0x16aull, 0x0ull);
    {   /* 00483b92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b94u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00483b94 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b99u, 1u, 0x56ull, 0x0ull);
    {   /* 00483b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483b9au, 3u, 0x2050ffull, 0x0ull);
    {   /* 00483b9a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x483b9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483b9du);
    s3_instruction(c, 0x00483b9du, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00483b9d MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00483ba3u, 7u, 0xed3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xedu));  /* 00483ba3 MOV dword ptr [EAX + 0x34],0xed */
    s3_instruction(c, 0x00483baau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483baa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483badu, 1u, 0x53ull, 0x0ull);
    {   /* 00483bad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00483bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bafu, 5u, 0x506b53e8ull, 0x0ull);
    {   /* 00483baf CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x483bb4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00483bb4u);
    s3_instruction(c, 0x00483bb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00483bb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483bb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00483bb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483bb6u, 2u, 0x30ffull, 0x0ull);
    {   /* 00483bb6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bb8u, 6u, 0x1b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b0u);  /* 00483bb8 LEA ECX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00483bbeu, 5u, 0xfffa4d14e8ull, 0x0ull);
    {   /* 00483bbe CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x483bc3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00483bc3u);
    s3_instruction(c, 0x00483bc3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483bc3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483bc6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00483bc6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00483bc8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483bd0; }  /* 00483bc8 JE 0x483bd0 */
    s3_instruction(c, 0x00483bcau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483bca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483bccu, 1u, 0x50ull, 0x0ull);
    {   /* 00483bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bcdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00483bcd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483bd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483bd0u);
L_00483bd0: ;
    s3_instruction(c, 0x00483bd0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483bd0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483bd3u, 2u, 0x196aull, 0x0ull);
    {   /* 00483bd3 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00483bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bd6u, 5u, 0x506b2ce8ull, 0x0ull);
    {   /* 00483bd6 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x483bdbu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00483bdbu);
    s3_instruction(c, 0x00483bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00483bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00483bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483bddu, 2u, 0x30ffull, 0x0ull);
    {   /* 00483bdd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bdfu, 6u, 0x1b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b4u);  /* 00483bdf LEA ECX,dword ptr [ESI + 0x1b4] */
    s3_instruction(c, 0x00483be5u, 5u, 0xfffa4cede8ull, 0x0ull);
    {   /* 00483be5 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x483beau);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00483beau);
    s3_instruction(c, 0x00483beau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483bea MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483bedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00483bed CMP EAX,EBX */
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
    s3_instruction(c, 0x00483befu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483bf7; }  /* 00483bef JE 0x483bf7 */
    s3_instruction(c, 0x00483bf1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483bf1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00483bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bf4u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483bf4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483bf7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483bf7u);
L_00483bf7: ;
    s3_instruction(c, 0x00483bf7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483bf7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483bfau, 2u, 0x1e6aull, 0x0ull);
    {   /* 00483bfa PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00483bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483bfdu, 5u, 0x506b05e8ull, 0x0ull);
    {   /* 00483bfd CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c02u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00483c02u);
    s3_instruction(c, 0x00483c02u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c03u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c04u, 2u, 0x30ffull, 0x0ull);
    {   /* 00483c04 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c06u, 6u, 0x1b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b8u);  /* 00483c06 LEA ECX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x00483c0cu, 5u, 0xfffa4cc6e8ull, 0x0ull);
    {   /* 00483c0c CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c11u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00483c11u);
    TAIL_FN(00483c11); return;
}
void fn_00483c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483c11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483c11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483c14u, 2u, 0xc33bull, 0x0ull);
    {   /* 00483c14 CMP EAX,EBX */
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
    s3_instruction(c, 0x00483c16u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483c1e; }  /* 00483c16 JE 0x483c1e */
    s3_instruction(c, 0x00483c18u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483c18 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483c1au, 1u, 0x50ull, 0x0ull);
    {   /* 00483c1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c1bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00483c1b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483c1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483c1eu);
L_00483c1e: ;
    s3_instruction(c, 0x00483c1eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483c1e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483c21u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00483c21 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c23u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c24u, 5u, 0x506adee8ull, 0x0ull);
    {   /* 00483c24 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c29u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00483c29u);
    s3_instruction(c, 0x00483c29u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c2au, 1u, 0x59ull, 0x0ull);
    {   /* 00483c2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c2bu, 2u, 0x30ffull, 0x0ull);
    {   /* 00483c2b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c2du, 6u, 0x1bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1bcu);  /* 00483c2d LEA ECX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00483c33u, 5u, 0xfffa4c9fe8ull, 0x0ull);
    {   /* 00483c33 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c38u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00483c38u);
    s3_instruction(c, 0x00483c38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483c38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483c3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00483c3b CMP EAX,EBX */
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
    s3_instruction(c, 0x00483c3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483c45; }  /* 00483c3d JE 0x483c45 */
    s3_instruction(c, 0x00483c3fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483c3f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483c41u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c42u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483c42 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483c45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483c45u);
L_00483c45: ;
    s3_instruction(c, 0x00483c45u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483c45 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483c48u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00483c48 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c4au, 1u, 0x50ull, 0x0ull);
    {   /* 00483c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c4bu, 5u, 0x506ab7e8ull, 0x0ull);
    {   /* 00483c4b CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c50u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00483c50u);
    s3_instruction(c, 0x00483c50u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c51u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c52u, 2u, 0x30ffull, 0x0ull);
    {   /* 00483c52 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c54u, 6u, 0x1c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c0u);  /* 00483c54 LEA ECX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x00483c5au, 5u, 0xfffa4c78e8ull, 0x0ull);
    {   /* 00483c5a CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c5fu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00483c5fu);
    s3_instruction(c, 0x00483c5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00483c5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483c62u, 2u, 0xc33bull, 0x0ull);
    {   /* 00483c62 CMP EAX,EBX */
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
    s3_instruction(c, 0x00483c64u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483c6c; }  /* 00483c64 JE 0x483c6c */
    s3_instruction(c, 0x00483c66u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00483c66 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00483c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c69u, 3u, 0x851ffull, 0x0ull);
    {   /* 00483c69 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x483c6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483c6cu);
L_00483c6c: ;
    s3_instruction(c, 0x00483c6cu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00483c6c MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00483c72u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00483c72 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00483c75u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c76u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00483c76 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x483c78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483c78u);
    s3_instruction(c, 0x00483c78u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00483c78 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00483c7du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00483c7d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00483c80u, 1u, 0x53ull, 0x0ull);
    {   /* 00483c80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c81u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c82u, 5u, 0xfff7ef05e8ull, 0x0ull);
    {   /* 00483c82 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x483c87u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00483c87u);
    s3_instruction(c, 0x00483c87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483c87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483c89u, 1u, 0x59ull, 0x0ull);
    {   /* 00483c89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c8au, 1u, 0x59ull, 0x0ull);
    {   /* 00483c8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483c8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483c93; }  /* 00483c8b JGE 0x483c93 */
    s3_instruction(c, 0x00483c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00483c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c8eu, 5u, 0x5dc151e8ull, 0x0ull);
    {   /* 00483c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483c93u);
L_00483c93: ;
    s3_instruction(c, 0x00483c93u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00483c93 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483c96u, 1u, 0x50ull, 0x0ull);
    {   /* 00483c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483c97u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00483c97 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00483c9bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00483c9b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x483c9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483c9du);
    s3_instruction(c, 0x00483c9du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00483c9d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483ca0u, 1u, 0x53ull, 0x0ull);
    {   /* 00483ca0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ca2u, 5u, 0xfff7eee5e8ull, 0x0ull);
    {   /* 00483ca2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x483ca7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00483ca7u);
    s3_instruction(c, 0x00483ca7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00483ca7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483ca9u, 2u, 0xc73bull, 0x0ull);
    {   /* 00483ca9 CMP EAX,EDI */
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
    s3_instruction(c, 0x00483cabu, 1u, 0x59ull, 0x0ull);
    {   /* 00483cab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483cacu, 1u, 0x59ull, 0x0ull);
    {   /* 00483cac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483cadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483cb5; }  /* 00483cad JGE 0x483cb5 */
    s3_instruction(c, 0x00483cafu, 1u, 0x50ull, 0x0ull);
    {   /* 00483caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cb0u, 5u, 0x5dc12fe8ull, 0x0ull);
    {   /* 00483cb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483cb5u);
L_00483cb5: ;
    s3_instruction(c, 0x00483cb5u, 1u, 0x57ull, 0x0ull);
    {   /* 00483cb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00483cb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cb7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00483cb7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00483cbau, 1u, 0x50ull, 0x0ull);
    {   /* 00483cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cbbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00483cbb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483cbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00483cbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cbfu, 1u, 0x51ull, 0x0ull);
    {   /* 00483cbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483cc0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00483cc0 MOV EAX,ESP */
    s3_instruction(c, 0x00483cc2u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00483cc2 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00483cc5u, 5u, 0x4e568ull, 0x0ull);
    {   /* 00483cc5 PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ccau, 1u, 0x50ull, 0x0ull);
    {   /* 00483cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ccbu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00483ccb MOV byte ptr [EBP + -0x4],0xf */
    TAIL_FN(00483ccf); return;
}
void fn_00483ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483ccfu, 5u, 0x31ab31e8ull, 0x0ull);
    {   /* 00483ccf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cd4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00483cd4u);
    s3_instruction(c, 0x00483cd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483cd4 MOV ECX,EAX */
    s3_instruction(c, 0x00483cd6u, 5u, 0xfff825b7e8ull, 0x0ull);
    {   /* 00483cd6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cdbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00483cdbu);
    s3_instruction(c, 0x00483cdbu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00483cdb LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00483ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ce2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00483ce2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00483ce6u, 5u, 0xfff82787e8ull, 0x0ull);
    {   /* 00483ce6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cebu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00483cebu);
    s3_instruction(c, 0x00483cebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483ceb MOV ECX,EAX */
    s3_instruction(c, 0x00483cedu, 5u, 0xfff7e98ee8ull, 0x0ull);
    {   /* 00483ced CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cf2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00483cf2u);
    s3_instruction(c, 0x00483cf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483cf2 MOV ECX,EAX */
    s3_instruction(c, 0x00483cf4u, 5u, 0xfff7fd9ae8ull, 0x0ull);
    {   /* 00483cf4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x483cf9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00483cf9u);
    s3_instruction(c, 0x00483cf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00483cf9 MOV ECX,EAX */
    s3_instruction(c, 0x00483cfbu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00483cfb MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00483cffu, 5u, 0xfff7f5aee8ull, 0x0ull);
    {   /* 00483cff CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d04u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00483d04u);
    s3_instruction(c, 0x00483d04u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00483d04 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00483d07u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483d07 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483d0au, 6u, 0x1c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c4u);  /* 00483d0a LEA ECX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x00483d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00483d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d11u, 5u, 0xfff81597e8ull, 0x0ull);
    {   /* 00483d11 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x483d16u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00483d16u);
    s3_instruction(c, 0x00483d16u, 2u, 0xc73bull, 0x0ull);
    {   /* 00483d16 CMP EAX,EDI */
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
    s3_instruction(c, 0x00483d18u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483d27; }  /* 00483d18 JGE 0x483d27 */
    s3_instruction(c, 0x00483d1au, 5u, 0x800040023dull, 0x0ull);
    {   /* 00483d1a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00483d1fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483d27; }  /* 00483d1f JE 0x483d27 */
    s3_instruction(c, 0x00483d21u, 1u, 0x50ull, 0x0ull);
    {   /* 00483d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d22u, 5u, 0x5dc0bde8ull, 0x0ull);
    {   /* 00483d22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483d27u);
L_00483d27: ;
    s3_instruction(c, 0x00483d27u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00483d27 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00483d2du, 1u, 0x50ull, 0x0ull);
    {   /* 00483d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d2eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00483d2e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00483d32u, 5u, 0xfff7ebe6e8ull, 0x0ull);
    {   /* 00483d32 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x483d37u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00483d37u);
    s3_instruction(c, 0x00483d37u, 2u, 0xc73bull, 0x0ull);
    {   /* 00483d37 CMP EAX,EDI */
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
    s3_instruction(c, 0x00483d39u, 1u, 0x59ull, 0x0ull);
    {   /* 00483d39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483d3au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483d42; }  /* 00483d3a JGE 0x483d42 */
    s3_instruction(c, 0x00483d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00483d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d3du, 5u, 0x5dc0a2e8ull, 0x0ull);
    {   /* 00483d3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483d42u);
L_00483d42: ;
    s3_instruction(c, 0x00483d42u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00483d42 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483d45u, 1u, 0x50ull, 0x0ull);
    {   /* 00483d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d46u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00483d46 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00483d4au, 5u, 0xfff7ebcee8ull, 0x0ull);
    {   /* 00483d4a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x483d4fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00483d4fu);
    s3_instruction(c, 0x00483d4fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00483d4f CMP EAX,EDI */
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
    s3_instruction(c, 0x00483d51u, 1u, 0x59ull, 0x0ull);
    {   /* 00483d51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483d52u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483d5a; }  /* 00483d52 JGE 0x483d5a */
    s3_instruction(c, 0x00483d54u, 1u, 0x50ull, 0x0ull);
    {   /* 00483d54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d55u, 5u, 0x5dc08ae8ull, 0x0ull);
    {   /* 00483d55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483d5au);
L_00483d5a: ;
    s3_instruction(c, 0x00483d5au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00483d5a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00483d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00483d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d5eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483d5e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483d62u, 5u, 0xfff7ebb6e8ull, 0x0ull);
    {   /* 00483d62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x483d67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00483d67u);
    s3_instruction(c, 0x00483d67u, 2u, 0xc73bull, 0x0ull);
    {   /* 00483d67 CMP EAX,EDI */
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
    s3_instruction(c, 0x00483d69u, 1u, 0x59ull, 0x0ull);
    {   /* 00483d69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483d6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00483d72; }  /* 00483d6a JGE 0x483d72 */
    s3_instruction(c, 0x00483d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00483d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d6du, 5u, 0x5dc072e8ull, 0x0ull);
    {   /* 00483d6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00483d72u);
L_00483d72: ;
    s3_instruction(c, 0x00483d72u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00483d72 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00483d78u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00483d78 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00483d7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00483d7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d7cu, 5u, 0xfffa1f8ae8ull, 0x0ull);
    {   /* 00483d7c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x483d81u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00483d81u);
    s3_instruction(c, 0x00483d81u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00483d81 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00483d84u, 6u, 0xadb0ffull, 0x0ull);
    {   /* 00483d84 PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d8au, 5u, 0xa505ull, 0x0ull);
    {   /* 00483d8a ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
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
    TAIL_FN(00483d8f); return;
}
void fn_00483d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00483d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483d90u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00483d90 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00483d94u, 5u, 0xfff927cae8ull, 0x0ull);
    {   /* 00483d94 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x483d99u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00483d99u);
    s3_instruction(c, 0x00483d99u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00483d99 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00483d9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00483d9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483d9du, 1u, 0x59ull, 0x0ull);
    {   /* 00483d9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00483d9eu, 6u, 0x1e88689ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[0]));  /* 00483d9e MOV dword ptr [ESI + 0x1e8],EAX */
    s3_instruction(c, 0x00483da4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00483da4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00483da8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483db6; }  /* 00483da8 JE 0x483db6 */
    s3_instruction(c, 0x00483daau, 1u, 0x57ull, 0x0ull);
    {   /* 00483daa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483dabu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00483dab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00483daeu, 5u, 0xfffa4e91e8ull, 0x0ull);
    {   /* 00483dae CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x483db3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00483db3u);
    s3_instruction(c, 0x00483db3u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00483db3 MOV dword ptr [EBP + -0x24],EDI */
L_00483db6: ;
    s3_instruction(c, 0x00483db6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00483db6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483dbau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00483dba LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00483dbdu, 5u, 0xfffedd94e8ull, 0x0ull);
    {   /* 00483dbd CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x483dc2u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00483dc2u);
    s3_instruction(c, 0x00483dc2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00483dc2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483dc6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00483dc6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00483dc9u, 5u, 0xfff7e890e8ull, 0x0ull);
    {   /* 00483dc9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x483dceu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00483dceu);
    s3_instruction(c, 0x00483dceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00483dce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00483dd1u, 1u, 0x5full, 0x0ull);
    {   /* 00483dd1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00483dd2u, 1u, 0x5eull, 0x0ull);
    {   /* 00483dd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00483dd3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00483dd3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00483ddau, 1u, 0x5bull, 0x0ull);
    {   /* 00483dda POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00483ddbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00483ddb LEAVE */
    s3_instruction(c, 0x00483ddcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00483ddc RET 0x4 */
}
void fn_00483ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483ddfu, 5u, 0xa7faa0b8ull, 0x0ull);
    c->r[0] = 0xa7faa0u;  /* 00483ddf MOV EAX,0xa7faa0 */
    s3_instruction(c, 0x00483de4u, 5u, 0x5dcdafe8ull, 0x0ull);
    {   /* 00483de4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x483de9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00483de9u);
    s3_instruction(c, 0x00483de9u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00483de9 SUB ESP,0x2c */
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
    s3_instruction(c, 0x00483decu, 1u, 0x53ull, 0x0ull);
    {   /* 00483dec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483dedu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00483ded MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00483df0u, 1u, 0x56ull, 0x0ull);
    {   /* 00483df0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483df1u, 1u, 0x57ull, 0x0ull);
    {   /* 00483df1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483df2u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00483df2 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483df5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00483df5 MOV ESI,ECX */
    s3_instruction(c, 0x00483df7u, 1u, 0x53ull, 0x0ull);
    {   /* 00483df7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483df8u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00483df8 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00483dfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00483dfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483dfcu, 5u, 0x24eee8ull, 0x0ull);
    {   /* 00483dfc CALL 0x4862ef */
        c->r[4] -= 4; wr32(c->r[4], 0x483e01u);
        CALL_FN(004862ef);
    }
    s3_verify_return(c, 0x00483e01u);
    s3_instruction(c, 0x00483e01u, 1u, 0x48ull, 0x0ull);
    {   /* 00483e01 DEC EAX */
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
    s3_instruction(c, 0x00483e02u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00483eae; }  /* 00483e02 JE 0x483eae */
    s3_instruction(c, 0x00483e08u, 1u, 0x48ull, 0x0ull);
    {   /* 00483e08 DEC EAX */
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
    s3_instruction(c, 0x00483e09u, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_00483ea3; }  /* 00483e09 JE 0x483ea3 */
    s3_instruction(c, 0x00483e0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00483e0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e10u, 1u, 0x57ull, 0x0ull);
    {   /* 00483e10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e11u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00483e11 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00483e14u, 5u, 0x2443e8ull, 0x0ull);
    {   /* 00483e14 CALL 0x48625c */
        c->r[4] -= 4; wr32(c->r[4], 0x483e19u);
        recomp_call(c, 0x48625cu);
    }
    s3_verify_return(c, 0x00483e19u);
    s3_instruction(c, 0x00483e19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483e19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483e1bu, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483e94; }  /* 00483e1b JE 0x483e94 */
    s3_instruction(c, 0x00483e1du, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00483e2e; }  /* 00483e1d JLE 0x483e2e */
    s3_instruction(c, 0x00483e1fu, 6u, 0x1d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d0u));  /* 00483e1f MOV ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00483e25u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00483e25 SHL EAX,0x4 */
    s3_instruction(c, 0x00483e28u, 4u, 0xf0017c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] + 0xfffffff0u);  /* 00483e28 LEA EDI,dword ptr [ECX + EAX*0x1 + -0x10] */
    s3_instruction(c, 0x00483e2cu, 2u, 0xcebull, 0x0ull);
    goto L_00483e3a;  /* 00483e2c JMP 0x483e3a */
L_00483e2e: ;
    s3_instruction(c, 0x00483e2eu, 6u, 0x1d4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1d4u));  /* 00483e2e MOV EDI,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00483e34u, 1u, 0x40ull, 0x0ull);
    {   /* 00483e34 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483e35u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00483e35 SHL EAX,0x4 */
    s3_instruction(c, 0x00483e38u, 2u, 0xf82bull, 0x0ull);
    {   /* 00483e38 SUB EDI,EAX */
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
L_00483e3a: ;
    s3_instruction(c, 0x00483e3au, 2u, 0xff85ull, 0x0ull);
    {   /* 00483e3a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483e3cu, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483e94; }  /* 00483e3c JE 0x483e94 */
    s3_instruction(c, 0x00483e3eu, 4u, 0xc7f83ull, 0x0ull);
    {   /* 00483e3e CMP dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x00483e42u, 2u, 0x507cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00483e94; }  /* 00483e42 JL 0x483e94 */
    s3_instruction(c, 0x00483e44u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00483e44 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483e47u, 5u, 0xa1e8ull, 0x0ull);
    {   /* 00483e47 CALL 0x483eed */
        c->r[4] -= 4; wr32(c->r[4], 0x483e4cu);
        recomp_call(c, 0x483eedu);
    }
    s3_verify_return(c, 0x00483e4cu);
    s3_instruction(c, 0x00483e4cu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00483e4c MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00483e4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00483e4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483e51u, 1u, 0x50ull, 0x0ull);
    {   /* 00483e51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e52u, 1u, 0x50ull, 0x0ull);
    {   /* 00483e52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00483e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e54u, 1u, 0x50ull, 0x0ull);
    {   /* 00483e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e55u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00483e55 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00483e58u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00483e58 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00483e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483e5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483e5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00483e5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483e5f MOV ECX,ESI */
    s3_instruction(c, 0x00483e61u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 00483e61 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00483e68u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00483e68 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x483e6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483e6bu);
    s3_instruction(c, 0x00483e6bu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00483e6b LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00483e6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00483e6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e70u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483e70 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483e72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483e72 MOV ECX,ESI */
    s3_instruction(c, 0x00483e74u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00483e74 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x483e77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483e77u);
    s3_instruction(c, 0x00483e77u, 3u, 0x84503ull, 0x0ull);
    {   /* 00483e77 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00483e7au, 6u, 0x1e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e8u);  /* 00483e7a LEA ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x00483e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00483e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483e81u, 5u, 0x471c9ae8ull, 0x0ull);
    {   /* 00483e81 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x483e86u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00483e86u);
    s3_instruction(c, 0x00483e86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00483e86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483e8au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00483e8a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00483e8du, 5u, 0x86e8ull, 0x0ull);
    {   /* 00483e8d CALL 0x483f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x483e92u);
        recomp_call(c, 0x483f18u);
    }
    s3_verify_return(c, 0x00483e92u);
    s3_instruction(c, 0x00483e92u, 2u, 0x45ebull, 0x0ull);
    goto L_00483ed9;  /* 00483e92 JMP 0x483ed9 */
L_00483e94: ;
    s3_instruction(c, 0x00483e94u, 6u, 0x1e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e8u);  /* 00483e94 LEA ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x00483e9au, 5u, 0x462f84e8ull, 0x0ull);
    {   /* 00483e9a CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x483e9fu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00483e9fu);
    s3_instruction(c, 0x00483e9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00483e9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483ea1u, 2u, 0x39ebull, 0x0ull);
    goto L_00483edc;  /* 00483ea1 JMP 0x483edc */
L_00483ea3: ;
    s3_instruction(c, 0x00483ea3u, 6u, 0x1e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e0u));  /* 00483ea3 MOV EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x00483ea9u, 3u, 0x470ffull, 0x0ull);
    {   /* 00483ea9 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483eacu, 2u, 0x8ebull, 0x0ull);
    goto L_00483eb6;  /* 00483eac JMP 0x483eb6 */
L_00483eae: ;
    s3_instruction(c, 0x00483eaeu, 6u, 0x1e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e0u));  /* 00483eae MOV EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x00483eb4u, 2u, 0x30ffull, 0x0ull);
    {   /* 00483eb4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00483eb6: ;
    s3_instruction(c, 0x00483eb6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483eb6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483eb8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483eb8 MOV ECX,ESI */
    s3_instruction(c, 0x00483ebau, 3u, 0x3050ffull, 0x0ull);
    {   /* 00483eba CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x483ebdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483ebdu);
    s3_instruction(c, 0x00483ebdu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00483ebd LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00483ec1u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ec2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483ec2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483ec4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483ec4 MOV ECX,ESI */
    s3_instruction(c, 0x00483ec6u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00483ec6 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x483ec9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483ec9u);
    s3_instruction(c, 0x00483ec9u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 00483ec9 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x00483ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 00483ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483eceu, 6u, 0x1e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e8u);  /* 00483ece LEA ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x00483ed4u, 5u, 0x462fa4e8ull, 0x0ull);
    {   /* 00483ed4 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x483ed9u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00483ed9u);
L_00483ed9: ;
    s3_instruction(c, 0x00483ed9u, 2u, 0x16aull, 0x0ull);
    {   /* 00483ed9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483edbu, 1u, 0x58ull, 0x0ull);
    {   /* 00483edb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00483edc: ;
    s3_instruction(c, 0x00483edcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00483edc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00483edfu, 1u, 0x5full, 0x0ull);
    {   /* 00483edf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00483ee0u, 1u, 0x5eull, 0x0ull);
    {   /* 00483ee0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00483ee1u, 1u, 0x5bull, 0x0ull);
    {   /* 00483ee1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00483ee2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00483ee2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00483ee9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00483ee9 LEAVE */
    s3_instruction(c, 0x00483eeau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00483eea RET 0x8 */
}
void fn_00483f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483f4cu, 5u, 0xa7fab4b8ull, 0x0ull);
    c->r[0] = 0xa7fab4u;  /* 00483f4c MOV EAX,0xa7fab4 */
    s3_instruction(c, 0x00483f51u, 5u, 0x5dcc42e8ull, 0x0ull);
    {   /* 00483f51 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x483f56u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00483f56u);
    s3_instruction(c, 0x00483f56u, 1u, 0x51ull, 0x0ull);
    {   /* 00483f56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f57u, 1u, 0x51ull, 0x0ull);
    {   /* 00483f57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f58u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00483f58 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483f5bu, 5u, 0x3ea2dull, 0x0ull);
    {   /* 00483f5b SUB EAX,0x3ea */
        uint32_t a_ = c->r[0], b_ = 0x3eau;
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
    s3_instruction(c, 0x00483f60u, 1u, 0x56ull, 0x0ull);
    {   /* 00483f60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f61u, 1u, 0x57ull, 0x0ull);
    {   /* 00483f61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f62u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00483f62 MOV ESI,ECX */
    s3_instruction(c, 0x00483f64u, 6u, 0xcd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00484037; }  /* 00483f64 JE 0x484037 */
    s3_instruction(c, 0x00483f6au, 1u, 0x48ull, 0x0ull);
    {   /* 00483f6a DEC EAX */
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
    s3_instruction(c, 0x00483f6bu, 6u, 0xbd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048402e; }  /* 00483f6b JE 0x48402e */
    s3_instruction(c, 0x00483f71u, 1u, 0x48ull, 0x0ull);
    {   /* 00483f71 DEC EAX */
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
    s3_instruction(c, 0x00483f72u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483f98; }  /* 00483f72 JE 0x483f98 */
    s3_instruction(c, 0x00483f74u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00483f74 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00483f78u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00483f88; }  /* 00483f78 JNE 0x483f88 */
    s3_instruction(c, 0x00483f7au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483f7a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483f7cu, 2u, 0x16aull, 0x0ull);
    {   /* 00483f7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00483f7e: ;
    s3_instruction(c, 0x00483f7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483f7e MOV ECX,ESI */
    s3_instruction(c, 0x00483f80u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00483f80 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x483f83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00483f83u);
    s3_instruction(c, 0x00483f83u, 5u, 0xb6e9ull, 0x0ull);
    goto L_0048403e;  /* 00483f83 JMP 0x48403e */
L_00483f88: ;
    s3_instruction(c, 0x00483f88u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 00483f88 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00483f8cu, 6u, 0xac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0048403e; }  /* 00483f8c JNE 0x48403e */
    s3_instruction(c, 0x00483f92u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00483f92 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00483f94u, 2u, 0x26aull, 0x0ull);
    {   /* 00483f94 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f96u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00483f7e;  /* 00483f96 JMP 0x483f7e */
L_00483f98: ;
    s3_instruction(c, 0x00483f98u, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 00483f98 MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00483f9eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00483f9e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fa0u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048403e; }  /* 00483fa0 JE 0x48403e */
    s3_instruction(c, 0x00483fa6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00483fa6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483fa9u, 1u, 0x50ull, 0x0ull);
    {   /* 00483fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483faau, 5u, 0xfffed3a4e8ull, 0x0ull);
    {   /* 00483faa CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x483fafu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00483fafu);
    s3_instruction(c, 0x00483fafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00483faf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00483fb1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00483fb1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fb3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483fbe; }  /* 00483fb3 JE 0x483fbe */
    s3_instruction(c, 0x00483fb5u, 3u, 0x3880ull, 0x0ull);
    {   /* 00483fb5 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fb8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483fbe; }  /* 00483fb8 JE 0x483fbe */
    s3_instruction(c, 0x00483fbau, 2u, 0xff33ull, 0x0ull);
    {   /* 00483fba XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fbcu, 2u, 0x3ebull, 0x0ull);
    goto L_00483fc1;  /* 00483fbc JMP 0x483fc1 */
L_00483fbe: ;
    s3_instruction(c, 0x00483fbeu, 2u, 0x16aull, 0x0ull);
    {   /* 00483fbe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483fc0u, 1u, 0x5full, 0x0ull);
    {   /* 00483fc0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00483fc1: ;
    s3_instruction(c, 0x00483fc1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00483fc1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00483fc4u, 5u, 0xfff82316e8ull, 0x0ull);
    {   /* 00483fc4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x483fc9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00483fc9u);
    s3_instruction(c, 0x00483fc9u, 2u, 0xff85ull, 0x0ull);
    {   /* 00483fc9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fcbu, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048403e; }  /* 00483fcb JNE 0x48403e */
    s3_instruction(c, 0x00483fcdu, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 00483fcd MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00483fd3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00483fd3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483fd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00483fd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483fd7u, 5u, 0xfffed377e8ull, 0x0ull);
    {   /* 00483fd7 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x483fdcu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00483fdcu);
    s3_instruction(c, 0x00483fdcu, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 00483fdc MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00483fe2u, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 00483fe2 AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483fe5u, 1u, 0x57ull, 0x0ull);
    {   /* 00483fe5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483fe6u, 5u, 0x48527e8ull, 0x0ull);
    {   /* 00483fe6 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x483febu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00483febu);
    s3_instruction(c, 0x00483febu, 1u, 0x51ull, 0x0ull);
    {   /* 00483feb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483fecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00483fec MOV ECX,ESP */
    s3_instruction(c, 0x00483feeu, 2u, 0x3921ull, 0x0ull);
    {   /* 00483fee AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483ff0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00483ff0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00483ff3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00483ff3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00483ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00483ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483ff7u, 5u, 0xfff941cde8ull, 0x0ull);
    {   /* 00483ff7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x483ffcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00483ffcu);
    s3_instruction(c, 0x00483ffcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00483ffc MOV ECX,ESI */
    s3_instruction(c, 0x00483ffeu, 5u, 0x1db435e8ull, 0x0ull);
    {   /* 00483ffe CALL 0x65f438 */
        c->r[4] -= 4; wr32(c->r[4], 0x484003u);
        recomp_call(c, 0x65f438u);
    }
    s3_verify_return(c, 0x00484003u);
    s3_instruction(c, 0x00484003u, 6u, 0x1acb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1acu));  /* 00484003 MOV ESI,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x00484009u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00484009 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0048400fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0048400f MOV EAX,ESI */
    s3_instruction(c, 0x00484011u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00484011 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00484014u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00484014 NEG EAX */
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
    s3_instruction(c, 0x00484016u, 2u, 0xc01bull, 0x0ull);
    {   /* 00484016 SBB EAX,EAX */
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
    s3_instruction(c, 0x00484018u, 2u, 0xc623ull, 0x0ull);
    {   /* 00484018 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048401au, 1u, 0x50ull, 0x0ull);
    {   /* 0048401a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048401bu, 5u, 0x55f244e8ull, 0x0ull);
    {   /* 0048401b CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x484020u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00484020u);
    s3_instruction(c, 0x00484020u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484020 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484024u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484024 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484027u, 5u, 0xfff822b3e8ull, 0x0ull);
    {   /* 00484027 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x48402cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0048402cu);
    s3_instruction(c, 0x0048402cu, 2u, 0x10ebull, 0x0ull);
    goto L_0048403e;  /* 0048402c JMP 0x48403e */
L_0048402e: ;
    s3_instruction(c, 0x0048402eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0048402e MOV ECX,ESI */
    s3_instruction(c, 0x00484030u, 5u, 0x1c0ae8ull, 0x0ull);
    {   /* 00484030 CALL 0x485c3f */
        c->r[4] -= 4; wr32(c->r[4], 0x484035u);
        CALL_FN(00485c3f);
    }
    s3_verify_return(c, 0x00484035u);
    s3_instruction(c, 0x00484035u, 2u, 0x7ebull, 0x0ull);
    goto L_0048403e;  /* 00484035 JMP 0x48403e */
L_00484037: ;
    s3_instruction(c, 0x00484037u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00484037 MOV ECX,ESI */
    s3_instruction(c, 0x00484039u, 5u, 0x1d8fe8ull, 0x0ull);
    {   /* 00484039 CALL 0x485dcd */
        c->r[4] -= 4; wr32(c->r[4], 0x48403eu);
        CALL_FN(00485dcd);
    }
    s3_verify_return(c, 0x0048403eu);
L_0048403e: ;
    s3_instruction(c, 0x0048403eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048403e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00484041u, 1u, 0x5full, 0x0ull);
    {   /* 00484041 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00484042u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00484042 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00484049u, 1u, 0x5eull, 0x0ull);
    {   /* 00484049 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048404au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0048404a LEAVE */
    s3_instruction(c, 0x0048404bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048404b RET 0x4 */
}
void fn_0048404e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048404eu, 5u, 0xa7fac8b8ull, 0x0ull);
    c->r[0] = 0xa7fac8u;  /* 0048404e MOV EAX,0xa7fac8 */
    s3_instruction(c, 0x00484053u, 5u, 0x5dcb40e8ull, 0x0ull);
    {   /* 00484053 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x484058u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00484058u);
    s3_instruction(c, 0x00484058u, 1u, 0x51ull, 0x0ull);
    {   /* 00484058 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484059u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00484059 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048405du, 1u, 0x56ull, 0x0ull);
    {   /* 0048405d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048405eu, 1u, 0x57ull, 0x0ull);
    {   /* 0048405e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048405fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048405f MOV ESI,ECX */
    s3_instruction(c, 0x00484061u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00484106; }  /* 00484061 JNE 0x484106 */
    s3_instruction(c, 0x00484067u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00484067 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048406bu, 6u, 0x95850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00484106; }  /* 0048406b JNE 0x484106 */
    s3_instruction(c, 0x00484071u, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 00484071 MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x00484077u, 2u, 0xc985ull, 0x0ull);
    {   /* 00484077 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484079u, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_00484106; }  /* 00484079 JE 0x484106 */
    s3_instruction(c, 0x0048407fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0048407f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484082u, 1u, 0x50ull, 0x0ull);
    {   /* 00484082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484083u, 5u, 0xfffed2cbe8ull, 0x0ull);
    {   /* 00484083 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x484088u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00484088u);
    s3_instruction(c, 0x00484088u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484088 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048408au, 2u, 0xc085ull, 0x0ull);
    {   /* 0048408a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048408cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484097; }  /* 0048408c JE 0x484097 */
    s3_instruction(c, 0x0048408eu, 3u, 0x3880ull, 0x0ull);
    {   /* 0048408e CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484091u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484097; }  /* 00484091 JE 0x484097 */
    s3_instruction(c, 0x00484093u, 2u, 0xff33ull, 0x0ull);
    {   /* 00484093 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484095u, 2u, 0x3ebull, 0x0ull);
    goto L_0048409a;  /* 00484095 JMP 0x48409a */
L_00484097: ;
    s3_instruction(c, 0x00484097u, 2u, 0x16aull, 0x0ull);
    {   /* 00484097 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484099u, 1u, 0x5full, 0x0ull);
    {   /* 00484099 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0048409a: ;
    s3_instruction(c, 0x0048409au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048409a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048409du, 5u, 0xfff8223de8ull, 0x0ull);
    {   /* 0048409d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4840a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004840a2u);
    s3_instruction(c, 0x004840a2u, 2u, 0xff85ull, 0x0ull);
    {   /* 004840a2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004840a4u, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484106; }  /* 004840a4 JNE 0x484106 */
    s3_instruction(c, 0x004840a6u, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 004840a6 MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x004840acu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004840ac LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004840afu, 1u, 0x50ull, 0x0ull);
    {   /* 004840af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004840b0u, 5u, 0xfffed29ee8ull, 0x0ull);
    {   /* 004840b0 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x4840b5u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x004840b5u);
    s3_instruction(c, 0x004840b5u, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 004840b5 MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x004840bbu, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 004840bb AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004840beu, 1u, 0x57ull, 0x0ull);
    {   /* 004840be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004840bfu, 5u, 0x4844ee8ull, 0x0ull);
    {   /* 004840bf CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x4840c4u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x004840c4u);
    s3_instruction(c, 0x004840c4u, 1u, 0x51ull, 0x0ull);
    {   /* 004840c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004840c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004840c5 MOV ECX,ESP */
    s3_instruction(c, 0x004840c7u, 2u, 0x3921ull, 0x0ull);
    {   /* 004840c7 AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004840c9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004840c9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004840ccu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004840cc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004840cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004840cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004840d0u, 5u, 0xfff940f4e8ull, 0x0ull);
    {   /* 004840d0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4840d5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004840d5u);
    s3_instruction(c, 0x004840d5u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004840d5 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004840d8u, 5u, 0x1db35be8ull, 0x0ull);
    {   /* 004840d8 CALL 0x65f438 */
        c->r[4] -= 4; wr32(c->r[4], 0x4840ddu);
        recomp_call(c, 0x65f438u);
    }
    s3_verify_return(c, 0x004840ddu);
    s3_instruction(c, 0x004840ddu, 6u, 0x1a8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1a8u));  /* 004840dd MOV ESI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x004840e3u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004840e3 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004840e9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004840e9 MOV EAX,ESI */
    s3_instruction(c, 0x004840ebu, 3u, 0x4c683ull, 0x0ull);
    {   /* 004840eb ADD ESI,0x4 */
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
    s3_instruction(c, 0x004840eeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004840ee NEG EAX */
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
    s3_instruction(c, 0x004840f0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004840f0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004840f2u, 2u, 0xc623ull, 0x0ull);
    {   /* 004840f2 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004840f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004840f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004840f5u, 5u, 0x55f16ae8ull, 0x0ull);
    {   /* 004840f5 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4840fau);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004840fau);
    s3_instruction(c, 0x004840fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004840fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004840feu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004840fe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484101u, 5u, 0xfff821d9e8ull, 0x0ull);
    {   /* 00484101 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484106u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484106u);
L_00484106: ;
    s3_instruction(c, 0x00484106u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00484106 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00484109u, 1u, 0x5full, 0x0ull);
    {   /* 00484109 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0048410au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0048410a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00484111u, 1u, 0x5eull, 0x0ull);
    {   /* 00484111 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00484112u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00484112 LEAVE */
    s3_instruction(c, 0x00484113u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00484113 RET 0x8 */
}
void fn_00484116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00484116u, 5u, 0xa7fbf4b8ull, 0x0ull);
    c->r[0] = 0xa7fbf4u;  /* 00484116 MOV EAX,0xa7fbf4 */
    s3_instruction(c, 0x0048411bu, 5u, 0x5dca78e8ull, 0x0ull);
    {   /* 0048411b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x484120u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00484120u);
    s3_instruction(c, 0x00484120u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00484120 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00484123u, 1u, 0x53ull, 0x0ull);
    {   /* 00484123 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484124u, 1u, 0x56ull, 0x0ull);
    {   /* 00484124 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484125u, 1u, 0x57ull, 0x0ull);
    {   /* 00484125 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484126u, 3u, 0x875ffull, 0x0ull);
    {   /* 00484126 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484129u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00484129 MOV EDI,ECX */
    s3_instruction(c, 0x0048412bu, 5u, 0x1db061e8ull, 0x0ull);
    {   /* 0048412b CALL 0x65f191 */
        c->r[4] -= 4; wr32(c->r[4], 0x484130u);
        recomp_call(c, 0x65f191u);
    }
    s3_verify_return(c, 0x00484130u);
    s3_instruction(c, 0x00484130u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00484130 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484133u, 1u, 0x50ull, 0x0ull);
    {   /* 00484133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484134u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00484134 MOV ECX,EDI */
    s3_instruction(c, 0x00484136u, 5u, 0xfffa1b11e8ull, 0x0ull);
    {   /* 00484136 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x48413bu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0048413bu);
    s3_instruction(c, 0x0048413bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0048413b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048413du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0048413d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00484140u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00484140 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00484143u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00484143 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00484148u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00484148 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x0048414eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048414e CMP EAX,EBX */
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
    s3_instruction(c, 0x00484150u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00484150 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484154u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048415b; }  /* 00484154 JE 0x48415b */
    s3_instruction(c, 0x00484156u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00484156 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00484159u, 2u, 0x2ebull, 0x0ull);
    goto L_0048415d;  /* 00484159 JMP 0x48415d */
L_0048415b: ;
    s3_instruction(c, 0x0048415bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0048415b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048415d: ;
    s3_instruction(c, 0x0048415du, 2u, 0xff6aull, 0x0ull);
    {   /* 0048415d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048415fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048415f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484160u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00484160 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00484163u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00484163 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00484166u, 5u, 0xfff904ace8ull, 0x0ull);
    {   /* 00484166 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x48416bu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0048416bu);
    s3_instruction(c, 0x0048416bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0048416b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00484170u, 1u, 0x56ull, 0x0ull);
    {   /* 00484170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484171u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484171 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484174u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484174 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484178u, 5u, 0xfff7ee08e8ull, 0x0ull);
    {   /* 00484178 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48417du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048417du);
    s3_instruction(c, 0x0048417du, 1u, 0x53ull, 0x0ull);
    {   /* 0048417d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048417eu, 1u, 0x53ull, 0x0ull);
    {   /* 0048417e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048417fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048417f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484181u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00484181 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484184u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00484184 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00484188u, 1u, 0x53ull, 0x0ull);
    {   /* 00484188 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484189u, 1u, 0x53ull, 0x0ull);
    {   /* 00484189 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048418au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0048418a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x484190u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484190u);
    s3_instruction(c, 0x00484190u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00484190 SHL EAX,0x1 */
    s3_instruction(c, 0x00484192u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484192 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484195u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484195 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484198u, 5u, 0x5dcff3e8ull, 0x0ull);
    {   /* 00484198 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48419du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048419du);
    s3_instruction(c, 0x0048419du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048419d MOV EAX,ESP */
    s3_instruction(c, 0x0048419fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0048419f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004841a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004841a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004841a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004841a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841a6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004841a6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004841a9u, 5u, 0xfffa4078e8ull, 0x0ull);
    {   /* 004841a9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4841aeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004841aeu);
    s3_instruction(c, 0x004841aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004841ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841afu, 5u, 0xfffe69fee8ull, 0x0ull);
    {   /* 004841af CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4841b4u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x004841b4u);
    s3_instruction(c, 0x004841b4u, 1u, 0x59ull, 0x0ull);
    {   /* 004841b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004841b5u, 1u, 0x59ull, 0x0ull);
    {   /* 004841b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004841b6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004841b6 MOV ECX,ESP */
    s3_instruction(c, 0x004841b8u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004841b8 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004841bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004841bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841bcu, 5u, 0xfff7f1c1e8ull, 0x0ull);
    {   /* 004841bc CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4841c1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004841c1u);
    s3_instruction(c, 0x004841c1u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 004841c1 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x004841c7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004841c7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004841cbu, 5u, 0xfffa42d8e8ull, 0x0ull);
    {   /* 004841cb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4841d0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004841d0u);
    s3_instruction(c, 0x004841d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004841d0 MOV ECX,EAX */
    s3_instruction(c, 0x004841d2u, 5u, 0xfffa3657e8ull, 0x0ull);
    {   /* 004841d2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4841d7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004841d7u);
    s3_instruction(c, 0x004841d7u, 3u, 0x5c083ull, 0x0ull);
    {   /* 004841d7 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x004841dau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004841da MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004841ddu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004841dd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004841e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004841e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841e1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004841e1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004841e5u, 5u, 0xfff7e733e8ull, 0x0ull);
    {   /* 004841e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4841eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004841eau);
    s3_instruction(c, 0x004841eau, 2u, 0xc33bull, 0x0ull);
    {   /* 004841ea CMP EAX,EBX */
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
    s3_instruction(c, 0x004841ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004841ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004841edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004841f5; }  /* 004841ed JGE 0x4841f5 */
    s3_instruction(c, 0x004841efu, 1u, 0x50ull, 0x0ull);
    {   /* 004841ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004841f0u, 5u, 0x5dbbefe8ull, 0x0ull);
    {   /* 004841f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4841f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004841f5u);
L_004841f5: ;
    s3_instruction(c, 0x004841f5u, 6u, 0x1b09f39ull, 0x0ull);
    {   /* 004841f5 CMP dword ptr [EDI + 0x1b0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b0u);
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
    s3_instruction(c, 0x004841fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484207; }  /* 004841fb JNE 0x484207 */
    s3_instruction(c, 0x004841fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004841fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484202u, 5u, 0x5dbbdde8ull, 0x0ull);
    {   /* 00484202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484207u);
L_00484207: ;
    s3_instruction(c, 0x00484207u, 6u, 0x1b08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b0u));  /* 00484207 MOV ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x0048420du, 5u, 0x1833e8ull, 0x0ull);
    {   /* 0048420d CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x484212u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x00484212u);
    s3_instruction(c, 0x00484212u, 1u, 0x56ull, 0x0ull);
    {   /* 00484212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484213u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00484213 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484216u, 5u, 0xfff7ed6ae8ull, 0x0ull);
    {   /* 00484216 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48421bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048421bu);
    s3_instruction(c, 0x0048421bu, 1u, 0x56ull, 0x0ull);
    {   /* 0048421b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048421cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0048421c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0048421fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0048421f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00484223u, 5u, 0xfff7ed5de8ull, 0x0ull);
    {   /* 00484223 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x484228u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00484228u);
    s3_instruction(c, 0x00484228u, 1u, 0x53ull, 0x0ull);
    {   /* 00484228 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484229u, 1u, 0x53ull, 0x0ull);
    {   /* 00484229 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048422au, 2u, 0xff6aull, 0x0ull);
    {   /* 0048422a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048422cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0048422c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048422fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0048422f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00484233u, 1u, 0x53ull, 0x0ull);
    {   /* 00484233 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484234u, 1u, 0x53ull, 0x0ull);
    {   /* 00484234 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484235u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00484235 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x48423bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048423bu);
    s3_instruction(c, 0x0048423bu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0048423b SHL EAX,0x1 */
    s3_instruction(c, 0x0048423du, 3u, 0x3c083ull, 0x0ull);
    {   /* 0048423d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484240u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484240 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484243u, 5u, 0x5dcf48e8ull, 0x0ull);
    {   /* 00484243 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x484248u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00484248u);
    s3_instruction(c, 0x00484248u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00484248 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0048424bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048424b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048424eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048424e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048424fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0048424f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484252u, 1u, 0x50ull, 0x0ull);
    {   /* 00484252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484253u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 00484253 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x00484259u, 5u, 0xfffa4247e8ull, 0x0ull);
    {   /* 00484259 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x48425eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0048425eu);
    s3_instruction(c, 0x0048425eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048425e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048425fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048425f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484261u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00484261 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484264u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00484264 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00484267u, 5u, 0xfffa3fbae8ull, 0x0ull);
    {   /* 00484267 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48426cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048426cu);
    s3_instruction(c, 0x0048426cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048426c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048426du, 5u, 0xfffe6940e8ull, 0x0ull);
    {   /* 0048426d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484272u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484272u);
    s3_instruction(c, 0x00484272u, 1u, 0x59ull, 0x0ull);
    {   /* 00484272 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484273u, 1u, 0x59ull, 0x0ull);
    {   /* 00484273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484274u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484274 MOV ECX,ESP */
    s3_instruction(c, 0x00484276u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484276 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484279u, 1u, 0x50ull, 0x0ull);
    {   /* 00484279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048427au, 5u, 0xfff7f103e8ull, 0x0ull);
    {   /* 0048427a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48427fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048427fu);
    s3_instruction(c, 0x0048427fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0048427f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484282u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484282 CDQ */
    s3_instruction(c, 0x00484283u, 2u, 0xc22bull, 0x0ull);
    {   /* 00484283 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00484285u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00484285 SAR EAX,0x1 */
    s3_instruction(c, 0x00484287u, 5u, 0x151b9ull, 0x0ull);
    c->r[1] = 0x151u;  /* 00484287 MOV ECX,0x151 */
    s3_instruction(c, 0x0048428cu, 2u, 0xc82bull, 0x0ull);
    {   /* 0048428c SUB ECX,EAX */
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
    s3_instruction(c, 0x0048428eu, 2u, 0x6d6aull, 0x0ull);
    {   /* 0048428e PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484290u, 1u, 0x51ull, 0x0ull);
    {   /* 00484290 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484291u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484291 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484294u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00484294 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00484298u, 5u, 0xfff902d9e8ull, 0x0ull);
    {   /* 00484298 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x48429du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0048429du);
    s3_instruction(c, 0x0048429du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048429d MOV ECX,EAX */
    s3_instruction(c, 0x0048429fu, 5u, 0xfffa3509e8ull, 0x0ull);
    {   /* 0048429f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4842a4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004842a4u);
    s3_instruction(c, 0x004842a4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004842a4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004842a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004842a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842a8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004842a8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004842acu, 5u, 0xfff7e66ce8ull, 0x0ull);
    {   /* 004842ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4842b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004842b1u);
    s3_instruction(c, 0x004842b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004842b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004842b3u, 1u, 0x59ull, 0x0ull);
    {   /* 004842b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004842b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004842bc; }  /* 004842b4 JGE 0x4842bc */
    s3_instruction(c, 0x004842b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004842b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842b7u, 5u, 0x5dbb28e8ull, 0x0ull);
    {   /* 004842b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4842bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004842bcu);
L_004842bc: ;
    s3_instruction(c, 0x004842bcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004842bc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004842bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004842bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842c0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004842c0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004842c4u, 5u, 0xfff7e654e8ull, 0x0ull);
    {   /* 004842c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4842c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004842c9u);
    s3_instruction(c, 0x004842c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004842c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004842cbu, 1u, 0x59ull, 0x0ull);
    {   /* 004842cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004842ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004842d4; }  /* 004842cc JGE 0x4842d4 */
    s3_instruction(c, 0x004842ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004842ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842cfu, 5u, 0x5dbb10e8ull, 0x0ull);
    {   /* 004842cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4842d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004842d4u);
L_004842d4: ;
    s3_instruction(c, 0x004842d4u, 2u, 0x16aull, 0x0ull);
    {   /* 004842d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842d6u, 6u, 0x1dcb7ffull, 0x0ull);
    {   /* 004842d6 PUSH dword ptr [EDI + 0x1dc] */
        uint32_t v_ = rd32((c->r[7] + 0x1dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842dcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004842dc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004842dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004842df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842e0u, 5u, 0x5043abe8ull, 0x0ull);
    {   /* 004842e0 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4842e5u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x004842e5u);
    s3_instruction(c, 0x004842e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004842e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x004842e8u, 1u, 0x56ull, 0x0ull);
    {   /* 004842e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842e9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004842e9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004842ecu, 5u, 0xfff7ec94e8ull, 0x0ull);
    {   /* 004842ec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4842f1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004842f1u);
    s3_instruction(c, 0x004842f1u, 1u, 0x53ull, 0x0ull);
    {   /* 004842f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842f2u, 1u, 0x53ull, 0x0ull);
    {   /* 004842f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004842f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842f5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004842f5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842f8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004842f8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004842fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004842fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842fdu, 1u, 0x53ull, 0x0ull);
    {   /* 004842fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004842feu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 004842fe CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x484304u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484304u);
    s3_instruction(c, 0x00484304u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00484304 SHL EAX,0x1 */
    s3_instruction(c, 0x00484306u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484306 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484309u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484309 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048430cu, 5u, 0x5dce7fe8ull, 0x0ull);
    {   /* 0048430c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x484311u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00484311u);
    s3_instruction(c, 0x00484311u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00484311 MOV EAX,ESP */
    s3_instruction(c, 0x00484313u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484313 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484316u, 1u, 0x51ull, 0x0ull);
    {   /* 00484316 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484317u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484317 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484319u, 1u, 0x50ull, 0x0ull);
    {   /* 00484319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048431au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0048431a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048431du, 5u, 0xfffa3f04e8ull, 0x0ull);
    {   /* 0048431d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x484322u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00484322u);
    s3_instruction(c, 0x00484322u, 1u, 0x50ull, 0x0ull);
    {   /* 00484322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484323u, 5u, 0xfffe688ae8ull, 0x0ull);
    {   /* 00484323 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484328u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484328u);
    s3_instruction(c, 0x00484328u, 1u, 0x59ull, 0x0ull);
    {   /* 00484328 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484329u, 1u, 0x59ull, 0x0ull);
    {   /* 00484329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048432au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0048432a MOV ECX,ESP */
    s3_instruction(c, 0x0048432cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0048432c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0048432fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048432f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484330u, 5u, 0xfff7f04de8ull, 0x0ull);
    {   /* 00484330 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484335u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00484335u);
    s3_instruction(c, 0x00484335u, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 00484335 LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x0048433bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0048433b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0048433fu, 5u, 0xfffa4164e8ull, 0x0ull);
    {   /* 0048433f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x484344u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00484344u);
    s3_instruction(c, 0x00484344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484344 MOV ECX,EAX */
    s3_instruction(c, 0x00484346u, 5u, 0xfffa34e3e8ull, 0x0ull);
    {   /* 00484346 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x48434bu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0048434bu);
    s3_instruction(c, 0x0048434bu, 3u, 0x5c083ull, 0x0ull);
    {   /* 0048434b ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x0048434eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0048434e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00484351u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484351 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484354u, 1u, 0x50ull, 0x0ull);
    {   /* 00484354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484355u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484355 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484359u, 5u, 0xfff7e5bfe8ull, 0x0ull);
    {   /* 00484359 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48435eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048435eu);
    s3_instruction(c, 0x0048435eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048435e CMP EAX,EBX */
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
    s3_instruction(c, 0x00484360u, 1u, 0x59ull, 0x0ull);
    {   /* 00484360 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484361u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484369; }  /* 00484361 JGE 0x484369 */
    s3_instruction(c, 0x00484363u, 1u, 0x50ull, 0x0ull);
    {   /* 00484363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484364u, 5u, 0x5dba7be8ull, 0x0ull);
    {   /* 00484364 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484369u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484369u);
L_00484369: ;
    s3_instruction(c, 0x00484369u, 6u, 0x1b49f39ull, 0x0ull);
    {   /* 00484369 CMP dword ptr [EDI + 0x1b4],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b4u);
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
    s3_instruction(c, 0x0048436fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048437b; }  /* 0048436f JNE 0x48437b */
    s3_instruction(c, 0x00484371u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00484371 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484376u, 5u, 0x5dba69e8ull, 0x0ull);
    {   /* 00484376 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48437bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048437bu);
L_0048437b: ;
    s3_instruction(c, 0x0048437bu, 6u, 0x1b48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b4u));  /* 0048437b MOV ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x00484381u, 5u, 0x16bfe8ull, 0x0ull);
    {   /* 00484381 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x484386u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x00484386u);
    s3_instruction(c, 0x00484386u, 1u, 0x56ull, 0x0ull);
    {   /* 00484386 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484387u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00484387 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048438au, 5u, 0xfff7ebf6e8ull, 0x0ull);
    {   /* 0048438a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48438fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048438fu);
    s3_instruction(c, 0x0048438fu, 1u, 0x56ull, 0x0ull);
    {   /* 0048438f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484390u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484390 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484393u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00484393 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00484397u, 5u, 0xfff7ebe9e8ull, 0x0ull);
    {   /* 00484397 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48439cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048439cu);
    s3_instruction(c, 0x0048439cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048439c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048439du, 1u, 0x53ull, 0x0ull);
    {   /* 0048439d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048439eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048439e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843a0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004843a0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843a3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004843a3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004843a7u, 1u, 0x53ull, 0x0ull);
    {   /* 004843a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843a8u, 1u, 0x53ull, 0x0ull);
    {   /* 004843a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843a9u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 004843a9 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4843afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004843afu);
    s3_instruction(c, 0x004843afu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004843af SHL EAX,0x1 */
    s3_instruction(c, 0x004843b1u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004843b1 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x004843b4u, 3u, 0xfce083ull, 0x0ull);
    {   /* 004843b4 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004843b7u, 5u, 0x5dcdd4e8ull, 0x0ull);
    {   /* 004843b7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4843bcu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004843bcu);
    s3_instruction(c, 0x004843bcu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004843bc MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004843bfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004843bf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004843c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004843c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843c3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004843c3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004843c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004843c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843c7u, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 004843c7 LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x004843cdu, 5u, 0xfffa40d3e8ull, 0x0ull);
    {   /* 004843cd CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4843d2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004843d2u);
    s3_instruction(c, 0x004843d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004843d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004843d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843d5u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004843d5 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004843d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004843dbu, 5u, 0xfffa3e46e8ull, 0x0ull);
    {   /* 004843db CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4843e0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004843e0u);
    s3_instruction(c, 0x004843e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004843e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843e1u, 5u, 0xfffe67cce8ull, 0x0ull);
    {   /* 004843e1 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4843e6u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x004843e6u);
    s3_instruction(c, 0x004843e6u, 1u, 0x59ull, 0x0ull);
    {   /* 004843e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004843e7u, 1u, 0x59ull, 0x0ull);
    {   /* 004843e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004843e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004843e8 MOV ECX,ESP */
    s3_instruction(c, 0x004843eau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004843ea MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004843edu, 1u, 0x50ull, 0x0ull);
    {   /* 004843ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004843eeu, 5u, 0xfff7ef8fe8ull, 0x0ull);
    {   /* 004843ee CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4843f3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004843f3u);
    s3_instruction(c, 0x004843f3u, 5u, 0x188b8ull, 0x0ull);
    c->r[0] = 0x188u;  /* 004843f3 MOV EAX,0x188 */
    s3_instruction(c, 0x004843f8u, 3u, 0xf0452bull, 0x0ull);
    {   /* 004843f8 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004843fbu, 5u, 0x14b68ull, 0x0ull);
    {   /* 004843fb PUSH 0x14b */
        uint32_t v_ = 0x14bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484400u, 1u, 0x50ull, 0x0ull);
    {   /* 00484400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484401u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484401 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484404u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00484404 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00484408u, 5u, 0xfff90169e8ull, 0x0ull);
    {   /* 00484408 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x48440du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0048440du);
    s3_instruction(c, 0x0048440du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048440d MOV ECX,EAX */
    s3_instruction(c, 0x0048440fu, 5u, 0xfffa3399e8ull, 0x0ull);
    {   /* 0048440f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x484414u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00484414u);
    s3_instruction(c, 0x00484414u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484414 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484417u, 1u, 0x50ull, 0x0ull);
    {   /* 00484417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484418u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00484418 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0048441cu, 5u, 0xfff7e4fce8ull, 0x0ull);
    {   /* 0048441c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484421u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484421u);
    s3_instruction(c, 0x00484421u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484421 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484423u, 1u, 0x59ull, 0x0ull);
    {   /* 00484423 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484424u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048442c; }  /* 00484424 JGE 0x48442c */
    s3_instruction(c, 0x00484426u, 1u, 0x50ull, 0x0ull);
    {   /* 00484426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484427u, 5u, 0x5db9b8e8ull, 0x0ull);
    {   /* 00484427 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48442cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048442cu);
L_0048442c: ;
    s3_instruction(c, 0x0048442cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048442c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048442fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048442f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484430u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484430 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484434u, 5u, 0xfff7e4e4e8ull, 0x0ull);
    {   /* 00484434 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484439u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484439u);
    s3_instruction(c, 0x00484439u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484439 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048443bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048443b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048443cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484444; }  /* 0048443c JGE 0x484444 */
    s3_instruction(c, 0x0048443eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048443e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048443fu, 5u, 0x5db9a0e8ull, 0x0ull);
    {   /* 0048443f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484444u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484444u);
L_00484444: ;
    s3_instruction(c, 0x00484444u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00484444 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00484447u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00484447 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0048444au, 1u, 0x50ull, 0x0ull);
    {   /* 0048444a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048444bu, 6u, 0x1e4b7ffull, 0x0ull);
    {   /* 0048444b PUSH dword ptr [EDI + 0x1e4] */
        uint32_t v_ = rd32((c->r[7] + 0x1e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484451u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00484451 MOV ECX,EDI */
    s3_instruction(c, 0x00484453u, 6u, 0x1dcb7ffull, 0x0ull);
    {   /* 00484453 PUSH dword ptr [EDI + 0x1dc] */
        uint32_t v_ = rd32((c->r[7] + 0x1dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484459u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00484459 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0048445du, 5u, 0xe66e8ull, 0x0ull);
    {   /* 0048445d CALL 0x4852c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x484462u);
        CALL_FN(004852c8);
    }
    s3_verify_return(c, 0x00484462u);
    s3_instruction(c, 0x00484462u, 1u, 0x56ull, 0x0ull);
    {   /* 00484462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484463u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484463 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484466u, 5u, 0xfff7eb1ae8ull, 0x0ull);
    {   /* 00484466 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48446bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048446bu);
    s3_instruction(c, 0x0048446bu, 1u, 0x53ull, 0x0ull);
    {   /* 0048446b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048446cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048446c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048446du, 2u, 0xff6aull, 0x0ull);
    {   /* 0048446d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048446fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0048446f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484472u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00484472 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00484476u, 1u, 0x53ull, 0x0ull);
    {   /* 00484476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484477u, 1u, 0x53ull, 0x0ull);
    {   /* 00484477 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484478u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00484478 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x48447eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048447eu);
    s3_instruction(c, 0x0048447eu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0048447e SHL EAX,0x1 */
    s3_instruction(c, 0x00484480u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484480 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484483u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484483 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484486u, 5u, 0x5dcd05e8ull, 0x0ull);
    {   /* 00484486 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48448bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048448bu);
    s3_instruction(c, 0x0048448bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048448b MOV EAX,ESP */
    s3_instruction(c, 0x0048448du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0048448d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484490u, 1u, 0x51ull, 0x0ull);
    {   /* 00484490 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484491u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484491 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484493u, 1u, 0x50ull, 0x0ull);
    {   /* 00484493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484494u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00484494 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00484497u, 5u, 0xfffa3d8ae8ull, 0x0ull);
    {   /* 00484497 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48449cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048449cu);
    s3_instruction(c, 0x0048449cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048449c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048449du, 5u, 0xfffe6710e8ull, 0x0ull);
    {   /* 0048449d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844a2u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x004844a2u);
    s3_instruction(c, 0x004844a2u, 1u, 0x59ull, 0x0ull);
    {   /* 004844a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004844a3u, 1u, 0x59ull, 0x0ull);
    {   /* 004844a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004844a4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004844a4 MOV ECX,ESP */
    s3_instruction(c, 0x004844a6u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004844a6 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004844a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004844a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844aau, 5u, 0xfff7eed3e8ull, 0x0ull);
    {   /* 004844aa CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844afu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004844afu);
    s3_instruction(c, 0x004844afu, 6u, 0x1b88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b8u);  /* 004844af LEA ECX,dword ptr [EDI + 0x1b8] */
    s3_instruction(c, 0x004844b5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004844b5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004844b9u, 5u, 0xfffa3feae8ull, 0x0ull);
    {   /* 004844b9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844beu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004844beu);
    s3_instruction(c, 0x004844beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004844be MOV ECX,EAX */
    s3_instruction(c, 0x004844c0u, 5u, 0xfffa3369e8ull, 0x0ull);
    {   /* 004844c0 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4844c5u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004844c5u);
    s3_instruction(c, 0x004844c5u, 3u, 0x5c083ull, 0x0ull);
    {   /* 004844c5 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x004844c8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004844c8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004844cbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004844cb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004844ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004844ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844cfu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004844cf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004844d3u, 5u, 0xfff7e445e8ull, 0x0ull);
    {   /* 004844d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4844d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004844d8u);
    s3_instruction(c, 0x004844d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004844d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004844dau, 1u, 0x59ull, 0x0ull);
    {   /* 004844da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004844dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004844e3; }  /* 004844db JGE 0x4844e3 */
    s3_instruction(c, 0x004844ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004844dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844deu, 5u, 0x5db901e8ull, 0x0ull);
    {   /* 004844de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004844e3u);
L_004844e3: ;
    s3_instruction(c, 0x004844e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004844e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004844e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004844e7u, 5u, 0xfff7ea99e8ull, 0x0ull);
    {   /* 004844e7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844ecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004844ecu);
    s3_instruction(c, 0x004844ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004844ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844edu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004844ed LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004844f0u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004844f0 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004844f4u, 5u, 0xfff7ea8ce8ull, 0x0ull);
    {   /* 004844f4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4844f9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004844f9u);
    s3_instruction(c, 0x004844f9u, 1u, 0x53ull, 0x0ull);
    {   /* 004844f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844fau, 1u, 0x53ull, 0x0ull);
    {   /* 004844fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844fbu, 2u, 0xff6aull, 0x0ull);
    {   /* 004844fb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004844fdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 004844fd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484500u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00484500 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00484504u, 1u, 0x53ull, 0x0ull);
    {   /* 00484504 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484505u, 1u, 0x53ull, 0x0ull);
    {   /* 00484505 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484506u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00484506 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x48450cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048450cu);
    s3_instruction(c, 0x0048450cu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0048450c SHL EAX,0x1 */
    s3_instruction(c, 0x0048450eu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0048450e ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484511u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484511 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484514u, 5u, 0x5dcc77e8ull, 0x0ull);
    {   /* 00484514 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x484519u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00484519u);
    s3_instruction(c, 0x00484519u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00484519 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0048451cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048451c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048451fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048451f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484520u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484520 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484523u, 1u, 0x50ull, 0x0ull);
    {   /* 00484523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484524u, 6u, 0x1b88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b8u);  /* 00484524 LEA ECX,dword ptr [EDI + 0x1b8] */
    s3_instruction(c, 0x0048452au, 5u, 0xfffa3f76e8ull, 0x0ull);
    {   /* 0048452a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x48452fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0048452fu);
    s3_instruction(c, 0x0048452fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048452f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484530u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484530 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484532u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00484532 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484535u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00484535 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00484538u, 5u, 0xfffa3ce9e8ull, 0x0ull);
    {   /* 00484538 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48453du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048453du);
    s3_instruction(c, 0x0048453du, 1u, 0x50ull, 0x0ull);
    {   /* 0048453d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048453eu, 5u, 0xfffe666fe8ull, 0x0ull);
    {   /* 0048453e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484543u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484543u);
    s3_instruction(c, 0x00484543u, 1u, 0x59ull, 0x0ull);
    {   /* 00484543 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484544u, 1u, 0x59ull, 0x0ull);
    {   /* 00484544 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484545u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484545 MOV ECX,ESP */
    s3_instruction(c, 0x00484547u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484547 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0048454au, 1u, 0x50ull, 0x0ull);
    {   /* 0048454a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048454bu, 5u, 0xfff7ee32e8ull, 0x0ull);
    {   /* 0048454b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484550u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00484550u);
    s3_instruction(c, 0x00484550u, 5u, 0x188b8ull, 0x0ull);
    c->r[0] = 0x188u;  /* 00484550 MOV EAX,0x188 */
    s3_instruction(c, 0x00484555u, 3u, 0xf0452bull, 0x0ull);
    {   /* 00484555 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00484558u, 5u, 0x15b68ull, 0x0ull);
    {   /* 00484558 PUSH 0x15b */
        uint32_t v_ = 0x15bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048455du, 1u, 0x50ull, 0x0ull);
    {   /* 0048455d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048455eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0048455e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484561u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00484561 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00484565u, 5u, 0xfff9000ce8ull, 0x0ull);
    {   /* 00484565 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x48456au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0048456au);
    s3_instruction(c, 0x0048456au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048456a MOV ECX,EAX */
    s3_instruction(c, 0x0048456cu, 5u, 0xfffa323ce8ull, 0x0ull);
    {   /* 0048456c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x484571u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00484571u);
    s3_instruction(c, 0x00484571u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484571 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484574u, 1u, 0x50ull, 0x0ull);
    {   /* 00484574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484575u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00484575 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00484579u, 5u, 0xfff7e39fe8ull, 0x0ull);
    {   /* 00484579 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48457eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048457eu);
    s3_instruction(c, 0x0048457eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048457e CMP EAX,EBX */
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
    s3_instruction(c, 0x00484580u, 1u, 0x59ull, 0x0ull);
    {   /* 00484580 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484581u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484589; }  /* 00484581 JGE 0x484589 */
    s3_instruction(c, 0x00484583u, 1u, 0x50ull, 0x0ull);
    {   /* 00484583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484584u, 5u, 0x5db85be8ull, 0x0ull);
    {   /* 00484584 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484589u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484589u);
L_00484589: ;
    s3_instruction(c, 0x00484589u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00484589 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048458cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048458c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048458du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0048458d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00484591u, 5u, 0xfff7e387e8ull, 0x0ull);
    {   /* 00484591 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484596u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484596u);
    s3_instruction(c, 0x00484596u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484596 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484598u, 1u, 0x59ull, 0x0ull);
    {   /* 00484598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484599u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004845a1; }  /* 00484599 JGE 0x4845a1 */
    s3_instruction(c, 0x0048459bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048459b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048459cu, 5u, 0x5db843e8ull, 0x0ull);
    {   /* 0048459c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4845a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004845a1u);
L_004845a1: ;
    s3_instruction(c, 0x004845a1u, 7u, 0x1000000d0bf83ull, 0x0ull);
    {   /* 004845a1 CMP dword ptr [EDI + 0xd0],0x1 */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x004845a8u, 6u, 0x4e98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484a97; }  /* 004845a8 JLE 0x484a97 */
    s3_instruction(c, 0x004845aeu, 6u, 0xc8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc8u));  /* 004845ae MOV EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x004845b4u, 2u, 0x16aull, 0x0ull);
    {   /* 004845b4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845b6u, 1u, 0x59ull, 0x0ull);
    {   /* 004845b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004845b7u, 2u, 0xc82bull, 0x0ull);
    {   /* 004845b7 SUB ECX,EAX */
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
    s3_instruction(c, 0x004845b9u, 1u, 0x51ull, 0x0ull);
    {   /* 004845b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004845ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004845bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004845bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845beu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004845be MOV ECX,EDI */
    s3_instruction(c, 0x004845c0u, 5u, 0x60ae8ull, 0x0ull);
    {   /* 004845c0 CALL 0x484bcf */
        c->r[4] -= 4; wr32(c->r[4], 0x4845c5u);
        recomp_call(c, 0x484bcfu);
    }
    s3_verify_return(c, 0x004845c5u);
    s3_instruction(c, 0x004845c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004845c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845c6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004845c6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004845c9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004845c9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004845cdu, 5u, 0xfff7e9b3e8ull, 0x0ull);
    {   /* 004845cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4845d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004845d2u);
    s3_instruction(c, 0x004845d2u, 1u, 0x53ull, 0x0ull);
    {   /* 004845d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845d3u, 1u, 0x53ull, 0x0ull);
    {   /* 004845d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845d4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004845d4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845d6u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004845d6 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845d9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004845d9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004845ddu, 1u, 0x53ull, 0x0ull);
    {   /* 004845dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845deu, 1u, 0x53ull, 0x0ull);
    {   /* 004845de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845dfu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 004845df CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4845e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004845e5u);
    s3_instruction(c, 0x004845e5u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004845e5 SHL EAX,0x1 */
    s3_instruction(c, 0x004845e7u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004845e7 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x004845eau, 3u, 0xfce083ull, 0x0ull);
    {   /* 004845ea AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004845edu, 5u, 0x5dcb9ee8ull, 0x0ull);
    {   /* 004845ed CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4845f2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004845f2u);
    s3_instruction(c, 0x004845f2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004845f2 MOV EAX,ESP */
    s3_instruction(c, 0x004845f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004845f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004845f7u, 1u, 0x51ull, 0x0ull);
    {   /* 004845f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 004845f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845fau, 1u, 0x50ull, 0x0ull);
    {   /* 004845fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004845fbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004845fb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004845feu, 5u, 0xfffa3c23e8ull, 0x0ull);
    {   /* 004845fe CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x484603u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00484603u);
    s3_instruction(c, 0x00484603u, 1u, 0x50ull, 0x0ull);
    {   /* 00484603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484604u, 5u, 0xfffe65a9e8ull, 0x0ull);
    {   /* 00484604 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484609u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484609u);
    s3_instruction(c, 0x00484609u, 1u, 0x59ull, 0x0ull);
    {   /* 00484609 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048460au, 1u, 0x59ull, 0x0ull);
    {   /* 0048460a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048460bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0048460b MOV ECX,ESP */
    s3_instruction(c, 0x0048460du, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0048460d MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484610u, 1u, 0x50ull, 0x0ull);
    {   /* 00484610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484611u, 5u, 0xfff7ed6ce8ull, 0x0ull);
    {   /* 00484611 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484616u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00484616u);
    s3_instruction(c, 0x00484616u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 00484616 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x0048461cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0048461c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00484620u, 5u, 0xfffa3e83e8ull, 0x0ull);
    {   /* 00484620 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x484625u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00484625u);
    s3_instruction(c, 0x00484625u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484625 MOV ECX,EAX */
    s3_instruction(c, 0x00484627u, 5u, 0xfffa3202e8ull, 0x0ull);
    {   /* 00484627 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x48462cu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0048462cu);
    s3_instruction(c, 0x0048462cu, 3u, 0x5c083ull, 0x0ull);
    {   /* 0048462c ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x0048462fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0048462f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00484632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484635u, 1u, 0x50ull, 0x0ull);
    {   /* 00484635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484636u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00484636 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0048463au, 5u, 0xfff7e2dee8ull, 0x0ull);
    {   /* 0048463a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48463fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048463fu);
    s3_instruction(c, 0x0048463fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048463f CMP EAX,EBX */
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
    s3_instruction(c, 0x00484641u, 1u, 0x59ull, 0x0ull);
    {   /* 00484641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484642u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048464a; }  /* 00484642 JGE 0x48464a */
    s3_instruction(c, 0x00484644u, 1u, 0x50ull, 0x0ull);
    {   /* 00484644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484645u, 5u, 0x5db79ae8ull, 0x0ull);
    {   /* 00484645 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48464au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048464au);
L_0048464a: ;
    s3_instruction(c, 0x0048464au, 6u, 0x1b09f39ull, 0x0ull);
    {   /* 0048464a CMP dword ptr [EDI + 0x1b0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b0u);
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
    s3_instruction(c, 0x00484650u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048465c; }  /* 00484650 JNE 0x48465c */
    s3_instruction(c, 0x00484652u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00484652 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484657u, 5u, 0x5db788e8ull, 0x0ull);
    {   /* 00484657 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48465cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048465cu);
L_0048465c: ;
    s3_instruction(c, 0x0048465cu, 6u, 0x1b08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b0u));  /* 0048465c MOV ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x00484662u, 5u, 0x13dee8ull, 0x0ull);
    {   /* 00484662 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x484667u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x00484667u);
    s3_instruction(c, 0x00484667u, 1u, 0x56ull, 0x0ull);
    {   /* 00484667 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484668u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00484668 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048466bu, 5u, 0xfff7e915e8ull, 0x0ull);
    {   /* 0048466b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x484670u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00484670u);
    s3_instruction(c, 0x00484670u, 1u, 0x56ull, 0x0ull);
    {   /* 00484670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484671u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484671 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484674u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00484674 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00484678u, 5u, 0xfff7e908e8ull, 0x0ull);
    {   /* 00484678 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x48467du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0048467du);
    s3_instruction(c, 0x0048467du, 1u, 0x53ull, 0x0ull);
    {   /* 0048467d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048467eu, 1u, 0x53ull, 0x0ull);
    {   /* 0048467e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048467fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048467f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484681u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00484681 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484684u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00484684 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00484688u, 1u, 0x53ull, 0x0ull);
    {   /* 00484688 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484689u, 1u, 0x53ull, 0x0ull);
    {   /* 00484689 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048468au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0048468a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x484690u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484690u);
    s3_instruction(c, 0x00484690u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00484690 SHL EAX,0x1 */
    s3_instruction(c, 0x00484692u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484692 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484695u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484695 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484698u, 5u, 0x5dcaf3e8ull, 0x0ull);
    {   /* 00484698 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48469du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048469du);
    s3_instruction(c, 0x0048469du, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0048469d MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004846a0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004846a0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004846a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004846a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846a4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004846a4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004846a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004846a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846a8u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 004846a8 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x004846aeu, 5u, 0xfffa3df2e8ull, 0x0ull);
    {   /* 004846ae CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4846b3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004846b3u);
    s3_instruction(c, 0x004846b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004846b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846b4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004846b4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846b6u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004846b6 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846b9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004846b9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004846bcu, 5u, 0xfffa3b65e8ull, 0x0ull);
    {   /* 004846bc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4846c1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004846c1u);
    s3_instruction(c, 0x004846c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004846c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846c2u, 5u, 0xfffe64ebe8ull, 0x0ull);
    {   /* 004846c2 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4846c7u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x004846c7u);
    s3_instruction(c, 0x004846c7u, 1u, 0x59ull, 0x0ull);
    {   /* 004846c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004846c8u, 1u, 0x59ull, 0x0ull);
    {   /* 004846c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004846c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004846c9 MOV ECX,ESP */
    s3_instruction(c, 0x004846cbu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004846cb MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004846ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004846ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846cfu, 5u, 0xfff7ecaee8ull, 0x0ull);
    {   /* 004846cf CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4846d4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004846d4u);
    s3_instruction(c, 0x004846d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004846d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004846d7u, 2u, 0x6d6aull, 0x0ull);
    {   /* 004846d7 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846d9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004846d9 CDQ */
    s3_instruction(c, 0x004846dau, 2u, 0x3e6aull, 0x0ull);
    {   /* 004846da PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846dcu, 2u, 0xc22bull, 0x0ull);
    {   /* 004846dc SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x004846deu, 1u, 0x59ull, 0x0ull);
    {   /* 004846de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004846dfu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 004846df SAR EAX,0x1 */
    s3_instruction(c, 0x004846e1u, 2u, 0xc82bull, 0x0ull);
    {   /* 004846e1 SUB ECX,EAX */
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
    s3_instruction(c, 0x004846e3u, 1u, 0x51ull, 0x0ull);
    {   /* 004846e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004846e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004846e7u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004846e7 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004846ebu, 5u, 0xfff8fe86e8ull, 0x0ull);
    {   /* 004846eb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4846f0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004846f0u);
    s3_instruction(c, 0x004846f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004846f0 MOV ECX,EAX */
    s3_instruction(c, 0x004846f2u, 5u, 0xfffa30b6e8ull, 0x0ull);
    {   /* 004846f2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4846f7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004846f7u);
    s3_instruction(c, 0x004846f7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004846f7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004846fau, 1u, 0x50ull, 0x0ull);
    {   /* 004846fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004846fbu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 004846fb MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004846ffu, 5u, 0xfff7e219e8ull, 0x0ull);
    {   /* 004846ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484704u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484704u);
    s3_instruction(c, 0x00484704u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484704 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484706u, 1u, 0x59ull, 0x0ull);
    {   /* 00484706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484707u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048470f; }  /* 00484707 JGE 0x48470f */
    s3_instruction(c, 0x00484709u, 1u, 0x50ull, 0x0ull);
    {   /* 00484709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048470au, 5u, 0x5db6d5e8ull, 0x0ull);
    {   /* 0048470a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48470fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048470fu);
L_0048470f: ;
    s3_instruction(c, 0x0048470fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048470f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484712u, 1u, 0x50ull, 0x0ull);
    {   /* 00484712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484713u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00484713 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00484717u, 5u, 0xfff7e201e8ull, 0x0ull);
    {   /* 00484717 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48471cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048471cu);
    s3_instruction(c, 0x0048471cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048471c CMP EAX,EBX */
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
    s3_instruction(c, 0x0048471eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048471e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048471fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484727; }  /* 0048471f JGE 0x484727 */
    s3_instruction(c, 0x00484721u, 1u, 0x50ull, 0x0ull);
    {   /* 00484721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484722u, 5u, 0x5db6bde8ull, 0x0ull);
    {   /* 00484722 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484727u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484727u);
L_00484727: ;
    s3_instruction(c, 0x00484727u, 2u, 0x16aull, 0x0ull);
    {   /* 00484727 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484729u, 6u, 0x1e0b7ffull, 0x0ull);
    {   /* 00484729 PUSH dword ptr [EDI + 0x1e0] */
        uint32_t v_ = rd32((c->r[7] + 0x1e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048472fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0048472f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484732u, 1u, 0x50ull, 0x0ull);
    {   /* 00484732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484733u, 5u, 0x503f58e8ull, 0x0ull);
    {   /* 00484733 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x484738u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x00484738u);
    s3_instruction(c, 0x00484738u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00484738 ADD ESP,0xc */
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
    s3_instruction(c, 0x0048473bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048473b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048473eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048473e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048473fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0048473f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x484745u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484745u);
    s3_instruction(c, 0x00484745u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00484745 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484748u, 1u, 0x56ull, 0x0ull);
    {   /* 00484748 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484749u, 1u, 0x50ull, 0x0ull);
    {   /* 00484749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048474au, 5u, 0xfff7e43de8ull, 0x0ull);
    {   /* 0048474a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x48474fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0048474fu);
    s3_instruction(c, 0x0048474fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048474f CMP EAX,EBX */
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
    s3_instruction(c, 0x00484751u, 1u, 0x59ull, 0x0ull);
    {   /* 00484751 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484752u, 1u, 0x59ull, 0x0ull);
    {   /* 00484752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484753u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048475b; }  /* 00484753 JGE 0x48475b */
    s3_instruction(c, 0x00484755u, 1u, 0x50ull, 0x0ull);
    {   /* 00484755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484756u, 5u, 0x5db689e8ull, 0x0ull);
    {   /* 00484756 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48475bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048475bu);
L_0048475b: ;
    s3_instruction(c, 0x0048475bu, 1u, 0x53ull, 0x0ull);
    {   /* 0048475b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048475cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048475c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048475du, 2u, 0xff6aull, 0x0ull);
    {   /* 0048475d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048475fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0048475f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484762u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00484762 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00484766u, 1u, 0x53ull, 0x0ull);
    {   /* 00484766 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484767u, 1u, 0x53ull, 0x0ull);
    {   /* 00484767 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484768u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00484768 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x48476eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048476eu);
    s3_instruction(c, 0x0048476eu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0048476e SHL EAX,0x1 */
    s3_instruction(c, 0x00484770u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484770 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484773u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484773 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484776u, 5u, 0x5dca15e8ull, 0x0ull);
    {   /* 00484776 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48477bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048477bu);
    s3_instruction(c, 0x0048477bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048477b MOV EAX,ESP */
    s3_instruction(c, 0x0048477du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0048477d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484780u, 1u, 0x51ull, 0x0ull);
    {   /* 00484780 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484781u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484781 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484783u, 1u, 0x50ull, 0x0ull);
    {   /* 00484783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484784u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484784 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484787u, 5u, 0xfffa3a9ae8ull, 0x0ull);
    {   /* 00484787 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48478cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048478cu);
    s3_instruction(c, 0x0048478cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048478c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048478du, 5u, 0xfffe6420e8ull, 0x0ull);
    {   /* 0048478d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484792u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484792u);
    s3_instruction(c, 0x00484792u, 1u, 0x59ull, 0x0ull);
    {   /* 00484792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484793u, 1u, 0x59ull, 0x0ull);
    {   /* 00484793 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484794u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484794 MOV ECX,ESP */
    s3_instruction(c, 0x00484796u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484796 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484799u, 1u, 0x50ull, 0x0ull);
    {   /* 00484799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048479au, 5u, 0xfff7ebe3e8ull, 0x0ull);
    {   /* 0048479a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48479fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048479fu);
    s3_instruction(c, 0x0048479fu, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 0048479f LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x004847a5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004847a5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004847a9u, 5u, 0xfffa3cfae8ull, 0x0ull);
    {   /* 004847a9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4847aeu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004847aeu);
    s3_instruction(c, 0x004847aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004847ae MOV ECX,EAX */
    s3_instruction(c, 0x004847b0u, 5u, 0xfffa3079e8ull, 0x0ull);
    {   /* 004847b0 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4847b5u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004847b5u);
    s3_instruction(c, 0x004847b5u, 3u, 0x5c083ull, 0x0ull);
    {   /* 004847b5 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x004847b8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004847b8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004847bbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004847bb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004847beu, 1u, 0x50ull, 0x0ull);
    {   /* 004847be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847bfu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004847bf MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004847c3u, 5u, 0xfff7e155e8ull, 0x0ull);
    {   /* 004847c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4847c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004847c8u);
    s3_instruction(c, 0x004847c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004847c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004847cau, 1u, 0x59ull, 0x0ull);
    {   /* 004847ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004847cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004847d3; }  /* 004847cb JGE 0x4847d3 */
    s3_instruction(c, 0x004847cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004847cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847ceu, 5u, 0x5db611e8ull, 0x0ull);
    {   /* 004847ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4847d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004847d3u);
L_004847d3: ;
    s3_instruction(c, 0x004847d3u, 6u, 0x1b49f39ull, 0x0ull);
    {   /* 004847d3 CMP dword ptr [EDI + 0x1b4],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b4u);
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
    s3_instruction(c, 0x004847d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004847e5; }  /* 004847d9 JNE 0x4847e5 */
    s3_instruction(c, 0x004847dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004847db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847e0u, 5u, 0x5db5ffe8ull, 0x0ull);
    {   /* 004847e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4847e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004847e5u);
L_004847e5: ;
    s3_instruction(c, 0x004847e5u, 6u, 0x1b48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b4u));  /* 004847e5 MOV ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x004847ebu, 5u, 0x1255e8ull, 0x0ull);
    {   /* 004847eb CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4847f0u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x004847f0u);
    s3_instruction(c, 0x004847f0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004847f0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004847f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004847f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847f4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004847f4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4847fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004847fau);
    s3_instruction(c, 0x004847fau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004847fa LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004847fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004847fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847feu, 1u, 0x50ull, 0x0ull);
    {   /* 004847fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004847ffu, 5u, 0xfff7e388e8ull, 0x0ull);
    {   /* 004847ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x484804u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00484804u);
    s3_instruction(c, 0x00484804u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484804 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484806u, 1u, 0x59ull, 0x0ull);
    {   /* 00484806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484807u, 1u, 0x59ull, 0x0ull);
    {   /* 00484807 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484808u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484810; }  /* 00484808 JGE 0x484810 */
    s3_instruction(c, 0x0048480au, 1u, 0x50ull, 0x0ull);
    {   /* 0048480a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048480bu, 5u, 0x5db5d4e8ull, 0x0ull);
    {   /* 0048480b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484810u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484810u);
L_00484810: ;
    s3_instruction(c, 0x00484810u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00484810 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484813u, 1u, 0x50ull, 0x0ull);
    {   /* 00484813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484814u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00484814 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00484818u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00484818 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x48481eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048481eu);
    s3_instruction(c, 0x0048481eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048481e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484821u, 1u, 0x56ull, 0x0ull);
    {   /* 00484821 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484822u, 1u, 0x50ull, 0x0ull);
    {   /* 00484822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484823u, 5u, 0xfff7e364e8ull, 0x0ull);
    {   /* 00484823 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x484828u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00484828u);
    s3_instruction(c, 0x00484828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048482au, 1u, 0x59ull, 0x0ull);
    {   /* 0048482a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048482bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048482b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048482cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484834; }  /* 0048482c JGE 0x484834 */
    s3_instruction(c, 0x0048482eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048482e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048482fu, 5u, 0x5db5b0e8ull, 0x0ull);
    {   /* 0048482f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484834u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484834u);
L_00484834: ;
    s3_instruction(c, 0x00484834u, 1u, 0x53ull, 0x0ull);
    {   /* 00484834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484835u, 1u, 0x53ull, 0x0ull);
    {   /* 00484835 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484836u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484836 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484838u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00484838 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048483bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0048483b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0048483fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048483f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484840u, 1u, 0x53ull, 0x0ull);
    {   /* 00484840 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484841u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00484841 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x484847u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484847u);
    s3_instruction(c, 0x00484847u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00484847 SHL EAX,0x1 */
    s3_instruction(c, 0x00484849u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484849 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0048484cu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0048484c AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048484fu, 5u, 0x5dc93ce8ull, 0x0ull);
    {   /* 0048484f CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x484854u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00484854u);
    s3_instruction(c, 0x00484854u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484854 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484857u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484857 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0048485au, 1u, 0x50ull, 0x0ull);
    {   /* 0048485a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048485bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0048485b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048485eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048485e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048485fu, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 0048485f LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x00484865u, 5u, 0xfffa3c3be8ull, 0x0ull);
    {   /* 00484865 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x48486au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0048486au);
    s3_instruction(c, 0x0048486au, 1u, 0x50ull, 0x0ull);
    {   /* 0048486a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048486bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0048486b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048486du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0048486d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484870u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484870 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484873u, 5u, 0xfffa39aee8ull, 0x0ull);
    {   /* 00484873 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x484878u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00484878u);
    s3_instruction(c, 0x00484878u, 1u, 0x50ull, 0x0ull);
    {   /* 00484878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484879u, 5u, 0xfffe6334e8ull, 0x0ull);
    {   /* 00484879 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x48487eu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0048487eu);
    s3_instruction(c, 0x0048487eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048487e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048487fu, 1u, 0x59ull, 0x0ull);
    {   /* 0048487f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484880u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484880 MOV ECX,ESP */
    s3_instruction(c, 0x00484882u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484882 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484885u, 1u, 0x50ull, 0x0ull);
    {   /* 00484885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484886u, 5u, 0xfff7eaf7e8ull, 0x0ull);
    {   /* 00484886 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48488bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048488bu);
    s3_instruction(c, 0x0048488bu, 5u, 0xbfb8ull, 0x0ull);
    c->r[0] = 0xbfu;  /* 0048488b MOV EAX,0xbf */
    s3_instruction(c, 0x00484890u, 3u, 0xf0452bull, 0x0ull);
    {   /* 00484890 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00484893u, 5u, 0x14b68ull, 0x0ull);
    {   /* 00484893 PUSH 0x14b */
        uint32_t v_ = 0x14bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484898u, 1u, 0x50ull, 0x0ull);
    {   /* 00484898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484899u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484899 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048489cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0048489c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004848a0u, 5u, 0xfff8fcd1e8ull, 0x0ull);
    {   /* 004848a0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4848a5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004848a5u);
    s3_instruction(c, 0x004848a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004848a5 MOV ECX,EAX */
    s3_instruction(c, 0x004848a7u, 5u, 0xfffa2f01e8ull, 0x0ull);
    {   /* 004848a7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4848acu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004848acu);
    s3_instruction(c, 0x004848acu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004848ac LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004848afu, 1u, 0x50ull, 0x0ull);
    {   /* 004848af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848b0u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004848b0 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004848b4u, 5u, 0xfff7e064e8ull, 0x0ull);
    {   /* 004848b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4848b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004848b9u);
    s3_instruction(c, 0x004848b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004848b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004848bbu, 1u, 0x59ull, 0x0ull);
    {   /* 004848bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004848bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004848c4; }  /* 004848bc JGE 0x4848c4 */
    s3_instruction(c, 0x004848beu, 1u, 0x50ull, 0x0ull);
    {   /* 004848be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848bfu, 5u, 0x5db520e8ull, 0x0ull);
    {   /* 004848bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4848c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004848c4u);
L_004848c4: ;
    s3_instruction(c, 0x004848c4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004848c4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004848c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004848c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848c8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004848c8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004848ccu, 5u, 0xfff7e04ce8ull, 0x0ull);
    {   /* 004848cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4848d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004848d1u);
    s3_instruction(c, 0x004848d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004848d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004848d3u, 1u, 0x59ull, 0x0ull);
    {   /* 004848d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004848d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004848dc; }  /* 004848d4 JGE 0x4848dc */
    s3_instruction(c, 0x004848d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004848d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848d7u, 5u, 0x5db508e8ull, 0x0ull);
    {   /* 004848d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4848dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004848dcu);
L_004848dc: ;
    s3_instruction(c, 0x004848dcu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004848dc MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004848dfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004848df LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004848e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004848e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848e3u, 6u, 0x1e4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1e4u));  /* 004848e3 MOV EAX,dword ptr [EDI + 0x1e4] */
    s3_instruction(c, 0x004848e9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004848e9 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x004848ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004848ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848edu, 6u, 0x1e0b7ffull, 0x0ull);
    {   /* 004848ed PUSH dword ptr [EDI + 0x1e0] */
        uint32_t v_ = rd32((c->r[7] + 0x1e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004848f3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004848f3 MOV ECX,EDI */
    s3_instruction(c, 0x004848f5u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004848f5 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004848f9u, 5u, 0x9cae8ull, 0x0ull);
    {   /* 004848f9 CALL 0x4852c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4848feu);
        CALL_FN(004852c8);
    }
    s3_verify_return(c, 0x004848feu);
    s3_instruction(c, 0x004848feu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004848fe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484901u, 1u, 0x50ull, 0x0ull);
    {   /* 00484901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484902u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00484902 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x484908u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484908u);
    s3_instruction(c, 0x00484908u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484908 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0048490bu, 1u, 0x56ull, 0x0ull);
    {   /* 0048490b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048490cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048490c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048490du, 5u, 0xfff7e27ae8ull, 0x0ull);
    {   /* 0048490d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x484912u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00484912u);
    s3_instruction(c, 0x00484912u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484912 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484914u, 1u, 0x59ull, 0x0ull);
    {   /* 00484914 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484915u, 1u, 0x59ull, 0x0ull);
    {   /* 00484915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484916u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048491e; }  /* 00484916 JGE 0x48491e */
    s3_instruction(c, 0x00484918u, 1u, 0x50ull, 0x0ull);
    {   /* 00484918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484919u, 5u, 0x5db4c6e8ull, 0x0ull);
    {   /* 00484919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48491eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048491eu);
L_0048491e: ;
    s3_instruction(c, 0x0048491eu, 1u, 0x53ull, 0x0ull);
    {   /* 0048491e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048491fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048491f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484920u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484920 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484922u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00484922 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484925u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00484925 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00484929u, 1u, 0x53ull, 0x0ull);
    {   /* 00484929 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048492au, 1u, 0x53ull, 0x0ull);
    {   /* 0048492a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048492bu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0048492b CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x484931u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484931u);
    s3_instruction(c, 0x00484931u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00484931 SHL EAX,0x1 */
    s3_instruction(c, 0x00484933u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00484933 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00484936u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00484936 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484939u, 5u, 0x5dc852e8ull, 0x0ull);
    {   /* 00484939 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x48493eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0048493eu);
    s3_instruction(c, 0x0048493eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0048493e MOV EAX,ESP */
    s3_instruction(c, 0x00484940u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00484940 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484943u, 1u, 0x51ull, 0x0ull);
    {   /* 00484943 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484944u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484944 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484946u, 1u, 0x50ull, 0x0ull);
    {   /* 00484946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484947u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484947 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048494au, 5u, 0xfffa38d7e8ull, 0x0ull);
    {   /* 0048494a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48494fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048494fu);
    s3_instruction(c, 0x0048494fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048494f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484950u, 5u, 0xfffe625de8ull, 0x0ull);
    {   /* 00484950 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484955u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484955u);
    s3_instruction(c, 0x00484955u, 1u, 0x59ull, 0x0ull);
    {   /* 00484955 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484956u, 1u, 0x59ull, 0x0ull);
    {   /* 00484956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484957u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484957 MOV ECX,ESP */
    s3_instruction(c, 0x00484959u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484959 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0048495cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048495c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048495du, 5u, 0xfff7ea20e8ull, 0x0ull);
    {   /* 0048495d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484962u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00484962u);
    s3_instruction(c, 0x00484962u, 6u, 0x1b88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b8u);  /* 00484962 LEA ECX,dword ptr [EDI + 0x1b8] */
    s3_instruction(c, 0x00484968u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00484968 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0048496cu, 5u, 0xfffa3b37e8ull, 0x0ull);
    {   /* 0048496c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x484971u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00484971u);
    s3_instruction(c, 0x00484971u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484971 MOV ECX,EAX */
    s3_instruction(c, 0x00484973u, 5u, 0xfffa2eb6e8ull, 0x0ull);
    {   /* 00484973 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x484978u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00484978u);
    s3_instruction(c, 0x00484978u, 3u, 0x5c083ull, 0x0ull);
    {   /* 00484978 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x0048497bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0048497b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0048497eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0048497e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484981u, 1u, 0x50ull, 0x0ull);
    {   /* 00484981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484982u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00484982 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00484986u, 5u, 0xfff7df92e8ull, 0x0ull);
    {   /* 00484986 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48498bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048498bu);
    s3_instruction(c, 0x0048498bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048498b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048498du, 1u, 0x59ull, 0x0ull);
    {   /* 0048498d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048498eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484996; }  /* 0048498e JGE 0x484996 */
    s3_instruction(c, 0x00484990u, 1u, 0x50ull, 0x0ull);
    {   /* 00484990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484991u, 5u, 0x5db44ee8ull, 0x0ull);
    {   /* 00484991 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484996u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484996u);
L_00484996: ;
    s3_instruction(c, 0x00484996u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00484996 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484999u, 1u, 0x50ull, 0x0ull);
    {   /* 00484999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048499au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0048499a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4849a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004849a0u);
    s3_instruction(c, 0x004849a0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004849a0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004849a3u, 1u, 0x56ull, 0x0ull);
    {   /* 004849a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004849a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849a5u, 5u, 0xfff7e1e2e8ull, 0x0ull);
    {   /* 004849a5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4849aau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004849aau);
    s3_instruction(c, 0x004849aau, 2u, 0xc33bull, 0x0ull);
    {   /* 004849aa CMP EAX,EBX */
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
    s3_instruction(c, 0x004849acu, 1u, 0x59ull, 0x0ull);
    {   /* 004849ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004849adu, 1u, 0x59ull, 0x0ull);
    {   /* 004849ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004849aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004849b6; }  /* 004849ae JGE 0x4849b6 */
    s3_instruction(c, 0x004849b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004849b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849b1u, 5u, 0x5db42ee8ull, 0x0ull);
    {   /* 004849b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4849b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004849b6u);
L_004849b6: ;
    s3_instruction(c, 0x004849b6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004849b6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004849b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004849b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849bau, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004849ba MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004849beu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004849be CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4849c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004849c4u);
    s3_instruction(c, 0x004849c4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004849c4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004849c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004849c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004849c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849c9u, 5u, 0xfff7e1bee8ull, 0x0ull);
    {   /* 004849c9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4849ceu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004849ceu);
    s3_instruction(c, 0x004849ceu, 2u, 0xc33bull, 0x0ull);
    {   /* 004849ce CMP EAX,EBX */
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
    s3_instruction(c, 0x004849d0u, 1u, 0x59ull, 0x0ull);
    {   /* 004849d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004849d1u, 1u, 0x59ull, 0x0ull);
    {   /* 004849d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004849d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004849da; }  /* 004849d2 JGE 0x4849da */
    s3_instruction(c, 0x004849d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004849d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849d5u, 5u, 0x5db40ae8ull, 0x0ull);
    {   /* 004849d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4849dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004849dau);
L_004849da: ;
    s3_instruction(c, 0x004849dau, 1u, 0x53ull, 0x0ull);
    {   /* 004849da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849dbu, 1u, 0x53ull, 0x0ull);
    {   /* 004849db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 004849dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849deu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004849de PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849e1u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 004849e1 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x004849e5u, 1u, 0x53ull, 0x0ull);
    {   /* 004849e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849e6u, 1u, 0x53ull, 0x0ull);
    {   /* 004849e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004849e7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 004849e7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4849edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004849edu);
    s3_instruction(c, 0x004849edu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004849ed SHL EAX,0x1 */
    s3_instruction(c, 0x004849efu, 3u, 0x3c083ull, 0x0ull);
    {   /* 004849ef ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x004849f2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 004849f2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004849f5u, 5u, 0x5dc796e8ull, 0x0ull);
    {   /* 004849f5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4849fau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004849fau);
    s3_instruction(c, 0x004849fau, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 004849fa MOV ESI,ESP */
    s3_instruction(c, 0x004849fcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004849fc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004849ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004849ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a00u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484a00 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00484a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a04u, 6u, 0x1b88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b8u);  /* 00484a04 LEA ECX,dword ptr [EDI + 0x1b8] */
    s3_instruction(c, 0x00484a0au, 5u, 0xfffa3a96e8ull, 0x0ull);
    {   /* 00484a0a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a0fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00484a0fu);
    s3_instruction(c, 0x00484a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00484a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a10u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484a10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a12u, 1u, 0x56ull, 0x0ull);
    {   /* 00484a12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a13u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484a13 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484a16u, 5u, 0xfffa380be8ull, 0x0ull);
    {   /* 00484a16 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a1bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00484a1bu);
    s3_instruction(c, 0x00484a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00484a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a1cu, 5u, 0xfffe6191e8ull, 0x0ull);
    {   /* 00484a1c CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a21u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00484a21u);
    s3_instruction(c, 0x00484a21u, 1u, 0x59ull, 0x0ull);
    {   /* 00484a21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484a22u, 1u, 0x59ull, 0x0ull);
    {   /* 00484a22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484a23u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00484a23 MOV ECX,ESP */
    s3_instruction(c, 0x00484a25u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484a25 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484a28u, 1u, 0x50ull, 0x0ull);
    {   /* 00484a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a29u, 5u, 0xfff7e954e8ull, 0x0ull);
    {   /* 00484a29 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a2eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00484a2eu);
    s3_instruction(c, 0x00484a2eu, 5u, 0xbfb8ull, 0x0ull);
    c->r[0] = 0xbfu;  /* 00484a2e MOV EAX,0xbf */
    s3_instruction(c, 0x00484a33u, 3u, 0xf0452bull, 0x0ull);
    {   /* 00484a33 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00484a36u, 5u, 0x15b68ull, 0x0ull);
    {   /* 00484a36 PUSH 0x15b */
        uint32_t v_ = 0x15bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00484a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484a3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484a3fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00484a3f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00484a43u, 5u, 0xfff8fb2ee8ull, 0x0ull);
    {   /* 00484a43 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a48u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00484a48u);
    s3_instruction(c, 0x00484a48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484a48 MOV ECX,EAX */
    s3_instruction(c, 0x00484a4au, 5u, 0xfffa2d5ee8ull, 0x0ull);
    {   /* 00484a4a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x484a4fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00484a4fu);
    s3_instruction(c, 0x00484a4fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00484a4f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00484a52u, 1u, 0x50ull, 0x0ull);
    {   /* 00484a52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a53u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00484a53 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00484a57u, 5u, 0xfff7dec1e8ull, 0x0ull);
    {   /* 00484a57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484a5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484a5cu);
    s3_instruction(c, 0x00484a5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00484a5c CMP EAX,EBX */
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
    s3_instruction(c, 0x00484a5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00484a5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484a5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484a67; }  /* 00484a5f JGE 0x484a67 */
    s3_instruction(c, 0x00484a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00484a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a62u, 5u, 0x5db37de8ull, 0x0ull);
    {   /* 00484a62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484a67u);
L_00484a67: ;
    s3_instruction(c, 0x00484a67u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00484a67 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00484a6au, 1u, 0x50ull, 0x0ull);
    {   /* 00484a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a6bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00484a6b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00484a6fu, 5u, 0xfff7dea9e8ull, 0x0ull);
    {   /* 00484a6f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x484a74u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00484a74u);
    s3_instruction(c, 0x00484a74u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484a74 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484a76u, 1u, 0x59ull, 0x0ull);
    {   /* 00484a76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484a77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484a7f; }  /* 00484a77 JGE 0x484a7f */
    s3_instruction(c, 0x00484a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00484a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a7au, 5u, 0x5db365e8ull, 0x0ull);
    {   /* 00484a7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484a7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484a7fu);
L_00484a7f: ;
    s3_instruction(c, 0x00484a7fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484a7f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484a82u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00484a82 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00484a86u, 5u, 0xfff81854e8ull, 0x0ull);
    {   /* 00484a86 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484a8bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484a8bu);
    s3_instruction(c, 0x00484a8bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00484a8b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00484a8eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00484a8e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00484a92u, 5u, 0xfff81848e8ull, 0x0ull);
    {   /* 00484a92 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484a97u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484a97u);
L_00484a97: ;
    s3_instruction(c, 0x00484a97u, 1u, 0x51ull, 0x0ull);
    {   /* 00484a97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484a98u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00484a98 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484a9bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00484a9b MOV EAX,ESP */
    s3_instruction(c, 0x00484a9du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00484a9d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00484a9fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484a9f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484aa2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484aa2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484aa4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00484aa4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00484aa7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484aaf; }  /* 00484aa7 JE 0x484aaf */
    s3_instruction(c, 0x00484aa9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00484aa9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00484aabu, 1u, 0x50ull, 0x0ull);
    {   /* 00484aab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484aacu, 3u, 0x451ffull, 0x0ull);
    {   /* 00484aac CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x484aafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484aafu);
L_00484aaf: ;
    s3_instruction(c, 0x00484aafu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00484aaf MOV ECX,EDI */
    s3_instruction(c, 0x00484ab1u, 5u, 0x8fae8ull, 0x0ull);
    {   /* 00484ab1 CALL 0x4853b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x484ab6u);
        CALL_FN(004853b0);
    }
    s3_verify_return(c, 0x00484ab6u);
    s3_instruction(c, 0x00484ab6u, 6u, 0x1cc9f39ull, 0x0ull);
    {   /* 00484ab6 CMP dword ptr [EDI + 0x1cc],EBX */
        uint32_t ad_ = (c->r[7] + 0x1ccu);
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
    s3_instruction(c, 0x00484abcu, 5u, 0x84beull, 0x0ull);
    c->r[6] = 0x84u;  /* 00484abc MOV ESI,0x84 */
    s3_instruction(c, 0x00484ac1u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484b0a; }  /* 00484ac1 JE 0x484b0a */
    s3_instruction(c, 0x00484ac3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484ac3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484ac6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484ac6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484ac8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484ad7; }  /* 00484ac8 JNE 0x484ad7 */
    s3_instruction(c, 0x00484acau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00484aca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484acfu, 5u, 0x5db310e8ull, 0x0ull);
    {   /* 00484acf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484ad4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484ad4u);
    s3_instruction(c, 0x00484ad4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484ad4 MOV EAX,dword ptr [EBP + 0x8] */
L_00484ad7: ;
    s3_instruction(c, 0x00484ad7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00484ad7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00484ad9u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 00484ad9 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484adeu, 5u, 0xc368ull, 0x0ull);
    {   /* 00484ade PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ae3u, 5u, 0xba68ull, 0x0ull);
    {   /* 00484ae3 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ae8u, 1u, 0x56ull, 0x0ull);
    {   /* 00484ae8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ae9u, 5u, 0xcf68ull, 0x0ull);
    {   /* 00484ae9 PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00484aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484aefu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00484aef MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00484af2u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00484af2 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x484af8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484af8u);
    s3_instruction(c, 0x00484af8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484af8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484afau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484b0a; }  /* 00484afa JGE 0x484b0a */
    s3_instruction(c, 0x00484afcu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00484afc PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b01u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00484b01 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00484b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b05u, 5u, 0x5db2e8e8ull, 0x0ull);
    {   /* 00484b05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484b0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00484b0au);
L_00484b0a: ;
    s3_instruction(c, 0x00484b0au, 6u, 0x1d09f39ull, 0x0ull);
    {   /* 00484b0a CMP dword ptr [EDI + 0x1d0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1d0u);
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
    s3_instruction(c, 0x00484b10u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484b56; }  /* 00484b10 JE 0x484b56 */
    s3_instruction(c, 0x00484b12u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484b12 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484b15u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484b15 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484b17u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484b26; }  /* 00484b17 JNE 0x484b26 */
    s3_instruction(c, 0x00484b19u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00484b19 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b1eu, 5u, 0x5db2c1e8ull, 0x0ull);
    {   /* 00484b1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x484b23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00484b23u);
    s3_instruction(c, 0x00484b23u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484b23 MOV EAX,dword ptr [EBP + 0x8] */
L_00484b26: ;
    s3_instruction(c, 0x00484b26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00484b26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00484b28u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 00484b28 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b2du, 5u, 0xc368ull, 0x0ull);
    {   /* 00484b2d PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b32u, 5u, 0xba68ull, 0x0ull);
    {   /* 00484b32 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b37u, 1u, 0x56ull, 0x0ull);
    {   /* 00484b37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b38u, 2u, 0x66aull, 0x0ull);
    {   /* 00484b38 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b3au, 1u, 0x50ull, 0x0ull);
    {   /* 00484b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b3bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00484b3b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00484b3eu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00484b3e CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x484b44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484b44u);
    s3_instruction(c, 0x00484b44u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484b44 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484b46u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00484b56; }  /* 00484b46 JGE 0x484b56 */
    s3_instruction(c, 0x00484b48u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00484b48 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b4du, 3u, 0xd875ffull, 0x0ull);
    {   /* 00484b4d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b50u, 1u, 0x50ull, 0x0ull);
    {   /* 00484b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b51u, 5u, 0x5db29ce8ull, 0x0ull);
    {   /* 00484b51 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x484b56u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00484b56u);
L_00484b56: ;
    s3_instruction(c, 0x00484b56u, 7u, 0x1000000d0bf83ull, 0x0ull);
    {   /* 00484b56 CMP dword ptr [EDI + 0xd0],0x1 */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x00484b5du, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484b77; }  /* 00484b5d JLE 0x484b77 */
    s3_instruction(c, 0x00484b5fu, 6u, 0x1cc9f39ull, 0x0ull);
    {   /* 00484b5f CMP dword ptr [EDI + 0x1cc],EBX */
        uint32_t ad_ = (c->r[7] + 0x1ccu);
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
    s3_instruction(c, 0x00484b65u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484b77; }  /* 00484b65 JNE 0x484b77 */
    s3_instruction(c, 0x00484b67u, 6u, 0x18cbf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x18cu));  /* 00484b67 MOV EDI,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x00484b6du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00484b6d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00484b70u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00484b70 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00484b73u, 2u, 0x16aull, 0x0ull);
    {   /* 00484b73 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484b75u, 2u, 0xdebull, 0x0ull);
    goto L_00484b84;  /* 00484b75 JMP 0x484b84 */
L_00484b77: ;
    s3_instruction(c, 0x00484b77u, 6u, 0x18cbf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x18cu));  /* 00484b77 MOV EDI,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x00484b7du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00484b7d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00484b80u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00484b80 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00484b83u, 1u, 0x53ull, 0x0ull);
    {   /* 00484b83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00484b84: ;
    s3_instruction(c, 0x00484b84u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00484b84 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x484b87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484b87u);
    s3_instruction(c, 0x00484b87u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00484b87 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00484b8au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484b8a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484b8eu, 5u, 0xfff8174ce8ull, 0x0ull);
    {   /* 00484b8e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484b93u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484b93u);
    s3_instruction(c, 0x00484b93u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00484b93 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00484b96u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00484b96 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484b9au, 5u, 0xfff81740e8ull, 0x0ull);
    {   /* 00484b9a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484b9fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484b9fu);
    s3_instruction(c, 0x00484b9fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484b9f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484ba2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00484ba2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00484ba5u, 5u, 0xfff81735e8ull, 0x0ull);
    {   /* 00484ba5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484baau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484baau);
    s3_instruction(c, 0x00484baau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484baa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484badu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484bad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484bb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484bb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484bb3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484bbb; }  /* 00484bb3 JE 0x484bbb */
    s3_instruction(c, 0x00484bb5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00484bb5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00484bb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00484bb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484bb8u, 3u, 0x851ffull, 0x0ull);
    {   /* 00484bb8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x484bbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00484bbbu);
L_00484bbb: ;
    s3_instruction(c, 0x00484bbbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00484bbb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00484bbeu, 3u, 0xac658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffacu);  /* 00484bbe LEA ESP,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00484bc1u, 1u, 0x5full, 0x0ull);
    {   /* 00484bc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00484bc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00484bc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00484bc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00484bc3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00484bcau, 1u, 0x5bull, 0x0ull);
    {   /* 00484bca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00484bcbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00484bcb LEAVE */
    s3_instruction(c, 0x00484bccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00484bcc RET 0x4 */
}
void fn_00484bf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00484bf7u, 5u, 0xa7fc38b8ull, 0x0ull);
    c->r[0] = 0xa7fc38u;  /* 00484bf7 MOV EAX,0xa7fc38 */
    s3_instruction(c, 0x00484bfcu, 5u, 0x5dbf97e8ull, 0x0ull);
    {   /* 00484bfc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x484c01u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00484c01u);
    s3_instruction(c, 0x00484c01u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00484c01 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00484c04u, 1u, 0x53ull, 0x0ull);
    {   /* 00484c04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c05u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00484c05 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484c07u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00484c07 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00484c0au, 3u, 0x875ffull, 0x0ull);
    {   /* 00484c0a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c0du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00484c0d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484c10u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 00484c10 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c15u, 1u, 0x50ull, 0x0ull);
    {   /* 00484c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c16u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00484c16 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00484c19u, 5u, 0xfffc0f2de8ull, 0x0ull);
    {   /* 00484c19 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x484c1eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00484c1eu);
    s3_instruction(c, 0x00484c1eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00484c1e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484c21u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00484c21 ADD ESP,0xc */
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
    s3_instruction(c, 0x00484c24u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484c24 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484c26u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484c2d; }  /* 00484c26 JE 0x484c2d */
    s3_instruction(c, 0x00484c28u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00484c28 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00484c2bu, 2u, 0x2ebull, 0x0ull);
    goto L_00484c2f;  /* 00484c2b JMP 0x484c2f */
L_00484c2d: ;
    s3_instruction(c, 0x00484c2du, 2u, 0xc933ull, 0x0ull);
    {   /* 00484c2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484c2f: ;
    s3_instruction(c, 0x00484c2fu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00484c2f CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484c32u, 6u, 0x14e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484d86; }  /* 00484c32 JLE 0x484d86 */
    s3_instruction(c, 0x00484c38u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484c38 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484c3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00484c3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c3cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484c3c CDQ */
    s3_instruction(c, 0x00484c3du, 5u, 0x5f5e100beull, 0x0ull);
    c->r[6] = 0x5f5e100u;  /* 00484c3d MOV ESI,0x5f5e100 */
    s3_instruction(c, 0x00484c42u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x484c42u);  /* 00484c42 IDIV ESI */
    s3_instruction(c, 0x00484c44u, 1u, 0x57ull, 0x0ull);
    {   /* 00484c44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c45u, 5u, 0x989680bfull, 0x0ull);
    c->r[7] = 0x989680u;  /* 00484c45 MOV EDI,0x989680 */
    s3_instruction(c, 0x00484c4au, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00484c4a MOV ESI,EDI */
    s3_instruction(c, 0x00484c4cu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00484c4c ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00484c4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00484c4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484c50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484c53u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00484c53 MOV EAX,EDX */
    s3_instruction(c, 0x00484c55u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484c55 CDQ */
    s3_instruction(c, 0x00484c56u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x484c56u);  /* 00484c56 IDIV ESI */
    s3_instruction(c, 0x00484c58u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00484c58 MOV ESI,EAX */
    s3_instruction(c, 0x00484c5au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00484c5a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484c5du, 1u, 0x50ull, 0x0ull);
    {   /* 00484c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c5eu, 5u, 0xfffeeb3ce8ull, 0x0ull);
    {   /* 00484c5e CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x484c63u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00484c63u);
    s3_instruction(c, 0x00484c63u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00484c63 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00484c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c67u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00484c67 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484c6bu, 5u, 0xfff93559e8ull, 0x0ull);
    {   /* 00484c6b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x484c70u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00484c70u);
    s3_instruction(c, 0x00484c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484c73u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00484c73 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00484c76u, 5u, 0xfff81664e8ull, 0x0ull);
    {   /* 00484c76 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484c7bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484c7bu);
    s3_instruction(c, 0x00484c7bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00484c7b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00484c7eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00484c7e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484c81u, 5u, 0xeac68ull, 0x0ull);
    {   /* 00484c81 PUSH 0xeac */
        uint32_t v_ = 0xeacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c86u, 1u, 0x50ull, 0x0ull);
    {   /* 00484c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c87u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484c87 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484c8bu, 5u, 0x319b75e8ull, 0x0ull);
    {   /* 00484c8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484c90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484c90u);
    s3_instruction(c, 0x00484c90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484c90 MOV ECX,EAX */
    s3_instruction(c, 0x00484c92u, 5u, 0xfff817bee8ull, 0x0ull);
    {   /* 00484c92 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484c97u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484c97u);
    s3_instruction(c, 0x00484c97u, 2u, 0x30ffull, 0x0ull);
    {   /* 00484c97 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c99u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00484c99 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00484c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484c9du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00484c9d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00484ca1u, 5u, 0xfffc0ea5e8ull, 0x0ull);
    {   /* 00484ca1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x484ca6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00484ca6u);
    s3_instruction(c, 0x00484ca6u, 1u, 0x59ull, 0x0ull);
    {   /* 00484ca6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484ca7u, 1u, 0x59ull, 0x0ull);
    {   /* 00484ca7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484ca8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484ca8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484cabu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484cab MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484cafu, 5u, 0xfff8162be8ull, 0x0ull);
    {   /* 00484caf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484cb4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484cb4u);
    s3_instruction(c, 0x00484cb4u, 2u, 0xf33bull, 0x0ull);
    {   /* 00484cb4 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484cb6u, 2u, 0x607eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484d18; }  /* 00484cb6 JLE 0x484d18 */
    s3_instruction(c, 0x00484cb8u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00484cb8 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00484cbbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00484cbb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00484cbeu, 5u, 0xeb268ull, 0x0ull);
    {   /* 00484cbe PUSH 0xeb2 */
        uint32_t v_ = 0xeb2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00484cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484cc4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00484cc4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00484cc8u, 5u, 0x319b38e8ull, 0x0ull);
    {   /* 00484cc8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484ccdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484ccdu);
    s3_instruction(c, 0x00484ccdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484ccd MOV ECX,EAX */
    s3_instruction(c, 0x00484ccfu, 5u, 0xfff81781e8ull, 0x0ull);
    {   /* 00484ccf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484cd4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484cd4u);
    s3_instruction(c, 0x00484cd4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484cd4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484cd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00484cd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484cd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00484cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484cd8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00484cd8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00484cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484cdcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00484cdc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00484ce0u, 5u, 0xfffc0e66e8ull, 0x0ull);
    {   /* 00484ce0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x484ce5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00484ce5u);
    s3_instruction(c, 0x00484ce5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00484ce5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00484ce8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00484ce8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00484cebu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00484ceb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00484cefu, 5u, 0xfff815ebe8ull, 0x0ull);
    {   /* 00484cef CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484cf4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484cf4u);
    s3_instruction(c, 0x00484cf4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00484cf4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484cf7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00484cf7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00484cf9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484d00; }  /* 00484cf9 JE 0x484d00 */
    s3_instruction(c, 0x00484cfbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00484cfb MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00484cfeu, 2u, 0x2ebull, 0x0ull);
    goto L_00484d02;  /* 00484cfe JMP 0x484d02 */
L_00484d00: ;
    s3_instruction(c, 0x00484d00u, 2u, 0xc933ull, 0x0ull);
    {   /* 00484d00 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484d02: ;
    s3_instruction(c, 0x00484d02u, 1u, 0x51ull, 0x0ull);
    {   /* 00484d02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d03u, 1u, 0x50ull, 0x0ull);
    {   /* 00484d03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00484d04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484d07u, 5u, 0xfffa4024e8ull, 0x0ull);
    {   /* 00484d07 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x484d0cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00484d0cu);
    s3_instruction(c, 0x00484d0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00484d0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00484d0fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484d0f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484d13u, 5u, 0xfff815c7e8ull, 0x0ull);
    {   /* 00484d13 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484d18u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484d18u);
L_00484d18: ;
    s3_instruction(c, 0x00484d18u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484d18 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484d1bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484d1b CDQ */
    s3_instruction(c, 0x00484d1cu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x484d1cu);  /* 00484d1c IDIV EDI */
    s3_instruction(c, 0x00484d1eu, 1u, 0x5full, 0x0ull);
    {   /* 00484d1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00484d1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00484d1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00484d20u, 2u, 0xd285ull, 0x0ull);
    {   /* 00484d20 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484d22u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484d60; }  /* 00484d22 JE 0x484d60 */
    s3_instruction(c, 0x00484d24u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00484d24 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484d27u, 5u, 0xeb368ull, 0x0ull);
    {   /* 00484d27 PUSH 0xeb3 */
        uint32_t v_ = 0xeb3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00484d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d2du, 5u, 0x319ad3e8ull, 0x0ull);
    {   /* 00484d2d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484d32u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484d32u);
    s3_instruction(c, 0x00484d32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484d32 MOV ECX,EAX */
    s3_instruction(c, 0x00484d34u, 5u, 0xfff8171ce8ull, 0x0ull);
    {   /* 00484d34 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484d39u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484d39u);
    s3_instruction(c, 0x00484d39u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484d39 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484d3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00484d3b CMP EAX,EBX */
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
    s3_instruction(c, 0x00484d3du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00484d3d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00484d41u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484d48; }  /* 00484d41 JE 0x484d48 */
    s3_instruction(c, 0x00484d43u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00484d43 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00484d46u, 2u, 0x2ebull, 0x0ull);
    goto L_00484d4a;  /* 00484d46 JMP 0x484d4a */
L_00484d48: ;
    s3_instruction(c, 0x00484d48u, 2u, 0xc933ull, 0x0ull);
    {   /* 00484d48 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484d4a: ;
    s3_instruction(c, 0x00484d4au, 1u, 0x51ull, 0x0ull);
    {   /* 00484d4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00484d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00484d4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484d4fu, 5u, 0xfffa3fdce8ull, 0x0ull);
    {   /* 00484d4f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x484d54u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00484d54u);
    s3_instruction(c, 0x00484d54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00484d54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484d57u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00484d57 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484d5bu, 5u, 0xfff8157fe8ull, 0x0ull);
    {   /* 00484d5b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484d60u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484d60u);
L_00484d60: ;
    s3_instruction(c, 0x00484d60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00484d60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484d63u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00484d63 CMP ECX,EBX */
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
    s3_instruction(c, 0x00484d65u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484d6c; }  /* 00484d65 JE 0x484d6c */
    s3_instruction(c, 0x00484d67u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00484d67 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00484d6au, 2u, 0x2ebull, 0x0ull);
    goto L_00484d6e;  /* 00484d6a JMP 0x484d6e */
L_00484d6c: ;
    s3_instruction(c, 0x00484d6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00484d6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484d6e: ;
    s3_instruction(c, 0x00484d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00484d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d6fu, 1u, 0x51ull, 0x0ull);
    {   /* 00484d6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d70u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00484d70 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484d73u, 5u, 0xfffa3fb8e8ull, 0x0ull);
    {   /* 00484d73 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x484d78u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00484d78u);
    s3_instruction(c, 0x00484d78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00484d78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484d7bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00484d7b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00484d7eu, 5u, 0xfff8155ce8ull, 0x0ull);
    {   /* 00484d7e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484d83u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484d83u);
    s3_instruction(c, 0x00484d83u, 2u, 0x16aull, 0x0ull);
    {   /* 00484d83 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484d85u, 1u, 0x5bull, 0x0ull);
    {   /* 00484d85 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00484d86: ;
    s3_instruction(c, 0x00484d86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484d86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484d8au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484d8a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484d8du, 5u, 0xfff8154de8ull, 0x0ull);
    {   /* 00484d8d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484d92u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484d92u);
    s3_instruction(c, 0x00484d92u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00484d92 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00484d95u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00484d95 MOV EAX,EBX */
    s3_instruction(c, 0x00484d97u, 1u, 0x5bull, 0x0ull);
    {   /* 00484d97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00484d98u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00484d98 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00484d9fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00484d9f LEAVE */
    s3_instruction(c, 0x00484da0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00484da0 RET 0xc */
}
void fn_00484da3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00484da3u, 5u, 0xa7fc64b8ull, 0x0ull);
    c->r[0] = 0xa7fc64u;  /* 00484da3 MOV EAX,0xa7fc64 */
    s3_instruction(c, 0x00484da8u, 5u, 0x5dbdebe8ull, 0x0ull);
    {   /* 00484da8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x484dadu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00484dadu);
    s3_instruction(c, 0x00484dadu, 1u, 0x51ull, 0x0ull);
    {   /* 00484dad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484daeu, 1u, 0x51ull, 0x0ull);
    {   /* 00484dae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484dafu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00484daf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484db2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484db2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484db4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00484db4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484db6u, 1u, 0x53ull, 0x0ull);
    {   /* 00484db6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484db7u, 1u, 0x56ull, 0x0ull);
    {   /* 00484db7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484db8u, 1u, 0x57ull, 0x0ull);
    {   /* 00484db8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484db9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484dc0; }  /* 00484db9 JE 0x484dc0 */
    s3_instruction(c, 0x00484dbbu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00484dbb MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00484dbeu, 2u, 0x2ebull, 0x0ull);
    goto L_00484dc2;  /* 00484dbe JMP 0x484dc2 */
L_00484dc0: ;
    s3_instruction(c, 0x00484dc0u, 2u, 0xff33ull, 0x0ull);
    {   /* 00484dc0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484dc2: ;
    s3_instruction(c, 0x00484dc2u, 4u, 0x107d83ull, 0x0ull);
    {   /* 00484dc2 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00484dc6u, 5u, 0xeb4beull, 0x0ull);
    c->r[6] = 0xeb4u;  /* 00484dc6 MOV ESI,0xeb4 */
    s3_instruction(c, 0x00484dcbu, 6u, 0x98850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00484e69; }  /* 00484dcb JNE 0x484e69 */
    s3_instruction(c, 0x00484dd1u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00484dd1 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484dd4u, 6u, 0x8f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484e69; }  /* 00484dd4 JLE 0x484e69 */
    s3_instruction(c, 0x00484ddau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00484dda LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484dddu, 1u, 0x56ull, 0x0ull);
    {   /* 00484ddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00484dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ddfu, 5u, 0x319a21e8ull, 0x0ull);
    {   /* 00484ddf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484de4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484de4u);
    s3_instruction(c, 0x00484de4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484de4 MOV ECX,EAX */
    s3_instruction(c, 0x00484de6u, 5u, 0xfff8166ae8ull, 0x0ull);
    {   /* 00484de6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484debu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484debu);
    s3_instruction(c, 0x00484debu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00484deb MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00484dedu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00484ded MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484df0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00484df0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484df4u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484df4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484df6u, 3u, 0xfcc783ull, 0x0ull);
    {   /* 00484df6 ADD EDI,-0x4 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00484df9u, 1u, 0x57ull, 0x0ull);
    {   /* 00484df9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484dfau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00484dfa LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00484dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484dfeu, 5u, 0xfffef57fe8ull, 0x0ull);
    {   /* 00484dfe CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484e03u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x00484e03u);
    s3_instruction(c, 0x00484e03u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00484e03 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e05u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00484e05 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00484e0bu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484e0f; }  /* 00484e0b JNE 0x484e0f */
    s3_instruction(c, 0x00484e0du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00484e0d MOV EBX,ECX */
L_00484e0f: ;
    s3_instruction(c, 0x00484e0fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484e0f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484e11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00484e11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e13u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484e17; }  /* 00484e13 JNE 0x484e17 */
    s3_instruction(c, 0x00484e15u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00484e15 MOV EAX,ECX */
L_00484e17: ;
    s3_instruction(c, 0x00484e17u, 1u, 0x53ull, 0x0ull);
    {   /* 00484e17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e18u, 1u, 0x50ull, 0x0ull);
    {   /* 00484e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e19u, 5u, 0x5dcb22e8ull, 0x0ull);
    {   /* 00484e19 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x484e1eu);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00484e1eu);
    s3_instruction(c, 0x00484e1eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00484e1e MOV EBX,EAX */
    s3_instruction(c, 0x00484e20u, 1u, 0x59ull, 0x0ull);
    {   /* 00484e20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484e21u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00484e21 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x00484e23u, 1u, 0x59ull, 0x0ull);
    {   /* 00484e23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484e24u, 2u, 0xdb1aull, 0x0ull);
    {   /* 00484e24 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e26u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00484e26 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484e29u, 2u, 0xc3feull, 0x0ull);
    {   /* 00484e29 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e2bu, 5u, 0xfff814afe8ull, 0x0ull);
    {   /* 00484e2b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484e30u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484e30u);
    s3_instruction(c, 0x00484e30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484e30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00484e34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484e37u, 5u, 0xfff814a3e8ull, 0x0ull);
    {   /* 00484e37 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484e3cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484e3cu);
    s3_instruction(c, 0x00484e3cu, 2u, 0xdb84ull, 0x0ull);
    {   /* 00484e3c TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e3eu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484e69; }  /* 00484e3e JE 0x484e69 */
    s3_instruction(c, 0x00484e40u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00484e40 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484e43u, 1u, 0x57ull, 0x0ull);
    {   /* 00484e43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e44u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00484e44 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484e47u, 1u, 0x50ull, 0x0ull);
    {   /* 00484e47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e48u, 5u, 0xfffee952e8ull, 0x0ull);
    {   /* 00484e48 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x484e4du);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00484e4du);
    s3_instruction(c, 0x00484e4du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00484e4d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484e50u, 1u, 0x50ull, 0x0ull);
    {   /* 00484e50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e51u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00484e51 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484e58u, 5u, 0xfff9336ce8ull, 0x0ull);
    {   /* 00484e58 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x484e5du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00484e5du);
    s3_instruction(c, 0x00484e5du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484e5d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e61u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00484e61 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484e64u, 5u, 0xfff81476e8ull, 0x0ull);
    {   /* 00484e64 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484e69u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484e69u);
L_00484e69: ;
    s3_instruction(c, 0x00484e69u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484e69 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484e6cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484e6c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484e6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00484e6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e70u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484e77; }  /* 00484e70 JE 0x484e77 */
    s3_instruction(c, 0x00484e72u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00484e72 MOV EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00484e75u, 2u, 0x2ebull, 0x0ull);
    goto L_00484e79;  /* 00484e75 JMP 0x484e79 */
L_00484e77: ;
    s3_instruction(c, 0x00484e77u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00484e77 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00484e79: ;
    s3_instruction(c, 0x00484e79u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 00484e79 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484e7cu, 6u, 0x928e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00484f14; }  /* 00484e7c JLE 0x484f14 */
    s3_instruction(c, 0x00484e82u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00484e82 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484e85u, 1u, 0x56ull, 0x0ull);
    {   /* 00484e85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00484e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e87u, 5u, 0x319979e8ull, 0x0ull);
    {   /* 00484e87 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484e8cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484e8cu);
    s3_instruction(c, 0x00484e8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484e8c MOV ECX,EAX */
    s3_instruction(c, 0x00484e8eu, 5u, 0xfff815c2e8ull, 0x0ull);
    {   /* 00484e8e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484e93u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484e93u);
    s3_instruction(c, 0x00484e93u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00484e93 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00484e95u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00484e95 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484e98u, 2u, 0xff6aull, 0x0ull);
    {   /* 00484e98 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e9au, 3u, 0xfc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xfffffffcu);  /* 00484e9a LEA EDI,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00484e9du, 1u, 0x57ull, 0x0ull);
    {   /* 00484e9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484e9eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00484e9e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 00484ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ea2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00484ea2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00484ea9u, 5u, 0xfffef4d4e8ull, 0x0ull);
    {   /* 00484ea9 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x484eaeu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x00484eaeu);
    s3_instruction(c, 0x00484eaeu, 2u, 0xf685ull, 0x0ull);
    {   /* 00484eae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484eb0u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00484eb0 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00484eb6u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484eba; }  /* 00484eb6 JNE 0x484eba */
    s3_instruction(c, 0x00484eb8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00484eb8 MOV ESI,ECX */
L_00484eba: ;
    s3_instruction(c, 0x00484ebau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484eba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484ebcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00484ebc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484ebeu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484ec2; }  /* 00484ebe JNE 0x484ec2 */
    s3_instruction(c, 0x00484ec0u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00484ec0 MOV EAX,ECX */
L_00484ec2: ;
    s3_instruction(c, 0x00484ec2u, 1u, 0x56ull, 0x0ull);
    {   /* 00484ec2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ec3u, 1u, 0x50ull, 0x0ull);
    {   /* 00484ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ec4u, 5u, 0x5dca77e8ull, 0x0ull);
    {   /* 00484ec4 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x484ec9u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00484ec9u);
    s3_instruction(c, 0x00484ec9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00484ec9 MOV EBX,EAX */
    s3_instruction(c, 0x00484ecbu, 1u, 0x59ull, 0x0ull);
    {   /* 00484ecb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484eccu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00484ecc NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x00484eceu, 1u, 0x59ull, 0x0ull);
    {   /* 00484ece POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484ecfu, 2u, 0xdb1aull, 0x0ull);
    {   /* 00484ecf SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484ed1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00484ed1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484ed4u, 2u, 0xc3feull, 0x0ull);
    {   /* 00484ed4 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484ed6u, 5u, 0xfff81404e8ull, 0x0ull);
    {   /* 00484ed6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484edbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484edbu);
    s3_instruction(c, 0x00484edbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484edb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484edfu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00484edf LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00484ee2u, 5u, 0xfff813f8e8ull, 0x0ull);
    {   /* 00484ee2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484ee7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484ee7u);
    s3_instruction(c, 0x00484ee7u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00484ee7 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484ee9u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00484f14; }  /* 00484ee9 JE 0x484f14 */
    s3_instruction(c, 0x00484eebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00484eeb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484eeeu, 1u, 0x57ull, 0x0ull);
    {   /* 00484eee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484eefu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00484eef LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00484ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ef3u, 5u, 0xfffee8a7e8ull, 0x0ull);
    {   /* 00484ef3 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x484ef8u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00484ef8u);
    s3_instruction(c, 0x00484ef8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00484ef8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00484efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484efcu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00484efc MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00484f03u, 5u, 0xfff932c1e8ull, 0x0ull);
    {   /* 00484f03 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x484f08u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00484f08u);
    s3_instruction(c, 0x00484f08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00484f08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484f0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00484f0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484f0fu, 5u, 0xfff813cbe8ull, 0x0ull);
    {   /* 00484f0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x484f14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00484f14u);
L_00484f14: ;
    s3_instruction(c, 0x00484f14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00484f14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00484f17u, 1u, 0x5full, 0x0ull);
    {   /* 00484f17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00484f18u, 1u, 0x5eull, 0x0ull);
    {   /* 00484f18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00484f19u, 1u, 0x5bull, 0x0ull);
    {   /* 00484f19 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00484f1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00484f1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00484f21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00484f21 LEAVE */
    s3_instruction(c, 0x00484f22u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00484f22 RET 0xc */
}
void fn_00484f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00484f25u, 5u, 0xa7fcd0b8ull, 0x0ull);
    c->r[0] = 0xa7fcd0u;  /* 00484f25 MOV EAX,0xa7fcd0 */
    s3_instruction(c, 0x00484f2au, 5u, 0x5dbc69e8ull, 0x0ull);
    {   /* 00484f2a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x484f2fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00484f2fu);
    s3_instruction(c, 0x00484f2fu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00484f2f SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00484f32u, 1u, 0x53ull, 0x0ull);
    {   /* 00484f32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f33u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00484f33 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484f35u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00484f35 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00484f38u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00484f38 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00484f3bu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00484f3b MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00484f3eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00484f3e MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00484f41u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00484f41 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00484f44u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00484f44 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00484f47u, 6u, 0x36c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004852b9; }  /* 00484f47 JLE 0x4852b9 */
    s3_instruction(c, 0x00484f4du, 1u, 0x56ull, 0x0ull);
    {   /* 00484f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00484f4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f4fu, 5u, 0x158bbfull, 0x0ull);
    c->r[7] = 0x158bu;  /* 00484f4f MOV EDI,0x158b */
L_00484f54: ;
    s3_instruction(c, 0x00484f54u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00484f54 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00484f57u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00484f57 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00484f5au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00484f5a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00484f5du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484f5d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484f60u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484f60 CDQ */
    s3_instruction(c, 0x00484f61u, 2u, 0xa6aull, 0x0ull);
    {   /* 00484f61 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f63u, 1u, 0x59ull, 0x0ull);
    {   /* 00484f63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484f64u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x484f64u);  /* 00484f64 IDIV ECX */
    s3_instruction(c, 0x00484f66u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00484f66 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484f69u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00484f69 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484f6du, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00484f6d MOV ESI,EDX */
    s3_instruction(c, 0x00484f6fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484f6f CDQ */
    s3_instruction(c, 0x00484f70u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x484f70u);  /* 00484f70 IDIV ECX */
    s3_instruction(c, 0x00484f72u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00484f72 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00484f75u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00484f75 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00484f78u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00484f78 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00484f7bu, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00484fb4; }  /* 00484f7b JNE 0x484fb4 */
    s3_instruction(c, 0x00484f7du, 4u, 0x4ec7d83ull, 0x0ull);
    {   /* 00484f7d CMP dword ptr [EBP + -0x14],0x4 */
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
    s3_instruction(c, 0x00484f81u, 2u, 0x317full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00484fb4; }  /* 00484f81 JG 0x484fb4 */
    s3_instruction(c, 0x00484f83u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00484f83 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00484f86u, 1u, 0x57ull, 0x0ull);
    {   /* 00484f86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f87u, 1u, 0x50ull, 0x0ull);
    {   /* 00484f87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f88u, 5u, 0x319878e8ull, 0x0ull);
    {   /* 00484f88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484f8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484f8du);
    s3_instruction(c, 0x00484f8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484f8d MOV ECX,EAX */
    s3_instruction(c, 0x00484f8fu, 5u, 0xfff814c1e8ull, 0x0ull);
    {   /* 00484f8f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484f94u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484f94u);
    s3_instruction(c, 0x00484f94u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484f94 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484f96u, 1u, 0x56ull, 0x0ull);
    {   /* 00484f96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00484f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f98u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00484f98 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00484f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484f9cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00484f9c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00484fa0u, 5u, 0xfffc0ba6e8ull, 0x0ull);
    {   /* 00484fa0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x484fa5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00484fa5u);
    s3_instruction(c, 0x00484fa5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00484fa5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00484fa8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00484fa8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00484facu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00484fac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00484fafu, 5u, 0xf6e9ull, 0x0ull);
    goto L_004850aa;  /* 00484faf JMP 0x4850aa */
L_00484fb4: ;
    s3_instruction(c, 0x00484fb4u, 2u, 0xf33bull, 0x0ull);
    {   /* 00484fb4 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484fb6u, 6u, 0xf3840full, 0x0ull);
    if (c->eflags_zf) { goto L_004850af; }  /* 00484fb6 JE 0x4850af */
    s3_instruction(c, 0x00484fbcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00484fbc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00484fbfu, 2u, 0x46aull, 0x0ull);
    {   /* 00484fbf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484fc1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00484fc1 CDQ */
    s3_instruction(c, 0x00484fc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00484fc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00484fc3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x484fc3u);  /* 00484fc3 IDIV ECX */
    s3_instruction(c, 0x00484fc5u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 00484fc5 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x00484fccu, 2u, 0xd32bull, 0x0ull);
    {   /* 00484fcc SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    s3_instruction(c, 0x00484fceu, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048507a; }  /* 00484fce JE 0x48507a */
    s3_instruction(c, 0x00484fd4u, 1u, 0x4aull, 0x0ull);
    {   /* 00484fd4 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484fd5u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485048; }  /* 00484fd5 JE 0x485048 */
    s3_instruction(c, 0x00484fd7u, 1u, 0x4aull, 0x0ull);
    {   /* 00484fd7 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484fd8u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485016; }  /* 00484fd8 JE 0x485016 */
    s3_instruction(c, 0x00484fdau, 1u, 0x4aull, 0x0ull);
    {   /* 00484fda DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484fdbu, 6u, 0xce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004850af; }  /* 00484fdb JNE 0x4850af */
    s3_instruction(c, 0x00484fe1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00484fe1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00484fe4u, 5u, 0xeb068ull, 0x0ull);
    {   /* 00484fe4 PUSH 0xeb0 */
        uint32_t v_ = 0xeb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00484fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484feau, 5u, 0x319816e8ull, 0x0ull);
    {   /* 00484fea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x484fefu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00484fefu);
    s3_instruction(c, 0x00484fefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00484fef MOV ECX,EAX */
    s3_instruction(c, 0x00484ff1u, 5u, 0xfff8145fe8ull, 0x0ull);
    {   /* 00484ff1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x484ff6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00484ff6u);
    s3_instruction(c, 0x00484ff6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00484ff6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00484ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 00484ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ff9u, 1u, 0x50ull, 0x0ull);
    {   /* 00484ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ffau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00484ffa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00484ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00484ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484ffeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00484ffe MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00485002u, 5u, 0xfffc0b44e8ull, 0x0ull);
    {   /* 00485002 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x485007u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00485007u);
    s3_instruction(c, 0x00485007u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00485007 ADD ESP,0xc */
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
    s3_instruction(c, 0x0048500au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048500a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048500eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0048500e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00485011u, 5u, 0x94e9ull, 0x0ull);
    goto L_004850aa;  /* 00485011 JMP 0x4850aa */
L_00485016: ;
    s3_instruction(c, 0x00485016u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00485016 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485019u, 5u, 0xeaf68ull, 0x0ull);
    {   /* 00485019 PUSH 0xeaf */
        uint32_t v_ = 0xeafu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048501eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048501e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048501fu, 5u, 0x3197e1e8ull, 0x0ull);
    {   /* 0048501f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485024u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485024u);
    s3_instruction(c, 0x00485024u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485024 MOV ECX,EAX */
    s3_instruction(c, 0x00485026u, 5u, 0xfff8142ae8ull, 0x0ull);
    {   /* 00485026 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x48502bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0048502bu);
    s3_instruction(c, 0x0048502bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048502b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048502du, 1u, 0x56ull, 0x0ull);
    {   /* 0048502d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048502eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048502e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048502fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048502f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485032u, 1u, 0x50ull, 0x0ull);
    {   /* 00485032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485033u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00485033 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00485037u, 5u, 0xfffc0b0fe8ull, 0x0ull);
    {   /* 00485037 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x48503cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0048503cu);
    s3_instruction(c, 0x0048503cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0048503c ADD ESP,0xc */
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
    s3_instruction(c, 0x0048503fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048503f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485043u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485043 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485046u, 2u, 0x62ebull, 0x0ull);
    goto L_004850aa;  /* 00485046 JMP 0x4850aa */
L_00485048: ;
    s3_instruction(c, 0x00485048u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00485048 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0048504bu, 5u, 0xeae68ull, 0x0ull);
    {   /* 0048504b PUSH 0xeae */
        uint32_t v_ = 0xeaeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485050u, 1u, 0x50ull, 0x0ull);
    {   /* 00485050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485051u, 5u, 0x3197afe8ull, 0x0ull);
    {   /* 00485051 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485056u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485056u);
    s3_instruction(c, 0x00485056u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485056 MOV ECX,EAX */
    s3_instruction(c, 0x00485058u, 5u, 0xfff813f8e8ull, 0x0ull);
    {   /* 00485058 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x48505du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0048505du);
    s3_instruction(c, 0x0048505du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048505d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048505fu, 1u, 0x56ull, 0x0ull);
    {   /* 0048505f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485060u, 1u, 0x50ull, 0x0ull);
    {   /* 00485060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485061u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00485061 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485064u, 1u, 0x50ull, 0x0ull);
    {   /* 00485064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485065u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485065 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485069u, 5u, 0xfffc0adde8ull, 0x0ull);
    {   /* 00485069 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x48506eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0048506eu);
    s3_instruction(c, 0x0048506eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0048506e ADD ESP,0xc */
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
    s3_instruction(c, 0x00485071u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485071 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485075u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00485075 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00485078u, 2u, 0x30ebull, 0x0ull);
    goto L_004850aa;  /* 00485078 JMP 0x4850aa */
L_0048507a: ;
    s3_instruction(c, 0x0048507au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0048507a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0048507du, 5u, 0xeb168ull, 0x0ull);
    {   /* 0048507d PUSH 0xeb1 */
        uint32_t v_ = 0xeb1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485082u, 1u, 0x50ull, 0x0ull);
    {   /* 00485082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485083u, 5u, 0x31977de8ull, 0x0ull);
    {   /* 00485083 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485088u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485088u);
    s3_instruction(c, 0x00485088u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485088 MOV ECX,EAX */
    s3_instruction(c, 0x0048508au, 5u, 0xfff813c6e8ull, 0x0ull);
    {   /* 0048508a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x48508fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0048508fu);
    s3_instruction(c, 0x0048508fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048508f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00485091u, 1u, 0x56ull, 0x0ull);
    {   /* 00485091 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485092u, 1u, 0x50ull, 0x0ull);
    {   /* 00485092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485093u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00485093 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485096u, 1u, 0x50ull, 0x0ull);
    {   /* 00485096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485097u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00485097 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0048509bu, 5u, 0xfffc0aabe8ull, 0x0ull);
    {   /* 0048509b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4850a0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004850a0u);
    s3_instruction(c, 0x004850a0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004850a0 ADD ESP,0xc */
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
    s3_instruction(c, 0x004850a3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004850a3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004850a7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004850a7 LEA ECX,dword ptr [EBP + -0x3c] */
L_004850aa: ;
    s3_instruction(c, 0x004850aau, 5u, 0xfff81230e8ull, 0x0ull);
    {   /* 004850aa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4850afu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004850afu);
L_004850af: ;
    s3_instruction(c, 0x004850afu, 3u, 0x145d39ull, 0x0ull);
    {   /* 004850af CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004850b2u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004850e5; }  /* 004850b2 JNE 0x4850e5 */
    s3_instruction(c, 0x004850b4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004850b4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004850b7u, 1u, 0x57ull, 0x0ull);
    {   /* 004850b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004850b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004850b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004850b9u, 5u, 0x319747e8ull, 0x0ull);
    {   /* 004850b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4850beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004850beu);
    s3_instruction(c, 0x004850beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004850be MOV ECX,EAX */
    s3_instruction(c, 0x004850c0u, 5u, 0xfff81390e8ull, 0x0ull);
    {   /* 004850c0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4850c5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004850c5u);
    s3_instruction(c, 0x004850c5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004850c5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004850c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004850c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004850c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004850c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004850c9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004850c9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004850ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004850cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004850cdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004850cd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004850d1u, 5u, 0xfffc0a75e8ull, 0x0ull);
    {   /* 004850d1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4850d6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004850d6u);
    s3_instruction(c, 0x004850d6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004850d6 ADD ESP,0xc */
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
    s3_instruction(c, 0x004850d9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004850d9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004850dcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004850dc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004850e0u, 5u, 0xfff811fae8ull, 0x0ull);
    {   /* 004850e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4850e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004850e5u);
L_004850e5: ;
    s3_instruction(c, 0x004850e5u, 4u, 0x4ec7d83ull, 0x0ull);
    {   /* 004850e5 CMP dword ptr [EBP + -0x14],0x4 */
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
    s3_instruction(c, 0x004850e9u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004850f2; }  /* 004850e9 JLE 0x4850f2 */
    s3_instruction(c, 0x004850ebu, 3u, 0xe445ffull, 0x0ull);
    {   /* 004850eb INC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004850eeu, 4u, 0x4ec6d83ull, 0x0ull);
    {   /* 004850ee SUB dword ptr [EBP + -0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004850f2: ;
    s3_instruction(c, 0x004850f2u, 4u, 0x1ec7d83ull, 0x0ull);
    {   /* 004850f2 CMP dword ptr [EBP + -0x14],0x1 */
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
    s3_instruction(c, 0x004850f6u, 6u, 0x14c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00485248; }  /* 004850f6 JL 0x485248 */
    s3_instruction(c, 0x004850fcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004850fc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004850ffu, 1u, 0x48ull, 0x0ull);
    {   /* 004850ff DEC EAX */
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
    s3_instruction(c, 0x00485100u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485169; }  /* 00485100 JE 0x485169 */
    s3_instruction(c, 0x00485102u, 1u, 0x48ull, 0x0ull);
    {   /* 00485102 DEC EAX */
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
    s3_instruction(c, 0x00485103u, 6u, 0xb2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004851bb; }  /* 00485103 JNE 0x4851bb */
    s3_instruction(c, 0x00485109u, 4u, 0x1e07d83ull, 0x0ull);
    {   /* 00485109 CMP dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0048510du, 6u, 0xa8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004851bb; }  /* 0048510d JNE 0x4851bb */
    s3_instruction(c, 0x00485113u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00485113 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00485116u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004851bb; }  /* 00485116 JNE 0x4851bb */
    s3_instruction(c, 0x0048511cu, 2u, 0xf33bull, 0x0ull);
    {   /* 0048511c CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048511eu, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_004851bb; }  /* 0048511e JE 0x4851bb */
    s3_instruction(c, 0x00485124u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00485124 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485127u, 5u, 0xeac68ull, 0x0ull);
    {   /* 00485127 PUSH 0xeac */
        uint32_t v_ = 0xeacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048512cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048512c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048512du, 5u, 0x3196d3e8ull, 0x0ull);
    {   /* 0048512d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485132u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485132u);
    s3_instruction(c, 0x00485132u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485132 MOV ECX,EAX */
    s3_instruction(c, 0x00485134u, 5u, 0xfff8131ce8ull, 0x0ull);
    {   /* 00485134 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485139u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485139u);
    s3_instruction(c, 0x00485139u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00485139 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048513bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048513b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048513du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0048513d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00485141u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485148; }  /* 00485141 JE 0x485148 */
    s3_instruction(c, 0x00485143u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00485143 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00485146u, 2u, 0x2ebull, 0x0ull);
    goto L_0048514a;  /* 00485146 JMP 0x48514a */
L_00485148: ;
    s3_instruction(c, 0x00485148u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485148 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048514a: ;
    s3_instruction(c, 0x0048514au, 1u, 0x51ull, 0x0ull);
    {   /* 0048514a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048514bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048514b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048514cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048514c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048514fu, 5u, 0xfffa3bdce8ull, 0x0ull);
    {   /* 0048514f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x485154u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00485154u);
    s3_instruction(c, 0x00485154u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00485154 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485157u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485157 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048515bu, 5u, 0xfff8117fe8ull, 0x0ull);
    {   /* 0048515b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485160u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485160u);
    s3_instruction(c, 0x00485160u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00485160 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00485167u, 2u, 0x52ebull, 0x0ull);
    goto L_004851bb;  /* 00485167 JMP 0x4851bb */
L_00485169: ;
    s3_instruction(c, 0x00485169u, 4u, 0x1e07d83ull, 0x0ull);
    {   /* 00485169 CMP dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0048516du, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004851bb; }  /* 0048516d JNE 0x4851bb */
    s3_instruction(c, 0x0048516fu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0048516f CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00485172u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004851bb; }  /* 00485172 JNE 0x4851bb */
    s3_instruction(c, 0x00485174u, 2u, 0xf33bull, 0x0ull);
    {   /* 00485174 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485176u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004851bb; }  /* 00485176 JE 0x4851bb */
    s3_instruction(c, 0x00485178u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00485178 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0048517bu, 5u, 0xead68ull, 0x0ull);
    {   /* 0048517b PUSH 0xead */
        uint32_t v_ = 0xeadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485180u, 1u, 0x50ull, 0x0ull);
    {   /* 00485180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485181u, 5u, 0x31967fe8ull, 0x0ull);
    {   /* 00485181 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485186u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485186u);
    s3_instruction(c, 0x00485186u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485186 MOV ECX,EAX */
    s3_instruction(c, 0x00485188u, 5u, 0xfff812c8e8ull, 0x0ull);
    {   /* 00485188 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x48518du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0048518du);
    s3_instruction(c, 0x0048518du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048518d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048518fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048518f CMP EAX,EBX */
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
    s3_instruction(c, 0x00485191u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00485191 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00485195u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048519c; }  /* 00485195 JE 0x48519c */
    s3_instruction(c, 0x00485197u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00485197 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0048519au, 2u, 0x2ebull, 0x0ull);
    goto L_0048519e;  /* 0048519a JMP 0x48519e */
L_0048519c: ;
    s3_instruction(c, 0x0048519cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0048519c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048519e: ;
    s3_instruction(c, 0x0048519eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048519e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048519fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048519f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004851a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004851a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004851a3u, 5u, 0xfffa3b88e8ull, 0x0ull);
    {   /* 004851a3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4851a8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004851a8u);
    s3_instruction(c, 0x004851a8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004851a8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004851abu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004851ab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004851afu, 5u, 0xfff8112be8ull, 0x0ull);
    {   /* 004851af CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4851b4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004851b4u);
    s3_instruction(c, 0x004851b4u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 004851b4 MOV dword ptr [EBP + -0x28],0x1 */
L_004851bb: ;
    s3_instruction(c, 0x004851bbu, 4u, 0x1ec7d83ull, 0x0ull);
    {   /* 004851bb CMP dword ptr [EBP + -0x14],0x1 */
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
    s3_instruction(c, 0x004851bfu, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00485248; }  /* 004851bf JNE 0x485248 */
    s3_instruction(c, 0x004851c5u, 3u, 0x145d39ull, 0x0ull);
    {   /* 004851c5 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004851c8u, 2u, 0x7e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485248; }  /* 004851c8 JNE 0x485248 */
    s3_instruction(c, 0x004851cau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004851ca MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004851cdu, 1u, 0x48ull, 0x0ull);
    {   /* 004851cd DEC EAX */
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
    s3_instruction(c, 0x004851ceu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048520c; }  /* 004851ce JE 0x48520c */
    s3_instruction(c, 0x004851d0u, 1u, 0x48ull, 0x0ull);
    {   /* 004851d0 DEC EAX */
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
    s3_instruction(c, 0x004851d1u, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485248; }  /* 004851d1 JNE 0x485248 */
    s3_instruction(c, 0x004851d3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004851d3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004851d6u, 5u, 0xeac68ull, 0x0ull);
    {   /* 004851d6 PUSH 0xeac */
        uint32_t v_ = 0xeacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004851dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004851db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004851dcu, 5u, 0x319624e8ull, 0x0ull);
    {   /* 004851dc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4851e1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004851e1u);
    s3_instruction(c, 0x004851e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004851e1 MOV ECX,EAX */
    s3_instruction(c, 0x004851e3u, 5u, 0xfff8126de8ull, 0x0ull);
    {   /* 004851e3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4851e8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004851e8u);
    s3_instruction(c, 0x004851e8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004851e8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004851eau, 2u, 0xc33bull, 0x0ull);
    {   /* 004851ea CMP EAX,EBX */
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
    s3_instruction(c, 0x004851ecu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004851ec MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004851f0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004851f7; }  /* 004851f0 JE 0x4851f7 */
    s3_instruction(c, 0x004851f2u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004851f2 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004851f5u, 2u, 0x2ebull, 0x0ull);
    goto L_004851f9;  /* 004851f5 JMP 0x4851f9 */
L_004851f7: ;
    s3_instruction(c, 0x004851f7u, 2u, 0xc933ull, 0x0ull);
    {   /* 004851f7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004851f9: ;
    s3_instruction(c, 0x004851f9u, 1u, 0x51ull, 0x0ull);
    {   /* 004851f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004851fau, 1u, 0x50ull, 0x0ull);
    {   /* 004851fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004851fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004851fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004851feu, 5u, 0xfffa3b2de8ull, 0x0ull);
    {   /* 004851fe CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x485203u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00485203u);
    s3_instruction(c, 0x00485203u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485203 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485207u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00485207 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0048520au, 2u, 0x37ebull, 0x0ull);
    goto L_00485243;  /* 0048520a JMP 0x485243 */
L_0048520c: ;
    s3_instruction(c, 0x0048520cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0048520c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0048520fu, 5u, 0xead68ull, 0x0ull);
    {   /* 0048520f PUSH 0xead */
        uint32_t v_ = 0xeadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485214u, 1u, 0x50ull, 0x0ull);
    {   /* 00485214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485215u, 5u, 0x3195ebe8ull, 0x0ull);
    {   /* 00485215 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48521au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048521au);
    s3_instruction(c, 0x0048521au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048521a MOV ECX,EAX */
    s3_instruction(c, 0x0048521cu, 5u, 0xfff81234e8ull, 0x0ull);
    {   /* 0048521c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485221u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485221u);
    s3_instruction(c, 0x00485221u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00485221 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00485223u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485223 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485225u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00485225 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00485229u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485230; }  /* 00485229 JE 0x485230 */
    s3_instruction(c, 0x0048522bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0048522b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0048522eu, 2u, 0x2ebull, 0x0ull);
    goto L_00485232;  /* 0048522e JMP 0x485232 */
L_00485230: ;
    s3_instruction(c, 0x00485230u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485230 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485232: ;
    s3_instruction(c, 0x00485232u, 1u, 0x51ull, 0x0ull);
    {   /* 00485232 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485233u, 1u, 0x50ull, 0x0ull);
    {   /* 00485233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485234u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00485234 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485237u, 5u, 0xfffa3af4e8ull, 0x0ull);
    {   /* 00485237 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x48523cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0048523cu);
    s3_instruction(c, 0x0048523cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048523c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485240u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00485240 LEA ECX,dword ptr [EBP + -0x50] */
L_00485243: ;
    s3_instruction(c, 0x00485243u, 5u, 0xfff81097e8ull, 0x0ull);
    {   /* 00485243 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485248u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485248u);
L_00485248: ;
    s3_instruction(c, 0x00485248u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00485248 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048524bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0048524b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0048524du, 2u, 0xc33bull, 0x0ull);
    {   /* 0048524d CMP EAX,EBX */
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
    s3_instruction(c, 0x0048524fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485256; }  /* 0048524f JE 0x485256 */
    s3_instruction(c, 0x00485251u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00485251 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00485254u, 2u, 0x2ebull, 0x0ull);
    goto L_00485258;  /* 00485254 JMP 0x485258 */
L_00485256: ;
    s3_instruction(c, 0x00485256u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485256 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485258: ;
    s3_instruction(c, 0x00485258u, 1u, 0x51ull, 0x0ull);
    {   /* 00485258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485259u, 1u, 0x50ull, 0x0ull);
    {   /* 00485259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048525au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048525a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048525du, 5u, 0xfffa3acee8ull, 0x0ull);
    {   /* 0048525d CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x485262u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00485262u);
    s3_instruction(c, 0x00485262u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00485262 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485265u, 1u, 0x50ull, 0x0ull);
    {   /* 00485265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485266u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485266 MOV ECX,ESI */
    s3_instruction(c, 0x00485268u, 5u, 0xfff92f5ce8ull, 0x0ull);
    {   /* 00485268 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x48526du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0048526du);
    s3_instruction(c, 0x0048526du, 3u, 0x145d39ull, 0x0ull);
    {   /* 0048526d CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00485270u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485297; }  /* 00485270 JNE 0x485297 */
    s3_instruction(c, 0x00485272u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00485272 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00485275u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00485275 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00485277u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485277 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485279u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485280; }  /* 00485279 JE 0x485280 */
    s3_instruction(c, 0x0048527bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0048527b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0048527eu, 2u, 0x2ebull, 0x0ull);
    goto L_00485282;  /* 0048527e JMP 0x485282 */
L_00485280: ;
    s3_instruction(c, 0x00485280u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485280 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485282: ;
    s3_instruction(c, 0x00485282u, 1u, 0x51ull, 0x0ull);
    {   /* 00485282 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485283u, 1u, 0x50ull, 0x0ull);
    {   /* 00485283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485284u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00485284 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485287u, 5u, 0xfffa3aa4e8ull, 0x0ull);
    {   /* 00485287 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x48528cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0048528cu);
    s3_instruction(c, 0x0048528cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0048528c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048528fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048528f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485290u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485290 MOV ECX,ESI */
    s3_instruction(c, 0x00485292u, 5u, 0xfff92f32e8ull, 0x0ull);
    {   /* 00485292 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x485297u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00485297u);
L_00485297: ;
    s3_instruction(c, 0x00485297u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00485297 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048529au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0048529a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0048529du, 5u, 0xfff8103de8ull, 0x0ull);
    {   /* 0048529d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4852a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004852a2u);
    s3_instruction(c, 0x004852a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004852a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004852a6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004852a6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004852a9u, 5u, 0xfff81031e8ull, 0x0ull);
    {   /* 004852a9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4852aeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004852aeu);
    s3_instruction(c, 0x004852aeu, 3u, 0x85d39ull, 0x0ull);
    {   /* 004852ae CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x004852b1u, 6u, 0xfffffc9d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00484f54; }  /* 004852b1 JG 0x484f54 */
    s3_instruction(c, 0x004852b7u, 1u, 0x5full, 0x0ull);
    {   /* 004852b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004852b8u, 1u, 0x5eull, 0x0ull);
    {   /* 004852b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004852b9: ;
    s3_instruction(c, 0x004852b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004852b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004852bcu, 1u, 0x5bull, 0x0ull);
    {   /* 004852bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004852bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004852bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004852c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004852c4 LEAVE */
    s3_instruction(c, 0x004852c5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004852c5 RET 0x10 */
}
void fn_004852c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004852c8u, 5u, 0xa7fcecb8ull, 0x0ull);
    c->r[0] = 0xa7fcecu;  /* 004852c8 MOV EAX,0xa7fcec */
    s3_instruction(c, 0x004852cdu, 5u, 0x5db8c6e8ull, 0x0ull);
    {   /* 004852cd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4852d2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004852d2u);
    s3_instruction(c, 0x004852d2u, 1u, 0x53ull, 0x0ull);
    {   /* 004852d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004852d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004852d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004852d4u, 1u, 0x57ull, 0x0ull);
    {   /* 004852d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004852d5u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004852d5 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004852d8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004852d8 MOV EBX,ECX */
    s3_instruction(c, 0x004852dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004852da MOV ECX,EDI */
    s3_instruction(c, 0x004852dcu, 5u, 0xfff8f382e8ull, 0x0ull);
    {   /* 004852dc CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4852e1u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004852e1u);
    s3_instruction(c, 0x004852e1u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004852e1 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004852e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004852e4 MOV ECX,ESI */
    s3_instruction(c, 0x004852e6u, 5u, 0xfff8f378e8ull, 0x0ull);
    {   /* 004852e6 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4852ebu);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004852ebu);
    s3_instruction(c, 0x004852ebu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004852eb CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004852efu, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485339; }  /* 004852ef JNE 0x485339 */
    s3_instruction(c, 0x004852f1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004852f1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004852f4u, 5u, 0x158668ull, 0x0ull);
    {   /* 004852f4 PUSH 0x1586 */
        uint32_t v_ = 0x1586u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004852f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004852f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004852fau, 5u, 0x319506e8ull, 0x0ull);
    {   /* 004852fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4852ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004852ffu);
    s3_instruction(c, 0x004852ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004852ff MOV ECX,EAX */
    s3_instruction(c, 0x00485301u, 5u, 0xfff8114fe8ull, 0x0ull);
    {   /* 00485301 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485306u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485306u);
    s3_instruction(c, 0x00485306u, 2u, 0x30ffull, 0x0ull);
    {   /* 00485306 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485308u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00485308 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048530au, 1u, 0x53ull, 0x0ull);
    {   /* 0048530a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048530bu, 5u, 0xaf244868ull, 0x0ull);
    {   /* 0048530b PUSH 0xaf2448 */
        uint32_t v_ = 0xaf2448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485310u, 1u, 0x57ull, 0x0ull);
    {   /* 00485310 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485311u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00485311 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00485314u, 5u, 0xfffc0832e8ull, 0x0ull);
    {   /* 00485314 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x485319u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00485319u);
    s3_instruction(c, 0x00485319u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485319 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048531du, 3u, 0x10c483ull, 0x0ull);
    {   /* 0048531d ADD ESP,0x10 */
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
    s3_instruction(c, 0x00485320u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485320 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485323u, 5u, 0xfff80fb7e8ull, 0x0ull);
    {   /* 00485323 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485328u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485328u);
    s3_instruction(c, 0x00485328u, 1u, 0x53ull, 0x0ull);
    {   /* 00485328 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485329u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 00485329 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048532eu, 1u, 0x56ull, 0x0ull);
    {   /* 0048532e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048532fu, 5u, 0xfffc0817e8ull, 0x0ull);
    {   /* 0048532f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x485334u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00485334u);
    s3_instruction(c, 0x00485334u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00485334 ADD ESP,0xc */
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
    s3_instruction(c, 0x00485337u, 2u, 0x66ebull, 0x0ull);
    goto L_0048539f;  /* 00485337 JMP 0x48539f */
L_00485339: ;
    s3_instruction(c, 0x00485339u, 1u, 0x56ull, 0x0ull);
    {   /* 00485339 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048533au, 1u, 0x57ull, 0x0ull);
    {   /* 0048533a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048533bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0048533b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048533eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0048533e MOV ECX,EBX */
    s3_instruction(c, 0x00485340u, 5u, 0xfffff8b2e8ull, 0x0ull);
    {   /* 00485340 CALL 0x484bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x485345u);
        CALL_FN(00484bf7);
    }
    s3_verify_return(c, 0x00485345u);
    s3_instruction(c, 0x00485345u, 1u, 0x50ull, 0x0ull);
    {   /* 00485345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485346u, 1u, 0x56ull, 0x0ull);
    {   /* 00485346 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485347u, 1u, 0x57ull, 0x0ull);
    {   /* 00485347 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485348u, 3u, 0x875ffull, 0x0ull);
    {   /* 00485348 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048534bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0048534b MOV ECX,EBX */
    s3_instruction(c, 0x0048534du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0048534d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00485350u, 5u, 0xfffffbd0e8ull, 0x0ull);
    {   /* 00485350 CALL 0x484f25 */
        c->r[4] -= 4; wr32(c->r[4], 0x485355u);
        CALL_FN(00484f25);
    }
    s3_verify_return(c, 0x00485355u);
    s3_instruction(c, 0x00485355u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00485355 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485358u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00485358 MOV ECX,EBX */
    s3_instruction(c, 0x0048535au, 1u, 0x56ull, 0x0ull);
    {   /* 0048535a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048535bu, 1u, 0x57ull, 0x0ull);
    {   /* 0048535b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048535cu, 5u, 0xfffffa42e8ull, 0x0ull);
    {   /* 0048535c CALL 0x484da3 */
        c->r[4] -= 4; wr32(c->r[4], 0x485361u);
        CALL_FN(00484da3);
    }
    s3_verify_return(c, 0x00485361u);
    s3_instruction(c, 0x00485361u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00485361 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00485364u, 5u, 0x158668ull, 0x0ull);
    {   /* 00485364 PUSH 0x1586 */
        uint32_t v_ = 0x1586u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485369u, 1u, 0x50ull, 0x0ull);
    {   /* 00485369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048536au, 5u, 0x319496e8ull, 0x0ull);
    {   /* 0048536a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x48536fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0048536fu);
    s3_instruction(c, 0x0048536fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048536f MOV ECX,EAX */
    s3_instruction(c, 0x00485371u, 5u, 0xfff810dfe8ull, 0x0ull);
    {   /* 00485371 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485376u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485376u);
    s3_instruction(c, 0x00485376u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00485376 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00485378u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485378 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048537au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0048537a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485381u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485388; }  /* 00485381 JE 0x485388 */
    s3_instruction(c, 0x00485383u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00485383 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00485386u, 2u, 0x2ebull, 0x0ull);
    goto L_0048538a;  /* 00485386 JMP 0x48538a */
L_00485388: ;
    s3_instruction(c, 0x00485388u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485388 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048538a: ;
    s3_instruction(c, 0x0048538au, 1u, 0x51ull, 0x0ull);
    {   /* 0048538a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048538bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048538b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048538cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0048538c MOV ECX,EDI */
    s3_instruction(c, 0x0048538eu, 5u, 0xfffa399de8ull, 0x0ull);
    {   /* 0048538e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x485393u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00485393u);
    s3_instruction(c, 0x00485393u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485393 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485397u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00485397 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0048539au, 5u, 0xfff80f40e8ull, 0x0ull);
    {   /* 0048539a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x48539fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0048539fu);
L_0048539f: ;
    s3_instruction(c, 0x0048539fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048539f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004853a2u, 1u, 0x5full, 0x0ull);
    {   /* 004853a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004853a3u, 1u, 0x5eull, 0x0ull);
    {   /* 004853a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004853a4u, 1u, 0x5bull, 0x0ull);
    {   /* 004853a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004853a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004853a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004853acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004853ac LEAVE */
    s3_instruction(c, 0x004853adu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004853ad RET 0xc */
}
void fn_004853b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004853b0u, 5u, 0xa7fd9fb8ull, 0x0ull);
    c->r[0] = 0xa7fd9fu;  /* 004853b0 MOV EAX,0xa7fd9f */
    s3_instruction(c, 0x004853b5u, 5u, 0x5db7dee8ull, 0x0ull);
    {   /* 004853b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4853bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004853bau);
    s3_instruction(c, 0x004853bau, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 004853ba SUB ESP,0xc4 */
        uint32_t a_ = c->r[4], b_ = 0xc4u;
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
    s3_instruction(c, 0x004853c0u, 1u, 0x53ull, 0x0ull);
    {   /* 004853c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004853c1u, 1u, 0x56ull, 0x0ull);
    {   /* 004853c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004853c2u, 1u, 0x57ull, 0x0ull);
    {   /* 004853c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004853c3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004853c3 MOV EDI,ECX */
    s3_instruction(c, 0x004853c5u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 004853c5 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x004853c8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004853c8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004853cau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004853ca MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004853cdu, 5u, 0x333b63e8ull, 0x0ull);
    {   /* 004853cd CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x4853d2u);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x004853d2u);
    s3_instruction(c, 0x004853d2u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 004853d2 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x004853d5u, 3u, 0xbc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[2]));  /* 004853d5 MOV dword ptr [EBP + -0x44],EDX */
    s3_instruction(c, 0x004853d8u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 004853d8 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x004853dbu, 7u, 0xa5ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xa5u));  /* 004853db MOV dword ptr [EBP + -0x14],0xa5 */
L_004853e2: ;
    s3_instruction(c, 0x004853e2u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 004853e2 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x004853e5u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 004853e5 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004853e8u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 004853e8 SHL ESI,0x4 */
    s3_instruction(c, 0x004853ebu, 6u, 0x1d4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1d4u);  /* 004853eb LEA EAX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x004853f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004853f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004853f5u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 004853f5 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x004853f8u, 7u, 0xf8e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0xf8u));  /* 004853f8 MOV dword ptr [EBP + -0x20],0xf8 */
    s3_instruction(c, 0x004853ffu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004853ff MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00485402u, 7u, 0x2c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 00485402 MOV dword ptr [EBP + -0x40],0x2 */
L_00485409: ;
    s3_instruction(c, 0x00485409u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00485409 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0048540cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048540c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048540eu, 4u, 0x80674ffull, 0x0ull);
    {   /* 0048540e PUSH dword ptr [ESI + EAX*0x1 + 0x8] */
        uint32_t v_ = rd32((c->r[6] + c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485412u, 4u, 0x806448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0x8u);  /* 00485412 LEA EAX,dword ptr [ESI + EAX*0x1 + 0x8] */
    s3_instruction(c, 0x00485416u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00485416 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00485419u, 5u, 0xfff7fdc7e8ull, 0x0ull);
    {   /* 00485419 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x48541eu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0048541eu);
    s3_instruction(c, 0x0048541eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0048541e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00485421u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00485421 MOV EAX,ESI */
    s3_instruction(c, 0x00485423u, 2u, 0x103ull, 0x0ull);
    {   /* 00485423 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00485425u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485425 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485428u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00485428 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0048542bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0048542b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0048542eu, 5u, 0xfffa347ce8ull, 0x0ull);
    {   /* 0048542e CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x485433u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00485433u);
    s3_instruction(c, 0x00485433u, 1u, 0x53ull, 0x0ull);
    {   /* 00485433 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485434u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00485434 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00485437u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485437 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048543bu, 5u, 0xfff8f14ce8ull, 0x0ull);
    {   /* 0048543b CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x485440u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00485440u);
    s3_instruction(c, 0x00485440u, 2u, 0xc084ull, 0x0ull);
    {   /* 00485440 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485442u, 6u, 0x588850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004859d0; }  /* 00485442 JNE 0x4859d0 */
    s3_instruction(c, 0x00485448u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485448 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048544bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048544b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048544du, 6u, 0x57d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004859d0; }  /* 0048544d JE 0x4859d0 */
    s3_instruction(c, 0x00485453u, 1u, 0x51ull, 0x0ull);
    {   /* 00485453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485454u, 1u, 0x51ull, 0x0ull);
    {   /* 00485454 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485455u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485455 MOV ECX,ESP */
    s3_instruction(c, 0x00485457u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00485457 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0048545au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0048545a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0048545du, 5u, 0xfffa344de8ull, 0x0ull);
    {   /* 0048545d CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x485462u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00485462u);
    s3_instruction(c, 0x00485462u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485462 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485466u, 5u, 0xfffa2f8de8ull, 0x0ull);
    {   /* 00485466 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x48546bu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x0048546bu);
    s3_instruction(c, 0x0048546bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048546b MOV ECX,EAX */
    s3_instruction(c, 0x0048546du, 5u, 0x144d46e8ull, 0x0ull);
    {   /* 0048546d CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x485472u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x00485472u);
    s3_instruction(c, 0x00485472u, 1u, 0x53ull, 0x0ull);
    {   /* 00485472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485473u, 1u, 0x50ull, 0x0ull);
    {   /* 00485473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485474u, 1u, 0x53ull, 0x0ull);
    {   /* 00485474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485475u, 1u, 0x53ull, 0x0ull);
    {   /* 00485475 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485476u, 1u, 0x53ull, 0x0ull);
    {   /* 00485476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485477u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485477 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0048547au, 5u, 0xfffa2dc5e8ull, 0x0ull);
    {   /* 0048547a CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x48547fu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x0048547fu);
    s3_instruction(c, 0x0048547fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0048547f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00485481u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485481 MOV ECX,EAX */
    s3_instruction(c, 0x00485483u, 3u, 0x452ffull, 0x0ull);
    {   /* 00485483 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x485486u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485486u);
    s3_instruction(c, 0x00485486u, 1u, 0x50ull, 0x0ull);
    {   /* 00485486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485487u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00485487 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048548au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0048548a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048548du, 3u, 0xd8708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffd8u);  /* 0048548d LEA ESI,dword ptr [EAX + -0x28] */
    s3_instruction(c, 0x00485490u, 1u, 0x56ull, 0x0ull);
    {   /* 00485490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485491u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485491 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485494u, 5u, 0xfffa2dabe8ull, 0x0ull);
    {   /* 00485494 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x485499u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x00485499u);
    s3_instruction(c, 0x00485499u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485499 MOV ECX,EAX */
    s3_instruction(c, 0x0048549bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0048549b ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0048549eu, 5u, 0xfffa2d86e8ull, 0x0ull);
    {   /* 0048549e CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x4854a3u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x004854a3u);
    s3_instruction(c, 0x004854a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004854a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004854a4u, 1u, 0x51ull, 0x0ull);
    {   /* 004854a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004854a5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004854a5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004854a8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004854a8 MOV ECX,ESP */
    s3_instruction(c, 0x004854aau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004854aa MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004854adu, 1u, 0x50ull, 0x0ull);
    {   /* 004854ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004854aeu, 5u, 0xfffa2d2ae8ull, 0x0ull);
    {   /* 004854ae CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4854b3u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004854b3u);
    s3_instruction(c, 0x004854b3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004854b3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004854b7u, 5u, 0xfffa2f3ce8ull, 0x0ull);
    {   /* 004854b7 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4854bcu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x004854bcu);
    s3_instruction(c, 0x004854bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004854bc MOV ECX,EAX */
    s3_instruction(c, 0x004854beu, 5u, 0x150f95e8ull, 0x0ull);
    {   /* 004854be CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x4854c3u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x004854c3u);
    s3_instruction(c, 0x004854c3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004854c3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004854c6u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004854c6 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004854c9u, 5u, 0xfffa326fe8ull, 0x0ull);
    {   /* 004854c9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4854ceu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004854ceu);
    s3_instruction(c, 0x004854ceu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004854ce CDQ */
    s3_instruction(c, 0x004854cfu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 004854cf MOV ECX,0xf4240 */
    s3_instruction(c, 0x004854d4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4854d4u);  /* 004854d4 IDIV ECX */
    s3_instruction(c, 0x004854d6u, 3u, 0x2f883ull, 0x0ull);
    {   /* 004854d6 CMP EAX,0x2 */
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
    s3_instruction(c, 0x004854d9u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485511; }  /* 004854d9 JE 0x485511 */
    s3_instruction(c, 0x004854dbu, 3u, 0x3f883ull, 0x0ull);
    {   /* 004854db CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004854deu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485511; }  /* 004854de JE 0x485511 */
    s3_instruction(c, 0x004854e0u, 3u, 0x4f883ull, 0x0ull);
    {   /* 004854e0 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004854e3u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485511; }  /* 004854e3 JE 0x485511 */
    s3_instruction(c, 0x004854e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004854e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004854e8u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004854e8 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004854ebu, 5u, 0xfffa324de8ull, 0x0ull);
    {   /* 004854eb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4854f0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004854f0u);
    s3_instruction(c, 0x004854f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004854f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004854f1u, 5u, 0xedfe8ull, 0x0ull);
    {   /* 004854f1 CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4854f6u);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x004854f6u);
    s3_instruction(c, 0x004854f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004854f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004854f8u, 1u, 0x59ull, 0x0ull);
    {   /* 004854f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004854f9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485511; }  /* 004854f9 JNE 0x485511 */
    s3_instruction(c, 0x004854fbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004854fb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004854feu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004854fe LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00485501u, 5u, 0xfffa3237e8ull, 0x0ull);
    {   /* 00485501 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x485506u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00485506u);
    s3_instruction(c, 0x00485506u, 1u, 0x50ull, 0x0ull);
    {   /* 00485506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485507u, 5u, 0x1339e8ull, 0x0ull);
    {   /* 00485507 CALL 0x486845 */
        c->r[4] -= 4; wr32(c->r[4], 0x48550cu);
        recomp_call(c, 0x486845u);
    }
    s3_verify_return(c, 0x0048550cu);
    s3_instruction(c, 0x0048550cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048550c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048550eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048550e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048550fu, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485559; }  /* 0048550f JE 0x485559 */
L_00485511: ;
    s3_instruction(c, 0x00485511u, 1u, 0x53ull, 0x0ull);
    {   /* 00485511 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485512u, 1u, 0x51ull, 0x0ull);
    {   /* 00485512 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485513u, 6u, 0x1c4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1c4u);  /* 00485513 LEA EAX,dword ptr [EDI + 0x1c4] */
    s3_instruction(c, 0x00485519u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485519 MOV ECX,ESP */
    s3_instruction(c, 0x0048551bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0048551b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0048551eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048551e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048551fu, 5u, 0xfffa2c9ee8ull, 0x0ull);
    {   /* 0048551f CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x485524u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00485524u);
    s3_instruction(c, 0x00485524u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00485524 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485527u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00485527 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0048552au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0048552a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0048552eu, 5u, 0x149ce8ull, 0x0ull);
    {   /* 0048552e CALL 0x4869cf */
        c->r[4] -= 4; wr32(c->r[4], 0x485533u);
        CALL_FN(004869cf);
    }
    s3_verify_return(c, 0x00485533u);
    s3_instruction(c, 0x00485533u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00485533 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485536u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00485536 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485539u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00485539 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0048553cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048553c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048553du, 1u, 0x56ull, 0x0ull);
    {   /* 0048553d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048553eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048553e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048553fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0048553f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485542u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485542 MOV ECX,ESP */
    s3_instruction(c, 0x00485544u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00485544 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00485547u, 1u, 0x50ull, 0x0ull);
    {   /* 00485547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485548u, 5u, 0xfffa2c90e8ull, 0x0ull);
    {   /* 00485548 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x48554du);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0048554du);
    s3_instruction(c, 0x0048554du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048554d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485551u, 5u, 0x502defe8ull, 0x0ull);
    {   /* 00485551 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x485556u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x00485556u);
    s3_instruction(c, 0x00485556u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00485556 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_00485559: ;
    s3_instruction(c, 0x00485559u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485559 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048555cu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0048555c MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00485562u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00485562 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00485565u, 5u, 0xfffa31d3e8ull, 0x0ull);
    {   /* 00485565 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48556au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048556au);
    s3_instruction(c, 0x0048556au, 1u, 0x50ull, 0x0ull);
    {   /* 0048556a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048556bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0048556b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0048556eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048556e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048556fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0048556f MOV ECX,ESI */
    s3_instruction(c, 0x00485571u, 5u, 0x14a0c8e8ull, 0x0ull);
    {   /* 00485571 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x485576u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00485576u);
    s3_instruction(c, 0x00485576u, 5u, 0x8c68ull, 0x0ull);
    {   /* 00485576 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048557bu, 1u, 0x51ull, 0x0ull);
    {   /* 0048557b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048557cu, 6u, 0x1b8c781ull, 0x0ull);
    {   /* 0048557c ADD EDI,0x1b8 */
        uint32_t a_ = c->r[7], b_ = 0x1b8u;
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
    s3_instruction(c, 0x00485582u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485582 MOV ECX,ESP */
    s3_instruction(c, 0x00485584u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00485584 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00485587u, 1u, 0x57ull, 0x0ull);
    {   /* 00485587 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485588u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00485588 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0048558cu, 5u, 0xfffa2eece8ull, 0x0ull);
    {   /* 0048558c CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x485591u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00485591u);
    s3_instruction(c, 0x00485591u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00485591 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00485594u, 1u, 0x50ull, 0x0ull);
    {   /* 00485594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485595u, 5u, 0x503759e8ull, 0x0ull);
    {   /* 00485595 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x48559au);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0048559au);
    s3_instruction(c, 0x0048559au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0048559a ADD ESP,0xc */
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
    s3_instruction(c, 0x0048559du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0048559d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004855a2u, 1u, 0x56ull, 0x0ull);
    {   /* 004855a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855a3u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 004855a3 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004855a9u, 5u, 0xfff7d9d7e8ull, 0x0ull);
    {   /* 004855a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4855aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004855aeu);
    s3_instruction(c, 0x004855aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004855ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855afu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 004855af LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004855b5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004855b5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004855b9u, 5u, 0xfff7d9c7e8ull, 0x0ull);
    {   /* 004855b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4855beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004855beu);
    s3_instruction(c, 0x004855beu, 1u, 0x53ull, 0x0ull);
    {   /* 004855be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855bfu, 1u, 0x53ull, 0x0ull);
    {   /* 004855bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004855c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855c2u, 3u, 0xd075ffull, 0x0ull);
    {   /* 004855c2 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855c5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004855c5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004855c9u, 1u, 0x53ull, 0x0ull);
    {   /* 004855c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855cau, 1u, 0x53ull, 0x0ull);
    {   /* 004855ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855cbu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 004855cb CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4855d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004855d1u);
    s3_instruction(c, 0x004855d1u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004855d1 SHL EAX,0x1 */
    s3_instruction(c, 0x004855d3u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004855d3 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x004855d6u, 3u, 0xfce083ull, 0x0ull);
    {   /* 004855d6 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004855d9u, 5u, 0x5dbbb2e8ull, 0x0ull);
    {   /* 004855d9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4855deu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004855deu);
    s3_instruction(c, 0x004855deu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004855de MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004855e1u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004855e1 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004855e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004855e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855e8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004855e8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004855eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004855ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004855ef MOV ECX,EDI */
    s3_instruction(c, 0x004855f1u, 5u, 0xfffa2eafe8ull, 0x0ull);
    {   /* 004855f1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4855f6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004855f6u);
    s3_instruction(c, 0x004855f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004855f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855f7u, 2u, 0xff6aull, 0x0ull);
    {   /* 004855f7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855f9u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004855f9 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004855fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004855fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004855ffu, 5u, 0xfffa2c22e8ull, 0x0ull);
    {   /* 004855ff CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x485604u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00485604u);
    s3_instruction(c, 0x00485604u, 1u, 0x50ull, 0x0ull);
    {   /* 00485604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485605u, 5u, 0xfffe55a8e8ull, 0x0ull);
    {   /* 00485605 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x48560au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0048560au);
    s3_instruction(c, 0x0048560au, 1u, 0x59ull, 0x0ull);
    {   /* 0048560a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048560bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048560b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048560cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0048560c MOV ECX,ESP */
    s3_instruction(c, 0x0048560eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0048560e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00485611u, 1u, 0x50ull, 0x0ull);
    {   /* 00485611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485612u, 5u, 0xfff7dd6be8ull, 0x0ull);
    {   /* 00485612 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x485617u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00485617u);
    s3_instruction(c, 0x00485617u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00485617 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0048561au, 3u, 0xe0c083ull, 0x0ull);
    {   /* 0048561a ADD EAX,-0x20 */
        uint32_t a_ = c->r[0], b_ = 0xffffffe0u;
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
    s3_instruction(c, 0x0048561du, 1u, 0x50ull, 0x0ull);
    {   /* 0048561d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048561eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0048561e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485621u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485621 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485624u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00485624 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00485628u, 5u, 0xfff8ef49e8ull, 0x0ull);
    {   /* 00485628 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x48562du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0048562du);
    s3_instruction(c, 0x0048562du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048562d MOV ECX,EAX */
    s3_instruction(c, 0x0048562fu, 5u, 0xfffa2179e8ull, 0x0ull);
    {   /* 0048562f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x485634u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00485634u);
    s3_instruction(c, 0x00485634u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00485634 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0048563au, 1u, 0x50ull, 0x0ull);
    {   /* 0048563a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048563bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0048563b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0048563fu, 5u, 0xfff7d2d9e8ull, 0x0ull);
    {   /* 0048563f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x485644u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00485644u);
    s3_instruction(c, 0x00485644u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485644 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485646u, 1u, 0x59ull, 0x0ull);
    {   /* 00485646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485647u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048564f; }  /* 00485647 JGE 0x48564f */
    s3_instruction(c, 0x00485649u, 1u, 0x50ull, 0x0ull);
    {   /* 00485649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048564au, 5u, 0x5da795e8ull, 0x0ull);
    {   /* 0048564a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48564fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048564fu);
L_0048564f: ;
    s3_instruction(c, 0x0048564fu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0048564f LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00485655u, 1u, 0x50ull, 0x0ull);
    {   /* 00485655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485656u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00485656 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0048565au, 5u, 0xfff7d2bee8ull, 0x0ull);
    {   /* 0048565a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48565fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048565fu);
    s3_instruction(c, 0x0048565fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048565f CMP EAX,EBX */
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
    s3_instruction(c, 0x00485661u, 1u, 0x59ull, 0x0ull);
    {   /* 00485661 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485662u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048566a; }  /* 00485662 JGE 0x48566a */
    s3_instruction(c, 0x00485664u, 1u, 0x50ull, 0x0ull);
    {   /* 00485664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485665u, 5u, 0x5da77ae8ull, 0x0ull);
    {   /* 00485665 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48566au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048566au);
L_0048566a: ;
    s3_instruction(c, 0x0048566au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0048566a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048566du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0048566d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0048566fu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0048566f MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00485672u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00485672 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x485675u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485675u);
    s3_instruction(c, 0x00485675u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00485675 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485678u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485680; }  /* 00485678 JNE 0x485680 */
    s3_instruction(c, 0x0048567au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0048567a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048567du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0048567d MOV dword ptr [EBP + -0x24],EAX */
L_00485680: ;
    s3_instruction(c, 0x00485680u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00485680 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00485683u, 6u, 0x1c89839ull, 0x0ull);
    {   /* 00485683 CMP dword ptr [EAX + 0x1c8],EBX */
        uint32_t ad_ = (c->r[0] + 0x1c8u);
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
    s3_instruction(c, 0x00485689u, 6u, 0x1c8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x1c8u);  /* 00485689 LEA EDI,dword ptr [EAX + 0x1c8] */
    s3_instruction(c, 0x0048568fu, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485720; }  /* 0048568f JE 0x485720 */
    s3_instruction(c, 0x00485695u, 2u, 0x36aull, 0x0ull);
    {   /* 00485695 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485697u, 5u, 0xff68ull, 0x0ull);
    {   /* 00485697 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048569cu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 0048569c LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004856a2u, 5u, 0xfff7d904e8ull, 0x0ull);
    {   /* 004856a2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4856a7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004856a7u);
    s3_instruction(c, 0x004856a7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004856a7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004856a9u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 004856a9 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x004856acu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004856ac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004856afu, 2u, 0xc33bull, 0x0ull);
    {   /* 004856af CMP EAX,EBX */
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
    s3_instruction(c, 0x004856b1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004856b1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004856b5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004856c4; }  /* 004856b5 JNE 0x4856c4 */
    s3_instruction(c, 0x004856b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004856b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856bcu, 5u, 0x5da723e8ull, 0x0ull);
    {   /* 004856bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4856c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004856c1u);
    s3_instruction(c, 0x004856c1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004856c1 MOV EAX,dword ptr [EBP + 0x8] */
L_004856c4: ;
    s3_instruction(c, 0x004856c4u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 004856c4 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004856c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004856c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004856c9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004856c9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004856ccu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004856cc MOV EDI,ESP */
    s3_instruction(c, 0x004856ceu, 3u, 0xa875ffull, 0x0ull);
    {   /* 004856ce PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856d1u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 004856d1 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004856d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004856d7 MOVSD */
    s3_instruction(c, 0x004856d8u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004856d8 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004856dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004856db MOVSD */
    s3_instruction(c, 0x004856dcu, 1u, 0x52ull, 0x0ull);
    {   /* 004856dc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856ddu, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 004856dd MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004856e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004856e0 MOVSD */
    s3_instruction(c, 0x004856e1u, 1u, 0x4aull, 0x0ull);
    {   /* 004856e1 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004856e2u, 1u, 0x52ull, 0x0ull);
    {   /* 004856e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004856e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004856e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004856e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004856e7 MOVSD */
    s3_instruction(c, 0x004856e8u, 6u, 0x8091ffull, 0x0ull);
    {   /* 004856e8 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4856eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004856eeu);
    s3_instruction(c, 0x004856eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 004856ee CMP EAX,EBX */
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
    s3_instruction(c, 0x004856f0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00485700; }  /* 004856f0 JGE 0x485700 */
    s3_instruction(c, 0x004856f2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004856f2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856f7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004856f7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856fau, 1u, 0x50ull, 0x0ull);
    {   /* 004856fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004856fbu, 5u, 0x5da6f2e8ull, 0x0ull);
    {   /* 004856fb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x485700u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00485700u);
L_00485700: ;
    s3_instruction(c, 0x00485700u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00485700 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00485706u, 1u, 0x50ull, 0x0ull);
    {   /* 00485706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485707u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00485707 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0048570bu, 5u, 0xfff7d20de8ull, 0x0ull);
    {   /* 0048570b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x485710u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00485710u);
    s3_instruction(c, 0x00485710u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485710 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485712u, 1u, 0x59ull, 0x0ull);
    {   /* 00485712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485713u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048571b; }  /* 00485713 JGE 0x48571b */
    s3_instruction(c, 0x00485715u, 1u, 0x50ull, 0x0ull);
    {   /* 00485715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485716u, 5u, 0x5da6c9e8ull, 0x0ull);
    {   /* 00485716 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48571bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048571bu);
L_0048571b: ;
    s3_instruction(c, 0x0048571bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0048571b MOV ESI,0xbf6300 */
L_00485720: ;
    s3_instruction(c, 0x00485720u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485720 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485723u, 5u, 0xaf238068ull, 0x0ull);
    {   /* 00485723 PUSH 0xaf2380 */
        uint32_t v_ = 0xaf2380u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485728u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00485728 ADD EAX,0x20 */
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
    s3_instruction(c, 0x0048572bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048572b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048572cu, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 0048572c CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x485732u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485732u);
    s3_instruction(c, 0x00485732u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485732 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485734u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0048573f; }  /* 00485734 JL 0x48573f */
    s3_instruction(c, 0x00485736u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00485736 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00485739u, 6u, 0x27f840full, 0x0ull);
    if (c->eflags_zf) { goto L_004859be; }  /* 00485739 JE 0x4859be */
L_0048573f: ;
    s3_instruction(c, 0x0048573fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0048573f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00485742u, 1u, 0x50ull, 0x0ull);
    {   /* 00485742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485743u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485743 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485746u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00485746 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00485749u, 1u, 0x50ull, 0x0ull);
    {   /* 00485749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048574au, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 0048574a CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x485750u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485750u);
    s3_instruction(c, 0x00485750u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485752u, 6u, 0x1988e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004858f0; }  /* 00485752 JLE 0x4858f0 */
    s3_instruction(c, 0x00485758u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 00485758 MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0048575bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0048575b CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048575du, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485789; }  /* 0048575d JE 0x485789 */
    s3_instruction(c, 0x0048575fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0048575f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00485762u, 1u, 0x50ull, 0x0ull);
    {   /* 00485762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485763u, 3u, 0x59c783ull, 0x0ull);
    {   /* 00485763 ADD EDI,0x59 */
        uint32_t a_ = c->r[7], b_ = 0x59u;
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
    s3_instruction(c, 0x00485766u, 1u, 0x57ull, 0x0ull);
    {   /* 00485766 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485767u, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 00485767 CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x48576du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048576du);
    s3_instruction(c, 0x0048576du, 2u, 0xc085ull, 0x0ull);
    {   /* 0048576d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048576fu, 6u, 0x17b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004858f0; }  /* 0048576f JLE 0x4858f0 */
    s3_instruction(c, 0x00485775u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00485775 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00485778u, 5u, 0x5e886e8ull, 0x0ull);
    {   /* 00485778 CALL 0x4e4003 */
        c->r[4] -= 4; wr32(c->r[4], 0x48577du);
        recomp_call(c, 0x4e4003u);
    }
    s3_verify_return(c, 0x0048577du);
    s3_instruction(c, 0x0048577du, 2u, 0xc085ull, 0x0ull);
    {   /* 0048577d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048577fu, 6u, 0x16b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004858f0; }  /* 0048577f JNE 0x4858f0 */
    s3_instruction(c, 0x00485785u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00485785 MOV EAX,EDI */
    s3_instruction(c, 0x00485787u, 2u, 0x6ebull, 0x0ull);
    goto L_0048578f;  /* 00485787 JMP 0x48578f */
L_00485789: ;
    s3_instruction(c, 0x00485789u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485789 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048578cu, 3u, 0x20c083ull, 0x0ull);
    {   /* 0048578c ADD EAX,0x20 */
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
L_0048578f: ;
    s3_instruction(c, 0x0048578fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048578f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485790u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00485790 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00485793u, 1u, 0x51ull, 0x0ull);
    {   /* 00485793 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485794u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00485794 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00485797u, 1u, 0x51ull, 0x0ull);
    {   /* 00485797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485798u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00485798 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0048579bu, 1u, 0x51ull, 0x0ull);
    {   /* 0048579b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048579cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0048579c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0048579fu, 1u, 0x51ull, 0x0ull);
    {   /* 0048579f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004857a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857a1u, 5u, 0x3337d8e8ull, 0x0ull);
    {   /* 004857a1 CALL 0x7b8f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4857a6u);
        CALL_FN(007b8f7e);
    }
    s3_verify_return(c, 0x004857a6u);
    s3_instruction(c, 0x004857a6u, 3u, 0x18c483ull, 0x0ull);
    {   /* 004857a6 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x004857a9u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 004857a9 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x004857acu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004857ac LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004857afu, 5u, 0x146068ull, 0x0ull);
    {   /* 004857af PUSH 0x1460 */
        uint32_t v_ = 0x1460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857b4u, 1u, 0x50ull, 0x0ull);
    {   /* 004857b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857b5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004857b5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004857b9u, 5u, 0x319047e8ull, 0x0ull);
    {   /* 004857b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4857beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004857beu);
    s3_instruction(c, 0x004857beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004857be MOV ECX,EAX */
    s3_instruction(c, 0x004857c0u, 5u, 0xfff80c90e8ull, 0x0ull);
    {   /* 004857c0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4857c5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004857c5u);
    s3_instruction(c, 0x004857c5u, 3u, 0xb475ffull, 0x0ull);
    {   /* 004857c5 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857c8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004857c8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004857cau, 3u, 0xa075ffull, 0x0ull);
    {   /* 004857ca PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857cdu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004857cd MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004857d1u, 3u, 0xac75ffull, 0x0ull);
    {   /* 004857d1 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004857d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857d5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004857d5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004857d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004857d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857d9u, 5u, 0xfffc036de8ull, 0x0ull);
    {   /* 004857d9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4857deu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004857deu);
    s3_instruction(c, 0x004857deu, 3u, 0x14c483ull, 0x0ull);
    {   /* 004857de ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004857e1u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004857e1 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004857e4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004857e4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004857e8u, 5u, 0xfff80af2e8ull, 0x0ull);
    {   /* 004857e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4857edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004857edu);
    s3_instruction(c, 0x004857edu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004857ed MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004857f3u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004857f3 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004857f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004857f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004857fau, 2u, 0xd7ffull, 0x0ull);
    {   /* 004857fa CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4857fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004857fcu);
    s3_instruction(c, 0x004857fcu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004857fc LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00485802u, 1u, 0x56ull, 0x0ull);
    {   /* 00485802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485803u, 1u, 0x50ull, 0x0ull);
    {   /* 00485803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485804u, 5u, 0xfff7d383e8ull, 0x0ull);
    {   /* 00485804 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x485809u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00485809u);
    s3_instruction(c, 0x00485809u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485809 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048580bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048580b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048580cu, 1u, 0x59ull, 0x0ull);
    {   /* 0048580c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048580du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00485815; }  /* 0048580d JGE 0x485815 */
    s3_instruction(c, 0x0048580fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048580f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485810u, 5u, 0x5da5cfe8ull, 0x0ull);
    {   /* 00485810 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x485815u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00485815u);
L_00485815: ;
    s3_instruction(c, 0x00485815u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00485815 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00485818u, 1u, 0x50ull, 0x0ull);
    {   /* 00485818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485819u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00485819 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0048581du, 2u, 0xd7ffull, 0x0ull);
    {   /* 0048581d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x48581fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048581fu);
    s3_instruction(c, 0x0048581fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0048581f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00485822u, 1u, 0x56ull, 0x0ull);
    {   /* 00485822 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485823u, 1u, 0x50ull, 0x0ull);
    {   /* 00485823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485824u, 5u, 0xfff7d363e8ull, 0x0ull);
    {   /* 00485824 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x485829u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00485829u);
    s3_instruction(c, 0x00485829u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485829 CMP EAX,EBX */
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
    s3_instruction(c, 0x0048582bu, 1u, 0x59ull, 0x0ull);
    {   /* 0048582b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048582cu, 1u, 0x59ull, 0x0ull);
    {   /* 0048582c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048582du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00485835; }  /* 0048582d JGE 0x485835 */
    s3_instruction(c, 0x0048582fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048582f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485830u, 5u, 0x5da5afe8ull, 0x0ull);
    {   /* 00485830 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x485835u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00485835u);
L_00485835: ;
    s3_instruction(c, 0x00485835u, 1u, 0x53ull, 0x0ull);
    {   /* 00485835 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485836u, 1u, 0x53ull, 0x0ull);
    {   /* 00485836 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485837u, 2u, 0xff6aull, 0x0ull);
    {   /* 00485837 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485839u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00485839 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048583cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0048583c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00485840u, 1u, 0x53ull, 0x0ull);
    {   /* 00485840 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485841u, 1u, 0x53ull, 0x0ull);
    {   /* 00485841 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485842u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00485842 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x485848u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485848u);
    s3_instruction(c, 0x00485848u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00485848 SHL EAX,0x1 */
    s3_instruction(c, 0x0048584au, 3u, 0x3c083ull, 0x0ull);
    {   /* 0048584a ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0048584du, 3u, 0xfce083ull, 0x0ull);
    {   /* 0048584d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485850u, 5u, 0x5db93be8ull, 0x0ull);
    {   /* 00485850 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x485855u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00485855u);
    s3_instruction(c, 0x00485855u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00485855 MOV ESI,ESP */
    s3_instruction(c, 0x00485857u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00485857 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0048585du, 1u, 0x50ull, 0x0ull);
    {   /* 0048585d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048585eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0048585e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00485861u, 1u, 0x50ull, 0x0ull);
    {   /* 00485861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485862u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00485862 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00485865u, 6u, 0x1c0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1c0u);  /* 00485865 LEA ECX,dword ptr [EAX + 0x1c0] */
    s3_instruction(c, 0x0048586bu, 5u, 0xfffa2c35e8ull, 0x0ull);
    {   /* 0048586b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x485870u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00485870u);
    s3_instruction(c, 0x00485870u, 1u, 0x50ull, 0x0ull);
    {   /* 00485870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485871u, 2u, 0xff6aull, 0x0ull);
    {   /* 00485871 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485873u, 1u, 0x56ull, 0x0ull);
    {   /* 00485873 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485874u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485874 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485877u, 5u, 0xfffa29aae8ull, 0x0ull);
    {   /* 00485877 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x48587cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0048587cu);
    s3_instruction(c, 0x0048587cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048587c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048587du, 5u, 0xfffe5330e8ull, 0x0ull);
    {   /* 0048587d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x485882u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00485882u);
    s3_instruction(c, 0x00485882u, 1u, 0x59ull, 0x0ull);
    {   /* 00485882 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485883u, 1u, 0x59ull, 0x0ull);
    {   /* 00485883 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485884u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485884 MOV ECX,ESP */
    s3_instruction(c, 0x00485886u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00485886 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00485889u, 1u, 0x50ull, 0x0ull);
    {   /* 00485889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048588au, 5u, 0xfff7daf3e8ull, 0x0ull);
    {   /* 0048588a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x48588fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0048588fu);
    s3_instruction(c, 0x0048588fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0048588f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485892u, 3u, 0xf2c083ull, 0x0ull);
    {   /* 00485892 ADD EAX,-0xe */
        uint32_t a_ = c->r[0], b_ = 0xfffffff2u;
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
    s3_instruction(c, 0x00485895u, 1u, 0x50ull, 0x0ull);
    {   /* 00485895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485896u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00485896 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485899u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485899 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048589cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0048589c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004858a0u, 5u, 0xfff8ecd1e8ull, 0x0ull);
    {   /* 004858a0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4858a5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004858a5u);
    s3_instruction(c, 0x004858a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004858a5 MOV ECX,EAX */
    s3_instruction(c, 0x004858a7u, 5u, 0xfffa1f01e8ull, 0x0ull);
    {   /* 004858a7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4858acu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004858acu);
    s3_instruction(c, 0x004858acu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004858ac LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004858afu, 1u, 0x50ull, 0x0ull);
    {   /* 004858af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004858b0u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004858b0 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004858b4u, 5u, 0xfff7d064e8ull, 0x0ull);
    {   /* 004858b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4858b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004858b9u);
    s3_instruction(c, 0x004858b9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004858b9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004858bbu, 1u, 0x59ull, 0x0ull);
    {   /* 004858bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004858bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004858c4; }  /* 004858bc JGE 0x4858c4 */
    s3_instruction(c, 0x004858beu, 1u, 0x50ull, 0x0ull);
    {   /* 004858be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004858bfu, 5u, 0x5da520e8ull, 0x0ull);
    {   /* 004858bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4858c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004858c4u);
L_004858c4: ;
    s3_instruction(c, 0x004858c4u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004858c4 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004858cau, 1u, 0x50ull, 0x0ull);
    {   /* 004858ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004858cbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004858cb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004858cfu, 5u, 0xfff7d049e8ull, 0x0ull);
    {   /* 004858cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4858d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004858d4u);
    s3_instruction(c, 0x004858d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004858d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004858d6u, 1u, 0x59ull, 0x0ull);
    {   /* 004858d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004858d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004858df; }  /* 004858d7 JGE 0x4858df */
    s3_instruction(c, 0x004858d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004858d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004858dau, 5u, 0x5da505e8ull, 0x0ull);
    {   /* 004858da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4858dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004858dfu);
L_004858df: ;
    s3_instruction(c, 0x004858dfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004858df LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004858e2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004858e2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004858e6u, 5u, 0xfff809f4e8ull, 0x0ull);
    {   /* 004858e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4858ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004858ebu);
    s3_instruction(c, 0x004858ebu, 5u, 0xcee9ull, 0x0ull);
    goto L_004859be;  /* 004858eb JMP 0x4859be */
L_004858f0: ;
    s3_instruction(c, 0x004858f0u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004858f0 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004858f6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004858f6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004858f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004858f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004858fau, 2u, 0xd7ffull, 0x0ull);
    {   /* 004858fa CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4858fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004858fcu);
    s3_instruction(c, 0x004858fcu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004858fc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004858ffu, 1u, 0x56ull, 0x0ull);
    {   /* 004858ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485900u, 1u, 0x50ull, 0x0ull);
    {   /* 00485900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485901u, 5u, 0xfff7d286e8ull, 0x0ull);
    {   /* 00485901 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x485906u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00485906u);
    s3_instruction(c, 0x00485906u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485906 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485908u, 1u, 0x59ull, 0x0ull);
    {   /* 00485908 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485909u, 1u, 0x59ull, 0x0ull);
    {   /* 00485909 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048590au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00485912; }  /* 0048590a JGE 0x485912 */
    s3_instruction(c, 0x0048590cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048590c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048590du, 5u, 0x5da4d2e8ull, 0x0ull);
    {   /* 0048590d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x485912u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00485912u);
L_00485912: ;
    s3_instruction(c, 0x00485912u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00485912 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00485918u, 1u, 0x50ull, 0x0ull);
    {   /* 00485918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485919u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00485919 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0048591du, 2u, 0xd7ffull, 0x0ull);
    {   /* 0048591d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x48591fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048591fu);
    s3_instruction(c, 0x0048591fu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0048591f LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00485925u, 1u, 0x56ull, 0x0ull);
    {   /* 00485925 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485926u, 1u, 0x50ull, 0x0ull);
    {   /* 00485926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485927u, 5u, 0xfff7d260e8ull, 0x0ull);
    {   /* 00485927 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x48592cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0048592cu);
    s3_instruction(c, 0x0048592cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048592c CMP EAX,EBX */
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
    s3_instruction(c, 0x0048592eu, 1u, 0x59ull, 0x0ull);
    {   /* 0048592e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048592fu, 1u, 0x59ull, 0x0ull);
    {   /* 0048592f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485930u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00485938; }  /* 00485930 JGE 0x485938 */
    s3_instruction(c, 0x00485932u, 1u, 0x50ull, 0x0ull);
    {   /* 00485932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485933u, 5u, 0x5da4ace8ull, 0x0ull);
    {   /* 00485933 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x485938u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00485938u);
L_00485938: ;
    s3_instruction(c, 0x00485938u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00485938 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0048593bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048593b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048593cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0048593c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00485942u, 1u, 0x50ull, 0x0ull);
    {   /* 00485942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485943u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00485943 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00485946u, 6u, 0x1bc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1bcu);  /* 00485946 LEA ECX,dword ptr [EAX + 0x1bc] */
    s3_instruction(c, 0x0048594cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0048594c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00485950u, 5u, 0xfffa2b50e8ull, 0x0ull);
    {   /* 00485950 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x485955u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00485955u);
    s3_instruction(c, 0x00485955u, 1u, 0x50ull, 0x0ull);
    {   /* 00485955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485956u, 1u, 0x51ull, 0x0ull);
    {   /* 00485956 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485957u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00485957 MOV EAX,ESP */
    s3_instruction(c, 0x00485959u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00485959 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0048595cu, 5u, 0x145e68ull, 0x0ull);
    {   /* 0048595c PUSH 0x145e */
        uint32_t v_ = 0x145eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485961u, 1u, 0x50ull, 0x0ull);
    {   /* 00485961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485962u, 5u, 0x318e9ee8ull, 0x0ull);
    {   /* 00485962 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485967u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485967u);
    s3_instruction(c, 0x00485967u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485967 MOV ECX,EAX */
    s3_instruction(c, 0x00485969u, 5u, 0xfff80924e8ull, 0x0ull);
    {   /* 00485969 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x48596eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0048596eu);
    s3_instruction(c, 0x0048596eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0048596e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485971u, 3u, 0xf2c083ull, 0x0ull);
    {   /* 00485971 ADD EAX,-0xe */
        uint32_t a_ = c->r[0], b_ = 0xfffffff2u;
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
    s3_instruction(c, 0x00485974u, 1u, 0x50ull, 0x0ull);
    {   /* 00485974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485975u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00485975 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485978u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485978 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048597bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0048597b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0048597fu, 5u, 0xfff8ebf2e8ull, 0x0ull);
    {   /* 0048597f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x485984u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00485984u);
    s3_instruction(c, 0x00485984u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485984 MOV ECX,EAX */
    s3_instruction(c, 0x00485986u, 5u, 0xfffa1e22e8ull, 0x0ull);
    {   /* 00485986 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x48598bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0048598bu);
    s3_instruction(c, 0x0048598bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0048598b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00485991u, 1u, 0x50ull, 0x0ull);
    {   /* 00485991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485992u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00485992 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00485996u, 5u, 0xfff7cf82e8ull, 0x0ull);
    {   /* 00485996 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48599bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048599bu);
    s3_instruction(c, 0x0048599bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048599b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048599du, 1u, 0x59ull, 0x0ull);
    {   /* 0048599d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048599eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004859a6; }  /* 0048599e JGE 0x4859a6 */
    s3_instruction(c, 0x004859a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004859a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004859a1u, 5u, 0x5da43ee8ull, 0x0ull);
    {   /* 004859a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4859a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004859a6u);
L_004859a6: ;
    s3_instruction(c, 0x004859a6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004859a6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004859a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004859a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004859aau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004859aa MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004859aeu, 5u, 0xfff7cf6ae8ull, 0x0ull);
    {   /* 004859ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4859b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004859b3u);
    s3_instruction(c, 0x004859b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004859b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004859b5u, 1u, 0x59ull, 0x0ull);
    {   /* 004859b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004859b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004859be; }  /* 004859b6 JGE 0x4859be */
    s3_instruction(c, 0x004859b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004859b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004859b9u, 5u, 0x5da426e8ull, 0x0ull);
    {   /* 004859b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4859beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004859beu);
L_004859be: ;
    s3_instruction(c, 0x004859beu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004859be LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004859c1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004859c1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004859c5u, 5u, 0xfff80915e8ull, 0x0ull);
    {   /* 004859c5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4859cau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004859cau);
    s3_instruction(c, 0x004859cau, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 004859ca MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004859cdu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 004859cd MOV EDI,dword ptr [EBP + -0x2c] */
L_004859d0: ;
    s3_instruction(c, 0x004859d0u, 7u, 0xc9e06d81ull, 0x0ull);
    {   /* 004859d0 SUB dword ptr [EBP + -0x20],0xc9 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004859d7u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 004859d7 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004859dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004859da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004859deu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004859ec; }  /* 004859de JE 0x4859ec */
    s3_instruction(c, 0x004859e0u, 1u, 0x53ull, 0x0ull);
    {   /* 004859e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004859e1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004859e1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004859e4u, 5u, 0xfffa3067e8ull, 0x0ull);
    {   /* 004859e4 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4859e9u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004859e9u);
    s3_instruction(c, 0x004859e9u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004859e9 MOV dword ptr [EBP + -0x18],EBX */
L_004859ec: ;
    s3_instruction(c, 0x004859ecu, 4u, 0x4d84583ull, 0x0ull);
    {   /* 004859ec ADD dword ptr [EBP + -0x28],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x004859f0u, 3u, 0xc04dffull, 0x0ull);
    {   /* 004859f0 DEC dword ptr [EBP + -0x40] */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x004859f3u, 6u, 0xfffffa10850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00485409; }  /* 004859f3 JNE 0x485409 */
    s3_instruction(c, 0x004859f9u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 004859f9 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004859fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004859fc CMP EAX,EBX */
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
    s3_instruction(c, 0x004859feu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004859fe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00485a01u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485a09; }  /* 00485a01 JE 0x485a09 */
    s3_instruction(c, 0x00485a03u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00485a03 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00485a05u, 1u, 0x50ull, 0x0ull);
    {   /* 00485a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485a06u, 3u, 0x851ffull, 0x0ull);
    {   /* 00485a06 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x485a09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485a09u);
L_00485a09: ;
    s3_instruction(c, 0x00485a09u, 4u, 0x28ec4583ull, 0x0ull);
    {   /* 00485a09 ADD dword ptr [EBP + -0x14],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x00485a0du, 3u, 0xc845ffull, 0x0ull);
    {   /* 00485a0d INC dword ptr [EBP + -0x38] */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00485a10u, 7u, 0x16dec7d81ull, 0x0ull);
    {   /* 00485a10 CMP dword ptr [EBP + -0x14],0x16d */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x16du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485a17u, 6u, 0xfffff9c58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004853e2; }  /* 00485a17 JL 0x4853e2 */
    s3_instruction(c, 0x00485a1du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00485a1d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485a20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485a20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485a24u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485a24 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485a26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485a2e; }  /* 00485a26 JE 0x485a2e */
    s3_instruction(c, 0x00485a28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00485a28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00485a2au, 1u, 0x50ull, 0x0ull);
    {   /* 00485a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485a2bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00485a2b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x485a2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485a2eu);
L_00485a2e: ;
    s3_instruction(c, 0x00485a2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00485a2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00485a31u, 6u, 0xffffff24a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff24u);  /* 00485a31 LEA ESP,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00485a37u, 1u, 0x5full, 0x0ull);
    {   /* 00485a37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00485a38u, 1u, 0x5eull, 0x0ull);
    {   /* 00485a38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00485a39u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00485a39 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00485a40u, 1u, 0x5bull, 0x0ull);
    {   /* 00485a40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00485a41u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00485a41 LEAVE */
    s3_instruction(c, 0x00485a42u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00485a42 RET 0x4 */
}
static void body_00485c3f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x485dbeu: goto L_00485dbe;
    default: break;
    }
    s3_instruction(c, 0x00485c3fu, 5u, 0xa7fdeab8ull, 0x0ull);
    c->r[0] = 0xa7fdeau;  /* 00485c3f MOV EAX,0xa7fdea */
    s3_instruction(c, 0x00485c44u, 5u, 0x5daf4fe8ull, 0x0ull);
    {   /* 00485c44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x485c49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00485c49u);
    s3_instruction(c, 0x00485c49u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00485c49 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00485c4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00485c4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c4du, 1u, 0x56ull, 0x0ull);
    {   /* 00485c4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00485c4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c4fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00485c4f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485c51u, 6u, 0x1ccb939ull, 0x0ull);
    {   /* 00485c51 CMP dword ptr [ECX + 0x1cc],EDI */
        uint32_t ad_ = (c->r[1] + 0x1ccu);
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
    s3_instruction(c, 0x00485c57u, 6u, 0x161850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00485dbe; }  /* 00485c57 JNE 0x485dbe */
    s3_instruction(c, 0x00485c5du, 6u, 0xd0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd0u));  /* 00485c5d MOV ECX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x00485c63u, 2u, 0x16aull, 0x0ull);
    {   /* 00485c63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c65u, 1u, 0x5bull, 0x0ull);
    {   /* 00485c65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00485c66u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00485c66 CMP ECX,EBX */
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
    s3_instruction(c, 0x00485c68u, 6u, 0x1508e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00485dbe; }  /* 00485c68 JLE 0x485dbe */
    s3_instruction(c, 0x00485c6eu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00485c6e MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00485c74u, 1u, 0x57ull, 0x0ull);
    {   /* 00485c74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c75u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00485c75 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485c7a MOV ECX,ESI */
    s3_instruction(c, 0x00485c7cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00485c7c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00485c7fu, 5u, 0xffffff73e8ull, 0x0ull);
    {   /* 00485c7f CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x485c84u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00485c84u);
    s3_instruction(c, 0x00485c84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485c84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485c86u, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485dbe; }  /* 00485c86 JE 0x485dbe */
    s3_instruction(c, 0x00485c8cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00485c8c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00485c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00485c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485c90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485c90 MOV ECX,ESI */
    s3_instruction(c, 0x00485c92u, 5u, 0xfffa0074e8ull, 0x0ull);
    {   /* 00485c92 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x485c97u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00485c97u);
    s3_instruction(c, 0x00485c97u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00485c97 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00485c9au, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00485c9a MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00485c9du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485cab; }  /* 00485c9d JE 0x485cab */
    s3_instruction(c, 0x00485c9fu, 1u, 0x57ull, 0x0ull);
    {   /* 00485c9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ca0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00485ca0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00485ca3u, 5u, 0xfffa2f9ce8ull, 0x0ull);
    {   /* 00485ca3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x485ca8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00485ca8u);
    s3_instruction(c, 0x00485ca8u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00485ca8 MOV dword ptr [EBP + -0x20],EDI */
L_00485cab: ;
    s3_instruction(c, 0x00485cabu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00485cab PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485cb0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00485cb0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00485cb5u, 5u, 0xfff7d3abe8ull, 0x0ull);
    {   /* 00485cb5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x485cbau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00485cbau);
    TAIL_FN2(00485cba); return;
L_00485dbe: ;
    s3_instruction(c, 0x00485dbeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00485dbe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00485dc1u, 1u, 0x5full, 0x0ull);
    {   /* 00485dc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00485dc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00485dc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00485dc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00485dc3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00485dcau, 1u, 0x5bull, 0x0ull);
    {   /* 00485dca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00485dcbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00485dcb LEAVE */
    s3_instruction(c, 0x00485dccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00485dcc RET */
}
void fn_00485c3f(X86 *RECOMP_CTX c) { body_00485c3f(c, 0u); }
void fn_00485dbe(X86 *RECOMP_CTX c) { body_00485c3f(c, 0x485dbeu); }
void fn_00485cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00485cbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485cba MOV ECX,EAX */
    s3_instruction(c, 0x00485cbcu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00485cbc MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00485cbfu, 2u, 0xcf3bull, 0x0ull);
    {   /* 00485cbf CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485cc1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00485cc1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00485cc4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485ccd; }  /* 00485cc4 JE 0x485ccd */
    s3_instruction(c, 0x00485cc6u, 5u, 0x51d4e2e8ull, 0x0ull);
    {   /* 00485cc6 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x485ccbu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00485ccbu);
    s3_instruction(c, 0x00485ccbu, 2u, 0x2ebull, 0x0ull);
    goto L_00485ccf;  /* 00485ccb JMP 0x485ccf */
L_00485ccd: ;
    s3_instruction(c, 0x00485ccdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00485ccd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485ccf: ;
    s3_instruction(c, 0x00485ccfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485ccf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485cd3u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00485cd3 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00485cd6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00485cd6 NEG EAX */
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
    s3_instruction(c, 0x00485cd8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00485cd8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00485cdau, 2u, 0xc123ull, 0x0ull);
    {   /* 00485cda AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485cdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485cdc MOV ECX,EAX */
    s3_instruction(c, 0x00485cdeu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00485cde ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00485ce1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00485ce1 NEG ECX */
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
    s3_instruction(c, 0x00485ce3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00485ce3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00485ce5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00485ce5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485ce7u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00485ce7 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00485ceau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485cea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485cedu, 5u, 0xfffa2cdbe8ull, 0x0ull);
    {   /* 00485ced CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x485cf2u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00485cf2u);
    s3_instruction(c, 0x00485cf2u, 1u, 0x57ull, 0x0ull);
    {   /* 00485cf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485cf3u, 1u, 0x53ull, 0x0ull);
    {   /* 00485cf3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485cf4u, 1u, 0x51ull, 0x0ull);
    {   /* 00485cf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485cf5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00485cf5 MOV EAX,ESP */
    s3_instruction(c, 0x00485cf7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00485cf7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00485cfau, 5u, 0x19c68ull, 0x0ull);
    {   /* 00485cfa PUSH 0x19c */
        uint32_t v_ = 0x19cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00485cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d00u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00485d00 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00485d03u, 5u, 0x318afde8ull, 0x0ull);
    {   /* 00485d03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485d08u);
    s3_instruction(c, 0x00485d08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485d08 MOV ECX,EAX */
    s3_instruction(c, 0x00485d0au, 5u, 0xfff80746e8ull, 0x0ull);
    {   /* 00485d0a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d0fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485d0fu);
    s3_instruction(c, 0x00485d0fu, 1u, 0x57ull, 0x0ull);
    {   /* 00485d0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d10u, 2u, 0x26aull, 0x0ull);
    {   /* 00485d10 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485d12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485d15u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00485d15 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00485d18u, 5u, 0xfffa296be8ull, 0x0ull);
    {   /* 00485d18 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d1du);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00485d1du);
    s3_instruction(c, 0x00485d1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485d1d MOV ECX,EAX */
    s3_instruction(c, 0x00485d1fu, 5u, 0x52682ee8ull, 0x0ull);
    {   /* 00485d1f CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d24u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00485d24u);
    s3_instruction(c, 0x00485d24u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 00485d24 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d2au, 6u, 0xa5c681ull, 0x0ull);
    {   /* 00485d2a ADD ESI,0xa5 */
        uint32_t a_ = c->r[6], b_ = 0xa5u;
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
    s3_instruction(c, 0x00485d30u, 1u, 0x56ull, 0x0ull);
    {   /* 00485d30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d31u, 5u, 0xfff9082de8ull, 0x0ull);
    {   /* 00485d31 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d36u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00485d36u);
    s3_instruction(c, 0x00485d36u, 1u, 0x59ull, 0x0ull);
    {   /* 00485d36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485d37u, 1u, 0x59ull, 0x0ull);
    {   /* 00485d37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485d38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00485d38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485d3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00485d3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d3cu, 2u, 0xa6aull, 0x0ull);
    {   /* 00485d3c PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00485d3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00485d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d40u, 1u, 0x53ull, 0x0ull);
    {   /* 00485d40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d41u, 1u, 0x53ull, 0x0ull);
    {   /* 00485d41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d42u, 5u, 0x5269ebe8ull, 0x0ull);
    {   /* 00485d42 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d47u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x00485d47u);
    s3_instruction(c, 0x00485d47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00485d47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485d4au, 5u, 0x51e0e9e8ull, 0x0ull);
    {   /* 00485d4a CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d4fu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00485d4fu);
    s3_instruction(c, 0x00485d4fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00485d4f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00485d52u, 5u, 0x67e4ae8ull, 0x0ull);
    {   /* 00485d52 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d57u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00485d57u);
    s3_instruction(c, 0x00485d57u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485d57 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485d59u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00485db2); return; }  /* 00485d59 JNE 0x485db2 */
    s3_instruction(c, 0x00485d5bu, 2u, 0x7b6aull, 0x0ull);
    {   /* 00485d5b PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d5du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485d5d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485d60u, 5u, 0x266c69e8ull, 0x0ull);
    {   /* 00485d60 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x485d65u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00485d65u);
    s3_instruction(c, 0x00485d65u, 2u, 0x106aull, 0x0ull);
    {   /* 00485d65 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d67u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485d67 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485d6au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00485d6a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00485d6eu, 5u, 0xfff807d6e8ull, 0x0ull);
    {   /* 00485d6e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d73u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00485d73u);
    s3_instruction(c, 0x00485d73u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00485d73 MOV EAX,dword ptr [EBP + -0x18] */
    TAIL_FN(00485d76); return;
}
static void body_00485d76(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x485db2u: goto L_00485db2;
    default: break;
    }
    s3_instruction(c, 0x00485d76u, 6u, 0xd8b0ffull, 0x0ull);
    {   /* 00485d76 PUSH dword ptr [EAX + 0xd8] */
        uint32_t v_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d7cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485d7c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485d7fu, 5u, 0xfff80822e8ull, 0x0ull);
    {   /* 00485d7f CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x485d84u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00485d84u);
    s3_instruction(c, 0x00485d84u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00485d84 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00485d8au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00485d8a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485d8du, 1u, 0x50ull, 0x0ull);
    {   /* 00485d8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485d8eu, 5u, 0x105e8e8ull, 0x0ull);
    {   /* 00485d8e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x485d93u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00485d93u);
    s3_instruction(c, 0x00485d93u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00485d93 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485d96u, 6u, 0x20a49e89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[3]));  /* 00485d96 MOV dword ptr [ESI + 0x20a4],EBX */
    s3_instruction(c, 0x00485d9cu, 5u, 0x5014b6e8ull, 0x0ull);
    {   /* 00485d9c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x485da1u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00485da1u);
    s3_instruction(c, 0x00485da1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00485da1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00485da4u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00485da4 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00485daau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00485daa MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00485dadu, 5u, 0xfffa2f3fe8ull, 0x0ull);
    {   /* 00485dad CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x485db2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00485db2u);
L_00485db2: ;
    s3_instruction(c, 0x00485db2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485db2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485db6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485db6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485db9u, 5u, 0xfffa2c2ce8ull, 0x0ull);
    {   /* 00485db9 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x485dbeu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00485dbeu);
    TAIL_FN2(00485dbe); return;
}
void fn_00485d76(X86 *RECOMP_CTX c) { body_00485d76(c, 0u); }
void fn_00485db2(X86 *RECOMP_CTX c) { body_00485d76(c, 0x485db2u); }
void fn_00485dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00485dcdu, 5u, 0xa7fe3cb8ull, 0x0ull);
    c->r[0] = 0xa7fe3cu;  /* 00485dcd MOV EAX,0xa7fe3c */
    s3_instruction(c, 0x00485dd2u, 5u, 0x5dadc1e8ull, 0x0ull);
    {   /* 00485dd2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x485dd7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00485dd7u);
    s3_instruction(c, 0x00485dd7u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00485dd7 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00485ddau, 1u, 0x53ull, 0x0ull);
    {   /* 00485dda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ddbu, 1u, 0x56ull, 0x0ull);
    {   /* 00485ddb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ddcu, 1u, 0x57ull, 0x0ull);
    {   /* 00485ddc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485dddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00485ddd MOV ESI,ECX */
    s3_instruction(c, 0x00485ddfu, 5u, 0x333151e8ull, 0x0ull);
    {   /* 00485ddf CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x485de4u);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x00485de4u);
    s3_instruction(c, 0x00485de4u, 2u, 0xff6aull, 0x0ull);
    {   /* 00485de4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485de6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00485de6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485de8u, 2u, 0xff33ull, 0x0ull);
    {   /* 00485de8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485deau, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00485dea PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485defu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00485def LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485df2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00485df2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00485df5u, 3u, 0xb45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[2]));  /* 00485df5 MOV dword ptr [EBP + -0x4c],EDX */
    s3_instruction(c, 0x00485df8u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00485df8 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00485dfbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00485dfb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00485dfeu, 5u, 0xfff8e814e8ull, 0x0ull);
    {   /* 00485dfe CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x485e03u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00485e03u);
    s3_instruction(c, 0x00485e03u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00485e03 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00485e06u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00485e06 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00485e09u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00485e09 MOV dword ptr [EBP + -0x28],EBX */
L_00485e0c: ;
    s3_instruction(c, 0x00485e0cu, 6u, 0x1d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d8u));  /* 00485e0c MOV EAX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x00485e12u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485e12 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485e14u, 6u, 0x1f1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048600b; }  /* 00485e14 JE 0x48600b */
    s3_instruction(c, 0x00485e1au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00485e1a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00485e1du, 3u, 0xfc483bull, 0x0ull);
    {   /* 00485e1d CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00485e20u, 6u, 0x1e5830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0048600b; }  /* 00485e20 JAE 0x48600b */
    s3_instruction(c, 0x00485e26u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00485e26 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00485e29u, 6u, 0x1d88603ull, 0x0ull);
    {   /* 00485e29 ADD EAX,dword ptr [ESI + 0x1d8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1d8u));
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
    s3_instruction(c, 0x00485e2fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00485e2f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00485e32u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00485e32 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00485e35u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00485e35 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00485e38u, 5u, 0xfffa2a72e8ull, 0x0ull);
    {   /* 00485e38 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x485e3du);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00485e3du);
    s3_instruction(c, 0x00485e3du, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00485e3d MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485e40u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00485e40 CMP ECX,EBX */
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
    s3_instruction(c, 0x00485e42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485e42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485e46u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485feb; }  /* 00485e46 JE 0x485feb */
    s3_instruction(c, 0x00485e4cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00485e4c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00485e4eu, 3u, 0x1450ffull, 0x0ull);
    {   /* 00485e4e CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x485e51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485e51u);
    s3_instruction(c, 0x00485e51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485e51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485e53u, 6u, 0x192840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485feb; }  /* 00485e53 JE 0x485feb */
    s3_instruction(c, 0x00485e59u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00485e59 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485e5cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00485e5c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00485e5eu, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00485e5e MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x00485e65u, 2u, 0xff33ull, 0x0ull);
    {   /* 00485e65 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485e67u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00485e67 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x485e6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485e6au);
    s3_instruction(c, 0x00485e6au, 3u, 0x3f883ull, 0x0ull);
    {   /* 00485e6a CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485e6du, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00485e6d MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485e70u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485e74; }  /* 00485e70 JNE 0x485e74 */
    s3_instruction(c, 0x00485e72u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00485e72 MOV EDI,EAX */
L_00485e74: ;
    s3_instruction(c, 0x00485e74u, 5u, 0xaf238068ull, 0x0ull);
    {   /* 00485e74 PUSH 0xaf2380 */
        uint32_t v_ = 0xaf2380u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485e79u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00485e79 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00485e7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00485e7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485e7du, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 00485e7d CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x485e83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485e83u);
    s3_instruction(c, 0x00485e83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485e83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485e85u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00485e8f; }  /* 00485e85 JL 0x485e8f */
    s3_instruction(c, 0x00485e87u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00485e87 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485e89u, 6u, 0x159840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485fe8; }  /* 00485e89 JE 0x485fe8 */
L_00485e8f: ;
    s3_instruction(c, 0x00485e8fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00485e8f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00485e92u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00485e92 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00485e95u, 1u, 0x50ull, 0x0ull);
    {   /* 00485e95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485e96u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00485e96 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485e99u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00485e99 ADD EAX,0x20 */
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
    s3_instruction(c, 0x00485e9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00485e9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485e9du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485e9d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485ea1u, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 00485ea1 CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x485ea7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485ea7u);
    s3_instruction(c, 0x00485ea7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485ea7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485ea9u, 6u, 0x838e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00485f32; }  /* 00485ea9 JLE 0x485f32 */
    s3_instruction(c, 0x00485eafu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00485eaf CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485eb1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485ed8; }  /* 00485eb1 JE 0x485ed8 */
    s3_instruction(c, 0x00485eb3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00485eb3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00485eb6u, 3u, 0x59478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x59u);  /* 00485eb6 LEA EAX,dword ptr [EDI + 0x59] */
    s3_instruction(c, 0x00485eb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00485eb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ebau, 1u, 0x50ull, 0x0ull);
    {   /* 00485eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ebbu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00485ebb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00485ebeu, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 00485ebe CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x485ec4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485ec4u);
    s3_instruction(c, 0x00485ec4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485ec4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485ec6u, 2u, 0x6a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00485f32; }  /* 00485ec6 JLE 0x485f32 */
    s3_instruction(c, 0x00485ec8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00485ec8 MOV ECX,EDI */
    s3_instruction(c, 0x00485ecau, 5u, 0x5e134e8ull, 0x0ull);
    {   /* 00485eca CALL 0x4e4003 */
        c->r[4] -= 4; wr32(c->r[4], 0x485ecfu);
        recomp_call(c, 0x4e4003u);
    }
    s3_verify_return(c, 0x00485ecfu);
    s3_instruction(c, 0x00485ecfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00485ecf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485ed1u, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00485f32; }  /* 00485ed1 JNE 0x485f32 */
    s3_instruction(c, 0x00485ed3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00485ed3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00485ed6u, 2u, 0x6ebull, 0x0ull);
    goto L_00485ede;  /* 00485ed6 JMP 0x485ede */
L_00485ed8: ;
    s3_instruction(c, 0x00485ed8u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00485ed8 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485edbu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00485edb ADD EAX,0x20 */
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
L_00485ede: ;
    s3_instruction(c, 0x00485edeu, 1u, 0x53ull, 0x0ull);
    {   /* 00485ede PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485edfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00485edf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00485ee2u, 1u, 0x51ull, 0x0ull);
    {   /* 00485ee2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ee3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00485ee3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00485ee6u, 1u, 0x51ull, 0x0ull);
    {   /* 00485ee6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ee7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00485ee7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00485eeau, 1u, 0x51ull, 0x0ull);
    {   /* 00485eea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485eebu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00485eeb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00485eeeu, 1u, 0x51ull, 0x0ull);
    {   /* 00485eee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485eefu, 1u, 0x50ull, 0x0ull);
    {   /* 00485eef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ef0u, 5u, 0x333089e8ull, 0x0ull);
    {   /* 00485ef0 CALL 0x7b8f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x485ef5u);
        CALL_FN(007b8f7e);
    }
    s3_verify_return(c, 0x00485ef5u);
    s3_instruction(c, 0x00485ef5u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00485ef5 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00485ef8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00485ef8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00485efbu, 5u, 0x146068ull, 0x0ull);
    {   /* 00485efb PUSH 0x1460 */
        uint32_t v_ = 0x1460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f00u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f01u, 5u, 0x3188ffe8ull, 0x0ull);
    {   /* 00485f01 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f06u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485f06u);
    s3_instruction(c, 0x00485f06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485f06 MOV ECX,EAX */
    s3_instruction(c, 0x00485f08u, 5u, 0xfff80548e8ull, 0x0ull);
    {   /* 00485f08 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f0du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485f0du);
    s3_instruction(c, 0x00485f0du, 3u, 0xd075ffull, 0x0ull);
    {   /* 00485f0d PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f10u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00485f10 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00485f12u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00485f12 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f15u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00485f15 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00485f19u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00485f19 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00485f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f1du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00485f1d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f21u, 5u, 0xfffbfc25e8ull, 0x0ull);
    {   /* 00485f21 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x485f26u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00485f26u);
    s3_instruction(c, 0x00485f26u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00485f26 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00485f29u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485f29 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485f2du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00485f2d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00485f30u, 2u, 0x29ebull, 0x0ull);
    goto L_00485f5b;  /* 00485f30 JMP 0x485f5b */
L_00485f32: ;
    s3_instruction(c, 0x00485f32u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00485f32 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00485f35u, 5u, 0x145e68ull, 0x0ull);
    {   /* 00485f35 PUSH 0x145e */
        uint32_t v_ = 0x145eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00485f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f3bu, 5u, 0x3188c5e8ull, 0x0ull);
    {   /* 00485f3b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f40u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485f40u);
    s3_instruction(c, 0x00485f40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485f40 MOV ECX,EAX */
    s3_instruction(c, 0x00485f42u, 5u, 0xfff8050ee8ull, 0x0ull);
    {   /* 00485f42 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f47u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485f47u);
    s3_instruction(c, 0x00485f47u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00485f48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485f4bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00485f4b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00485f4fu, 5u, 0xfff92275e8ull, 0x0ull);
    {   /* 00485f4f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f54u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00485f54u);
    s3_instruction(c, 0x00485f54u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485f54 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485f58u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00485f58 LEA ECX,dword ptr [EBP + -0x40] */
L_00485f5b: ;
    s3_instruction(c, 0x00485f5bu, 5u, 0xfff8037fe8ull, 0x0ull);
    {   /* 00485f5b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485f60u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485f60u);
    s3_instruction(c, 0x00485f60u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00485f60 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00485f63u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00485f63 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00485f69u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00485f69 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00485f6cu, 5u, 0xfffa27cce8ull, 0x0ull);
    {   /* 00485f6c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x485f71u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00485f71u);
    s3_instruction(c, 0x00485f71u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f72u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00485f72 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f76u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00485f76 MOV ECX,EDI */
    s3_instruction(c, 0x00485f78u, 5u, 0x1496c1e8ull, 0x0ull);
    {   /* 00485f78 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x485f7du);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00485f7du);
    s3_instruction(c, 0x00485f7du, 2u, 0x646aull, 0x0ull);
    {   /* 00485f7d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00485f7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f80u, 6u, 0x1b8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1b8u);  /* 00485f80 LEA EAX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x00485f86u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00485f86 MOV ECX,ESP */
    s3_instruction(c, 0x00485f88u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00485f88 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00485f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00485f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f8cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00485f8c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00485f90u, 5u, 0xfffa24e8e8ull, 0x0ull);
    {   /* 00485f90 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x485f95u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00485f95u);
    s3_instruction(c, 0x00485f95u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00485f95 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00485f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485f99u, 5u, 0x502d55e8ull, 0x0ull);
    {   /* 00485f99 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x485f9eu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00485f9eu);
    s3_instruction(c, 0x00485f9eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00485f9e ADD ESP,0xc */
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
    s3_instruction(c, 0x00485fa1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00485fa1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485fa4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00485fa4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485fa7u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00485fa7 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485faau, 5u, 0xaf245068ull, 0x0ull);
    {   /* 00485faa PUSH 0xaf2450 */
        uint32_t v_ = 0xaf2450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00485faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485fb0u, 5u, 0xfffbfb96e8ull, 0x0ull);
    {   /* 00485fb0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x485fb5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00485fb5u);
    s3_instruction(c, 0x00485fb5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00485fb5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485fb8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00485fb8 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00485fbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00485fbb CMP EAX,EBX */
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
    s3_instruction(c, 0x00485fbdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485fc4; }  /* 00485fbd JE 0x485fc4 */
    s3_instruction(c, 0x00485fbfu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00485fbf MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00485fc2u, 2u, 0x2ebull, 0x0ull);
    goto L_00485fc6;  /* 00485fc2 JMP 0x485fc6 */
L_00485fc4: ;
    s3_instruction(c, 0x00485fc4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00485fc4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485fc6: ;
    s3_instruction(c, 0x00485fc6u, 1u, 0x51ull, 0x0ull);
    {   /* 00485fc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485fc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00485fc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485fc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00485fc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00485fcbu, 5u, 0xfffa2d60e8ull, 0x0ull);
    {   /* 00485fcb CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x485fd0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00485fd0u);
    s3_instruction(c, 0x00485fd0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485fd0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485fd3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00485fd3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00485fd7u, 5u, 0xfff80303e8ull, 0x0ull);
    {   /* 00485fd7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485fdcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485fdcu);
    s3_instruction(c, 0x00485fdcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00485fdc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00485fdfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485fdf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485fe3u, 5u, 0xfff802f7e8ull, 0x0ull);
    {   /* 00485fe3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x485fe8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00485fe8u);
L_00485fe8: ;
    s3_instruction(c, 0x00485fe8u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00485fe8 MOV EDI,dword ptr [EBP + -0x1c] */
L_00485feb: ;
    s3_instruction(c, 0x00485febu, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 00485feb CMP dword ptr [EBP + -0x44],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00485feeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00485fee MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00485ff1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485fff; }  /* 00485ff1 JE 0x485fff */
    s3_instruction(c, 0x00485ff3u, 1u, 0x53ull, 0x0ull);
    {   /* 00485ff3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ff4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00485ff4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00485ff7u, 5u, 0xfffa2a54e8ull, 0x0ull);
    {   /* 00485ff7 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x485ffcu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00485ffcu);
    s3_instruction(c, 0x00485ffcu, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 00485ffc MOV dword ptr [EBP + -0x44],EBX */
L_00485fff: ;
    s3_instruction(c, 0x00485fffu, 3u, 0xdc45ffull, 0x0ull);
    {   /* 00485fff INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00486002u, 4u, 0x10d84583ull, 0x0ull);
    {   /* 00486002 ADD dword ptr [EBP + -0x28],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00486006u, 5u, 0xfffffe01e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00485e0c;  /* 00486006 JMP 0x485e0c */
L_0048600b: ;
    s3_instruction(c, 0x0048600bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0048600b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048600eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048600e CMP EAX,EBX */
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
    s3_instruction(c, 0x00486010u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004860a0; }  /* 00486010 JE 0x4860a0 */
    s3_instruction(c, 0x00486016u, 2u, 0x1838ull, 0x0ull);
    {   /* 00486016 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486018u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_004860a0; }  /* 00486018 JE 0x4860a0 */
    s3_instruction(c, 0x0048601eu, 5u, 0xaf1e28bfull, 0x0ull);
    c->r[7] = 0xaf1e28u;  /* 0048601e MOV EDI,0xaf1e28 */
    s3_instruction(c, 0x00486023u, 1u, 0x57ull, 0x0ull);
    {   /* 00486023 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486024u, 5u, 0x5db467e8ull, 0x0ull);
    {   /* 00486024 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x486029u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00486029u);
    s3_instruction(c, 0x00486029u, 1u, 0x59ull, 0x0ull);
    {   /* 00486029 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048602au, 1u, 0x50ull, 0x0ull);
    {   /* 0048602a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048602bu, 1u, 0x57ull, 0x0ull);
    {   /* 0048602b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048602cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048602c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048602fu, 5u, 0xfffa2cfce8ull, 0x0ull);
    {   /* 0048602f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x486034u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00486034u);
    s3_instruction(c, 0x00486034u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00486034 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00486037u, 5u, 0x145f68ull, 0x0ull);
    {   /* 00486037 PUSH 0x145f */
        uint32_t v_ = 0x145fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048603cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048603c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048603du, 5u, 0x3187c3e8ull, 0x0ull);
    {   /* 0048603d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x486042u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00486042u);
    s3_instruction(c, 0x00486042u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00486042 MOV ECX,EAX */
    s3_instruction(c, 0x00486044u, 5u, 0xfff8040ce8ull, 0x0ull);
    {   /* 00486044 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x486049u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00486049u);
    s3_instruction(c, 0x00486049u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00486049 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048604bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048604b CMP EAX,EBX */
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
    s3_instruction(c, 0x0048604du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0048604d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00486051u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486058; }  /* 00486051 JE 0x486058 */
    s3_instruction(c, 0x00486053u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00486053 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00486056u, 2u, 0x2ebull, 0x0ull);
    goto L_0048605a;  /* 00486056 JMP 0x48605a */
L_00486058: ;
    s3_instruction(c, 0x00486058u, 2u, 0xc933ull, 0x0ull);
    {   /* 00486058 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0048605a: ;
    s3_instruction(c, 0x0048605au, 1u, 0x51ull, 0x0ull);
    {   /* 0048605a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048605bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048605b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048605cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0048605c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048605fu, 5u, 0xfffa2ccce8ull, 0x0ull);
    {   /* 0048605f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x486064u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00486064u);
    s3_instruction(c, 0x00486064u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00486064 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00486067u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00486067 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0048606au, 5u, 0xfff80270e8ull, 0x0ull);
    {   /* 0048606a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x48606fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0048606fu);
    s3_instruction(c, 0x0048606fu, 1u, 0x53ull, 0x0ull);
    {   /* 0048606f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486070u, 1u, 0x53ull, 0x0ull);
    {   /* 00486070 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486071u, 1u, 0x51ull, 0x0ull);
    {   /* 00486071 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486072u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00486072 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00486075u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00486075 MOV ECX,ESP */
    s3_instruction(c, 0x00486077u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00486077 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0048607au, 1u, 0x50ull, 0x0ull);
    {   /* 0048607a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048607bu, 5u, 0xfffa2191e8ull, 0x0ull);
    {   /* 0048607b CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x486080u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00486080u);
    s3_instruction(c, 0x00486080u, 5u, 0x50cd78e8ull, 0x0ull);
    {   /* 00486080 CALL 0x992dfd */
        c->r[4] -= 4; wr32(c->r[4], 0x486085u);
        CALL_FN(00992dfd);
    }
    s3_verify_return(c, 0x00486085u);
    s3_instruction(c, 0x00486085u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00486085 ADD ESP,0xc */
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
    s3_instruction(c, 0x00486088u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 00486088 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x0048608eu, 6u, 0x151840full, 0x0ull);
    if (c->eflags_zf) { goto L_004861e5; }  /* 0048608e JE 0x4861e5 */
    s3_instruction(c, 0x00486094u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00486094 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486097u, 6u, 0x148850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004861e5; }  /* 00486097 JNE 0x4861e5 */
    s3_instruction(c, 0x0048609du, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0048609d MOV EDI,dword ptr [EBP + -0x1c] */
L_004860a0: ;
    s3_instruction(c, 0x004860a0u, 1u, 0x53ull, 0x0ull);
    {   /* 004860a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860a1u, 1u, 0x53ull, 0x0ull);
    {   /* 004860a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860a2u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 004860a2 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004860a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004860a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860a6u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004860a6 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x004860a8u, 2u, 0xff1bull, 0x0ull);
    {   /* 004860a8 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004860aau, 1u, 0x53ull, 0x0ull);
    {   /* 004860aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860abu, 1u, 0x51ull, 0x0ull);
    {   /* 004860ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860acu, 6u, 0x1300e781ull, 0x0ull);
    {   /* 004860ac AND EDI,0x1300 */
        uint32_t r_ = (c->r[7] & 0x1300u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004860b2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004860b2 MOV EAX,ESP */
    s3_instruction(c, 0x004860b4u, 6u, 0x19dc781ull, 0x0ull);
    {   /* 004860b4 ADD EDI,0x19d */
        uint32_t a_ = c->r[7], b_ = 0x19du;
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
    s3_instruction(c, 0x004860bau, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 004860ba MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x004860bdu, 1u, 0x57ull, 0x0ull);
    {   /* 004860bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860beu, 1u, 0x50ull, 0x0ull);
    {   /* 004860be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860bfu, 5u, 0x318741e8ull, 0x0ull);
    {   /* 004860bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4860c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004860c4u);
    s3_instruction(c, 0x004860c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004860c4 MOV ECX,EAX */
    s3_instruction(c, 0x004860c6u, 5u, 0xfff8038ae8ull, 0x0ull);
    {   /* 004860c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4860cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004860cbu);
    s3_instruction(c, 0x004860cbu, 5u, 0x50cb2de8ull, 0x0ull);
    {   /* 004860cb CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x4860d0u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x004860d0u);
    s3_instruction(c, 0x004860d0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004860d0 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x004860d3u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 004860d3 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x004860d9u, 6u, 0x106840full, 0x0ull);
    if (c->eflags_zf) { goto L_004861e5; }  /* 004860d9 JE 0x4861e5 */
    s3_instruction(c, 0x004860dfu, 3u, 0x6f883ull, 0x0ull);
    {   /* 004860df CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004860e2u, 6u, 0xfd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004861e5; }  /* 004860e2 JNE 0x4861e5 */
    s3_instruction(c, 0x004860e8u, 10u, 0x1000001cc86c7ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(0x1u));  /* 004860e8 MOV dword ptr [ESI + 0x1cc],0x1 */
    s3_instruction(c, 0x004860f2u, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 004860f2 MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x004860f8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004860f8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004860fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004860fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004860fdu, 1u, 0x53ull, 0x0ull);
    {   /* 004860fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004860feu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004860fe CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x486101u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00486101u);
    s3_instruction(c, 0x00486101u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 00486101 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x00486107u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00486107 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0048610au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0048610a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0048610cu, 1u, 0x53ull, 0x0ull);
    {   /* 0048610c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048610du, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0048610d CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x486110u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00486110u);
    s3_instruction(c, 0x00486110u, 1u, 0x53ull, 0x0ull);
    {   /* 00486110 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486111u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00486111 MOV ECX,ESI */
    s3_instruction(c, 0x00486113u, 5u, 0x55a3b1e8ull, 0x0ull);
    {   /* 00486113 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x486118u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00486118u);
    s3_instruction(c, 0x00486118u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00486118 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0048611bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0048611b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0048611fu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0048611f MOV dword ptr [EBP + -0x1c],EBX */
L_00486122: ;
    s3_instruction(c, 0x00486122u, 6u, 0x1d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d4u));  /* 00486122 MOV EAX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00486128u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00486128 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0048612bu, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 0048612b MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x0048612fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0048612f CMP EAX,EBX */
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
    s3_instruction(c, 0x00486131u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048615e; }  /* 00486131 JE 0x48615e */
    s3_instruction(c, 0x00486133u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00486133 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00486136u, 5u, 0xfffa2602e8ull, 0x0ull);
    {   /* 00486136 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x48613bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0048613bu);
    s3_instruction(c, 0x0048613bu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0048613b MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00486141u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00486141 MOV EDI,EAX */
    s3_instruction(c, 0x00486143u, 1u, 0x57ull, 0x0ull);
    {   /* 00486143 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486144u, 5u, 0x154b8ae8ull, 0x0ull);
    {   /* 00486144 CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x486149u);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x00486149u);
    s3_instruction(c, 0x00486149u, 2u, 0xff6aull, 0x0ull);
    {   /* 00486149 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048614bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0048614b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0048614eu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0048614e MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00486151u, 5u, 0x8a7e8ull, 0x0ull);
    {   /* 00486151 CALL 0x4869fd */
        c->r[4] -= 4; wr32(c->r[4], 0x486156u);
        CALL_FN(004869fd);
    }
    s3_verify_return(c, 0x00486156u);
    s3_instruction(c, 0x00486156u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00486156 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00486159u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00486159 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0048615bu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0048615b MOV dword ptr [EAX + 0x4],ECX */
L_0048615e: ;
    s3_instruction(c, 0x0048615eu, 4u, 0x10e44583ull, 0x0ull);
    {   /* 0048615e ADD dword ptr [EBP + -0x1c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00486162u, 4u, 0x50e47d83ull, 0x0ull);
    {   /* 00486162 CMP dword ptr [EBP + -0x1c],0x50 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486166u, 2u, 0xba7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00486122; }  /* 00486166 JL 0x486122 */
    s3_instruction(c, 0x00486168u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00486168 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048616au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0048616a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0048616du, 5u, 0x26685ce8ull, 0x0ull);
    {   /* 0048616d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x486172u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00486172u);
    s3_instruction(c, 0x00486172u, 2u, 0x116aull, 0x0ull);
    {   /* 00486172 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486174u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00486174 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00486177u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00486177 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0048617bu, 5u, 0xfff803c9e8ull, 0x0ull);
    {   /* 0048617b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x486180u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00486180u);
    s3_instruction(c, 0x00486180u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00486180 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00486183u, 2u, 0xc33bull, 0x0ull);
    {   /* 00486183 CMP EAX,EBX */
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
    s3_instruction(c, 0x00486185u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048618b; }  /* 00486185 JNE 0x48618b */
    s3_instruction(c, 0x00486187u, 2u, 0xff33ull, 0x0ull);
    {   /* 00486187 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486189u, 2u, 0x3ebull, 0x0ull);
    goto L_0048618e;  /* 00486189 JMP 0x48618e */
L_0048618b: ;
    s3_instruction(c, 0x0048618bu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0048618b MOV EDI,dword ptr [EAX + -0x4] */
L_0048618e: ;
    s3_instruction(c, 0x0048618eu, 1u, 0x57ull, 0x0ull);
    {   /* 0048618e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048618fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0048618f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00486192u, 5u, 0xfff803b2e8ull, 0x0ull);
    {   /* 00486192 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x486197u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00486197u);
    s3_instruction(c, 0x00486197u, 2u, 0xf633ull, 0x0ull);
    {   /* 00486197 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486199u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00486199 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048619bu, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004861bf; }  /* 0048619b JLE 0x4861bf */
L_0048619d: ;
    s3_instruction(c, 0x0048619du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0048619d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004861a0u, 3u, 0xf034ffull, 0x0ull);
    {   /* 004861a0 PUSH dword ptr [EAX + ESI*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004861a3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004861a3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004861a6u, 5u, 0xfff803fbe8ull, 0x0ull);
    {   /* 004861a6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4861abu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004861abu);
    s3_instruction(c, 0x004861abu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004861ab MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004861aeu, 4u, 0x4f074ffull, 0x0ull);
    {   /* 004861ae PUSH dword ptr [EAX + ESI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004861b2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004861b2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004861b5u, 5u, 0xfff803ece8ull, 0x0ull);
    {   /* 004861b5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4861bau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004861bau);
    s3_instruction(c, 0x004861bau, 1u, 0x46ull, 0x0ull);
    {   /* 004861ba INC ESI */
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
    s3_instruction(c, 0x004861bbu, 2u, 0xf73bull, 0x0ull);
    {   /* 004861bb CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004861bdu, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0048619d; }  /* 004861bd JL 0x48619d */
L_004861bf: ;
    s3_instruction(c, 0x004861bfu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 004861bf MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x004861c5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 004861c5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004861c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004861c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004861c9u, 5u, 0x101ade8ull, 0x0ull);
    {   /* 004861c9 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x4861ceu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x004861ceu);
    s3_instruction(c, 0x004861ceu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004861ce LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004861d1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004861d1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004861d5u, 5u, 0xfffa2b17e8ull, 0x0ull);
    {   /* 004861d5 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4861dau);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004861dau);
    s3_instruction(c, 0x004861dau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004861da LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004861ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004861dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004861e0u, 5u, 0x7f6e8ull, 0x0ull);
    {   /* 004861e0 CALL 0x4869db */
        c->r[4] -= 4; wr32(c->r[4], 0x4861e5u);
        CALL_FN(004869db);
    }
    s3_verify_return(c, 0x004861e5u);
L_004861e5: ;
    s3_instruction(c, 0x004861e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004861e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004861e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004861e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004861ecu, 5u, 0xfff800eee8ull, 0x0ull);
    {   /* 004861ec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4861f1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004861f1u);
    s3_instruction(c, 0x004861f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004861f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004861f4u, 1u, 0x5full, 0x0ull);
    {   /* 004861f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004861f5u, 1u, 0x5eull, 0x0ull);
    {   /* 004861f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004861f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004861f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004861fdu, 1u, 0x5bull, 0x0ull);
    {   /* 004861fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004861feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004861fe LEAVE */
    s3_instruction(c, 0x004861ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004861ff RET */
}
void fn_004862ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004862efu, 1u, 0x55ull, 0x0ull);
    {   /* 004862ef PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862f0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004862f0 MOV EBP,ESP */
    s3_instruction(c, 0x004862f2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004862f2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004862f5u, 1u, 0x53ull, 0x0ull);
    {   /* 004862f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862f6u, 1u, 0x56ull, 0x0ull);
    {   /* 004862f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862f7u, 1u, 0x57ull, 0x0ull);
    {   /* 004862f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862f8u, 5u, 0x168bfull, 0x0ull);
    c->r[7] = 0x168u;  /* 004862f8 MOV EDI,0x168 */
    s3_instruction(c, 0x004862fdu, 1u, 0x57ull, 0x0ull);
    {   /* 004862fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862feu, 5u, 0x18768ull, 0x0ull);
    {   /* 004862fe PUSH 0x187 */
        uint32_t v_ = 0x187u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486303u, 5u, 0x15bbeull, 0x0ull);
    c->r[6] = 0x15bu;  /* 00486303 MOV ESI,0x15b */
    s3_instruction(c, 0x00486308u, 1u, 0x56ull, 0x0ull);
    {   /* 00486308 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486309u, 5u, 0xe168ull, 0x0ull);
    {   /* 00486309 PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048630eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048630e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00486311u, 1u, 0x50ull, 0x0ull);
    {   /* 00486311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486312u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00486312 MOV EBX,ECX */
    s3_instruction(c, 0x00486314u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00486314 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x48631au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048631au);
    s3_instruction(c, 0x0048631au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0048631a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048631du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048631d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00486320u, 3u, 0x875ffull, 0x0ull);
    {   /* 00486320 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486323u, 1u, 0x50ull, 0x0ull);
    {   /* 00486323 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486324u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00486324 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x48632au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048632au);
    s3_instruction(c, 0x0048632au, 2u, 0xc085ull, 0x0ull);
    {   /* 0048632a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048632cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486343; }  /* 0048632c JE 0x486343 */
    s3_instruction(c, 0x0048632eu, 6u, 0x1e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1e4u));  /* 0048632e MOV EAX,dword ptr [EBX + 0x1e4] */
    s3_instruction(c, 0x00486334u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00486334 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00486336u, 2u, 0xc085ull, 0x0ull);
    {   /* 00486336 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486338u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486343; }  /* 00486338 JE 0x486343 */
    s3_instruction(c, 0x0048633au, 3u, 0x3880ull, 0x0ull);
    {   /* 0048633a CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048633du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486343; }  /* 0048633d JE 0x486343 */
    s3_instruction(c, 0x0048633fu, 2u, 0x16aull, 0x0ull);
    {   /* 0048633f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486341u, 2u, 0x3debull, 0x0ull);
    goto L_00486380;  /* 00486341 JMP 0x486380 */
L_00486343: ;
    s3_instruction(c, 0x00486343u, 1u, 0x57ull, 0x0ull);
    {   /* 00486343 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486344u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00486344 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486349u, 1u, 0x56ull, 0x0ull);
    {   /* 00486349 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048634au, 2u, 0x186aull, 0x0ull);
    {   /* 0048634a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048634cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048634c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048634fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048634f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486350u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00486350 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x486356u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00486356u);
    s3_instruction(c, 0x00486356u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00486356 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486359u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00486359 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048635cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0048635c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048635fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048635f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486360u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00486360 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x486366u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00486366u);
    s3_instruction(c, 0x00486366u, 2u, 0xc085ull, 0x0ull);
    {   /* 00486366 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486368u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486383; }  /* 00486368 JE 0x486383 */
    s3_instruction(c, 0x0048636au, 6u, 0x1e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1e4u));  /* 0048636a MOV EAX,dword ptr [EBX + 0x1e4] */
    s3_instruction(c, 0x00486370u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00486370 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00486373u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00486373 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00486375u, 2u, 0xc085ull, 0x0ull);
    {   /* 00486375 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486377u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486383; }  /* 00486377 JE 0x486383 */
    s3_instruction(c, 0x00486379u, 3u, 0x3880ull, 0x0ull);
    {   /* 00486379 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048637cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486383; }  /* 0048637c JE 0x486383 */
    s3_instruction(c, 0x0048637eu, 2u, 0x26aull, 0x0ull);
    {   /* 0048637e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00486380: ;
    s3_instruction(c, 0x00486380u, 1u, 0x58ull, 0x0ull);
    {   /* 00486380 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00486381u, 2u, 0x2ebull, 0x0ull);
    goto L_00486385;  /* 00486381 JMP 0x486385 */
L_00486383: ;
    s3_instruction(c, 0x00486383u, 2u, 0xc033ull, 0x0ull);
    {   /* 00486383 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00486385: ;
    s3_instruction(c, 0x00486385u, 1u, 0x5full, 0x0ull);
    {   /* 00486385 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00486386u, 1u, 0x5eull, 0x0ull);
    {   /* 00486386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00486387u, 1u, 0x5bull, 0x0ull);
    {   /* 00486387 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00486388u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00486388 LEAVE */
    s3_instruction(c, 0x00486389u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00486389 RET 0x8 */
}
void fn_004869cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004869cfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004869cf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004869d3u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004869d3 SHL EAX,0x4 */
    s3_instruction(c, 0x004869d6u, 2u, 0x103ull, 0x0ull);
    {   /* 004869d6 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x004869d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004869d8 RET 0x4 */
}
void fn_004869db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004869dbu, 1u, 0x51ull, 0x0ull);
    {   /* 004869db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004869dcu, 1u, 0x56ull, 0x0ull);
    {   /* 004869dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004869ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004869dd MOV ESI,ECX */
    s3_instruction(c, 0x004869dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004869df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004869e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004869e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004869e3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004869fa; }  /* 004869e3 JE 0x4869fa */
    s3_instruction(c, 0x004869e5u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 004869e5 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x004869e9u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004869e9 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004869ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004869ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004869edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004869ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004869f2u, 5u, 0xfff7c7f6e8ull, 0x0ull);
    {   /* 004869f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4869f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004869f7u);
    s3_instruction(c, 0x004869f7u, 3u, 0x2683ull, 0x0ull);
    {   /* 004869f7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004869fa: ;
    s3_instruction(c, 0x004869fau, 1u, 0x5eull, 0x0ull);
    {   /* 004869fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004869fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004869fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004869fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004869fc RET */
}
void fn_004869fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004869fdu, 1u, 0x55ull, 0x0ull);
    {   /* 004869fd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004869feu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004869fe MOV EBP,ESP */
    s3_instruction(c, 0x00486a00u, 1u, 0x51ull, 0x0ull);
    {   /* 00486a00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a01u, 1u, 0x51ull, 0x0ull);
    {   /* 00486a01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a02u, 1u, 0x53ull, 0x0ull);
    {   /* 00486a02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a03u, 1u, 0x56ull, 0x0ull);
    {   /* 00486a03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a04u, 1u, 0x57ull, 0x0ull);
    {   /* 00486a04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a05u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00486a05 MOV EDI,ECX */
    s3_instruction(c, 0x00486a07u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00486a07 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00486a09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00486a09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486a0bu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00486a0b MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00486a0eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00486a15; }  /* 00486a0e JNE 0x486a15 */
    s3_instruction(c, 0x00486a10u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00486a10 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486a13u, 2u, 0x6ebull, 0x0ull);
    goto L_00486a1b;  /* 00486a13 JMP 0x486a1b */
L_00486a15: ;
    s3_instruction(c, 0x00486a15u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00486a15 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00486a18u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00486a18 MOV dword ptr [EBP + -0x4],EAX */
L_00486a1b: ;
    s3_instruction(c, 0x00486a1bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00486a1b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00486a1eu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00486a1e CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486a21u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00486a26; }  /* 00486a21 JNE 0x486a26 */
    s3_instruction(c, 0x00486a23u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00486a23 MOV ESI,dword ptr [EBP + -0x4] */
L_00486a26: ;
    s3_instruction(c, 0x00486a26u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00486a26 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00486a29u, 1u, 0x50ull, 0x0ull);
    {   /* 00486a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a2au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00486a2a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00486a2du, 2u, 0x26aull, 0x0ull);
    {   /* 00486a2d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a2fu, 1u, 0x40ull, 0x0ull);
    {   /* 00486a2f INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486a30u, 1u, 0x50ull, 0x0ull);
    {   /* 00486a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a31u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00486a31 MOV ECX,EDI */
    s3_instruction(c, 0x00486a33u, 5u, 0x1316e8ull, 0x0ull);
    {   /* 00486a33 CALL 0x487d4e */
        c->r[4] -= 4; wr32(c->r[4], 0x486a38u);
        CALL_FN(00487d4e);
    }
    s3_verify_return(c, 0x00486a38u);
    s3_instruction(c, 0x00486a38u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00486a38 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00486a3au, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00486a3a MOV EBX,ESI */
    s3_instruction(c, 0x00486a3cu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 00486a3c LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x00486a43u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 00486a43 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00486a49u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00486a49 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00486a4cu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00486a4c SHL EBX,0x3 */
    s3_instruction(c, 0x00486a4fu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00486a4f SHL ESI,0x3 */
    s3_instruction(c, 0x00486a52u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00486a52 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00486a55u, 1u, 0x56ull, 0x0ull);
    {   /* 00486a55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a56u, 1u, 0x51ull, 0x0ull);
    {   /* 00486a56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a57u, 2u, 0xc703ull, 0x0ull);
    {   /* 00486a57 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00486a59u, 1u, 0x50ull, 0x0ull);
    {   /* 00486a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a5au, 5u, 0x5daaf1e8ull, 0x0ull);
    {   /* 00486a5a CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x486a5fu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00486a5fu);
    s3_instruction(c, 0x00486a5fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00486a5f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00486a62u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00486a62 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00486a64u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00486a64 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00486a67u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00486a67 ADD ESP,0xc */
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
    s3_instruction(c, 0x00486a6au, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00486a6a LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00486a6d: ;
    s3_instruction(c, 0x00486a6du, 2u, 0xfe3bull, 0x0ull);
    {   /* 00486a6d CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486a6fu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00486a7f; }  /* 00486a6f JAE 0x486a7f */
    s3_instruction(c, 0x00486a71u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00486a71 MOV EAX,EDI */
    s3_instruction(c, 0x00486a73u, 1u, 0x50ull, 0x0ull);
    {   /* 00486a73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486a74u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00486a74 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00486a77u, 5u, 0x13d6e8ull, 0x0ull);
    {   /* 00486a77 CALL 0x487e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x486a7cu);
        CALL_FN(00487e52);
    }
    s3_verify_return(c, 0x00486a7cu);
    s3_instruction(c, 0x00486a7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00486a7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00486a7du, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00486a6d;  /* 00486a7d JMP 0x486a6d */
L_00486a7f: ;
    s3_instruction(c, 0x00486a7fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00486a7f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00486a82u, 1u, 0x5full, 0x0ull);
    {   /* 00486a82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00486a83u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00486a83 MOV EAX,EBX */
    s3_instruction(c, 0x00486a85u, 2u, 0x103ull, 0x0ull);
    {   /* 00486a85 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00486a87u, 1u, 0x5eull, 0x0ull);
    {   /* 00486a87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00486a88u, 1u, 0x5bull, 0x0ull);
    {   /* 00486a88 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00486a89u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00486a89 LEAVE */
    s3_instruction(c, 0x00486a8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00486a8a RET 0x4 */
}
void fn_00487ce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00487ce1u, 1u, 0x56ull, 0x0ull);
    {   /* 00487ce1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487ce2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00487ce2 MOV ESI,ECX */
    s3_instruction(c, 0x00487ce4u, 5u, 0x5ee8ull, 0x0ull);
    {   /* 00487ce4 CALL 0x487d47 */
        c->r[4] -= 4; wr32(c->r[4], 0x487ce9u);
        CALL_FN(00487d47);
    }
    s3_verify_return(c, 0x00487ce9u);
    s3_instruction(c, 0x00487ce9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00487ce9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487ceeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00487cfb; }  /* 00487cee JE 0x487cfb */
    s3_instruction(c, 0x00487cf0u, 1u, 0x56ull, 0x0ull);
    {   /* 00487cf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487cf1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00487cf1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00487cf6u, 5u, 0xfff7b4f2e8ull, 0x0ull);
    {   /* 00487cf6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x487cfbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00487cfbu);
L_00487cfb: ;
    s3_instruction(c, 0x00487cfbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00487cfb MOV EAX,ESI */
    s3_instruction(c, 0x00487cfdu, 1u, 0x5eull, 0x0ull);
    {   /* 00487cfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00487cfeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00487cfe RET 0x4 */
}
void fn_00487d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00487d47u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00487d47 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00487d4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00487d4d RET */
}
static void body_00487d4e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x487e25u: goto L_00487e25;
    default: break;
    }
    s3_instruction(c, 0x00487d4eu, 1u, 0x55ull, 0x0ull);
    {   /* 00487d4e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d4fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00487d4f MOV EBP,ESP */
    s3_instruction(c, 0x00487d51u, 1u, 0x51ull, 0x0ull);
    {   /* 00487d51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d52u, 1u, 0x53ull, 0x0ull);
    {   /* 00487d52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d53u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00487d53 MOV EBX,ECX */
    s3_instruction(c, 0x00487d55u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487d55 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487d57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00487d57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d59u, 1u, 0x56ull, 0x0ull);
    {   /* 00487d59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d5au, 1u, 0x57ull, 0x0ull);
    {   /* 00487d5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487d5bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00487d61; }  /* 00487d5b JNE 0x487d61 */
    s3_instruction(c, 0x00487d5du, 2u, 0xff33ull, 0x0ull);
    {   /* 00487d5d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d5fu, 2u, 0x3ebull, 0x0ull);
    goto L_00487d64;  /* 00487d5f JMP 0x487d64 */
L_00487d61: ;
    s3_instruction(c, 0x00487d61u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00487d61 MOV EDI,dword ptr [EAX + -0x4] */
L_00487d64: ;
    s3_instruction(c, 0x00487d64u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00487d64 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00487d67u, 2u, 0xf73bull, 0x0ull);
    {   /* 00487d67 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d69u, 2u, 0xb77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00487d76; }  /* 00487d69 JA 0x487d76 */
    s3_instruction(c, 0x00487d6bu, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00487d6b LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00487d6eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00487d6e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00487d71u, 5u, 0xb2e9ull, 0x0ull);
    goto L_00487e28;  /* 00487d71 JMP 0x487e28 */
L_00487d76: ;
    s3_instruction(c, 0x00487d76u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00487d76 MOV ECX,EBX */
    s3_instruction(c, 0x00487d78u, 5u, 0xe8ee8ull, 0x0ull);
    {   /* 00487d78 CALL 0x488c0b */
        c->r[4] -= 4; wr32(c->r[4], 0x487d7du);
        CALL_FN(00488c0b);
    }
    s3_verify_return(c, 0x00487d7du);
    s3_instruction(c, 0x00487d7du, 2u, 0xf03bull, 0x0ull);
    {   /* 00487d7d CMP ESI,EAX */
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
    s3_instruction(c, 0x00487d7fu, 2u, 0x3077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00487db1; }  /* 00487d7f JA 0x487db1 */
    s3_instruction(c, 0x00487d81u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00487d81 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d85u, 6u, 0x9d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00487e28; }  /* 00487d85 JNE 0x487e28 */
    s3_instruction(c, 0x00487d8bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487d8b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487d8du, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00487d8d LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00487d90u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 00487d90 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00487d93u, 2u, 0xf13bull, 0x0ull);
    {   /* 00487d93 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487d95u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00487d95 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00487d98u, 6u, 0x87830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00487e25; }  /* 00487d98 JAE 0x487e25 */
L_00487d9e: ;
    s3_instruction(c, 0x00487d9eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00487d9e MOV EAX,ESI */
    s3_instruction(c, 0x00487da0u, 1u, 0x50ull, 0x0ull);
    {   /* 00487da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487da1u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00487da1 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00487da4u, 5u, 0xa9e8ull, 0x0ull);
    {   /* 00487da4 CALL 0x487e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x487da9u);
        CALL_FN(00487e52);
    }
    s3_verify_return(c, 0x00487da9u);
    s3_instruction(c, 0x00487da9u, 3u, 0xc753bull, 0x0ull);
    {   /* 00487da9 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487dacu, 1u, 0x59ull, 0x0ull);
    {   /* 00487dac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00487dadu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00487d9e; }  /* 00487dad JB 0x487d9e */
    s3_instruction(c, 0x00487dafu, 2u, 0x74ebull, 0x0ull);
    goto L_00487e25;  /* 00487daf JMP 0x487e25 */
L_00487db1: ;
    s3_instruction(c, 0x00487db1u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 00487db1 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00487db8u, 1u, 0x50ull, 0x0ull);
    {   /* 00487db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487db9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00487db9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00487dbeu, 5u, 0xfff7b2a2e8ull, 0x0ull);
    {   /* 00487dbe CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x487dc3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00487dc3u);
    TAIL_FN2(00487dc3); return;
L_00487e25: ;
    s3_instruction(c, 0x00487e25u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00487e25 MOV ESI,dword ptr [EBP + 0x8] */
L_00487e28: ;
    s3_instruction(c, 0x00487e28u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487e28 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487e2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00487e2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487e2cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00487e31; }  /* 00487e2c JE 0x487e31 */
    s3_instruction(c, 0x00487e2eu, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00487e2e MOV dword ptr [EAX + -0x4],ESI */
L_00487e31: ;
    s3_instruction(c, 0x00487e31u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487e31 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487e33u, 1u, 0x5full, 0x0ull);
    {   /* 00487e33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00487e34u, 1u, 0x5eull, 0x0ull);
    {   /* 00487e34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00487e35u, 1u, 0x5bull, 0x0ull);
    {   /* 00487e35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00487e36u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00487e36 LEAVE */
    s3_instruction(c, 0x00487e37u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00487e37 RET 0xc */
}
void fn_00487d4e(X86 *RECOMP_CTX c) { body_00487d4e(c, 0u); }
void fn_00487e25(X86 *RECOMP_CTX c) { body_00487d4e(c, 0x487e25u); }
void fn_00487dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00487dc3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00487dc3 MOV ESI,EAX */
    s3_instruction(c, 0x00487dc5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00487dc5 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00487dc8u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00487dc8 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487dccu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00487df7; }  /* 00487dcc JNE 0x487df7 */
    s3_instruction(c, 0x00487dceu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00487dce MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00487dd1u, 3u, 0xfe0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 8u);  /* 00487dd1 LEA ECX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x00487dd4u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00487dd4 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x00487dd7u, 2u, 0xc83bull, 0x0ull);
    {   /* 00487dd7 CMP ECX,EAX */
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
    s3_instruction(c, 0x00487dd9u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00487dd9 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00487ddcu, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00487df7; }  /* 00487ddc JAE 0x487df7 */
L_00487dde: ;
    s3_instruction(c, 0x00487ddeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00487dde MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00487de1u, 4u, 0x8fc4583ull, 0x0ull);
    {   /* 00487de1 ADD dword ptr [EBP + -0x4],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00487de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00487de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487de6u, 5u, 0x67e8ull, 0x0ull);
    {   /* 00487de6 CALL 0x487e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x487debu);
        CALL_FN(00487e52);
    }
    s3_verify_return(c, 0x00487debu);
    s3_instruction(c, 0x00487debu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00487deb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00487deeu, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00487dee LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x00487df1u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 00487df1 CMP dword ptr [EBP + -0x4],EAX */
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
    s3_instruction(c, 0x00487df4u, 1u, 0x59ull, 0x0ull);
    {   /* 00487df4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00487df5u, 2u, 0xe772ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00487dde; }  /* 00487df5 JB 0x487dde */
L_00487df7: ;
    s3_instruction(c, 0x00487df7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487df7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487df9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00487df9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487dfbu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00487e23; }  /* 00487dfb JE 0x487e23 */
    s3_instruction(c, 0x00487dfdu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00487dfd TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00487e01u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00487e13; }  /* 00487e01 JNE 0x487e13 */
    s3_instruction(c, 0x00487e03u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00487e03 MOV ECX,EDI */
    s3_instruction(c, 0x00487e05u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00487e05 SHL ECX,0x3 */
    s3_instruction(c, 0x00487e08u, 1u, 0x51ull, 0x0ull);
    {   /* 00487e08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487e09u, 1u, 0x50ull, 0x0ull);
    {   /* 00487e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487e0au, 1u, 0x56ull, 0x0ull);
    {   /* 00487e0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487e0bu, 5u, 0x5d8df0e8ull, 0x0ull);
    {   /* 00487e0b CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x487e10u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00487e10u);
    s3_instruction(c, 0x00487e10u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00487e10 ADD ESP,0xc */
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
L_00487e13: ;
    s3_instruction(c, 0x00487e13u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00487e13 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00487e15u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00487e15 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00487e18u, 1u, 0x50ull, 0x0ull);
    {   /* 00487e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00487e19u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00487e19 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00487e1eu, 5u, 0xfff7b3cae8ull, 0x0ull);
    {   /* 00487e1e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x487e23u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00487e23u);
L_00487e23: ;
    s3_instruction(c, 0x00487e23u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00487e23 MOV dword ptr [EBX],ESI */
    TAIL_FN(00487e25); return;
}
void fn_00487e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00487e52u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00487e52 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00487e56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00487e56 RET */
}
void fn_00488c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00488c0bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00488c0b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00488c0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00488c0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00488c0fu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00488c12; }  /* 00488c0f JNE 0x488c12 */
    s3_instruction(c, 0x00488c11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00488c11 RET */
L_00488c12: ;
    s3_instruction(c, 0x00488c12u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00488c12 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00488c15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00488c15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00488c17u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00488c1b; }  /* 00488c17 JGE 0x488c1b */
    s3_instruction(c, 0x00488c19u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00488c19 NOT EAX */
L_00488c1b: ;
    s3_instruction(c, 0x00488c1bu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00488c1b ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00488c1eu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00488c1e SHR EAX,0x3 */
    s3_instruction(c, 0x00488c21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00488c21 RET */
}
void fn_00489001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00489001u, 1u, 0x56ull, 0x0ull);
    {   /* 00489001 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489002u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00489002 MOV ESI,ECX */
    s3_instruction(c, 0x00489004u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00489004 CALL 0x489021 */
        c->r[4] -= 4; wr32(c->r[4], 0x489009u);
        recomp_call(c, 0x489021u);
    }
    s3_verify_return(c, 0x00489009u);
    s3_instruction(c, 0x00489009u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00489009 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048900eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048901b; }  /* 0048900e JE 0x48901b */
    s3_instruction(c, 0x00489010u, 1u, 0x56ull, 0x0ull);
    {   /* 00489010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489011u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00489011 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00489016u, 5u, 0xfff7a1d2e8ull, 0x0ull);
    {   /* 00489016 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x48901bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0048901bu);
L_0048901b: ;
    s3_instruction(c, 0x0048901bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0048901b MOV EAX,ESI */
    s3_instruction(c, 0x0048901du, 1u, 0x5eull, 0x0ull);
    {   /* 0048901d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048901eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048901e RET 0x4 */
}
