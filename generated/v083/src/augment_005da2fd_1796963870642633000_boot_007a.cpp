#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a02d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a02d0u, 5u, 0xbf0d1cb9ull, 0x0ull);
    c->r[1] = 0xbf0d1cu;  /* 007a02d0 MOV ECX,0xbf0d1c */
    s3_instruction(c, 0x007a02d5u, 5u, 0xffcd4472e9ull, 0x0ull);
    c->eip = 0x7a02d5u; recomp_jump(c, 0x47474cu); return;  /* 007a02d5 JMP 0x47474c */
}
void fn_007a02f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a02f8u, 5u, 0xbf0d18b9ull, 0x0ull);
    c->r[1] = 0xbf0d18u;  /* 007a02f8 MOV ECX,0xbf0d18 */
    s3_instruction(c, 0x007a02fdu, 5u, 0xffcd444ae9ull, 0x0ull);
    c->eip = 0x7a02fdu; recomp_jump(c, 0x47474cu); return;  /* 007a02fd JMP 0x47474c */
}
void fn_007a09c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a09c0u, 5u, 0xbf0d14b9ull, 0x0ull);
    c->r[1] = 0xbf0d14u;  /* 007a09c0 MOV ECX,0xbf0d14 */
    s3_instruction(c, 0x007a09c5u, 5u, 0x646e9ull, 0x0ull);
    c->eip = 0x7a09c5u; recomp_jump(c, 0x7a1010u); return;  /* 007a09c5 JMP 0x7a1010 */
}
void fn_007a5aaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a5aaau, 5u, 0xbf0d34b9ull, 0x0ull);
    c->r[1] = 0xbf0d34u;  /* 007a5aaa MOV ECX,0xbf0d34 */
    s3_instruction(c, 0x007a5aafu, 5u, 0xffc6082be9ull, 0x0ull);
    c->eip = 0x7a5aafu; recomp_jump(c, 0x4062dfu); return;  /* 007a5aaf JMP 0x4062df */
}
void fn_007acb35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007acb35u, 7u, 0x100bf0d4805f6ull, 0x0ull);
    {   /* 007acb35 TEST byte ptr [0xbf0d48],0x1 */
        uint32_t r_ = (rd8(0xbf0d48u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007acb3cu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007acb59; }  /* 007acb3c JNE 0x7acb59 */
    s3_instruction(c, 0x007acb3eu, 7u, 0x100bf0d480d80ull, 0x0ull);
    {   /* 007acb3e OR byte ptr [0xbf0d48],0x1 */
        uint32_t ad_ = 0xbf0d48u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007acb45u, 10u, 0x72fc00bf0d5005c7ull, 0xb3ull);
    wr32(0xbf0d50u, (uint32_t)(0xb372fcu));  /* 007acb45 MOV dword ptr [0xbf0d50],0xb372fc */
    s3_instruction(c, 0x007acb4fu, 5u, 0xbf0d50b9ull, 0x0ull);
    c->r[1] = 0xbf0d50u;  /* 007acb4f MOV ECX,0xbf0d50 */
    s3_instruction(c, 0x007acb54u, 5u, 0xcbce9ull, 0x0ull);
    TAIL_FN(007ad815); return;  /* 007acb54 JMP 0x7ad815 */
L_007acb59: ;
    s3_instruction(c, 0x007acb59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007acb59 RET */
}
void fn_007ad815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad815u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad815 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad816u, 1u, 0x57ull, 0x0ull);
    {   /* 007ad816 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad817u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007ad817 MOV EDI,ECX */
    s3_instruction(c, 0x007ad819u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 007ad819 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007ad81cu, 2u, 0xf685ull, 0x0ull);
    {   /* 007ad81c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad81eu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad863; }  /* 007ad81e JE 0x7ad863 */
    s3_instruction(c, 0x007ad820u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 007ad820 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x007ad823u, 1u, 0x55ull, 0x0ull);
    {   /* 007ad823 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad824u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 007ad824 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x007ad827u, 2u, 0xf53bull, 0x0ull);
    {   /* 007ad827 CMP ESI,EBP */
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
    s3_instruction(c, 0x007ad829u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007ad84d; }  /* 007ad829 JAE 0x7ad84d */
    s3_instruction(c, 0x007ad82bu, 1u, 0x53ull, 0x0ull);
    {   /* 007ad82b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007ad82c: ;
    s3_instruction(c, 0x007ad82cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007ad82c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007ad82eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007ad82e ADD ESI,0x4 */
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
    s3_instruction(c, 0x007ad831u, 2u, 0xc985ull, 0x0ull);
    {   /* 007ad831 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad833u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad848; }  /* 007ad833 JE 0x7ad848 */
L_007ad835: ;
    s3_instruction(c, 0x007ad835u, 2u, 0xc985ull, 0x0ull);
    {   /* 007ad835 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad837u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 007ad837 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007ad83au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad842; }  /* 007ad83a JE 0x7ad842 */
    s3_instruction(c, 0x007ad83cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007ad83c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007ad83eu, 2u, 0x16aull, 0x0ull);
    {   /* 007ad83e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad840u, 2u, 0x10ffull, 0x0ull);
    {   /* 007ad840 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7ad842u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ad842u);
L_007ad842: ;
    s3_instruction(c, 0x007ad842u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007ad842 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad844u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007ad844 MOV ECX,EBX */
    s3_instruction(c, 0x007ad846u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007ad835; }  /* 007ad846 JNE 0x7ad835 */
L_007ad848: ;
    s3_instruction(c, 0x007ad848u, 2u, 0xf53bull, 0x0ull);
    {   /* 007ad848 CMP ESI,EBP */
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
    s3_instruction(c, 0x007ad84au, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007ad82c; }  /* 007ad84a JB 0x7ad82c */
    s3_instruction(c, 0x007ad84cu, 1u, 0x5bull, 0x0ull);
    {   /* 007ad84c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007ad84d: ;
    s3_instruction(c, 0x007ad84du, 3u, 0x477ffull, 0x0ull);
    {   /* 007ad84d PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad850u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ad850 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ad855u, 5u, 0xffc55993e8ull, 0x0ull);
    {   /* 007ad855 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad85au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007ad85au);
    s3_instruction(c, 0x007ad85au, 4u, 0x46783ull, 0x0ull);
    {   /* 007ad85a AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad85eu, 4u, 0xc6783ull, 0x0ull);
    {   /* 007ad85e AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad862u, 1u, 0x5dull, 0x0ull);
    {   /* 007ad862 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_007ad863: ;
    s3_instruction(c, 0x007ad863u, 1u, 0x5full, 0x0ull);
    {   /* 007ad863 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ad864u, 1u, 0x5eull, 0x0ull);
    {   /* 007ad864 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ad865u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ad865 RET */
}
void fn_007af7ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007af7efu, 7u, 0x100bf0d6805f6ull, 0x0ull);
    {   /* 007af7ef TEST byte ptr [0xbf0d68],0x1 */
        uint32_t r_ = (rd8(0xbf0d68u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007af7f6u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007af813; }  /* 007af7f6 JNE 0x7af813 */
    s3_instruction(c, 0x007af7f8u, 7u, 0x100bf0d680d80ull, 0x0ull);
    {   /* 007af7f8 OR byte ptr [0xbf0d68],0x1 */
        uint32_t ad_ = 0xbf0d68u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007af7ffu, 10u, 0x732000bf0d7005c7ull, 0xb3ull);
    wr32(0xbf0d70u, (uint32_t)(0xb37320u));  /* 007af7ff MOV dword ptr [0xbf0d70],0xb37320 */
    s3_instruction(c, 0x007af809u, 5u, 0xbf0d70b9ull, 0x0ull);
    c->r[1] = 0xbf0d70u;  /* 007af809 MOV ECX,0xbf0d70 */
    s3_instruction(c, 0x007af80eu, 5u, 0x9dbe9ull, 0x0ull);
    c->eip = 0x7af80eu; recomp_jump(c, 0x7b01eeu); return;  /* 007af80e JMP 0x7b01ee */
L_007af813: ;
    s3_instruction(c, 0x007af813u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007af813 RET */
}
