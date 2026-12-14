#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005892bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005892bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005892bf MOV ECX,EAX */
    s3_instruction(c, 0x005892c1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005892c1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005892c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005892c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005892c6u, 2u, 0xc83bull, 0x0ull);
    {   /* 005892c6 CMP ECX,EAX */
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
    s3_instruction(c, 0x005892c8u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005892c8 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005892cbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005892d2; }  /* 005892cb JE 0x5892d2 */
    s3_instruction(c, 0x005892cdu, 5u, 0xce8ull, 0x0ull);
    {   /* 005892cd CALL 0x5892de */
        c->r[4] -= 4; wr32(c->r[4], 0x5892d2u);
        recomp_call(c, 0x5892deu);
    }
    s3_verify_return(c, 0x005892d2u);
L_005892d2: ;
    s3_instruction(c, 0x005892d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005892d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005892d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005892d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005892dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005892dc LEAVE */
    s3_instruction(c, 0x005892ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005892dd RET */
}
void fn_00589344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00589344 MOV ECX,EAX */
    s3_instruction(c, 0x00589346u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00589346 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00589349u, 2u, 0xc033ull, 0x0ull);
    {   /* 00589349 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058934bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0058934b CMP ECX,EAX */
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
    s3_instruction(c, 0x0058934du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0058934d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00589350u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589357; }  /* 00589350 JE 0x589357 */
    s3_instruction(c, 0x00589352u, 5u, 0xce8ull, 0x0ull);
    {   /* 00589352 CALL 0x589363 */
        c->r[4] -= 4; wr32(c->r[4], 0x589357u);
        recomp_call(c, 0x589363u);
    }
    s3_verify_return(c, 0x00589357u);
L_00589357: ;
    s3_instruction(c, 0x00589357u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00589357 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058935au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058935a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00589361u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00589361 LEAVE */
    s3_instruction(c, 0x00589362u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589362 RET */
}
void fn_005893c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005893c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005893c5 MOV ECX,EAX */
    s3_instruction(c, 0x005893c7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005893c7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005893cau, 2u, 0xc033ull, 0x0ull);
    {   /* 005893ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005893ccu, 2u, 0xc83bull, 0x0ull);
    {   /* 005893cc CMP ECX,EAX */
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
    s3_instruction(c, 0x005893ceu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005893ce MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005893d1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005893d8; }  /* 005893d1 JE 0x5893d8 */
    s3_instruction(c, 0x005893d3u, 5u, 0xce8ull, 0x0ull);
    {   /* 005893d3 CALL 0x5893e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5893d8u);
        recomp_call(c, 0x5893e4u);
    }
    s3_verify_return(c, 0x005893d8u);
L_005893d8: ;
    s3_instruction(c, 0x005893d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005893d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005893dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005893db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005893e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005893e2 LEAVE */
    s3_instruction(c, 0x005893e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005893e3 RET */
}
void fn_00589446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589446u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00589446 MOV ECX,EAX */
    s3_instruction(c, 0x00589448u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00589448 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0058944bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0058944b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058944du, 2u, 0xc83bull, 0x0ull);
    {   /* 0058944d CMP ECX,EAX */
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
    s3_instruction(c, 0x0058944fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0058944f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00589452u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589459; }  /* 00589452 JE 0x589459 */
    s3_instruction(c, 0x00589454u, 5u, 0xce8ull, 0x0ull);
    {   /* 00589454 CALL 0x589465 */
        c->r[4] -= 4; wr32(c->r[4], 0x589459u);
        recomp_call(c, 0x589465u);
    }
    s3_verify_return(c, 0x00589459u);
L_00589459: ;
    s3_instruction(c, 0x00589459u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00589459 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058945cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058945c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00589463u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00589463 LEAVE */
    s3_instruction(c, 0x00589464u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589464 RET */
}
void fn_005894c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005894c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005894c7 MOV ECX,EAX */
    s3_instruction(c, 0x005894c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005894c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005894ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 005894cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005894ceu, 2u, 0xc83bull, 0x0ull);
    {   /* 005894ce CMP ECX,EAX */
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
    s3_instruction(c, 0x005894d0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005894d0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005894d3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005894da; }  /* 005894d3 JE 0x5894da */
    s3_instruction(c, 0x005894d5u, 5u, 0xce8ull, 0x0ull);
    {   /* 005894d5 CALL 0x5894e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5894dau);
        recomp_call(c, 0x5894e6u);
    }
    s3_verify_return(c, 0x005894dau);
L_005894da: ;
    s3_instruction(c, 0x005894dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005894da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005894ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005894dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005894e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005894e4 LEAVE */
    s3_instruction(c, 0x005894e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005894e5 RET */
}
void fn_00589548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589548u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00589548 MOV ECX,EAX */
    s3_instruction(c, 0x0058954au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0058954a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0058954du, 2u, 0xc033ull, 0x0ull);
    {   /* 0058954d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058954fu, 2u, 0xc83bull, 0x0ull);
    {   /* 0058954f CMP ECX,EAX */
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
    s3_instruction(c, 0x00589551u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00589551 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00589554u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058955b; }  /* 00589554 JE 0x58955b */
    s3_instruction(c, 0x00589556u, 5u, 0xce8ull, 0x0ull);
    {   /* 00589556 CALL 0x589567 */
        c->r[4] -= 4; wr32(c->r[4], 0x58955bu);
        recomp_call(c, 0x589567u);
    }
    s3_verify_return(c, 0x0058955bu);
L_0058955b: ;
    s3_instruction(c, 0x0058955bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058955b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058955eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058955e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00589565u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00589565 LEAVE */
    s3_instruction(c, 0x00589566u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589566 RET */
}
void fn_005895cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005895ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005895cc MOV ECX,EAX */
    s3_instruction(c, 0x005895ceu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005895ce MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005895d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005895d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005895d3u, 2u, 0xc83bull, 0x0ull);
    {   /* 005895d3 CMP ECX,EAX */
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
    s3_instruction(c, 0x005895d5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005895d5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005895d8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005895df; }  /* 005895d8 JE 0x5895df */
    s3_instruction(c, 0x005895dau, 5u, 0xce8ull, 0x0ull);
    {   /* 005895da CALL 0x5895eb */
        c->r[4] -= 4; wr32(c->r[4], 0x5895dfu);
        recomp_call(c, 0x5895ebu);
    }
    s3_verify_return(c, 0x005895dfu);
L_005895df: ;
    s3_instruction(c, 0x005895dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005895df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005895e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005895e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005895e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005895e9 LEAVE */
    s3_instruction(c, 0x005895eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005895ea RET */
}
void fn_006cb3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb3c2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006cb3c2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006cb3c5u, 2u, 0x29ebull, 0x0ull);
    goto L_006cb3f0;  /* 006cb3c5 JMP 0x6cb3f0 */
L_006cb3f0: ;
    s3_instruction(c, 0x006cb3f0u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006cb3f0 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cb3f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cb3f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb3f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cb3f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb3f9u, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006cb412; }  /* 006cb3f9 JBE 0x6cb412 */
    s3_instruction(c, 0x006cb3fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 006cb3fb CMP EAX,EDI */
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
    s3_instruction(c, 0x006cb3fdu, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006cb401; }  /* 006cb3fd JBE 0x6cb401 */
    s3_instruction(c, 0x006cb3ffu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006cb3ff MOV EAX,EDI */
L_006cb401: ;
    s3_instruction(c, 0x006cb401u, 1u, 0x50ull, 0x0ull);
    {   /* 006cb401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb402u, 3u, 0x476ffull, 0x0ull);
    {   /* 006cb402 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb405u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006cb405 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb408u, 1u, 0x40ull, 0x0ull);
    {   /* 006cb408 INC EAX */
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
    s3_instruction(c, 0x006cb409u, 1u, 0x50ull, 0x0ull);
    {   /* 006cb409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb40au, 5u, 0x3957f1e8ull, 0x0ull);
    {   /* 006cb40a CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb40fu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006cb40fu);
    s3_instruction(c, 0x006cb40fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006cb40f ADD ESP,0xc */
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
L_006cb412: ;
    s3_instruction(c, 0x006cb412u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006cb412 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cb415u, 2u, 0x16aull, 0x0ull);
    {   /* 006cb415 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb417u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006cb417 MOV ECX,ESI */
    s3_instruction(c, 0x006cb419u, 5u, 0xffffb199e8ull, 0x0ull);
    {   /* 006cb419 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb41eu);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006cb41eu);
    s3_instruction(c, 0x006cb41eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006cb41e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb421u, 1u, 0x40ull, 0x0ull);
    {   /* 006cb421 INC EAX */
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
    s3_instruction(c, 0x006cb422u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006cb422 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006cb425u, 4u, 0xff6080ull, 0x0ull);
    {   /* 006cb425 AND byte ptr [EAX + -0x1],0x0 */
        uint32_t ad_ = (c->r[0] + 0xffffffffu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb429u, 2u, 0xdf3bull, 0x0ull);
    {   /* 006cb429 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb42bu, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006cb42b MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006cb42eu, 2u, 0x277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006cb432; }  /* 006cb42e JA 0x6cb432 */
    s3_instruction(c, 0x006cb430u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 006cb430 MOV EDI,EBX */
L_006cb432: ;
    s3_instruction(c, 0x006cb432u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cb432 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cb435u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb435 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb438u, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006cb438 MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x006cb43bu, 4u, 0x382480ull, 0x0ull);
    {   /* 006cb43b AND byte ptr [EAX + EDI*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[7]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb43fu, 1u, 0x5full, 0x0ull);
    {   /* 006cb43f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cb440u, 1u, 0x5eull, 0x0ull);
    {   /* 006cb440 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cb441u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb441 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb448u, 1u, 0x5bull, 0x0ull);
    {   /* 006cb448 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cb449u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb449 LEAVE */
    s3_instruction(c, 0x006cb44au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cb44a RET 0x4 */
}
void fn_0087221f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087221fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0087221f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00872222u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00872222 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872226u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00872226 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00872229u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00872250; }  /* 00872229 JNE 0x872250 */
    s3_instruction(c, 0x0087222bu, 3u, 0xb60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 4u);  /* 0087222b LEA ECX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x0087222eu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 0087222e LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00872231u, 2u, 0xf803ull, 0x0ull);
    {   /* 00872231 ADD EDI,EAX */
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
    s3_instruction(c, 0x00872233u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00872233 CMP ECX,EDI */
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
    s3_instruction(c, 0x00872235u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00872235 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00872238u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00872250; }  /* 00872238 JAE 0x872250 */
L_0087223a: ;
    s3_instruction(c, 0x0087223au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0087223a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087223du, 4u, 0x28084583ull, 0x0ull);
    {   /* 0087223d ADD dword ptr [EBP + 0x8],0x28 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00872241u, 1u, 0x50ull, 0x0ull);
    {   /* 00872241 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872242u, 5u, 0x14de8ull, 0x0ull);
    {   /* 00872242 CALL 0x872394 */
        c->r[4] -= 4; wr32(c->r[4], 0x872247u);
        recomp_call(c, 0x872394u);
    }
    s3_verify_return(c, 0x00872247u);
    s3_instruction(c, 0x00872247u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00872247 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0087224au, 1u, 0x59ull, 0x0ull);
    {   /* 0087224a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087224bu, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0087223a; }  /* 0087224b JB 0x87223a */
    s3_instruction(c, 0x0087224du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0087224d MOV EAX,dword ptr [EBP + -0x8] */
L_00872250: ;
    s3_instruction(c, 0x00872250u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00872250 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00872253u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00872253 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00872255u, 2u, 0xc985ull, 0x0ull);
    {   /* 00872255 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872257u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00872283; }  /* 00872257 JE 0x872283 */
    s3_instruction(c, 0x00872259u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00872259 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087225du, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00872270; }  /* 0087225d JNE 0x872270 */
    s3_instruction(c, 0x0087225fu, 3u, 0xb6148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 4u);  /* 0087225f LEA EDX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x00872262u, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 00872262 SHL EDX,0x3 */
    s3_instruction(c, 0x00872265u, 1u, 0x52ull, 0x0ull);
    {   /* 00872265 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872266u, 1u, 0x51ull, 0x0ull);
    {   /* 00872266 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872267u, 1u, 0x50ull, 0x0ull);
    {   /* 00872267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872268u, 5u, 0x1ee993e8ull, 0x0ull);
    {   /* 00872268 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x87226du);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0087226du);
    s3_instruction(c, 0x0087226du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087226d ADD ESP,0xc */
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
L_00872270: ;
    s3_instruction(c, 0x00872270u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00872270 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00872272u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00872272 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00872275u, 1u, 0x50ull, 0x0ull);
    {   /* 00872275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872276u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00872276 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087227bu, 5u, 0xffb90f6de8ull, 0x0ull);
    {   /* 0087227b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x872280u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00872280u);
    s3_instruction(c, 0x00872280u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00872280 MOV EAX,dword ptr [EBP + -0x8] */
L_00872283: ;
    s3_instruction(c, 0x00872283u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00872283 MOV dword ptr [EDI],EAX */
    c->eip = 0x872283u; recomp_jump(c, 0x872285u); return;
}
void fn_005892de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005892deu, 1u, 0x56ull, 0x0ull);
    {   /* 005892de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005892dfu, 2u, 0xc6aull, 0x0ull);
    {   /* 005892df PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005892e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005892e1 MOV ESI,ECX */
    s3_instruction(c, 0x005892e3u, 2u, 0x6aull, 0x0ull);
    {   /* 005892e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005892e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005892e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005892e6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005892e6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005892ecu, 5u, 0x4d7d4fe8ull, 0x0ull);
    {   /* 005892ec CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5892f1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005892f1u);
    s3_instruction(c, 0x005892f1u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005892f1 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005892f5u, 4u, 0x106683ull, 0x0ull);
    {   /* 005892f5 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005892f9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005892f9 ADD ESP,0xc */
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
    s3_instruction(c, 0x005892fcu, 6u, 0xaf55f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf55f8u));  /* 005892fc MOV dword ptr [ESI],0xaf55f8 */
    s3_instruction(c, 0x00589302u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589302 MOV EAX,ESI */
    s3_instruction(c, 0x00589304u, 1u, 0x5eull, 0x0ull);
    {   /* 00589304 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589305u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589305 RET */
}
void fn_00589363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589363u, 1u, 0x56ull, 0x0ull);
    {   /* 00589363 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589364u, 2u, 0xc6aull, 0x0ull);
    {   /* 00589364 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589366u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589366 MOV ESI,ECX */
    s3_instruction(c, 0x00589368u, 2u, 0x6aull, 0x0ull);
    {   /* 00589368 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058936au, 1u, 0x56ull, 0x0ull);
    {   /* 0058936a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058936bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0058936b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00589371u, 5u, 0x4d7ccae8ull, 0x0ull);
    {   /* 00589371 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x589376u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00589376u);
    s3_instruction(c, 0x00589376u, 4u, 0xff0c4e83ull, 0x0ull);
    {   /* 00589376 OR dword ptr [ESI + 0xc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058937au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058937a ADD ESP,0xc */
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
    s3_instruction(c, 0x0058937du, 6u, 0xaf560006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5600u));  /* 0058937d MOV dword ptr [ESI],0xaf5600 */
    s3_instruction(c, 0x00589383u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589383 MOV EAX,ESI */
    s3_instruction(c, 0x00589385u, 1u, 0x5eull, 0x0ull);
    {   /* 00589385 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589386u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589386 RET */
}
void fn_005893e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005893e4u, 1u, 0x56ull, 0x0ull);
    {   /* 005893e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005893e5u, 2u, 0xc6aull, 0x0ull);
    {   /* 005893e5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005893e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005893e7 MOV ESI,ECX */
    s3_instruction(c, 0x005893e9u, 2u, 0x6aull, 0x0ull);
    {   /* 005893e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005893ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005893eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005893ecu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005893ec MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005893f2u, 5u, 0x4d7c49e8ull, 0x0ull);
    {   /* 005893f2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5893f7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005893f7u);
    s3_instruction(c, 0x005893f7u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005893f7 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005893fbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005893fb ADD ESP,0xc */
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
    s3_instruction(c, 0x005893feu, 6u, 0xaf560806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5608u));  /* 005893fe MOV dword ptr [ESI],0xaf5608 */
    s3_instruction(c, 0x00589404u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589404 MOV EAX,ESI */
    s3_instruction(c, 0x00589406u, 1u, 0x5eull, 0x0ull);
    {   /* 00589406 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589407u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589407 RET */
}
void fn_00589465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589465u, 1u, 0x56ull, 0x0ull);
    {   /* 00589465 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589466u, 2u, 0xc6aull, 0x0ull);
    {   /* 00589466 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589468u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589468 MOV ESI,ECX */
    s3_instruction(c, 0x0058946au, 2u, 0x6aull, 0x0ull);
    {   /* 0058946a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058946cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058946c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058946du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0058946d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00589473u, 5u, 0x4d7bc8e8ull, 0x0ull);
    {   /* 00589473 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x589478u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00589478u);
    s3_instruction(c, 0x00589478u, 4u, 0xff0c4e83ull, 0x0ull);
    {   /* 00589478 OR dword ptr [ESI + 0xc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058947cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058947c ADD ESP,0xc */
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
    s3_instruction(c, 0x0058947fu, 6u, 0xaf561006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5610u));  /* 0058947f MOV dword ptr [ESI],0xaf5610 */
    s3_instruction(c, 0x00589485u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589485 MOV EAX,ESI */
    s3_instruction(c, 0x00589487u, 1u, 0x5eull, 0x0ull);
    {   /* 00589487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589488u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589488 RET */
}
void fn_005894e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005894e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005894e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005894e7u, 2u, 0xc6aull, 0x0ull);
    {   /* 005894e7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005894e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005894e9 MOV ESI,ECX */
    s3_instruction(c, 0x005894ebu, 2u, 0x6aull, 0x0ull);
    {   /* 005894eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005894edu, 1u, 0x56ull, 0x0ull);
    {   /* 005894ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005894eeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005894ee MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005894f4u, 5u, 0x4d7b47e8ull, 0x0ull);
    {   /* 005894f4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5894f9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005894f9u);
    s3_instruction(c, 0x005894f9u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005894f9 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005894fdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005894fd ADD ESP,0xc */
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
    s3_instruction(c, 0x00589500u, 6u, 0xaf561806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5618u));  /* 00589500 MOV dword ptr [ESI],0xaf5618 */
    s3_instruction(c, 0x00589506u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589506 MOV EAX,ESI */
    s3_instruction(c, 0x00589508u, 1u, 0x5eull, 0x0ull);
    {   /* 00589508 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589509u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589509 RET */
}
void fn_00589567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589567u, 1u, 0x56ull, 0x0ull);
    {   /* 00589567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589568u, 2u, 0xc6aull, 0x0ull);
    {   /* 00589568 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058956au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058956a MOV ESI,ECX */
    s3_instruction(c, 0x0058956cu, 2u, 0x6aull, 0x0ull);
    {   /* 0058956c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058956eu, 1u, 0x56ull, 0x0ull);
    {   /* 0058956e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058956fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0058956f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00589575u, 5u, 0x4d7ac6e8ull, 0x0ull);
    {   /* 00589575 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x58957au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0058957au);
    s3_instruction(c, 0x0058957au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058957a ADD ESP,0xc */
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
    s3_instruction(c, 0x0058957du, 7u, 0x20c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x2u));  /* 0058957d MOV dword ptr [ESI + 0xc],0x2 */
    s3_instruction(c, 0x00589584u, 6u, 0xaf562006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5620u));  /* 00589584 MOV dword ptr [ESI],0xaf5620 */
    s3_instruction(c, 0x0058958au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058958a MOV EAX,ESI */
    s3_instruction(c, 0x0058958cu, 1u, 0x5eull, 0x0ull);
    {   /* 0058958c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058958du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058958d RET */
}
void fn_005895eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005895ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005895eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005895ecu, 2u, 0xc6aull, 0x0ull);
    {   /* 005895ec PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005895eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005895ee MOV ESI,ECX */
    s3_instruction(c, 0x005895f0u, 2u, 0x6aull, 0x0ull);
    {   /* 005895f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005895f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005895f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005895f3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005895f3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005895f9u, 5u, 0x4d7a42e8ull, 0x0ull);
    {   /* 005895f9 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5895feu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005895feu);
    s3_instruction(c, 0x005895feu, 4u, 0xc6683ull, 0x0ull);
    {   /* 005895fe AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589602u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00589602 ADD ESP,0xc */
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
    s3_instruction(c, 0x00589605u, 6u, 0xaf562806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5628u));  /* 00589605 MOV dword ptr [ESI],0xaf5628 */
    s3_instruction(c, 0x0058960bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058960b MOV EAX,ESI */
    s3_instruction(c, 0x0058960du, 1u, 0x5eull, 0x0ull);
    {   /* 0058960d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058960eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058960e RET */
}
static void body_00872186(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x872285u: goto L_00872285;
    default: break;
    }
    s3_instruction(c, 0x00872186u, 1u, 0x55ull, 0x0ull);
    {   /* 00872186 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872187u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00872187 MOV EBP,ESP */
    s3_instruction(c, 0x00872189u, 1u, 0x51ull, 0x0ull);
    {   /* 00872189 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087218au, 1u, 0x51ull, 0x0ull);
    {   /* 0087218a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087218bu, 1u, 0x53ull, 0x0ull);
    {   /* 0087218b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087218cu, 1u, 0x56ull, 0x0ull);
    {   /* 0087218c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087218du, 1u, 0x57ull, 0x0ull);
    {   /* 0087218d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087218eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0087218e MOV EDI,ECX */
    s3_instruction(c, 0x00872190u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00872190 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00872192u, 2u, 0xc085ull, 0x0ull);
    {   /* 00872192 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872194u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00872194 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00872197u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087219d; }  /* 00872197 JNE 0x87219d */
    s3_instruction(c, 0x00872199u, 2u, 0xf633ull, 0x0ull);
    {   /* 00872199 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087219bu, 2u, 0x3ebull, 0x0ull);
    goto L_008721a0;  /* 0087219b JMP 0x8721a0 */
L_0087219d: ;
    s3_instruction(c, 0x0087219du, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0087219d MOV ESI,dword ptr [EAX + -0x4] */
L_008721a0: ;
    s3_instruction(c, 0x008721a0u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008721a0 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008721a3u, 2u, 0xde3bull, 0x0ull);
    {   /* 008721a3 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008721a5u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008721d2; }  /* 008721a5 JA 0x8721d2 */
    s3_instruction(c, 0x008721a7u, 3u, 0xb60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 4u);  /* 008721a7 LEA ECX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x008721aau, 3u, 0x9b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 4u);  /* 008721aa LEA EDX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x008721adu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 008721ad LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008721b0u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 008721b0 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x008721b3u, 2u, 0xf13bull, 0x0ull);
    {   /* 008721b3 CMP ESI,ECX */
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
    s3_instruction(c, 0x008721b5u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008721b5 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x008721b8u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00872288; }  /* 008721b8 JAE 0x872288 */
L_008721be: ;
    s3_instruction(c, 0x008721beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008721be MOV ECX,ESI */
    s3_instruction(c, 0x008721c0u, 5u, 0xffffa8fbe8ull, 0x0ull);
    {   /* 008721c0 CALL 0x86cac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8721c5u);
        recomp_call(c, 0x86cac0u);
    }
    s3_verify_return(c, 0x008721c5u);
    s3_instruction(c, 0x008721c5u, 3u, 0x28c683ull, 0x0ull);
    {   /* 008721c5 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x008721c8u, 3u, 0xc753bull, 0x0ull);
    {   /* 008721c8 CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x008721cbu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008721be; }  /* 008721cb JB 0x8721be */
    s3_instruction(c, 0x008721cdu, 5u, 0xb6e9ull, 0x0ull);
    goto L_00872288;  /* 008721cd JMP 0x872288 */
L_008721d2: ;
    s3_instruction(c, 0x008721d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008721d2 MOV ECX,EDI */
    s3_instruction(c, 0x008721d4u, 5u, 0x1816e8ull, 0x0ull);
    {   /* 008721d4 CALL 0x8739ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8721d9u);
        recomp_call(c, 0x8739efu);
    }
    s3_verify_return(c, 0x008721d9u);
    s3_instruction(c, 0x008721d9u, 2u, 0xd83bull, 0x0ull);
    {   /* 008721d9 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008721dbu, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0087220b; }  /* 008721db JA 0x87220b */
    s3_instruction(c, 0x008721ddu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008721dd TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008721e1u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00872288; }  /* 008721e1 JNE 0x872288 */
    s3_instruction(c, 0x008721e7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008721e7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008721e9u, 3u, 0x9b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 4u);  /* 008721e9 LEA ECX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x008721ecu, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 008721ec LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008721efu, 3u, 0xb60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 4u);  /* 008721ef LEA ECX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x008721f2u, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 008721f2 LEA ESI,dword ptr [EAX + ECX*0x8] */
L_008721f5: ;
    s3_instruction(c, 0x008721f5u, 2u, 0xf73bull, 0x0ull);
    {   /* 008721f5 CMP ESI,EDI */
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
    s3_instruction(c, 0x008721f7u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00872285; }  /* 008721f7 JAE 0x872285 */
    s3_instruction(c, 0x008721fdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008721fd MOV EAX,ESI */
    s3_instruction(c, 0x008721ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008721ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872200u, 3u, 0x28c683ull, 0x0ull);
    {   /* 00872200 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x00872203u, 5u, 0x18ce8ull, 0x0ull);
    {   /* 00872203 CALL 0x872394 */
        c->r[4] -= 4; wr32(c->r[4], 0x872208u);
        recomp_call(c, 0x872394u);
    }
    s3_verify_return(c, 0x00872208u);
    s3_instruction(c, 0x00872208u, 1u, 0x59ull, 0x0ull);
    {   /* 00872208 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00872209u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008721f5;  /* 00872209 JMP 0x8721f5 */
L_0087220b: ;
    s3_instruction(c, 0x0087220bu, 3u, 0x9b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 4u);  /* 0087220b LEA EDI,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x0087220eu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 0087220e SHL EDI,0x3 */
    s3_instruction(c, 0x00872211u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00872211 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00872214u, 1u, 0x50ull, 0x0ull);
    {   /* 00872214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872215u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00872215 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087221au, 5u, 0xffb90e46e8ull, 0x0ull);
    {   /* 0087221a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87221fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087221fu);
    c->eip = 0x87221au; recomp_jump(c, 0x87221fu); return;
L_00872285: ;
    s3_instruction(c, 0x00872285u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00872285 MOV EDI,dword ptr [EBP + -0x4] */
L_00872288: ;
    s3_instruction(c, 0x00872288u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00872288 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0087228au, 2u, 0xc085ull, 0x0ull);
    {   /* 0087228a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087228cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00872291; }  /* 0087228c JE 0x872291 */
    s3_instruction(c, 0x0087228eu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087228e MOV dword ptr [EAX + -0x4],EBX */
L_00872291: ;
    s3_instruction(c, 0x00872291u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00872291 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00872293u, 1u, 0x5full, 0x0ull);
    {   /* 00872293 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00872294u, 1u, 0x5eull, 0x0ull);
    {   /* 00872294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00872295u, 1u, 0x5bull, 0x0ull);
    {   /* 00872295 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00872296u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00872296 LEAVE */
    s3_instruction(c, 0x00872297u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00872297 RET 0xc */
}
void fn_00872285(X86 *RECOMP_CTX c) { body_00872186(c, 0x872285u); }
