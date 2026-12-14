#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00753fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753fcbu, 6u, 0x114898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x114u));  /* 00753fcb MOV ECX,dword ptr [ECX + 0x114] */
    s3_instruction(c, 0x00753fd1u, 5u, 0xffcfe2d0e9ull, 0x0ull);
    c->eip = 0x753fd1u; recomp_jump(c, 0x4522a6u); return;  /* 00753fd1 JMP 0x4522a6 */
}
void fn_00754005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754005u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00754005 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00754009u, 5u, 0x3ecb8ull, 0x0ull);
    c->r[0] = 0x3ecu;  /* 00754009 MOV EAX,0x3ec */
    s3_instruction(c, 0x0075400eu, 2u, 0xd03bull, 0x0ull);
    {   /* 0075400e CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754010u, 1u, 0x56ull, 0x0ull);
    {   /* 00754010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754011u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00754011 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00754015u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754042; }  /* 00754015 JE 0x754042 */
    s3_instruction(c, 0x00754017u, 6u, 0x3edfa81ull, 0x0ull);
    {   /* 00754017 CMP EDX,0x3ed */
        uint32_t a_ = c->r[2], b_ = 0x3edu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075401du, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754042; }  /* 0075401d JE 0x754042 */
    s3_instruction(c, 0x0075401fu, 6u, 0x3eafa81ull, 0x0ull);
    {   /* 0075401f CMP EDX,0x3ea */
        uint32_t a_ = c->r[2], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754025u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075402f; }  /* 00754025 JE 0x75402f */
    s3_instruction(c, 0x00754027u, 6u, 0x3ebfa81ull, 0x0ull);
    {   /* 00754027 CMP EDX,0x3eb */
        uint32_t a_ = c->r[2], b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075402du, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754078; }  /* 0075402d JNE 0x754078 */
L_0075402f: ;
    s3_instruction(c, 0x0075402fu, 6u, 0x1f4fe81ull, 0x0ull);
    {   /* 0075402f CMP ESI,0x1f4 */
        uint32_t a_ = c->r[6], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754035u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754078; }  /* 00754035 JNE 0x754078 */
    s3_instruction(c, 0x00754037u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00754037 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075403bu, 5u, 0xc8e8ull, 0x0ull);
    {   /* 0075403b CALL 0x754108 */
        c->r[4] -= 4; wr32(c->r[4], 0x754040u);
        CALL_FN(00754108);
    }
    s3_verify_return(c, 0x00754040u);
    s3_instruction(c, 0x00754040u, 2u, 0x41ebull, 0x0ull);
    goto L_00754083;  /* 00754040 JMP 0x754083 */
L_00754042: ;
    s3_instruction(c, 0x00754042u, 6u, 0x12cfe81ull, 0x0ull);
    {   /* 00754042 CMP ESI,0x12c */
        uint32_t a_ = c->r[6], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754048u, 2u, 0x2e72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00754078; }  /* 00754048 JB 0x754078 */
    s3_instruction(c, 0x0075404au, 6u, 0x130fe81ull, 0x0ull);
    {   /* 0075404a CMP ESI,0x130 */
        uint32_t a_ = c->r[6], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754050u, 2u, 0x2677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00754078; }  /* 00754050 JA 0x754078 */
    s3_instruction(c, 0x00754052u, 2u, 0xd03bull, 0x0ull);
    {   /* 00754052 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754054u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075406f; }  /* 00754054 JNE 0x75406f */
    s3_instruction(c, 0x00754056u, 6u, 0xb0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb0u));  /* 00754056 MOV EAX,dword ptr [ECX + 0xb0] */
    s3_instruction(c, 0x0075405cu, 6u, 0x9c918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x9cu));  /* 0075405c MOV EDX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x00754062u, 3u, 0x3c528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x3cu));  /* 00754062 MOV EDX,dword ptr [EDX + 0x3c] */
    s3_instruction(c, 0x00754065u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00754065 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00754068u, 7u, 0x108918489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] * 4u + 0x108u), (uint32_t)(c->r[0]));  /* 00754068 MOV dword ptr [ECX + EDX*0x4 + 0x108],EAX */
L_0075406f: ;
    s3_instruction(c, 0x0075406fu, 2u, 0x6aull, 0x0ull);
    {   /* 0075406f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754071u, 5u, 0x28c453e8ull, 0x0ull);
    {   /* 00754071 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x754076u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00754076u);
    s3_instruction(c, 0x00754076u, 2u, 0xbebull, 0x0ull);
    goto L_00754083;  /* 00754076 JMP 0x754083 */
L_00754078: ;
    s3_instruction(c, 0x00754078u, 3u, 0x64fe83ull, 0x0ull);
    {   /* 00754078 CMP ESI,0x64 */
        uint32_t a_ = c->r[6], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075407bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754083; }  /* 0075407b JNE 0x754083 */
    s3_instruction(c, 0x0075407du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0075407d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0075407fu, 1u, 0x52ull, 0x0ull);
    {   /* 0075407f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754080u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00754080 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x754083u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754083u);
L_00754083: ;
    s3_instruction(c, 0x00754083u, 1u, 0x5eull, 0x0ull);
    {   /* 00754083 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754084u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00754084 RET 0xc */
}
void fn_00754087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754087u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00754087 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0075408bu, 5u, 0x3e83dull, 0x0ull);
    {   /* 0075408b CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754090u, 1u, 0x56ull, 0x0ull);
    {   /* 00754090 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754091u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00754091 MOV ESI,ECX */
    s3_instruction(c, 0x00754093u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007540fd; }  /* 00754093 JE 0x7540fd */
    s3_instruction(c, 0x00754095u, 5u, 0x3e93dull, 0x0ull);
    {   /* 00754095 CMP EAX,0x3e9 */
        uint32_t a_ = c->r[0], b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075409au, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007540f4; }  /* 0075409a JE 0x7540f4 */
    s3_instruction(c, 0x0075409cu, 5u, 0x7cf3dull, 0x0ull);
    {   /* 0075409c CMP EAX,0x7cf */
        uint32_t a_ = c->r[0], b_ = 0x7cfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007540a1u, 2u, 0x3676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007540d9; }  /* 007540a1 JBE 0x7540d9 */
    s3_instruction(c, 0x007540a3u, 5u, 0x7d43dull, 0x0ull);
    {   /* 007540a3 CMP EAX,0x7d4 */
        uint32_t a_ = c->r[0], b_ = 0x7d4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007540a8u, 2u, 0x2f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007540d9; }  /* 007540a8 JA 0x7540d9 */
    s3_instruction(c, 0x007540aau, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007540aa MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007540b0u, 3u, 0x38498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x38u));  /* 007540b0 MOV ECX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x007540b3u, 7u, 0xff000000f08e83ull, 0x0ull);
    {   /* 007540b3 OR dword ptr [ESI + 0xf0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007540bau, 7u, 0xfffff83001848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffff830u);  /* 007540ba LEA EAX,dword ptr [ECX + EAX*0x1 + -0x7d0] */
    s3_instruction(c, 0x007540c1u, 2u, 0x6aull, 0x0ull);
    {   /* 007540c1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007540c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007540c3 MOV ECX,ESI */
    s3_instruction(c, 0x007540c5u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 007540c5 MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x007540cbu, 5u, 0x28c3f9e8ull, 0x0ull);
    {   /* 007540cb CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7540d0u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007540d0u);
    s3_instruction(c, 0x007540d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007540d0 MOV ECX,ESI */
    s3_instruction(c, 0x007540d2u, 5u, 0x2b51e8ull, 0x0ull);
    {   /* 007540d2 CALL 0x756c28 */
        c->r[4] -= 4; wr32(c->r[4], 0x7540d7u);
        CALL_FN(00756c28);
    }
    s3_verify_return(c, 0x007540d7u);
    s3_instruction(c, 0x007540d7u, 2u, 0x2bebull, 0x0ull);
    goto L_00754104;  /* 007540d7 JMP 0x754104 */
L_007540d9: ;
    s3_instruction(c, 0x007540d9u, 3u, 0x1f883ull, 0x0ull);
    {   /* 007540d9 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007540dcu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007540e9; }  /* 007540dc JNE 0x7540e9 */
    s3_instruction(c, 0x007540deu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007540de MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007540e0u, 2u, 0x16aull, 0x0ull);
    {   /* 007540e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007540e2: ;
    s3_instruction(c, 0x007540e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007540e2 MOV ECX,ESI */
    s3_instruction(c, 0x007540e4u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007540e4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7540e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007540e7u);
    s3_instruction(c, 0x007540e7u, 2u, 0x1bebull, 0x0ull);
    goto L_00754104;  /* 007540e7 JMP 0x754104 */
L_007540e9: ;
    s3_instruction(c, 0x007540e9u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007540e9 CMP EAX,0x2 */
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
    s3_instruction(c, 0x007540ecu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754104; }  /* 007540ec JNE 0x754104 */
    s3_instruction(c, 0x007540eeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007540ee MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007540f0u, 2u, 0x26aull, 0x0ull);
    {   /* 007540f0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007540f2u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007540e2;  /* 007540f2 JMP 0x7540e2 */
L_007540f4: ;
    s3_instruction(c, 0x007540f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007540f4 MOV ECX,ESI */
    s3_instruction(c, 0x007540f6u, 5u, 0x2909e8ull, 0x0ull);
    {   /* 007540f6 CALL 0x756a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x7540fbu);
        recomp_call(c, 0x756a04u);
    }
    s3_verify_return(c, 0x007540fbu);
    s3_instruction(c, 0x007540fbu, 2u, 0x7ebull, 0x0ull);
    goto L_00754104;  /* 007540fb JMP 0x754104 */
L_007540fd: ;
    s3_instruction(c, 0x007540fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007540fd MOV ECX,ESI */
    s3_instruction(c, 0x007540ffu, 5u, 0x20bde8ull, 0x0ull);
    {   /* 007540ff CALL 0x7561c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x754104u);
        recomp_call(c, 0x7561c1u);
    }
    s3_verify_return(c, 0x00754104u);
L_00754104: ;
    s3_instruction(c, 0x00754104u, 1u, 0x5eull, 0x0ull);
    {   /* 00754104 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754105u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00754105 RET 0x4 */
}
void fn_00754108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754108u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00754108 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0075410au, 3u, 0x3850ffull, 0x0ull);
    {   /* 0075410a CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x75410du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075410du);
    s3_instruction(c, 0x0075410du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075410d RET 0x4 */
}
void fn_00756c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00756c28u, 5u, 0xab38e0b8ull, 0x0ull);
    c->r[0] = 0xab38e0u;  /* 00756c28 MOV EAX,0xab38e0 */
    s3_instruction(c, 0x00756c2du, 5u, 0x309f66e8ull, 0x0ull);
    {   /* 00756c2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x756c32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00756c32u);
    s3_instruction(c, 0x00756c32u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00756c32 SUB ESP,0x2c */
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
    s3_instruction(c, 0x00756c35u, 1u, 0x53ull, 0x0ull);
    {   /* 00756c35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756c36u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00756c36 MOV EDX,ECX */
    s3_instruction(c, 0x00756c38u, 6u, 0xf4828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xf4u));  /* 00756c38 MOV EAX,dword ptr [EDX + 0xf4] */
    s3_instruction(c, 0x00756c3eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00756c3e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756c40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756c40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00756c42u, 1u, 0x56ull, 0x0ull);
    {   /* 00756c42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756c43u, 1u, 0x57ull, 0x0ull);
    {   /* 00756c43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756c44u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00756c44 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00756c47u, 6u, 0x14b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00756d98; }  /* 00756c47 JL 0x756d98 */
    s3_instruction(c, 0x00756c4du, 6u, 0xd48a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xd4u));  /* 00756c4d MOV ECX,dword ptr [EDX + 0xd4] */
    s3_instruction(c, 0x00756c53u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00756c53 CMP ECX,EBX */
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
    s3_instruction(c, 0x00756c55u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756c5b; }  /* 00756c55 JNE 0x756c5b */
    s3_instruction(c, 0x00756c57u, 2u, 0xc933ull, 0x0ull);
    {   /* 00756c57 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756c59u, 2u, 0x3ebull, 0x0ull);
    goto L_00756c5e;  /* 00756c59 JMP 0x756c5e */
L_00756c5b: ;
    s3_instruction(c, 0x00756c5bu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00756c5b MOV ECX,dword ptr [ECX + -0x4] */
L_00756c5e: ;
    s3_instruction(c, 0x00756c5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00756c5e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756c60u, 6u, 0x132830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00756d98; }  /* 00756c60 JAE 0x756d98 */
    s3_instruction(c, 0x00756c66u, 6u, 0xfc9a39ull, 0x0ull);
    {   /* 00756c66 CMP dword ptr [EDX + 0xfc],EBX */
        uint32_t ad_ = (c->r[2] + 0xfcu);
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
    s3_instruction(c, 0x00756c6cu, 6u, 0x126850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00756d98; }  /* 00756c6c JNE 0x756d98 */
    s3_instruction(c, 0x00756c72u, 6u, 0xd48a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xd4u));  /* 00756c72 MOV ECX,dword ptr [EDX + 0xd4] */
    s3_instruction(c, 0x00756c78u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00756c78 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00756c7bu, 4u, 0x28c144ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + c->r[0] * 8u + 0x28u)));  /* 00756c7b FLD double ptr [ECX + EAX*0x8 + 0x28] */
    s3_instruction(c, 0x00756c7fu, 3u, 0xc1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 8u);  /* 00756c7f LEA ESI,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00756c82u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00756c82 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00756c88u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00756c88 FNSTSW AX */
    s3_instruction(c, 0x00756c8au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00756c8a SAHF */
    s3_instruction(c, 0x00756c8bu, 6u, 0x107840full, 0x0ull);
    if (c->eflags_zf) { goto L_00756d98; }  /* 00756c8b JE 0x756d98 */
    s3_instruction(c, 0x00756c91u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00756c91 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00756c94u, 2u, 0xc33bull, 0x0ull);
    {   /* 00756c94 CMP EAX,EBX */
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
    s3_instruction(c, 0x00756c96u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00756c96 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00756c99u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756ca5; }  /* 00756c99 JE 0x756ca5 */
    s3_instruction(c, 0x00756c9bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00756c9b ADD EAX,0x4 */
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
    s3_instruction(c, 0x00756c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00756c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756c9fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00756c9f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x756ca5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00756ca5u);
L_00756ca5: ;
    s3_instruction(c, 0x00756ca5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00756ca5 MOV ECX,ESI */
    s3_instruction(c, 0x00756ca7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00756ca7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00756caau, 5u, 0xffcd1a8ee8ull, 0x0ull);
    {   /* 00756caa CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x756cafu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00756cafu);
    s3_instruction(c, 0x00756cafu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00756caf CDQ */
    s3_instruction(c, 0x00756cb0u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00756cb0 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00756cb5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x756cb5u);  /* 00756cb5 IDIV ECX */
    s3_instruction(c, 0x00756cb7u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 00756cb7 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00756cbau, 1u, 0x53ull, 0x0ull);
    {   /* 00756cba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cbbu, 1u, 0x53ull, 0x0ull);
    {   /* 00756cbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00756cbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cbdu, 1u, 0x53ull, 0x0ull);
    {   /* 00756cbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cbeu, 1u, 0x51ull, 0x0ull);
    {   /* 00756cbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cbfu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00756cbf MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00756cc2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00756cc2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00756cc5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756cc5 MOV EAX,ESP */
    s3_instruction(c, 0x00756cc7u, 5u, 0x35968ull, 0x0ull);
    {   /* 00756cc7 PUSH 0x359 */
        uint32_t v_ = 0x359u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cccu, 1u, 0x50ull, 0x0ull);
    {   /* 00756ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ccdu, 5u, 0x47b33e8ull, 0x0ull);
    {   /* 00756ccd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756cd2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756cd2u);
    s3_instruction(c, 0x00756cd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756cd2 MOV ECX,EAX */
    s3_instruction(c, 0x00756cd4u, 5u, 0xffcaf77ce8ull, 0x0ull);
    {   /* 00756cd4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756cd9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756cd9u);
    s3_instruction(c, 0x00756cd9u, 5u, 0x23bf1fe8ull, 0x0ull);
    {   /* 00756cd9 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x756cdeu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00756cdeu);
    s3_instruction(c, 0x00756cdeu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756cde ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756ce1u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00756ce1 CMP EAX,0x6 */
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
    s3_instruction(c, 0x00756ce4u, 6u, 0x9c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00756d86; }  /* 00756ce4 JNE 0x756d86 */
    s3_instruction(c, 0x00756ceau, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00756cea MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00756cf0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00756cf0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00756cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756cf4u, 5u, 0xffccf012e8ull, 0x0ull);
    {   /* 00756cf4 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x756cf9u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00756cf9u);
    s3_instruction(c, 0x00756cf9u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00756cf9 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00756cfcu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00756cfc MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00756cffu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756d0a; }  /* 00756cff JE 0x756d0a */
    s3_instruction(c, 0x00756d01u, 1u, 0x53ull, 0x0ull);
    {   /* 00756d01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d02u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00756d02 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756d05u, 5u, 0xffcd1f3ae8ull, 0x0ull);
    {   /* 00756d05 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d0au);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00756d0au);
L_00756d0a: ;
    s3_instruction(c, 0x00756d0au, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00756d0a CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x00756d0du, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756d86; }  /* 00756d0d JE 0x756d86 */
    s3_instruction(c, 0x00756d0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00756d0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d10u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00756d10 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d13u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00756d13 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756d16u, 1u, 0x50ull, 0x0ull);
    {   /* 00756d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d17u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00756d17 MOV ECX,EDI */
    s3_instruction(c, 0x00756d19u, 5u, 0xffcd15d9e8ull, 0x0ull);
    {   /* 00756d19 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d1eu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00756d1eu);
    s3_instruction(c, 0x00756d1eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00756d1e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00756d21u, 3u, 0xdc453bull, 0x0ull);
    {   /* 00756d21 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756d24u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00756d24 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00756d28u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00756d28 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00756d2bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756d39; }  /* 00756d2b JE 0x756d39 */
    s3_instruction(c, 0x00756d2du, 1u, 0x53ull, 0x0ull);
    {   /* 00756d2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d2eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00756d2e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00756d31u, 5u, 0xffcd1d1ae8ull, 0x0ull);
    {   /* 00756d31 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d36u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00756d36u);
    s3_instruction(c, 0x00756d36u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00756d36 MOV dword ptr [EBP + -0x1c],EBX */
L_00756d39: ;
    s3_instruction(c, 0x00756d39u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00756d39 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x00756d3cu, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756d86; }  /* 00756d3c JNE 0x756d86 */
    s3_instruction(c, 0x00756d3eu, 2u, 0x3d6aull, 0x0ull);
    {   /* 00756d3e PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d40u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00756d40 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756d43u, 5u, 0xfff95c86e8ull, 0x0ull);
    {   /* 00756d43 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x756d48u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00756d48u);
    s3_instruction(c, 0x00756d48u, 2u, 0x26aull, 0x0ull);
    {   /* 00756d48 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d4au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00756d4a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756d4du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00756d4d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00756d51u, 5u, 0xffcaf7f3e8ull, 0x0ull);
    {   /* 00756d51 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d56u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00756d56u);
    s3_instruction(c, 0x00756d56u, 1u, 0x56ull, 0x0ull);
    {   /* 00756d56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d57u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00756d57 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756d5au, 5u, 0xffcd1215e8ull, 0x0ull);
    {   /* 00756d5a CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d5fu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00756d5fu);
    s3_instruction(c, 0x00756d5fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00756d5f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00756d65u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00756d65 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00756d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00756d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d69u, 5u, 0xffd3f60de8ull, 0x0ull);
    {   /* 00756d69 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x756d6eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00756d6eu);
    s3_instruction(c, 0x00756d6eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00756d6e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00756d71u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00756d71 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00756d74u, 10u, 0x1000000fc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xfcu), (uint32_t)(0x1u));  /* 00756d74 MOV dword ptr [EAX + 0xfc],0x1 */
    s3_instruction(c, 0x00756d7eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00756d7e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00756d81u, 5u, 0xffcd1f6be8ull, 0x0ull);
    {   /* 00756d81 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d86u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00756d86u);
L_00756d86: ;
    s3_instruction(c, 0x00756d86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756d86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756d8au, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00756d8a CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x00756d8du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756d98; }  /* 00756d8d JE 0x756d98 */
    s3_instruction(c, 0x00756d8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00756d8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756d90u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00756d90 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00756d93u, 5u, 0xffcd1cb8e8ull, 0x0ull);
    {   /* 00756d93 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x756d98u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00756d98u);
L_00756d98: ;
    s3_instruction(c, 0x00756d98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00756d98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00756d9bu, 1u, 0x5full, 0x0ull);
    {   /* 00756d9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00756d9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00756d9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00756d9du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00756d9d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00756da4u, 1u, 0x5bull, 0x0ull);
    {   /* 00756da4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00756da5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00756da5 LEAVE */
    s3_instruction(c, 0x00756da6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00756da6 RET */
}
