#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00805292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00805292u, 1u, 0x56ull, 0x0ull);
    {   /* 00805292 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00805293u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00805293 MOV ESI,ECX */
    s3_instruction(c, 0x00805295u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00805295 CALL 0x8052b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x80529au);
        CALL_FN(008052b6);
    }
    s3_verify_return(c, 0x0080529au);
    s3_instruction(c, 0x0080529au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080529a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080529fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008052af; }  /* 0080529f JE 0x8052af */
    s3_instruction(c, 0x008052a1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008052a1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008052a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008052a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008052a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008052aau, 5u, 0xffbfdf3ee8ull, 0x0ull);
    {   /* 008052aa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8052afu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008052afu);
L_008052af: ;
    s3_instruction(c, 0x008052afu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008052af LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008052b2u, 1u, 0x5eull, 0x0ull);
    {   /* 008052b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008052b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008052b3 RET 0x4 */
}
void fn_008052b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008052b6u, 5u, 0xabff8ab8ull, 0x0ull);
    c->r[0] = 0xabff8au;  /* 008052b6 MOV EAX,0xabff8a */
    s3_instruction(c, 0x008052bbu, 5u, 0x25b8d8e8ull, 0x0ull);
    {   /* 008052bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8052c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008052c0u);
    s3_instruction(c, 0x008052c0u, 1u, 0x51ull, 0x0ull);
    {   /* 008052c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052c1u, 1u, 0x56ull, 0x0ull);
    {   /* 008052c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008052c2 MOV ESI,ECX */
    s3_instruction(c, 0x008052c4u, 7u, 0xb38c18f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38c18u));  /* 008052c4 MOV dword ptr [ESI + -0x8],0xb38c18 */
    s3_instruction(c, 0x008052cbu, 7u, 0xb38bccfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38bccu));  /* 008052cb MOV dword ptr [ESI + -0x4],0xb38bcc */
    s3_instruction(c, 0x008052d2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008052d2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008052d5u, 6u, 0xb38bc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38bc8u));  /* 008052d5 MOV dword ptr [ESI],0xb38bc8 */
    s3_instruction(c, 0x008052dbu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008052db LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008052e1u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 008052e1 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008052e8u, 5u, 0xffc5f6a7e8ull, 0x0ull);
    {   /* 008052e8 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x8052edu);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x008052edu);
    s3_instruction(c, 0x008052edu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 008052ed PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052f2u, 2u, 0x56aull, 0x0ull);
    {   /* 008052f2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052f4u, 2u, 0x86aull, 0x0ull);
    {   /* 008052f4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052f6u, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 008052f6 LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008052fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008052fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008052fdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008052fd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00805301u, 5u, 0x25bd92e8ull, 0x0ull);
    {   /* 00805301 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x805306u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00805306u);
    s3_instruction(c, 0x00805306u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00805306 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00805309u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00805309 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080530du, 5u, 0xffc5e20be8ull, 0x0ull);
    {   /* 0080530d CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x805312u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x00805312u);
    s3_instruction(c, 0x00805312u, 7u, 0xbedef82583ull, 0x0ull);
    {   /* 00805312 AND dword ptr [0xbedef8],0x0 */
        uint32_t ad_ = 0xbedef8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00805319u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00805319 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080531du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080531d MOV ECX,ESI */
    s3_instruction(c, 0x0080531fu, 5u, 0xffce8727e8ull, 0x0ull);
    {   /* 0080531f CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x805324u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00805324u);
    s3_instruction(c, 0x00805324u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00805324 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00805327u, 1u, 0x5eull, 0x0ull);
    {   /* 00805327 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00805328u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00805328 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080532fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080532f LEAVE */
    s3_instruction(c, 0x00805330u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00805330 RET */
}
void fn_00808000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00808000u, 6u, 0x488908488900ull, 0x0ull);
    {   /* 00808000 ADD byte ptr [ECX + 0x48890848],CL */
        uint32_t ad_ = (c->r[1] + 0x48890848u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808006u, 2u, 0x890cull, 0x0ull);
    {   /* 00808006 OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808008u, 1u, 0x48ull, 0x0ull);
    {   /* 00808008 DEC EAX */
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
    s3_instruction(c, 0x00808009u, 2u, 0xc714ull, 0x0ull);
    {   /* 00808009 ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080800bu, 7u, 0x2eb00af08b400ull, 0x0ull);
    {   /* 0080800b ADD byte ptr [EAX + ECX*0x1 + 0x2eb00af],DH */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x2eb00afu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808012u, 2u, 0xc033ull, 0x0ull);
    {   /* 00808012 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808014u, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 00808014 MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x00808019u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00808019 RET */
}
void fn_00808534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00808534u, 1u, 0x56ull, 0x0ull);
    {   /* 00808534 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808535u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00808535 MOV ESI,ECX */
    s3_instruction(c, 0x00808537u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00808537 CALL 0x808558 */
        c->r[4] -= 4; wr32(c->r[4], 0x80853cu);
        CALL_FN(00808558);
    }
    s3_verify_return(c, 0x0080853cu);
    s3_instruction(c, 0x0080853cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080853c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808541u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00808551; }  /* 00808541 JE 0x808551 */
    s3_instruction(c, 0x00808543u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00808543 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00808546u, 1u, 0x50ull, 0x0ull);
    {   /* 00808546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808547u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00808547 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080854cu, 5u, 0xffbfac9ce8ull, 0x0ull);
    {   /* 0080854c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x808551u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00808551u);
L_00808551: ;
    s3_instruction(c, 0x00808551u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00808551 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00808554u, 1u, 0x5eull, 0x0ull);
    {   /* 00808554 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00808555u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00808555 RET 0x4 */
}
void fn_00808558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00808558u, 5u, 0xac0365b8ull, 0x0ull);
    c->r[0] = 0xac0365u;  /* 00808558 MOV EAX,0xac0365 */
    s3_instruction(c, 0x0080855du, 5u, 0x258636e8ull, 0x0ull);
    {   /* 0080855d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x808562u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00808562u);
    s3_instruction(c, 0x00808562u, 1u, 0x51ull, 0x0ull);
    {   /* 00808562 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808563u, 1u, 0x56ull, 0x0ull);
    {   /* 00808563 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808564u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00808564 MOV ESI,ECX */
    s3_instruction(c, 0x00808566u, 7u, 0xb38ca8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38ca8u));  /* 00808566 MOV dword ptr [ESI + -0x8],0xb38ca8 */
    s3_instruction(c, 0x0080856du, 7u, 0xb38c5cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38c5cu));  /* 0080856d MOV dword ptr [ESI + -0x4],0xb38c5c */
    s3_instruction(c, 0x00808574u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00808574 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00808577u, 6u, 0xb38c5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38c58u));  /* 00808577 MOV dword ptr [ESI],0xb38c58 */
    s3_instruction(c, 0x0080857du, 6u, 0xb00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb00u));  /* 0080857d MOV EAX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x00808583u, 2u, 0xc085ull, 0x0ull);
    {   /* 00808583 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808585u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00808585 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080858cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00808594; }  /* 0080858c JE 0x808594 */
    s3_instruction(c, 0x0080858eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080858e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00808590u, 1u, 0x50ull, 0x0ull);
    {   /* 00808590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00808591u, 3u, 0x851ffull, 0x0ull);
    {   /* 00808591 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x808594u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00808594u);
L_00808594: ;
    s3_instruction(c, 0x00808594u, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 00808594 LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0080859au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0080859a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0080859eu, 5u, 0xde600e8ull, 0x0ull);
    {   /* 0080859e CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085a3u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008085a3u);
    s3_instruction(c, 0x008085a3u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 008085a3 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x008085a9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008085a9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008085adu, 5u, 0xffc20373e8ull, 0x0ull);
    {   /* 008085ad CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085b2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085b2u);
    s3_instruction(c, 0x008085b2u, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 008085b2 LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x008085b8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008085b8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008085bcu, 5u, 0xffc20364e8ull, 0x0ull);
    {   /* 008085bc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085c1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085c1u);
    s3_instruction(c, 0x008085c1u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 008085c1 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x008085c7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008085c7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008085cbu, 5u, 0xffc20355e8ull, 0x0ull);
    {   /* 008085cb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085d0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085d0u);
    s3_instruction(c, 0x008085d0u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 008085d0 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008085d6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008085d6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008085dau, 5u, 0xffc20346e8ull, 0x0ull);
    {   /* 008085da CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085dfu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085dfu);
    s3_instruction(c, 0x008085dfu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 008085df LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x008085e5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008085e5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008085e9u, 5u, 0xffc20337e8ull, 0x0ull);
    {   /* 008085e9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085eeu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085eeu);
    s3_instruction(c, 0x008085eeu, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 008085ee LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008085f4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008085f4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008085f8u, 5u, 0xffc20328e8ull, 0x0ull);
    {   /* 008085f8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8085fdu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008085fdu);
    s3_instruction(c, 0x008085fdu, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 008085fd LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00808603u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00808603 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00808607u, 5u, 0xffc20319e8ull, 0x0ull);
    {   /* 00808607 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x80860cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0080860cu);
    s3_instruction(c, 0x0080860cu, 7u, 0xbf0e682583ull, 0x0ull);
    {   /* 0080860c AND dword ptr [0xbf0e68],0x0 */
        uint32_t ad_ = 0xbf0e68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808613u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00808613 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00808617u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00808617 MOV ECX,ESI */
    s3_instruction(c, 0x00808619u, 5u, 0x123c54e8ull, 0x0ull);
    {   /* 00808619 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x80861eu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0080861eu);
    s3_instruction(c, 0x0080861eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080861e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00808621u, 1u, 0x5eull, 0x0ull);
    {   /* 00808621 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00808622u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00808622 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00808629u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00808629 LEAVE */
    s3_instruction(c, 0x0080862au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080862a RET */
}
void fn_00809bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00809bf1u, 1u, 0x56ull, 0x0ull);
    {   /* 00809bf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809bf2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00809bf2 MOV ESI,ECX */
    s3_instruction(c, 0x00809bf4u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00809bf4 CALL 0x809c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x809bf9u);
        CALL_FN(00809c15);
    }
    s3_verify_return(c, 0x00809bf9u);
    s3_instruction(c, 0x00809bf9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00809bf9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809bfeu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00809c0e; }  /* 00809bfe JE 0x809c0e */
    s3_instruction(c, 0x00809c00u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00809c00 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00809c03u, 1u, 0x50ull, 0x0ull);
    {   /* 00809c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c04u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00809c04 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00809c09u, 5u, 0xffbf95dfe8ull, 0x0ull);
    {   /* 00809c09 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x809c0eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00809c0eu);
L_00809c0e: ;
    s3_instruction(c, 0x00809c0eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00809c0e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00809c11u, 1u, 0x5eull, 0x0ull);
    {   /* 00809c11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00809c12u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00809c12 RET 0x4 */
}
void fn_00809c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00809c15u, 5u, 0xac06b9b8ull, 0x0ull);
    c->r[0] = 0xac06b9u;  /* 00809c15 MOV EAX,0xac06b9 */
    s3_instruction(c, 0x00809c1au, 5u, 0x256f79e8ull, 0x0ull);
    {   /* 00809c1a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x809c1fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00809c1fu);
    s3_instruction(c, 0x00809c1fu, 1u, 0x51ull, 0x0ull);
    {   /* 00809c1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c20u, 1u, 0x56ull, 0x0ull);
    {   /* 00809c20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00809c21 MOV ESI,ECX */
    s3_instruction(c, 0x00809c23u, 7u, 0xb38d58f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38d58u));  /* 00809c23 MOV dword ptr [ESI + -0x8],0xb38d58 */
    s3_instruction(c, 0x00809c2au, 7u, 0xb38d0cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38d0cu));  /* 00809c2a MOV dword ptr [ESI + -0x4],0xb38d0c */
    s3_instruction(c, 0x00809c31u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00809c31 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00809c34u, 6u, 0xb38d0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38d08u));  /* 00809c34 MOV dword ptr [ESI],0xb38d08 */
    s3_instruction(c, 0x00809c3au, 6u, 0x64c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64cu);  /* 00809c3a LEA ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00809c40u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00809c40 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00809c47u, 5u, 0xdcf57e8ull, 0x0ull);
    {   /* 00809c47 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x809c4cu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00809c4cu);
    s3_instruction(c, 0x00809c4cu, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 00809c4c LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00809c52u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00809c52 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00809c56u, 5u, 0xffc1eccae8ull, 0x0ull);
    {   /* 00809c56 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x809c5bu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00809c5bu);
    s3_instruction(c, 0x00809c5bu, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00809c5b LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00809c61u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00809c61 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00809c65u, 5u, 0xffc1ecbbe8ull, 0x0ull);
    {   /* 00809c65 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x809c6au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00809c6au);
    s3_instruction(c, 0x00809c6au, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 00809c6a LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00809c70u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00809c70 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00809c74u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 00809c74 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x00809c7au, 5u, 0xffc6ab43e8ull, 0x0ull);
    {   /* 00809c7a CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x809c7fu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00809c7fu);
    s3_instruction(c, 0x00809c7fu, 6u, 0x6008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x600u);  /* 00809c7f LEA ECX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x00809c85u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00809c85 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00809c89u, 6u, 0xb38d9001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38d90u));  /* 00809c89 MOV dword ptr [ECX],0xb38d90 */
    s3_instruction(c, 0x00809c8fu, 5u, 0x2b68e8ull, 0x0ull);
    {   /* 00809c8f CALL 0x80c7fc */
        c->r[4] -= 4; wr32(c->r[4], 0x809c94u);
        recomp_call(c, 0x80c7fcu);
    }
    s3_verify_return(c, 0x00809c94u);
    s3_instruction(c, 0x00809c94u, 5u, 0x80c3b768ull, 0x0ull);
    {   /* 00809c94 PUSH 0x80c3b7 */
        uint32_t v_ = 0x80c3b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c99u, 2u, 0xb6aull, 0x0ull);
    {   /* 00809c99 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c9bu, 2u, 0x86aull, 0x0ull);
    {   /* 00809c9b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809c9du, 6u, 0x5a8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a8u);  /* 00809c9d LEA EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00809ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00809ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00809ca4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00809ca4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00809ca8u, 5u, 0x2573ebe8ull, 0x0ull);
    {   /* 00809ca8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x809cadu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00809cadu);
    s3_instruction(c, 0x00809cadu, 7u, 0xbf0e6c2583ull, 0x0ull);
    {   /* 00809cad AND dword ptr [0xbf0e6c],0x0 */
        uint32_t ad_ = 0xbf0e6cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809cb4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00809cb4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00809cb8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00809cb8 MOV ECX,ESI */
    s3_instruction(c, 0x00809cbau, 5u, 0x1225b3e8ull, 0x0ull);
    {   /* 00809cba CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x809cbfu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00809cbfu);
    s3_instruction(c, 0x00809cbfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00809cbf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00809cc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00809cc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00809cc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00809cc3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00809ccau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00809cca LEAVE */
    s3_instruction(c, 0x00809ccbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00809ccb RET */
}
void fn_0080c4be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c4beu, 1u, 0x56ull, 0x0ull);
    {   /* 0080c4be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c4bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080c4bf MOV ESI,ECX */
    s3_instruction(c, 0x0080c4c1u, 6u, 0xb38d9006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38d90u));  /* 0080c4c1 MOV dword ptr [ESI],0xb38d90 */
    s3_instruction(c, 0x0080c4c7u, 5u, 0x330e8ull, 0x0ull);
    {   /* 0080c4c7 CALL 0x80c7fc */
        c->r[4] -= 4; wr32(c->r[4], 0x80c4ccu);
        recomp_call(c, 0x80c7fcu);
    }
    s3_verify_return(c, 0x0080c4ccu);
    s3_instruction(c, 0x0080c4ccu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080c4cc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c4d1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c4de; }  /* 0080c4d1 JE 0x80c4de */
    s3_instruction(c, 0x0080c4d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c4d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c4d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080c4d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080c4d9u, 5u, 0xffbf6d0fe8ull, 0x0ull);
    {   /* 0080c4d9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80c4deu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080c4deu);
L_0080c4de: ;
    s3_instruction(c, 0x0080c4deu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080c4de MOV EAX,ESI */
    s3_instruction(c, 0x0080c4e0u, 1u, 0x5eull, 0x0ull);
    {   /* 0080c4e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c4e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080c4e1 RET 0x4 */
}
void fn_0080c4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c4e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c4e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c4e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080c4e5 MOV ESI,ECX */
    s3_instruction(c, 0x0080c4e7u, 6u, 0xb38d9406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38d94u));  /* 0080c4e7 MOV dword ptr [ESI],0xb38d94 */
    s3_instruction(c, 0x0080c4edu, 5u, 0x4b1e8ull, 0x0ull);
    {   /* 0080c4ed CALL 0x80c9a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c4f2u);
        recomp_call(c, 0x80c9a3u);
    }
    s3_verify_return(c, 0x0080c4f2u);
    s3_instruction(c, 0x0080c4f2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080c4f2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c4f7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c504; }  /* 0080c4f7 JE 0x80c504 */
    s3_instruction(c, 0x0080c4f9u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c4f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c4fau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080c4fa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080c4ffu, 5u, 0xffbf6ce9e8ull, 0x0ull);
    {   /* 0080c4ff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80c504u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080c504u);
L_0080c504: ;
    s3_instruction(c, 0x0080c504u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080c504 MOV EAX,ESI */
    s3_instruction(c, 0x0080c506u, 1u, 0x5eull, 0x0ull);
    {   /* 0080c506 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c507u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080c507 RET 0x4 */
}
void fn_0080c6de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c6deu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0080c6de TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c6e3u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c6e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c6e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080c6e4 MOV ESI,ECX */
    s3_instruction(c, 0x0080c6e6u, 6u, 0xb38dac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38dacu));  /* 0080c6e6 MOV dword ptr [ESI],0xb38dac */
    s3_instruction(c, 0x0080c6ecu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c6fa; }  /* 0080c6ec JE 0x80c6fa */
    s3_instruction(c, 0x0080c6eeu, 6u, 0xbf66e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66e0u);  /* 0080c6ee MOV ECX,dword ptr [0xbf66e0] */
    s3_instruction(c, 0x0080c6f4u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c6f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c6f5u, 5u, 0x31ee8ull, 0x0ull);
    {   /* 0080c6f5 CALL 0x80ca18 */
        c->r[4] -= 4; wr32(c->r[4], 0x80c6fau);
        recomp_call(c, 0x80ca18u);
    }
    s3_verify_return(c, 0x0080c6fau);
L_0080c6fa: ;
    s3_instruction(c, 0x0080c6fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080c6fa MOV EAX,ESI */
    s3_instruction(c, 0x0080c6fcu, 1u, 0x5eull, 0x0ull);
    {   /* 0080c6fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c6fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080c6fd RET 0x4 */
}
void fn_0080c981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c981u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0080c981 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080c986u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c987u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080c987 MOV ESI,ECX */
    s3_instruction(c, 0x0080c989u, 6u, 0xb38db406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38db4u));  /* 0080c989 MOV dword ptr [ESI],0xb38db4 */
    s3_instruction(c, 0x0080c98fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080c99d; }  /* 0080c98f JE 0x80c99d */
    s3_instruction(c, 0x0080c991u, 6u, 0xbf66dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66dcu);  /* 0080c991 MOV ECX,dword ptr [0xbf66dc] */
    s3_instruction(c, 0x0080c997u, 1u, 0x56ull, 0x0ull);
    {   /* 0080c997 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080c998u, 5u, 0xa2e8ull, 0x0ull);
    {   /* 0080c998 CALL 0x80ca3f */
        c->r[4] -= 4; wr32(c->r[4], 0x80c99du);
        recomp_call(c, 0x80ca3fu);
    }
    s3_verify_return(c, 0x0080c99du);
L_0080c99d: ;
    s3_instruction(c, 0x0080c99du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0080c99d MOV EAX,ESI */
    s3_instruction(c, 0x0080c99fu, 1u, 0x5eull, 0x0ull);
    {   /* 0080c99f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080c9a0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080c9a0 RET 0x4 */
}
void fn_0080efd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080efd4u, 1u, 0x56ull, 0x0ull);
    {   /* 0080efd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080efd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080efd5 MOV ESI,ECX */
    s3_instruction(c, 0x0080efd7u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0080efd7 CALL 0x80eff8 */
        c->r[4] -= 4; wr32(c->r[4], 0x80efdcu);
        CALL_FN(0080eff8);
    }
    s3_verify_return(c, 0x0080efdcu);
    s3_instruction(c, 0x0080efdcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0080efdc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080efe1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080eff1; }  /* 0080efe1 JE 0x80eff1 */
    s3_instruction(c, 0x0080efe3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0080efe3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0080efe6u, 1u, 0x50ull, 0x0ull);
    {   /* 0080efe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080efe7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0080efe7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0080efecu, 5u, 0xffbf41fce8ull, 0x0ull);
    {   /* 0080efec CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x80eff1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0080eff1u);
L_0080eff1: ;
    s3_instruction(c, 0x0080eff1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0080eff1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0080eff4u, 1u, 0x5eull, 0x0ull);
    {   /* 0080eff4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080eff5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080eff5 RET 0x4 */
}
void fn_0080eff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080eff8u, 5u, 0xac0d30b8ull, 0x0ull);
    c->r[0] = 0xac0d30u;  /* 0080eff8 MOV EAX,0xac0d30 */
    s3_instruction(c, 0x0080effdu, 5u, 0x251b96e8ull, 0x0ull);
    {   /* 0080effd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f002u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080f002u);
    s3_instruction(c, 0x0080f002u, 1u, 0x51ull, 0x0ull);
    {   /* 0080f002 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f003u, 1u, 0x56ull, 0x0ull);
    {   /* 0080f003 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f004u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080f004 MOV ESI,ECX */
    s3_instruction(c, 0x0080f006u, 7u, 0xb38e18f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38e18u));  /* 0080f006 MOV dword ptr [ESI + -0x8],0xb38e18 */
    s3_instruction(c, 0x0080f00du, 7u, 0xb38dccfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38dccu));  /* 0080f00d MOV dword ptr [ESI + -0x4],0xb38dcc */
    s3_instruction(c, 0x0080f014u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0080f014 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0080f017u, 6u, 0xb38dc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38dc8u));  /* 0080f017 MOV dword ptr [ESI],0xb38dc8 */
    s3_instruction(c, 0x0080f01du, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 0080f01d LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0080f023u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0080f023 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0080f02au, 5u, 0xffbf72b0e8ull, 0x0ull);
    {   /* 0080f02a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80f02fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080f02fu);
    s3_instruction(c, 0x0080f02fu, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 0080f02f MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x0080f035u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080f035 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f037u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0080f037 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0080f03bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f043; }  /* 0080f03b JE 0x80f043 */
    s3_instruction(c, 0x0080f03du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080f03d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080f03fu, 1u, 0x50ull, 0x0ull);
    {   /* 0080f03f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f040u, 3u, 0x851ffull, 0x0ull);
    {   /* 0080f040 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x80f043u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080f043u);
L_0080f043: ;
    s3_instruction(c, 0x0080f043u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0080f043 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0080f049u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080f049 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f04bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0080f04b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0080f04fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f057; }  /* 0080f04f JE 0x80f057 */
    s3_instruction(c, 0x0080f051u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080f051 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080f053u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f054u, 3u, 0x851ffull, 0x0ull);
    {   /* 0080f054 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x80f057u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080f057u);
L_0080f057: ;
    s3_instruction(c, 0x0080f057u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 0080f057 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0080f05du, 2u, 0xc085ull, 0x0ull);
    {   /* 0080f05d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f05fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0080f05f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0080f063u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f06b; }  /* 0080f063 JE 0x80f06b */
    s3_instruction(c, 0x0080f065u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080f065 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080f067u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f068u, 3u, 0x851ffull, 0x0ull);
    {   /* 0080f068 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x80f06bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0080f06bu);
L_0080f06b: ;
    s3_instruction(c, 0x0080f06bu, 5u, 0x4739b568ull, 0x0ull);
    {   /* 0080f06b PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f070u, 2u, 0x76aull, 0x0ull);
    {   /* 0080f070 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f072u, 2u, 0x86aull, 0x0ull);
    {   /* 0080f072 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f074u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 0080f074 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0080f07au, 1u, 0x50ull, 0x0ull);
    {   /* 0080f07a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f07bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0080f07b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0080f07fu, 5u, 0x252014e8ull, 0x0ull);
    {   /* 0080f07f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f084u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0080f084u);
    s3_instruction(c, 0x0080f084u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0080f084 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f089u, 2u, 0x26aull, 0x0ull);
    {   /* 0080f089 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f08bu, 2u, 0x86aull, 0x0ull);
    {   /* 0080f08b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f08du, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 0080f08d LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0080f093u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f094u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0080f094 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080f098u, 5u, 0x251ffbe8ull, 0x0ull);
    {   /* 0080f098 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f09du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0080f09du);
    s3_instruction(c, 0x0080f09du, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0080f09d LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0080f0a3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0080f0a3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0080f0a7u, 5u, 0xffc19879e8ull, 0x0ull);
    {   /* 0080f0a7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0acu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0080f0acu);
    s3_instruction(c, 0x0080f0acu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0080f0ac LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0080f0b2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0080f0b2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0080f0b6u, 5u, 0xffc19896e8ull, 0x0ull);
    {   /* 0080f0b6 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0bbu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0080f0bbu);
    s3_instruction(c, 0x0080f0bbu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0080f0bb LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0080f0beu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0080f0be MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080f0c2u, 5u, 0xa5ce8ull, 0x0ull);
    {   /* 0080f0c2 CALL 0x80fb23 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0c7u);
        recomp_call(c, 0x80fb23u);
    }
    s3_verify_return(c, 0x0080f0c7u);
    s3_instruction(c, 0x0080f0c7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0080f0c7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f0cbu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0080f0cb LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0080f0ceu, 5u, 0xffc64d1ce8ull, 0x0ull);
    {   /* 0080f0ce CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0d3u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0080f0d3u);
    s3_instruction(c, 0x0080f0d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080f0d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f0d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080f0d7 MOV ECX,ESI */
    s3_instruction(c, 0x0080f0d9u, 5u, 0xffcde96de8ull, 0x0ull);
    {   /* 0080f0d9 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0deu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0080f0deu);
    s3_instruction(c, 0x0080f0deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080f0de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080f0e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0080f0e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080f0e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080f0e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080f0e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080f0e9 LEAVE */
    s3_instruction(c, 0x0080f0eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080f0ea RET */
}
void fn_0080f0eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080f0ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0080f0eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f0ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0080f0ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f0edu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0080f0ed MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0080f0f1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0080f0f1 MOV EAX,EDI */
    s3_instruction(c, 0x0080f0f3u, 1u, 0x48ull, 0x0ull);
    {   /* 0080f0f3 DEC EAX */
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
    s3_instruction(c, 0x0080f0f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080f0f4 MOV ESI,ECX */
    s3_instruction(c, 0x0080f0f6u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080f101; }  /* 0080f0f6 JNE 0x80f101 */
    s3_instruction(c, 0x0080f0f8u, 5u, 0x841e8ull, 0x0ull);
    {   /* 0080f0f8 CALL 0x80f93e */
        c->r[4] -= 4; wr32(c->r[4], 0x80f0fdu);
        CALL_FN(0080f93e);
    }
    s3_verify_return(c, 0x0080f0fdu);
    s3_instruction(c, 0x0080f0fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0080f0fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f0ffu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f11e; }  /* 0080f0ff JE 0x80f11e */
L_0080f101: ;
    s3_instruction(c, 0x0080f101u, 4u, 0x707e83ull, 0x0ull);
    {   /* 0080f101 CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x0080f105u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080f11e; }  /* 0080f105 JNE 0x80f11e */
    s3_instruction(c, 0x0080f107u, 4u, 0x147e83ull, 0x0ull);
    {   /* 0080f107 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0080f10bu, 3u, 0x6c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 0080f10b MOV dword ptr [ESI + 0x6c],EDI */
    s3_instruction(c, 0x0080f10eu, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 0080f10e MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x0080f115u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f11e; }  /* 0080f115 JE 0x80f11e */
    s3_instruction(c, 0x0080f117u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0080f117 MOV ECX,ESI */
    s3_instruction(c, 0x0080f119u, 5u, 0x1d0f91e8ull, 0x0ull);
    {   /* 0080f119 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x80f11eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0080f11eu);
L_0080f11e: ;
    s3_instruction(c, 0x0080f11eu, 1u, 0x5full, 0x0ull);
    {   /* 0080f11e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0080f11fu, 1u, 0x5eull, 0x0ull);
    {   /* 0080f11f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080f120u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0080f120 RET 0x4 */
}
void fn_0080f93e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080f93eu, 5u, 0xac0e58b8ull, 0x0ull);
    c->r[0] = 0xac0e58u;  /* 0080f93e MOV EAX,0xac0e58 */
    s3_instruction(c, 0x0080f943u, 5u, 0x251250e8ull, 0x0ull);
    {   /* 0080f943 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f948u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0080f948u);
    s3_instruction(c, 0x0080f948u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0080f948 SUB ESP,0xc */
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
    s3_instruction(c, 0x0080f94bu, 1u, 0x53ull, 0x0ull);
    {   /* 0080f94b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f94cu, 1u, 0x56ull, 0x0ull);
    {   /* 0080f94c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f94du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0080f94d MOV ESI,ECX */
    s3_instruction(c, 0x0080f94fu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0080f94f MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0080f955u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080f955 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080f958u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f959u, 5u, 0xffc619f5e8ull, 0x0ull);
    {   /* 0080f959 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f95eu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0080f95eu);
    s3_instruction(c, 0x0080f95eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0080f95e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080f961u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0080f961 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f963u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080f963 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080f965u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0080f965 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0080f968u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080f96e; }  /* 0080f968 JE 0x80f96e */
    s3_instruction(c, 0x0080f96au, 2u, 0x1838ull, 0x0ull);
    {   /* 0080f96a CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0080f96cu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080f991; }  /* 0080f96c JNE 0x80f991 */
L_0080f96e: ;
    s3_instruction(c, 0x0080f96eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080f96e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f96fu, 1u, 0x53ull, 0x0ull);
    {   /* 0080f96f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f970u, 1u, 0x53ull, 0x0ull);
    {   /* 0080f970 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f971u, 1u, 0x53ull, 0x0ull);
    {   /* 0080f971 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f972u, 1u, 0x51ull, 0x0ull);
    {   /* 0080f972 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f973u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0080f973 MOV ECX,ESP */
    s3_instruction(c, 0x0080f975u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0080f975 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0080f978u, 2u, 0xff6aull, 0x0ull);
    {   /* 0080f978 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f97au, 5u, 0xb38e9068ull, 0x0ull);
    {   /* 0080f97a PUSH 0xb38e90 */
        uint32_t v_ = 0xb38e90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0080f97f: ;
    s3_instruction(c, 0x0080f97fu, 5u, 0xffc1942fe8ull, 0x0ull);
    {   /* 0080f97f CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f984u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0080f984u);
    s3_instruction(c, 0x0080f984u, 5u, 0x183054e8ull, 0x0ull);
    {   /* 0080f984 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x80f989u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0080f989u);
    s3_instruction(c, 0x0080f989u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0080f989 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0080f98cu, 5u, 0xc4e9ull, 0x0ull);
    goto L_0080fa55;  /* 0080f98c JMP 0x80fa55 */
L_0080f991: ;
    s3_instruction(c, 0x0080f991u, 2u, 0xd233ull, 0x0ull);
    {   /* 0080f991 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f993u, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 0080f993 LEA EAX,dword ptr [ESI + 0xac] */
L_0080f999: ;
    s3_instruction(c, 0x0080f999u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0080f999 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0080f99bu, 3u, 0x485939ull, 0x0ull);
    {   /* 0080f99b CMP dword ptr [ECX + 0x48],EBX */
        uint32_t ad_ = (c->r[1] + 0x48u);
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
    s3_instruction(c, 0x0080f99eu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080f9bc; }  /* 0080f99e JNE 0x80f9bc */
    s3_instruction(c, 0x0080f9a0u, 1u, 0x42ull, 0x0ull);
    {   /* 0080f9a0 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f9a1u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0080f9a1 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0080f9a4u, 3u, 0x7fa83ull, 0x0ull);
    {   /* 0080f9a4 CMP EDX,0x7 */
        uint32_t a_ = c->r[2], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f9a7u, 2u, 0xf07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0080f999; }  /* 0080f9a7 JL 0x80f999 */
    s3_instruction(c, 0x0080f9a9u, 1u, 0x53ull, 0x0ull);
    {   /* 0080f9a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9aau, 1u, 0x53ull, 0x0ull);
    {   /* 0080f9aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9abu, 1u, 0x53ull, 0x0ull);
    {   /* 0080f9ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9acu, 1u, 0x53ull, 0x0ull);
    {   /* 0080f9ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9adu, 1u, 0x51ull, 0x0ull);
    {   /* 0080f9ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0080f9ae MOV ECX,ESP */
    s3_instruction(c, 0x0080f9b0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0080f9b0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0080f9b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 0080f9b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9b5u, 5u, 0xb38e6c68ull, 0x0ull);
    {   /* 0080f9b5 PUSH 0xb38e6c */
        uint32_t v_ = 0xb38e6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9bau, 2u, 0xc3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080f97f;  /* 0080f9ba JMP 0x80f97f */
L_0080f9bc: ;
    s3_instruction(c, 0x0080f9bcu, 6u, 0xf09e39ull, 0x0ull);
    {   /* 0080f9bc CMP dword ptr [ESI + 0xf0],EBX */
        uint32_t ad_ = (c->r[6] + 0xf0u);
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
    s3_instruction(c, 0x0080f9c2u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080f9d7; }  /* 0080f9c2 JNE 0x80f9d7 */
    s3_instruction(c, 0x0080f9c4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0080f9c4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080f9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9c8u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 0080f9c8 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0080f9ceu, 5u, 0xffc64961e8ull, 0x0ull);
    {   /* 0080f9ce CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f9d3u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0080f9d3u);
    s3_instruction(c, 0x0080f9d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080f9d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f9d5u, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080fa52; }  /* 0080f9d5 JNE 0x80fa52 */
L_0080f9d7: ;
    s3_instruction(c, 0x0080f9d7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0080f9d7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0080f9dau, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0080f9da MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0080f9e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0080f9e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080f9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0080f9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0080f9e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0080f9e8u, 5u, 0x230298e8ull, 0x0ull);
    {   /* 0080f9e8 CALL 0xa3fc85 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f9edu);
        recomp_call(c, 0xa3fc85u);
    }
    s3_verify_return(c, 0x0080f9edu);
    s3_instruction(c, 0x0080f9edu, 2u, 0xf633ull, 0x0ull);
    {   /* 0080f9ed XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0080f9ef: ;
    s3_instruction(c, 0x0080f9efu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0080f9ef MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080f9f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0080f9f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0080f9f4u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0080fa47; }  /* 0080f9f4 JE 0x80fa47 */
    s3_instruction(c, 0x0080f9f6u, 3u, 0xfc703bull, 0x0ull);
    {   /* 0080f9f6 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080f9f9u, 2u, 0x4c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0080fa47; }  /* 0080f9f9 JAE 0x80fa47 */
    s3_instruction(c, 0x0080f9fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080f9fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080f9feu, 1u, 0x51ull, 0x0ull);
    {   /* 0080f9fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080f9ffu, 3u, 0xb00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 0080f9ff LEA ECX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x0080fa02u, 5u, 0xffc6492de8ull, 0x0ull);
    {   /* 0080fa02 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa07u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0080fa07u);
    s3_instruction(c, 0x0080fa07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0080fa07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080fa09u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0080fa0e; }  /* 0080fa09 JNE 0x80fa0e */
    s3_instruction(c, 0x0080fa0bu, 1u, 0x46ull, 0x0ull);
    {   /* 0080fa0b INC ESI */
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
    s3_instruction(c, 0x0080fa0cu, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0080f9ef;  /* 0080fa0c JMP 0x80f9ef */
L_0080fa0e: ;
    s3_instruction(c, 0x0080fa0eu, 1u, 0x53ull, 0x0ull);
    {   /* 0080fa0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa0fu, 1u, 0x53ull, 0x0ull);
    {   /* 0080fa0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa10u, 1u, 0x53ull, 0x0ull);
    {   /* 0080fa10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa11u, 1u, 0x53ull, 0x0ull);
    {   /* 0080fa11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa12u, 1u, 0x51ull, 0x0ull);
    {   /* 0080fa12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa13u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0080fa13 MOV ECX,ESP */
    s3_instruction(c, 0x0080fa15u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0080fa15 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0080fa18u, 2u, 0xff6aull, 0x0ull);
    {   /* 0080fa18 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa1au, 5u, 0xb38e5068ull, 0x0ull);
    {   /* 0080fa1a PUSH 0xb38e50 */
        uint32_t v_ = 0xb38e50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa1fu, 5u, 0xffc1938fe8ull, 0x0ull);
    {   /* 0080fa1f CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa24u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0080fa24u);
    s3_instruction(c, 0x0080fa24u, 5u, 0x182fb4e8ull, 0x0ull);
    {   /* 0080fa24 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa29u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0080fa29u);
    s3_instruction(c, 0x0080fa29u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0080fa29 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0080fa2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0080fa2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080fa2fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0080fa2f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0080fa32u, 5u, 0xffc64d15e8ull, 0x0ull);
    {   /* 0080fa32 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa37u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0080fa37u);
    s3_instruction(c, 0x0080fa37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080fa37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080fa3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080fa3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080fa3eu, 5u, 0xffbf689ce8ull, 0x0ull);
    {   /* 0080fa3e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa43u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080fa43u);
    s3_instruction(c, 0x0080fa43u, 2u, 0xc033ull, 0x0ull);
    {   /* 0080fa43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080fa45u, 2u, 0x1cebull, 0x0ull);
    goto L_0080fa63;  /* 0080fa45 JMP 0x80fa63 */
L_0080fa47: ;
    s3_instruction(c, 0x0080fa47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0080fa47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0080fa4au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0080fa4a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0080fa4du, 5u, 0xffc64cfae8ull, 0x0ull);
    {   /* 0080fa4d CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa52u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0080fa52u);
L_0080fa52: ;
    s3_instruction(c, 0x0080fa52u, 2u, 0x16aull, 0x0ull);
    {   /* 0080fa52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080fa54u, 1u, 0x5bull, 0x0ull);
    {   /* 0080fa54 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0080fa55: ;
    s3_instruction(c, 0x0080fa55u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0080fa55 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0080fa59u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0080fa59 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0080fa5cu, 5u, 0xffbf687ee8ull, 0x0ull);
    {   /* 0080fa5c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x80fa61u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0080fa61u);
    s3_instruction(c, 0x0080fa61u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0080fa61 MOV EAX,EBX */
L_0080fa63: ;
    s3_instruction(c, 0x0080fa63u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0080fa63 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0080fa66u, 1u, 0x5eull, 0x0ull);
    {   /* 0080fa66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0080fa67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0080fa67 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0080fa6eu, 1u, 0x5bull, 0x0ull);
    {   /* 0080fa6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0080fa6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0080fa6f LEAVE */
    s3_instruction(c, 0x0080fa70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080fa70 RET */
}
